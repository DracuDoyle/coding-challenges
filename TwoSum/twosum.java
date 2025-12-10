class Solution {
    
    public int[] twoSum( int[] nums, int target ) {
        
        int[] error = { -1, -1 };
        int[] arr_solution = new int[ 2 ];

        if( nums.length < 2 ) {
            return error;
        }

        for( int i = 0; i < nums.length - 1; i++ ) {
            for( int j = i + 1; j < nums.length; j++) {

                if( nums[ i ] + nums[ j ] == target ) {
                    arr_solution[ 0 ] = i;
                    arr_solution[ 1 ] = j;
                }

            }
        }

        return arr_solution;
    
    }

}
