// name: bnet::AuthInfo::CloneOwned_14131b300  // src: GUESS (confidence: medium) (allocates 0x458 bytes, copies the authentication data and returns it with its deleter)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates a 0x458-byte object, constructs it via sub_14131a7e0, and writes vtable/object/fnptr into out[0..1].
#include "global_names.h"  // global names
extern "C" char DAT_141aea390[];
extern "C" void* DAT_143356368;
extern "C" void* bnet_DeleteObject_1a490(void* p);  // 14131a490
extern "C" void bnet_AuthInfo_ctor_1a7e0(void* self, void* src);  // 14131a7e0

extern "C" void** sub_14131b300(void* other /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */) {
    void** memory;
    try {
        memory = (void**)((void* (*)(size_t))g_bnet_ModDetails_dtor_pItem)(0x458);
        bnet_AuthInfo_ctor_1a7e0(memory, other);
    } catch (...) {
        throw;
    }
    *memory = bnet_GogExternalAuthInfo_vftable;
    *out = memory;
    out[1] = (void*)bnet_DeleteObject_1a490;
    return out;
}
