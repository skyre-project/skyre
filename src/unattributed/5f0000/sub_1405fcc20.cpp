// name: ObjectWithRefHolder::~ObjectWithRefHolder  // src: GUESS (confidence: low) (releases members then conditionally frees 0x50-byte object, a scalar deleting destructor; class unkn)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1405fcc20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fcc20_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x18];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x20];          // 20  src: SHAPE (embedded object: address only)
    char* unk40;                        // 40
};
static_assert(sizeof(Struct_1405fcc20_self) == 0x48, "Struct_1405fcc20_self layout");
}

namespace {
// Struct_1405fcc20_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fcc20_obj {
    unsigned char _pad_0[0x40];
    void* unk40;  // 40
};
static_assert(sizeof(Struct_1405fcc20_obj) == 0x48, "Struct_1405fcc20_obj layout");
}
// sub_1405fcc20: release refcounted ptr at +0x40, clean members +0x20/+0x8, optional sized free (0x50) if a2&1; returns this
extern "C" void FreeBlockAndNull(void* pp) throw(...);  // 14010d6a0
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

extern "C" void* sub_1405fcc20(Struct_1405fcc20_self* self /* src: GUESS (high) */, unsigned int freeFlag /* src: GUESS (medium) */) {
    NiRefObject* refObj = (NiRefObject*)self->unk40;  // src: GUESS (medium)
    if (refObj) {
        if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1) {
            ((void (*)(void*))(*(NiRefObject_vtbl**)refObj)->__vecDelDtor)(refObj);
            if (_InterlockedExchangeAdd((volatile long*)&refObj->unk0C, -1) == 1)
                refObj->DeleteThis();
        }
    }
    FreeBlockAndNull(&self->unk20);
    FreeBlockAndNull(&self->unk08);
    if (freeFlag & 1)
        operator_delete_sized(self, 0x50);
    return self;
}
