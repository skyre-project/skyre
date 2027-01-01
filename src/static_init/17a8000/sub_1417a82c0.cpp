// name: StaticGFxValue_Destroy  // src: GUESS (confidence: low) (Gated on a flag bit, calls ObjectRelease on a global handle, then zeroes it; looks like a static tea)
// sub_1417a82c0: if (DAT_143258278 & 0x40) { sub_140cf6890(handle, &handle, ctx); handle = 0; }
#include "global_names.h"  // global names
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" unsigned int DAT_143258278;
extern "C" void* DAT_143258270;
extern "C" void* DAT_143258280;

extern "C" void sub_1417a82c0() throw(...) {
    try {
        unsigned int r = g_MainMenu_dtor_57fd0_int_2 >> 6;
        if ((r & 1) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(g_MainMenu_dtor_57fd0_data_2, (char*)&g_MainMenu_dtor_57fd0_data_2, (int*)g_MainMenu_Call_ptr_2);
            g_MainMenu_dtor_57fd0_data_2 = 0;
        }
    } catch (...) {
        throw;
    }
}
