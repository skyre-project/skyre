// name: BSPlatform_LogNamedRelease  // src: GUESS (confidence: low) (logs the object's name or default under category 0x14, then tail-calls sub_14125ad10self; likely a r)
// sub_140591b30: pick name string at a2+0x18 (or default), log it with category 0x14, then tail-call sub_14125ad10(a2).
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_140591b30_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140591b30_unused;

namespace {
// Struct_140591b30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140591b30_self {
    unsigned char _pad_0[0x18];
    void* name;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140591b30_self) == 0x20, "Struct_140591b30_self layout");
}

extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" long long sub_1405f59a0(void* mgr, unsigned int cat, void* name);
extern "C" char DAT_141b58020[];
extern "C" void* DAT_1432049c0;

extern "C" void sub_140591b30(Opaque_140591b30_unused* unused /* src: GUESS (low) */, Struct_140591b30_self* self /* src: GUESS (medium) */) {
    const char* name = str_Empty_19;  // src: GUESS (medium) default name when the object has none
    if (self->name)  // name string stored at +0x18
        name = (const char*)self->name;
    try {
        sub_1405f59a0(g_pRequester, 0x14, (void*)name);
    } catch (...) {
        throw;
    }
    BSPlatform_ContentId_dtor(self);
}
