/**
* @param { number[] } nums
* @param { number } target
* @return { number[] }
*/

var twoSum = function( nums, target ) {
    
    const error = [ -1, -1 ];
    const arr_solution = [];

    if( nums.length < 2 ) {
        return error;
    }

    for( let i = 0; i < nums.length -1; i++ ) {
        for( let j = i + 1; j < nums.length; j++ ) {

            if( nums.at( i ) + nums.at( j ) == target ) {
                arr_solution.push( i );
                arr_solution.push( j );
            }

        }
    }

    return arr_solution;

};