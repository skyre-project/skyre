// name: ForwardNamedRefRequest  // src: GUESS (confidence: low) (reads name at +0 and ref at +0x40, addref on ref, passes both plus two ints to sub_14059e320)
// sub_1405a0630: take a ref on this+0x40 (if set) and forward name/handle/ints to sub_14059e320.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405a0630_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405a0630_ref {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405a0630_ref) == 0x10, "Struct_1405a0630_ref layout");
}

// Opaque_1405a0630_ref: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405a0630_ref;

namespace {
// Struct_1405a0630_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405a0630_base {
    void* nameSrc;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x2C];
    int unk34;                          // 34
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
    void* ref;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1405a0630_base) == 0x48, "Struct_1405a0630_base layout");
}

extern "C" char DAT_141b58020[];
extern "C" char sub_14059e320(const char* name, void* ref, int a, int b);

extern "C" int sub_1405a0630(Struct_1405a0630_base* self) {
    Struct_1405a0630_base* base = self;  // src: GUESS (medium) (raw byte base for field offsets)
    Opaque_1405a0630_ref* ref = (Opaque_1405a0630_ref*)base->ref;  // src: GUESS (medium) (object at +0x40, ref-counted when set)
    if (ref) {
        // bump the refcount at +8 so the callee holds its own reference
        _InterlockedExchangeAdd((volatile long*)((Struct_1405a0630_ref*)ref)->refCount, 1);
        ref = (Opaque_1405a0630_ref*)base->ref;
    }
    const char* name = str_Empty_19;  // src: GUESS (low) (default name string)
    const char* nameSrc = (const char*)base->nameSrc;  // src: GUESS (medium) (name pointer at +0)
    int b = base->unk38;  // src: GUESS (low) (int at +0x38)
    int a = base->unk34;  // src: GUESS (low) (int at +0x34)
    Opaque_1405a0630_ref* refHolder = ref;  // src: GUESS (medium) (local copy whose address is passed)
    if (nameSrc)
        name = nameSrc;
    return sub_14059e320(name, &refHolder, a, b);
}
