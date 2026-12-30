// name: ModManagerMenu_InitLogin  // src: GUESS (confidence: medium) (keeps two movie values and calls ContentMenu's login set-up sub_14056fe00)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405b13b0: swap-in of two global refcounted slots from a1/a2, then dispatch via sub_14056fe00.
#include "types/Struct_1405759c0.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405b13b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405b13b0_a1 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1405b13b0_a1) == 0x18, "Struct_1405b13b0_a1 layout");
}

namespace {
// Struct_1405b13b0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405b13b0_a2 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1405b13b0_a2) == 0x18, "Struct_1405b13b0_a2 layout");
}

extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void RefCountImpl_AddRef(void* x);  // 140cf31e0
extern "C" long long ContentMenu_InitLogin(void* a, void* b, void* c, void* d, void* e);  // 14056fe00

extern "C" char DAT_1432111b0[];
extern "C" unsigned DAT_1432111b8;
extern "C" void* DAT_1432111c0;
extern "C" char DAT_1432111c8[];
extern "C" unsigned DAT_1432111d0;
extern "C" void* DAT_1432111d8;
extern "C" unsigned DAT_143211190;
extern "C" void* DAT_1432111a8;
extern "C" char DAT_143211220[];

extern "C" __int64 sub_1405b13b0(Struct_1405759c0* object /* src: GUESS (low) */, Struct_1405759c0* second /* src: GUESS (medium) */, void* extra /* src: GUESS (medium) */) {
    if ((char*)object != g_ModManagerMenu_Call_pGFxVal) {
        if ((g_ModManagerMenu_Call_int_2 >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(*(void**)g_ModManagerMenu_Call_pGFxVal, g_ModManagerMenu_Call_pGFxVal, (int*)g_ModManagerMenu_Call_ptr);
            *(void**)g_ModManagerMenu_Call_pGFxVal = 0;
        }
        g_ModManagerMenu_Call_int_2 = object->unk08;
        g_ModManagerMenu_Call_ptr = (void*)object->managedObject;
        if ((object->unk08 >> 6) & 1) {
            *(void**)g_ModManagerMenu_Call_pGFxVal = (void*)object->unk00;
            GFxValue_ObjectInterface_ObjectAddRef(*(void**)g_ModManagerMenu_Call_pGFxVal, g_ModManagerMenu_Call_pGFxVal, (int*)g_ModManagerMenu_Call_ptr);  // retail r8 = [a1+0x10]
        }
    }
    if ((char*)second != g_ModManagerMenu_Call_pGFxVal_2) {
        if ((g_ModManagerMenu_Call_int_3 >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(*(void**)g_ModManagerMenu_Call_pGFxVal_2, g_ModManagerMenu_Call_pGFxVal_2, (int*)g_ModManagerMenu_Call_ptr_2);
            *(void**)g_ModManagerMenu_Call_pGFxVal_2 = 0;
        }
        g_ModManagerMenu_Call_int_3 = second->unk08;
        g_ModManagerMenu_Call_ptr_2 = (void*)second->managedObject;
        if ((second->unk08 >> 6) & 1) {
            *(void**)g_ModManagerMenu_Call_pGFxVal_2 = (void*)second->unk00;
            GFxValue_ObjectInterface_ObjectAddRef(*(void**)g_ModManagerMenu_Call_pGFxVal_2, g_ModManagerMenu_Call_pGFxVal_2, (int*)g_ModManagerMenu_Call_ptr_2);  // retail r8 = [second+0x10]
        }
    }
    void* movieView = g_pMovieView;
    g_ModManagerMenu_Call_int = 0;
    if (movieView) {
        RefCountImpl_AddRef(movieView);
        movieView = g_pMovieView;
    }
    void* savedMovieView = movieView;
    return ContentMenu_InitLogin(g_ContentMenu, &savedMovieView, object, second, extra);
}
