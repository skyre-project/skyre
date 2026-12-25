// name: InitNiTMapStaticTypes  // src: GUESS (confidence: low) (installs two NiTMap vtables into one global via a registration helper, then calls a cleanup/register)
// sub_141749210: install two NiTMap vtables into DAT_14207bb60, calling sub_1402dcf20 after each, then sub_140eaca30(DAT_14207bb70).
#include "global_names.h"  // global names
extern "C" void NiTMapBase_RemoveAll_dcf20(char* self);  // 1402dcf20
extern "C" void crt_NiFree(char* a);  // 140eaca30
extern "C" char DAT_141825138[];
extern "C" char DAT_1418250f8[];
extern "C" void* DAT_14207bb60;
extern "C" void* DAT_14207bb70;

extern "C" void sub_141749210() {
    try {
        g_NiTMapBase_Ptr_QUEUED_ATTACH = (void*)NiTMap_NiAVObject_Ptr_QUEUED_ATTACH_vftable;
        NiTMapBase_RemoveAll_dcf20((char*)&g_NiTMapBase_Ptr_QUEUED_ATTACH);
        g_NiTMapBase_Ptr_QUEUED_ATTACH = (void*)NiTMapBase_Ptr_QUEUED_ATTACH_vftable;
        NiTMapBase_RemoveAll_dcf20((char*)&g_NiTMapBase_Ptr_QUEUED_ATTACH);
        crt_NiFree((char*)GetQueuedAttachMap_static_pMapItem);
    } catch (...) {
        throw;
    }
}
