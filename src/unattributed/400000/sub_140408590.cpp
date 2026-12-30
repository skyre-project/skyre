// name: ReleaseTwoRefCountedSubObjects  // src: GUESS (confidence: low) (decrements refcounts at +0x28 of two sub-objects from owner[0] and owner[1], calls vfunc[1] on last )
#include <intrin.h>

namespace {
// Struct_140408590_firstObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140408590_firstObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140408590_firstObj) == 0x10, "Struct_140408590_firstObj layout");
}

namespace {
// Struct_140408590_firstSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140408590_firstSlot {
    unsigned char _pad_0[0x20];
    unsigned char refBase[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140408590_firstSlot) == 0x28, "Struct_140408590_firstSlot layout");
}

namespace {
// Struct_140408590_secondObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140408590_secondObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140408590_secondObj) == 0x10, "Struct_140408590_secondObj layout");
}

namespace {
// Struct_140408590_secondSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140408590_secondSlot {
    unsigned char _pad_0[0x20];
    unsigned char refBase[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140408590_secondSlot) == 0x28, "Struct_140408590_secondSlot layout");
}

namespace {
// Struct_140408590_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140408590_owner {
    void* secondSlot;                        // 00  src: GUESS (low)
    void* firstSlot;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140408590_owner) == 0x10, "Struct_140408590_owner layout");
}
// sub_140408590: release two ref-counted sub-objects (owner[1] then owner[0]); rc at +0x28, obj at +0x20, vfunc[1] on last ref.
extern "C" __int64 sub_140408590(Struct_140408590_owner* owner /* src: GUESS (medium) */) {
    __int64 releaseResult = 0;  // src: GUESS (medium) (value returned by last vfunc call)
    try {
        long decrement = -1;  // src: GUESS (high) (added to rc with InterlockedExchangeAdd)
        Struct_140408590_firstSlot* firstSlot = (Struct_140408590_firstSlot*)owner->firstSlot;  // src: GUESS (medium) (second sub-object slot)
        if (firstSlot) {
            Struct_140408590_firstObj* firstObj = (Struct_140408590_firstObj*)&firstSlot->refBase;  // src: GUESS (medium) (object at +0x20)
            long prevCount = _InterlockedExchangeAdd((volatile long*)&firstObj->refCount, decrement);  // src: GUESS (medium) (rc at +0x28)
            // low 10 bits of prev-1 all zero: treated as the last reference, so vfunc[1] runs
            if ((((unsigned int)(prevCount - 1)) & 0x3FF) == 0)
                releaseResult = (*(__int64 (**)(void*))(*(char**)firstObj + 8))(firstObj);
        }
        Struct_140408590_secondSlot* secondSlot = (Struct_140408590_secondSlot*)owner->secondSlot;  // src: GUESS (medium) (first sub-object slot)
        if (secondSlot) {
            Struct_140408590_secondObj* secondObj = (Struct_140408590_secondObj*)&secondSlot->refBase;  // src: GUESS (medium) (object at +0x20)
            long prevCount = _InterlockedExchangeAdd((volatile long*)&secondObj->refCount, decrement);  // src: GUESS (medium) (rc at +0x28)
            if ((((unsigned int)(prevCount - 1)) & 0x3FF) == 0)
                releaseResult = (*(__int64 (**)(void*))(*(char**)secondObj + 8))(secondObj);
        }
    } catch (...) {
        throw;
    }
    return releaseResult;  // src: GUESS (low)
}
