/*
 * Name:Amani Munga Tunje
 * Reg:CT100/G/26225/25
 * DISCRIPTION:2D ARRAY
 * display the number of occipied and vacant room per floor
 */
#include <stdio.h>

int main() 
{
    //occupance of each room on different floor
    int occupance[5][10]={ {1,0,0,1,1,1,0,1,1,0}, {1,1,0,0,1,0,1,1,1,1}, {1,0,0,1,0,1,0,0,1,1}, {0,0,1,1,0,1,0,1,1,0}, {1,1,0,0,0,1,1,0,1,0}};
    
    //[5]number of floors [10] number of rooms per floor
    
    for(int i=0; i<5;i++)
    {
        for(int j=0; j<10; j++)
        {
            printf("%d\t",occupance[i][j]);//outputs occupance of each room
        }
        printf("\n");//ensures each floor has its own line
    }
    return 0;
}