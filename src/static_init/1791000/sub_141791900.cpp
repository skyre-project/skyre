// name: GFxValue_StaticDestructor  // src: GUESS (confidence: low) (Releases a global GFx object via ObjectRelease if flag bit 6 is set, then nulls it; looks like an ex)
// sub_141791900: if (flags>>6 & 1) { sub_140cf6890(obj, &obj, ptr); obj = 0; }
#include "global_names.h"  // global names
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void* DAT_1432111c8;
extern "C" unsigned int DAT_1432111d0;
extern "C" void* DAT_1432111d8;

extern "C" void sub_141791900() throw(...) {
    try {
        unsigned int r = g_ModManagerMenu_Call_int_3 >> 6;
        if (r & 1) {
            GFxValue_ObjectInterface_ObjectRelease(g_ModManagerMenu_Call_pGFxVal_2, (char*)&g_ModManagerMenu_Call_pGFxVal_2, (int*)g_ModManagerMenu_Call_ptr_2);
            g_ModManagerMenu_Call_pGFxVal_2 = 0;
        }
    } catch (...) {
        throw;
    }
}
