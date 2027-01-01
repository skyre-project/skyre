// name: BSScaleformAllocatorPaged::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of BSScaleformAllocatorPaged; destroys the object and frees it when bit 0 of the flags is set)
// sub_141172300: vtable-chain dtor for GSysAllocBase/GSysMemoryMap object; conditionally frees (size 0x20).
#include "types/_A0x3b91968a__BSScaleformAllocatorPaged.h"
#include "global_names.h"  // global names

namespace {
// Struct_141172300_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141172300_v {
    void* vtbl;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141172300_v) == 0x8, "Struct_141172300_v layout");
}
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a9ab40[];
extern "C" char DAT_141a9a950[];
extern "C" char DAT_141a9a8b0[];
extern "C" void* DAT_14333bca8;

extern "C" _A0x3b91968a__BSScaleformAllocatorPaged* sub_141172300(_A0x3b91968a__BSScaleformAllocatorPaged* self, unsigned flags /* src: GUESS (medium) */) {
    *(void**)self = BSScaleformAllocatorPaged_vftable;
    Struct_141172300_v* v = (Struct_141172300_v*)self->allocator;
    if (v) {
        (*(void (**)(void*, int))(v->vtbl))(v, 1);
        self->allocator = 0;
    }
    self->mapper = GSysMemoryMap_vftable;
    g_pBSScaleformAllocatorPaged = 0;
    *(void**)self = GSysAllocBase_vftable;
    if (flags & 1)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x20);
    return self;
}
