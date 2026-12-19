#include <stdio.h>
#include <stdlib.h>

int main() {
    int i, frame, wait;
    system("cls");
    
    // Countdown from 5 to 1
    for (i = 5; i >= 1; i--) {
        printf("\033[H\033[J"); 
        printf("\n\n\n    COUNTDOWN: %d   \n", i);
        for (wait = 0; wait < 800000000; wait++) { }
    }

    system("cls");

    // Main animation loop
    for (frame = 1; frame <= 80; frame++) {
        printf("\033[H\033[J"); 
        
        printf("====================================================================================================\n");
        printf("                        HAPPY NEW YEAR 2027! WELCOME TO A FRESH START!                              \n");
        printf("====================================================================================================\n\n");

        printf("%s\n", "                                           ......... .                                              ");
        printf("%s\n", "                                      .:::.....::::...........                                      ");
        printf("%s\n", "                                 ..:::........:^^:.....   .....                                     ");
        printf("%s\n", "                               .:::::..........:~!~:....       ...                                  ");
        printf("%s\n", "                             .:::...........:^~!7??7~^:..        ...                                ");
        printf("%s\n", "                            .::.:.......^^~!?JJYYJJJJJ?7!^:..      ..                               ");
        printf("%s\n", "                           .:...:...:^~7J?YY55555PP55555YJ?!~:.     ..                              ");
        printf("%s\n", "                          .:......:!??JYY555PPPPPPPPPPPP55YJ?7~:.    .:                             ");
        printf("%s\n", "                          :.....:~J55Y5PPPPPPPPPPGGGGGPPP55YYJ?7!:.   ..                            ");
        printf("%s\n", "                         ......^7Y55PPPPPGGGGGGGGGGGGGGPPP55YJJJ?~:   ..                            ");
        printf("%s\n", "                         .....:!YPPPPPGGGGGGGGGGGGGGGGGGPP55YYYJ?!^.  ..                            ");
        printf("%s\n", "                         .. ..^JPPPGPPPPGGGGGBBBBBBBGGGGGPP55YYJ?!:  ..                             ");
        printf("%s\n", "                         ....:J5PP5Y????JY5PGBB#BB##BBGP5YJ?77?????~. ..                            ");
         if (frame % 4 == 0) {
             printf("%s\n", "                         ::..!5PPP55PPPPPPPPPGBBB#BBGP55555YYJ?7???7^ .:                            ");
             printf("%s\n", "                        !5Y:.75PPGGGP5YJJYYPPPGGBBBGPPP555YYY555YJ?7^..~!                           ");
         } else {
             printf("%s\n", "                        !P5~^!5PGGG5?7J!^^JY5PGBBBGP5PYY~~:!!!?Y5YJ?^. ^J                           ");
             printf("%s\n", "                        .YGY77PPGGGGGGP555PPPGGGGGP55PPPYJJY55555YY?~^~?J                           ");
         }
        printf("%s\n", "                         :PPY?5PGGBBGGGGGGGGGGGGGGG555PGGGGGGGGP5YYJ~7YY:                           ");
        printf("%s\n", "                          ^55?YPGBBBBGGGBBBBGPGGGGGPY5PGBBBBGGGPP5Y?~?Y~                            ");
        printf("%s\n", "                           ^5PYPGBBBBBBBBBBGPGGBBBBP555PBBBBBGGPP5J77?~                             ");
        printf("%s\n", "                            .~?PPGGBBBBBGGGGPGPPGGP55P55GGGGGGGP5YJ7~.                              ");
        printf("%s\n", "                              .5PPGGGGPPPPGGGGGGGPPPPPPPPP5PPPPP5Y?.                                ");
        printf("%s\n", "                               !PPGGGGP555PPPPPPPPP5555YYY55PP555Y.                                 ");
        printf("%s\n", "                                !PPPPGGPP5YYY555555YYJJ??J5PGP55Y!                                  ");
        printf("%s\n", "                                 ^YPPPPGGGGGPPPPGGGP55Y55PPPP55Y~                                   ");
        printf("%s\n", "                                  :55PPGGGGGGGGGGGGGPPPPPPP55Y7:                                    ");
        printf("%s\n", "                                   JP55PPGGBBGGBGGBGGGPP555YJ7                                      ");
        printf("%s\n", "                                   ?GGPPPPGGBBBBBBBBGPP55YJJJ!                                      ");
        printf("%s\n", "                                   7GGGGGPPPPPPGPPPPP55YYY55Y~                                      ");
        printf("%s\n", "                                   7GGGBBGGGPPPPP55YYYY55PP5Y~                                      ");
        printf("%s\n", "                                   ?GGGBBBBGGGGGGGPPP5PPPP55J7.                                     "); 
        printf("%s\n", "                                   :5PGGGBBBBBBBBGGGGPPPGPP5YJJ?~.                                  ");

        // Optional small delay to make animation visible
        for (wait = 0; wait < 80000000; wait++) {
        }
    }

    return 0;
}

