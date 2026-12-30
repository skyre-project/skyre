// name: RefArrayOwner::~RefArrayOwner  // src: GUESS (confidence: low) (scalar deleting dtor; releases two refcounted pointer arrays, owned object at +0x30, frees 0x48-byte)
// sub_140222a20 -- scalar deleting dtor: owns two arrays of ref-counted pointers plus an owned object at +0x30.
#include "polymorphic_object.h"
#include <intrin.h>

namespace {
// Struct_140222a20_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140222a20_self {
    unsigned char _pad_0[0x10];
    long long primaryCount;                    // 10  src: GUESS (low)
    long long secondaryItems;                    // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    long long secondaryCount;                    // 28  src: GUESS (low)
    long long ownedHelper;                    // 30  src: GUESS (low)
    long long unk38;                    // 38
};
static_assert(sizeof(Struct_140222a20_self) == 0x40, "Struct_140222a20_self layout");
}
extern "C" void BSTSmartPointerArray_dtor_22980(void*);  // 140222980: BSTSmartPointerArray::~BSTSmartPointerArray
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
namespace {
__forceinline void rel8(long long* o) {
    if (_InterlockedExchangeAdd((long*)(o + 1), -1) == 1)
        ((void (*)(void*))((void**)*(void**)o)[1])(o);
}
}
extern "C" void* sub_140222a20(Struct_140222a20_self* self, unsigned flags /* src: GUESS (medium) */) {
    void** owned = (void**)self->ownedHelper;  // src: GUESS (medium)
    if (owned) ((PolymorphicObject*)owned)->DeletingDtor(1);
    self->ownedHelper = 0;
    self->unk38 = 0;
    unsigned index = 0;  // src: GUESS (high)
    if ((int)self->primaryCount != 0) {
        do {
            long long** slot = (long long**)(*(long long*)self + (unsigned long long)index * 8);  // src: GUESS (medium)
            long long* obj = *slot;  // src: GUESS (medium)
            if (obj) {
                *slot = 0;
                rel8(obj);
            }
            ++index;
        } while (index < *(unsigned int*)&self->primaryCount);
    }
    index = 0;
    if ((int)self->secondaryCount != 0) {
        do {
            long long** slot = (long long**)(self->secondaryItems + (unsigned long long)index * 8);  // src: GUESS (medium)
            long long* obj = *slot;  // src: GUESS (medium)
            if (obj) {
                *slot = 0;
                rel8(obj);
            }
            ++index;
        } while (index < *(unsigned int*)&self->secondaryCount);
    }
    BSTSmartPointerArray_dtor_22980(&self->secondaryItems);
    BSTSmartPointerArray_dtor_22980(self);
    if (flags & 1) operator_delete_sized(self, 0x48);
    return self;
}
