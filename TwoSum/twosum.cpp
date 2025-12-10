#include <vector>
using namespace std;

class Solution {
    
    public:
        
        vector<int> twoSum( vector<int>& nums, int target ) {

            vector<int> error = { -1, -1 };
            vector<int> vec_solution;

            if( nums.size() < 2 ) {
                return error;
            }

            for( int i = 0; i < nums.size() - 1; i ++ ) {
                for( int j = i + 1; j < nums.size(); j++ ) {

                    if( nums.at( i ) + nums.at( j ) == target ) {
                        vec_solution.push_back( i );
                        vec_solution.push_back( j );
                    }

                }
            }
        
        }

};
