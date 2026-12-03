#include "mml_lib.h"


int main(void)
{
 char intromain[] ="T100 @0 Q8 L8 V5 o4 D2. E4 D1 B8 A16 A8 F#16 F#8 A16 F#8. E16 D1";
 char introsub[]  ="T100 @0 Q8 L8 V1 o3 F#2. A4 A1 > F#2. A4 A1";
 char amelomain[] ="T100 @0 Q8 L8 V5 o4F#16 F#8. F#16 F#8.5 D16 E8.5 F#16 F#16 F#2. F#8 A16 G16 G4. F#16 F#8. D16 E16 F#16 F#8. E16 E8 D8 C#2 R16 R8 F#16 F#8. F#16 F#8. D16 A8. F#16 F#16 F#2. F#8 A16 G16 G4. F#16 F#8. D16 E16 F#16 F#16 F#8 E16 E8 D8 E2 D16";
 char amelosub[] ="T100 @0 Q8 L8 V1 o4 D2. < A4 A2 A8 D8 A4 G2 A2 E1 B2. A4 A2 A8 D8 A8 D8 G2 A2 E2 E2";
 char bmelomain[] ="T100 @0 Q8 L8 V5 o4 D8 F#8 F#8 E8 E8 D16 E8 F#16 < B8 B8 > F#8 F#8 E8 E8 D16 E8 F#16 < A8 A2 > D16. E16 F#16 G8 F#8 E16 E4 E2. R8";
 char bmelosub[] ="T100 @0 Q8 L8 V1 o3 B2. > C#4 D2. C#4 D1 < A4 A2.";
 char cmelomain[] ="T100 @0 Q8 L8 V6 o4 R8 F#16 A16 B8 A16 A16 A8.5 A16 A16 F#8 A16 F#8 E16 D8 D4 E4 F#4 E8 F#16 A16 B8 A16 A8. A16 A16 F#8 A16 F#8 E16 D8 D4 E4 F#8 D8 A8 F#4 D8 A8 F#4 D8 A8 F#4 F#16 F#8 F#8 E16 E4 D8 D8 D8 D8 B16 A8. F#16 F#16 F#8 A16 F#8 E16 D8";
 char cmelosub[] ="T100 @0 Q8 L8 V5 o3 A4 > D2. D4 D8 < D8  > D8 < D8 > D8 < D8 > C8 <C8 B2. B4 B8 < B8 > B8 < B8 > B8 < B8 > A8 < A8 > A1 A1 > D4 E4 D4 D4";
char mmlmain[9999];
char mmlsub[9999];
mmlmain[0] = '\0';
mmlsub[0] = '\0';
strcat(mmlmain, intromain);
strcat(mmlsub, introsub);
strcat(mmlmain, amelomain);
strcat(mmlsub, amelosub); 
strcat(mmlmain, bmelomain); 
strcat(mmlsub, bmelosub);
strcat(mmlmain, cmelomain);
strcat(mmlsub, cmelosub);
 mml_to_wav(mmlmain,"mmlmain.wav");
 mml_to_wav(mmlsub, "mmlsub.wav");

 system("sox -m mmlmain.wav mmlsub.wav mml_this.wav");
 system("sox mml_this.wav -d");

    return 0;
}
