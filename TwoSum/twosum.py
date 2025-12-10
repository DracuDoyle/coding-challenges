class Solution:

    def twoSum( self, nums: list[ int ], target: int ) -> list[ int ]:

        error = [ -1, -1 ]
        list_solution = []

        if len( nums ) < 2:
            return error

        for i in range( len( nums ) - 1 ):
            for j in range( i + 1, len( nums ) ):

                if nums[ i ] + nums[ j ] == target:
                    list_solution.append( i )
                    list_solution.append( j )
        
        return list_solution