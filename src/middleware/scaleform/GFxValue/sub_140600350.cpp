#include "global_names.h"
// name: MessageOfTheDay_ReleaseMovie  // src: GUESS (confidence: medium) (releases the movie view and value it holds; MainMenu's destructors call it)
// sub_140600350: conditional global teardown (vcall on DAT_143211b18, release DAT_143211b20 if flag bit 6 set), sets flag to 1
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void* DAT_143211b18;
extern "C" void* DAT_143211b20;
extern "C" int* DAT_143211b30;
extern "C" int DAT_143211b28;

extern "C" int sub_140600350() {
    if (g_MessageOfTheDay_pMovie)
        (*(void (**)(void*))(*(char**)g_MessageOfTheDay_pMovie + 0x228))(g_MessageOfTheDay_pMovie);
    unsigned v = g_MessageOfTheDay_Receiver_Type;
    int result = v >> 6;
    g_MessageOfTheDay_pMovie = 0;
    if ((v & 0x40) != 0) {
        GFxValue_ObjectInterface_ObjectRelease(g_MessageOfTheDay_Receiver_pObjectInterface, (char*)&g_MessageOfTheDay_Receiver_pObjectInterface, g_MessageOfTheDay_Receiver_Value);
        g_MessageOfTheDay_Receiver_pObjectInterface = 0;
    }
    g_MessageOfTheDay_Receiver_Type = 1;
    return result;
}
