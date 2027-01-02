#include "global_names.h"  // global names
#include "global_names.h"
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void* DAT_143211b20;
extern "C" unsigned int DAT_143211b28;
extern "C" void* DAT_143211b30;

extern "C" void sub_141792830() throw(...) {
    try {
        unsigned int r = g_MessageOfTheDay_Receiver_Type >> 6;
        if (r & 1) {
            GFxValue_ObjectInterface_ObjectRelease(g_MessageOfTheDay_Receiver_pObjectInterface, (char*)&g_MessageOfTheDay_Receiver_pObjectInterface, (int*)g_MessageOfTheDay_Receiver_Value);
            g_MessageOfTheDay_Receiver_pObjectInterface = 0;
        }
    } catch (...) {
        throw;
    }
}
