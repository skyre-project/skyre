// name: StaticDeinit_NiTMapGlobal  // src: GUESS (confidence: medium) (static_init folder; rewrites vtable on global, calls base dtor twice, then finalizes a global, like )
// sub_1417492e0: rebuild NiTMap vtable on global, run base dtor twice, then finalize DAT_1431df3f0.
#include "global_names.h"  // global names
extern "C" void NiTMap_RemoveAll_fbbf0(char* self);  // 1402fbbf0
extern "C" void crt_NiFree(char* a);  // 140eaca30
extern "C" char DAT_1418293b0[];
extern "C" char DAT_141829370[];
extern "C" void* DAT_1431df3e0;
extern "C" char* DAT_1431df3f0;

extern "C" void sub_1417492e0() {
    try {
        g_NiTMap_BSUntypedPointerHandle_20_6 = (void*)NiTMap_BSUntypedPointerHandle_20_6_vftable_2;
        NiTMap_RemoveAll_fbbf0((char*)&g_NiTMap_BSUntypedPointerHandle_20_6);
        g_NiTMap_BSUntypedPointerHandle_20_6 = (void*)NiTMapBase_BSUntypedPointerHandle_20_6_vftable_3;
        NiTMap_RemoveAll_fbbf0((char*)&g_NiTMap_BSUntypedPointerHandle_20_6);
        crt_NiFree(GetStaticFormTable_static_pMapItem);
    } catch (...) {
        throw;
    }
}
