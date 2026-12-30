// BSResource__ResourceHandle: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__ResourceHandle.h
#include "types/BSResource__ResourceHandle.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include <intrin.h>
namespace {
// Struct_140fcaa50_lockObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fcaa50_lockObj {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140fcaa50_lockObj) == 0x18, "Struct_140fcaa50_lockObj layout");
}
namespace {
}
extern "C" void operator_delete_sized(char*, unsigned long long);

// sub_140fcaa50  name: BSResource::ResourceHandle::~ResourceHandle  // src: GUESS (confidence: medium) (releases refcounted ptr and reader lock, flags&1 conditional free, returns self)
void* BSResource__ResourceHandle::Destruct_140fcaa50(char flags /* src: GUESS (medium) */) {
    SKD_FN(140fcaa50);
    BSResource__ResourceHandle* self /* src: GUESS (medium) */ = this;
    NiRefObject* refPtr = (NiRefObject*)self->unk28;  // src: GUESS (medium)
    // last reference released: destroy through vtable slot 1
    if (refPtr && _InterlockedExchangeAdd((volatile long*)&refPtr->_refCount, -1) == 1)
        refPtr->DeleteThis();
    Struct_140fcaa50_lockObj* lockObj = (Struct_140fcaa50_lockObj*)self->unk20;  // src: GUESS (medium)
    if (lockObj) {
        long observed = lockObj->refCount;  // src: GUESS (medium)
        long expected;  // src: GUESS (medium)
        long newValue;  // src: GUESS (medium)
        // CAS loop: decrement the reader count stored in the upper bits (step 0x1000)
        do {
            expected = observed;
            newValue = observed - 0x1000;
            observed = _InterlockedCompareExchange((volatile long*)&lockObj->refCount, observed - 0x1000, observed);
        } while (observed != expected);
        // low 12 bits of the packed count are zero: last reader released, drop the object
        if ((newValue & 0xFFFFF000) == 0)
            ((PolymorphicObject*)lockObj)->DeletingDtor(1);
    }
    if ((flags & 1) != 0)
        operator_delete_sized((char*)self, 0x30);  // src: GUESS (low)
    return self;  // src: GUESS (low)
}
