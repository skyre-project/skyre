// name: NiTPointerMap<unsigned int,bool>::~NiTPointerMap  // src: GUESS (confidence: medium) (resets vtable twice, runs base cleanup twice, frees bucket array at +0x10)
// NiTPointerMap<unsigned int,bool> teardown: vtable reset, base cleanup x2, free bucket array at +0x10.
#include "global_names.h"  // global names

namespace {
// Struct_140fecd70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fecd70_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* buckets;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fecd70_self) == 0x18, "Struct_140fecd70_self layout");
}
extern "C" void NiTMapBase_RemoveAll_ed360(void* a);  // 140fed360
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" char DAT_141a6ec70[];
extern "C" char DAT_141a6ec30[];

extern "C" void sub_140fecd70(Struct_140fecd70_self* self /* src: GUESS (high) */) noexcept {
    try {
        self->vtbl = NiTPointerMap_int_bool_vftable;
        NiTMapBase_RemoveAll_ed360(self);
        self->vtbl = NiTMapBase_NiTPointerAllocator_int64_int_bool_vftable;
        NiTMapBase_RemoveAll_ed360(self);
        crt_NiFree(self->buckets);
    } catch (...) {
        throw;
    }
}
