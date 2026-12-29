// name: bnet::AuthInfo::CloneOwned_14131b290  // src: GUESS (confidence: medium) (allocates 0x458 bytes, copies the authentication data and returns it with its deleter)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates a 0x458-byte object, constructs it, and stores its vtable, handle and a fn-ptr into a2.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void bnet_AuthInfo_ctor_1a7e0(void*, void*);  // 14131a7e0
extern "C" char DAT_141aea380[];
extern "C" void* bnet_DeleteObject_1a450(void* p);  // 14131a450
extern "C" char DAT_143356368[];

extern "C" void** sub_14131b290(void* other /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */) {
    void** memory;
    try {
        memory = (void**)(*(void* (**)(unsigned))g_bnet_ModDetails_dtor_pItem)(0x458);
        bnet_AuthInfo_ctor_1a7e0(memory, other);
        *memory = bnet_EpicExternalAuthInfo_vftable;
        *out = memory;
        out[1] = (void*)bnet_DeleteObject_1a450;
    } catch (...) {
        throw;
    }
    return out;
}
