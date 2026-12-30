// name: GLongFormatter::`scalar deleting destructor'  // src: GUESS (confidence: medium) (sets both base vtables and frees 0x60 bytes with bit 0 of the flags)
// Deleting dtor for a 0x60-byte object: set vptrs, optionally free (size 0x60), return this.
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140d70960_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d70960_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* vftableGStringInitStructVtbl;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d70960_self) == 0x20, "Struct_140d70960_self layout");
}

extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a279a8[];
extern "C" char DAT_141a2cf50[];

extern "C" void* sub_140d70960(Struct_140d70960_self* formatObj /* src: GUESS (high) */, char flags) {
    Struct_140d70960_self* self = formatObj;
    self->vftableGStringInitStructVtbl = vftable_GString_InitStruct;
    self->vtbl = GFmtResource_vftable;
    if (flags & 1)
        ((void (*)(void*, int))operator_delete_sized)(formatObj, 0x60);
    return formatObj;
}
