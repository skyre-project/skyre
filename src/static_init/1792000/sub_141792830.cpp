#include "global_names.h"
// name: ReleaseStaticGFxValue  // src: GUESS (confidence: low) (Flag-gated ObjectRelease on a global GFxValue slot, then nulls it; looks like a static teardown)
// sub_141792830: if (DAT_143211b28 bit6) { sub_140cf6890(DAT_143211b20, &DAT_143211b20, DAT_143211b30); DAT_143211b20 = 0; }
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" unsigned int DAT_143211b28;
extern "C" void* DAT_143211b20;
extern "C" int* DAT_143211b30;

extern "C" void sub_141792830() {
    try {
        if (((g_MessageOfTheDay_Receiver_Type >> 6) & 1) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(g_MessageOfTheDay_Receiver_pObjectInterface, (char*)&g_MessageOfTheDay_Receiver_pObjectInterface, g_MessageOfTheDay_Receiver_Value);
            g_MessageOfTheDay_Receiver_pObjectInterface = 0;
        }
    } catch (...) {
        throw;
    }
}
