// name: ThreeSubObjectBase::ThreeSubObjectBase  // src: GUESS (confidence: low) (sets vtable, constructs three 0x18-byte sub-objects, finalizes first, state=-1)
// Constructs object: vtable at +0, three 0x18-byte sub-objects at +0x8/+0x20/+0x40 (each ctor = two member calls), finalizer on +0x8, state=-1 at +0x38.
#include "types/InstalledContent.h"
#include <new>

namespace {
// Struct_14060b5e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14060b5e0_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char contentFiles[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x18];          // 20  src: SHAPE (embedded object: address only)
    long long state;                    // 38  src: GUESS (low)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14060b5e0_self) == 0x48, "Struct_14060b5e0_self layout");
}

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void ClearContentFileEntries(void* a);  // 14060ca70

namespace {
struct Sub {
    char d[0x18];
    __forceinline Sub() {
        char* self = reinterpret_cast<char*>(this);
        BSTArrayHeapAllocator_ctor(self);
        BSTArrayBase_ctor(self + 0x10);
    }
    ~Sub() {}
};
}

extern "C" char* sub_14060b5e0(Struct_14060b5e0_self* self /* src: GUESS (high) */, InstalledContent* vtable /* src: GUESS (medium) */) {
    self->vtbl = vtable;
    char* subobj0 = (char*)&self->contentFiles;  // src: GUESS (medium) first of three sub-objects, also finalizer target
    new ((char*)&self->contentFiles) Sub();
    new ((char*)&self->unk20) Sub();
    new ((char*)&self->unk40) Sub();
    ClearContentFileEntries(subobj0);
    self->state = -1;  // state = -1
    return (char*)self;
}
