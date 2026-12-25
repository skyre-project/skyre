// name: StaticGFxValue_Destroy  // src: GUESS (confidence: medium) (checks guard bit 0x40, calls ObjectRelease on a global GFxValue, then zeroes it)
// sub_1417a8310: if (DAT_143258260 & 0x40) { sub_140cf6890(DAT_143258258, &DAT_143258258, DAT_143258268); DAT_143258258 = 0; }
#include "global_names.h"  // global names
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" unsigned int DAT_143258260;
extern "C" void* DAT_143258258;
extern "C" void* DAT_143258268;

extern "C" __int64 sub_1417a8310() {
    try {
        unsigned int r = g_MainMenu_dtor_57fd0_int >> 6;
        if (r & 1) {
            GFxValue_ObjectInterface_ObjectRelease(g_MainMenu_dtor_57fd0_data, (char*)&g_MainMenu_dtor_57fd0_data, (int*)g_MainMenu_Call_ptr);
            g_MainMenu_dtor_57fd0_data = 0;
        }
        return (__int64)r;
    } catch (...) {
        throw;
    }
}
