// name: ReleaseOwnedRefCountedSubobject  // src: GUESS (confidence: low) (decrements interlocked refcount at owner+0x20+8, calls vtbl[1] when low 10 bits hit zero)
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "engine_views.h"
#include "types/BSHandleRefObject.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1403de910_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403de910_self {
    unsigned char _pad_0[0x8];
    void* refr;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403de910_self) == 0x10, "Struct_1403de910_self layout");
}
// sub_1403de910: release a refcounted sub-object at *(a1+8)+0x20; call vtbl[1] when low 10 bits of count hit zero
extern "C" __int64 sub_1403de910(Struct_1403de910_self* self /* src: GUESS (medium) */) throw(...) {
    TESObjectREFR* owner = (TESObjectREFR*)self->refr;  // src: GUESS (medium)
    s64 result;
    if (owner) {
        CountedObject* subObj = (CountedObject*)&static_cast<BSHandleRefObject&>(*owner);  // src: GUESS (medium)
        long oldCount = _InterlockedExchangeAdd((volatile long*)&subObj->refCount, -1);  // src: GUESS (high)
        unsigned newCount = oldCount - 1;  // src: GUESS (high)
        result = newCount;
        // when the low 10 bits reach zero, call the object's slot 1 (release) function
        if ((newCount & 0x3FF) == 0)
            return ((long long (*)(void*))(*(const NiRefObject_vtbl**)subObj)->DeleteThis)(subObj);
        return result;
    }
    return (long long)self;
}
