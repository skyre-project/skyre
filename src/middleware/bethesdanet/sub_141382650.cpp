#include "global_names.h"
// name: bnet::TaskList::`scalar deleting destructor'  // src: GUESS (confidence: medium) (deleting-dtor style vtable reset, container teardown, optional free (size 0xe0))
// sub_141382650: deleting-dtor style vtable reset, container teardown, optional free (size 0xe0).

namespace {
// Struct_141382650_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141382650_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* unk18;                        // 18
    void* heapBegin;                        // 20  src: GUESS (medium)
    void* heapEnd;                        // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    long long unk38;  // 38
};
static_assert(sizeof(Struct_141382650_self) == 0x40, "Struct_141382650_self layout");
}
extern "C" char DAT_141afd418[];
extern "C" char DAT_141afd468[];
extern "C" char DAT_141afd3e0[];
extern "C" void bnet_FixedVector_OwnedPointer_Destroy_Inline_82b50(void*);  // 141382b50
extern "C" void std_vector_clear_82fc0(void*);  // 141382fc0
extern "C" void bnet_FixedVector_bnet_OwnedPointer_FreeBlock(void*);  // 141382f20
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141382650(void* p, unsigned flags /* src: GUESS (medium) */) noexcept {
    try {
        Struct_141382650_self* self = (Struct_141382650_self*)p;
        self->vtbl = DAT_141afd418;
        self->unk18 = DAT_141afd468;
        if (self->heapBegin == self->heapEnd)
            bnet_FixedVector_OwnedPointer_Destroy_Inline_82b50(&self->heapBegin);
        else
            std_vector_clear_82fc0(&self->heapBegin);
        self->unk38 = 0;
        bnet_FixedVector_bnet_OwnedPointer_FreeBlock(&self->heapBegin);
        self->vtbl = bnet_Job_vftable;
        if ((flags & 1) != 0)
            ((void (*)(void*, unsigned))operator_delete_sized)(self, 0xe0);
        return self;
    } catch (...) {
        throw;
    }
}
