// name: InitHandleMapGlobals  // src: GUESS (confidence: low) (static-init folder; sets two vtable pointers on a global map and calls its init helper; sole caller )
// Sets two vtable pointers on a global NiTMap and calls its init/teardown helpers, then calls sub_140eaca30 on a second global.
#include "global_names.h"  // global names
extern "C" char DAT_1417f7cb8[];
extern "C" char DAT_1417f7c78[];
extern "C" void* DAT_1421a37a0;
extern "C" char* DAT_1421a37b0;
extern "C" void NiTMapBase_RemoveAll_d6f00(void** self);  // 1401d6f00
extern "C" void crt_NiFree(char* a);  // 140eaca30

extern "C" void sub_1417408e0() {
    try {
        g_NiTMapBase_20_6_int = NiTMap_BSPointerHandle_TESObjectREFR_BSUntypedPointerHandle_20_6_int_vftable;
        NiTMapBase_RemoveAll_d6f00(&g_NiTMapBase_20_6_int);
        g_NiTMapBase_20_6_int = NiTMapBase_20_6_int_vftable;
        NiTMapBase_RemoveAll_d6f00(&g_NiTMapBase_20_6_int);
        crt_NiFree(DAT_1421a37b0);
    } catch (...) {
        throw;
    }
}
