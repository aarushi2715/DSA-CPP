class Solution {
public:
    bool isAlienSorted(vector<string>& words, string order) {
        vector<int>arr(26);
        for( int i=0; i<order.size(); i++){
            arr[order[i]-'a'] = i;
            //we are assinging the new place to the old ascii value of the letter
        }

        for(int i=0; i<words.size()-1; i++){
            string current = words[i];
            string next = words[i+1];

            int j=0;
            while(j<current.size() && j<next.size()){
                char c1 = current[j];
                char c2 = next[j];

                if(arr[c1-'a'] > arr[c2-'a']){
                    return false;
                }
                if(arr[c1-'a'] < arr[c2-'a']){
                    break;
                }
                j++;
            }
            //if all the letters compared are equal and the size of the 
            //current words is bigger than the next word then it's not sorted
            if(j == next.size() && current.size() > next.size()){
                return false;
            }
        }
        return true;
        
    }
};