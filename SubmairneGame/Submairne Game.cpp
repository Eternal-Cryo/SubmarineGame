#include <iostream>
#include <string>
using namespace std;
#include <cstdlib>
#include <cmath>
#include <algorithm>

int main()
{
    // shortes path to player
    int shortest01 = 0;
    int shortest02 = 0;
    int shortest03 = 0;
    int shortest04 = 0;

    int current_shortest01 = 0;
    int current_shortest02 = 0;
    int current_shortest03 = 0;
    int current_shortest04 = 0;
    // int's effecting enemy subs
        //int sub_count = 4;
    int enemy_sub_01 = 0;
    int enemy_sub_02 = 0;
    int enemy_sub_03 = 0;
    int enemy_sub_04 = 0;

    // wether they are left(true) or right(right false) 
    bool sub01_direct = true;
    bool sub02_direct = true;
    bool sub03_direct = true;
    bool sub04_direct = true;

    //wether they are alive or dead 
    bool sub01_alive = true;
    bool sub02_alive = true;
    bool sub03_alive = true;
    bool sub04_alive = true;
    bool subs_alive = true;

    //allows the generation of the psudorandom values  
    srand((unsigned)time(NULL));

    // randomly generating values for enemy subs
    int enemy_sub_pos01 = rand() % 361;
    int enemy_sub_pos02 = rand() % 361;
    int enemy_sub_pos03 = rand() % 361;
    int enemy_sub_pos04 = rand() % 361;
    //    //ints effecting player sub
    int player_current = 0;
    int player_sub_angle = 0;
    string player_sub_angle_input = " ";

    //checking for direction true = left and vicevera
    bool sub_direction = true;








    // informing the player the loaction and wether the sub is to the left or right 

    //for sub 1
    if (enemy_sub_pos01 > 180)
    {
        // the difference between the player and the sub 
        int enemy_sub_diff01;

        // using calculations to make sure the result is in the postives and finding the value for sub diff 
        enemy_sub_diff01 = abs(enemy_sub_pos01 - 360);
        // then finding the correct distance from 0
        shortest01 = min(enemy_sub_diff01, 360 - enemy_sub_diff01);
        current_shortest01 = shortest01;
        cout << "enemy_sub_pos01 is here" << endl;
        cout << shortest01 << " left" << endl;
        sub01_direct = true;
    }
    else if (enemy_sub_pos01 <= 180)
    {
        cout << "enemy_sub_pos01 is here" << endl;
        cout << enemy_sub_pos01 << " right" << endl;
        sub01_direct = false;
        current_shortest01 = enemy_sub_pos01;
    }
    //for sub 2
    if (enemy_sub_pos02 > 180)
    {
        // the difference between the player and the sub 
        int enemy_sub_diff02;

        // using calculations to make sure the result is in the postives and finding the value for sub diff 
        enemy_sub_diff02 = abs(enemy_sub_pos02 - 360);
        // then finding the correct distance from player
        shortest02 = min(enemy_sub_diff02, 360 - enemy_sub_diff02);

        cout << "enemy_sub_pos02 is here" << endl;
        cout << shortest02 << "left" << endl;
        sub02_direct = true;
        current_shortest02 = shortest02;
    }
    else if (enemy_sub_pos02 <= 180)
    {
        cout << "enemy_sub_pos02 is here" << endl;
        cout << enemy_sub_pos02 << " right" << endl;
        sub02_direct = false;
        current_shortest02 = enemy_sub_pos02;
    }
    // for sub 3
    if (enemy_sub_pos03 > 180)
    {
        // the difference between the player and the sub 
        int enemy_sub_diff03;

        // using calculations to make sure the result is in the postives and finding the value for sub diff 
        enemy_sub_diff03 = abs(enemy_sub_pos03 - 360);
        // then finding the correct distance from player
        shortest03 = min(enemy_sub_diff03, 360 - enemy_sub_diff03);


        cout << "enemy_sub_pos03 is here" << endl;
        cout << shortest03 << " left" << endl;
        sub03_direct = true;
        current_shortest03 = shortest03;
    }
    else if (enemy_sub_pos03 <= 180)
    {
        cout << "enemy_sub_pos03 is here" << endl;
        cout << enemy_sub_pos03 << " right" << endl;
        sub03_direct = false;
        current_shortest03 = enemy_sub_pos03;
    }
    //for sub 4
    if (enemy_sub_pos04 > 180)
    {
        // the difference between the player and the sub 
        int enemy_sub_diff04;

        // using calculations to make sure the result is in the postives and finding the value for sub diff 
        enemy_sub_diff04 = abs(enemy_sub_pos04 - 360);
        // then finding the correct distance from player
        shortest04 = min(enemy_sub_diff04, 360 - enemy_sub_diff04);


        cout << "enemy_sub_pos04 is here" << endl;
        cout << shortest04 << " left" << endl;
        sub04_direct = true;
        current_shortest04 = shortest04;
    }
    else if (enemy_sub_pos04 <= 180)
    {
        cout << "enemy_sub_pos04 is here" << endl;
        cout << enemy_sub_pos04 << " right" << endl;
        sub04_direct = false;
        current_shortest04 = enemy_sub_pos04;
    }





    //loop for multiple creations 
    for (;; )
    {





        // getting the angle
        cout << "please enter rotaion angle from 1-180 degrees eg 123 " << endl;

        //loop just in case 
        for (;;)
        {
            cin >> player_sub_angle;

            if ((player_sub_angle > 180) || (player_sub_angle < 0))
            {
                cout << "please select a number in range" << endl;

            }
            else if ((player_sub_angle <= 180) && (player_sub_angle >= 0))
            {
                break;

            }

        }
        //getting the direction 
        cout << "please enter  left or right  " << endl;

        for (;;)
        {
            cin >> player_sub_angle_input;



            if (player_sub_angle_input == ("left") || ("right"))
            {
                break;

            }
            else if (player_sub_angle_input != ("left") || ("right"))
            {
                cout << "please select a proper direction or dont use capitals" << endl;

            }


        }
        // out of loop





        player_current = player_sub_angle;

        cout << player_current << " " << player_sub_angle_input << endl;

        // checking for direction input for 
        if (player_sub_angle_input == "left")
        {
            sub_direction = true;
            //checking
            //cout << sub_direction << "here left" << endl;
        }
        else if (player_sub_angle_input == "right")
        {
            sub_direction = false;
            //checking
            //cout << sub_direction << " here right" << endl;
        }
        //cout << sub_direction << " post loop player direction " << endl;
       // cout << sub01_direct << " post loop 01 direction " << endl;
        // if the subs alive 
        // both direction the same checking for left left or right right 
        // the directions are different being left right or right left 
        // then check how far away the player is 
        //
        //if player and sub == kill
        //send new out puts for direction and distance 
        // remember true = left, false = right
        //sub 01 recuring script
        if (sub01_alive = true)
        {
            //cout << sub_direction << " alive check player direction " << endl;
           // cout << sub01_direct << " alive check 01 direction " << endl;

            if ((sub_direction == false) && (sub01_direct == false) || (sub_direction == true) && (sub01_direct == true))
            { // temp
               // cout << sub_direction << " player direction " << endl;
               // cout << sub01_direct <<" 01 direction " << endl;
                /*if ((sub_direction == true) && (sub01_direct == true))
                {
                    cout << "true" << endl;

                }
                else if ((sub_direction == false) && (sub01_direct == false))
                {
                    cout << "false" << endl;

                }*/


                //     
                //       /\  /\ o       o /\  /\
                //       \_\/ /  \_____/  \ \/_/
                //         \__\_/ \\|// \_/__/  
                //              \__/_\__/     
                //              /       \
                //
                //


                if ((sub_direction == true) && (sub01_direct == true))
                {
                    cout << "player turns left" << " " << player_sub_angle << " " << "degrees" << endl;

                    if (current_shortest01 == player_current)
                    {
                        cout << "firing torpedos!" << endl;
                        sub01_alive = false;

                    }
                    else if (current_shortest01 != player_current)
                    {   // runs distance calculation 
                        cout << "target 01 not in range" << endl;
                        if (player_current > current_shortest01)
                        {


                            current_shortest01 = player_current - current_shortest01;

                            cout << current_shortest01 << " right" << endl;
                            sub01_direct = false;


                        }
                        else if (player_current < current_shortest01)
                        {
                            current_shortest01 = player_current - current_shortest01;


                            cout << current_shortest01 << " left" << endl;
                            sub01_direct = true;

                        }




                    }
                }
                else if ((sub_direction == false) && (sub01_direct == false))
                {
                    cout << "player turns right" << " " << player_sub_angle << " " << "degrees" << endl;

                    if (current_shortest01 == player_current)
                    {
                        cout << "firing torpedos!" << endl;
                        sub01_alive = false;

                    }
                    else if (shortest01 != player_current)
                    {
                        cout << "target 01 not in range" << endl;
                        // runs distance calculation
                        if (player_current > current_shortest01)
                        {


                            current_shortest01 = player_current - current_shortest01;

                            cout << current_shortest01 << " right" << endl;
                            sub01_direct = false;


                        }
                        else if (player_current < current_shortest01)
                        {
                            current_shortest01 = player_current - current_shortest01;


                            cout << current_shortest01 << " left" << endl;
                            sub01_direct = true;

                        }

                    }




                }





            }
            else if ((sub_direction == false) && (sub01_direct == true) || (sub_direction == true) && (sub01_direct == false))
            {
                //player_current
                //current_shortest01 
                // what checks do i need to make 
                // i need to run distance calc
                // if more than 180 from the player change in its direction run abs calc?


                //sub right enemy left 
                if ((sub_direction == false) && (sub01_direct == true))
                {
                    if (current_shortest01 > 180)
                    {
                        current_shortest01 = current_shortest01 + player_current;

                        int current_01_diff = 0;



                        current_01_diff = abs(current_shortest01 - 360);
                        // then finding the correct distance from player

                        shortest01 = min(current_01_diff, 360 - current_01_diff);

                        current_shortest01 = shortest01;

                        cout << current_shortest01 << " right " << endl;
                        sub01_direct = false;


                        cout << " enemy 01 is " << endl;
                        cout << current_shortest01 << " right" << endl;



                    }
                    // shouldnt need to do anything 
                    else if (current_shortest01 < 180)
                    {



                        current_shortest01 = current_shortest01 + player_current;

                        cout << " enemy 01 is " << endl;
                        cout << current_shortest01 << " left" << endl;

                    }



                }

                //sub left, enemy right 
                else if ((sub_direction == true) && (sub01_direct == false))
                {


                }

            }


        }
        //sub sunk check
        else if (sub01_alive = false)
        {
            cout << "this sub is deactivated" << endl;

        }

        //sub 02 check

        //sub 03 check

        //sub 04 check




        //check to see if the subs are alive 
        if ((sub01_alive == true) || (sub02_alive == true) || (sub03_alive == true) || (sub04_alive == true))
        {

        }
        else if ((sub01_alive == false) && (sub02_alive == false) && (sub03_alive == false) && (sub04_alive == false))
        {
            subs_alive = false;
        }
        //ending of game code
        if (subs_alive = true)
        {







        }
        else if (subs_alive = false)
        {
            cout << "YOU WIN!" << endl;
            return EXIT_SUCCESS;
        }












    }


    cout << "------------- end of code -----------------" << endl;

}
