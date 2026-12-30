// name: TESForm::GetRefCountedChild  // src: GUESS (confidence: low) (forwards this+0x10 to a helper that fills a ref-counted out-pointer, then releases it)
// sub_14044aab0: call sub_14044b0a0(this+0x10, key, &ref); release ref if last; return bool result.
#include <windows.h>
#include <intrin.h>
#include "types/NiRefObject.h"

namespace {
// Struct_14044aab0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044aab0_self {
    unsigned char _pad_0[0x10];
    unsigned char refMap[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14044aab0_self) == 0x18, "Struct_14044aab0_self layout");
}

// Opaque_14044aab0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14044aab0_key;

extern "C" bool BSTHashMap_Find_4b0a0(void* self, void* key, void* out);  // 14044b0a0

namespace {
struct RefGuard {
    volatile long* ref;  // src: GUESS (medium) (ref-counted object pointer, count at +8)
    ~RefGuard() {
        // Drop our reference; the last holder releases the object.
        if (ref && _InterlockedExchangeAdd(ref + 2, -1) == 1)
            ((NiRefObject*)ref)->DeleteThis();
    }
};
}

extern "C" unsigned char sub_14044aab0(Struct_14044aab0_self* self, Opaque_14044aab0_key* key /* src: GUESS (low) */) {
    RefGuard guard;  // src: GUESS (medium) (scoped ref holder)
    guard.ref = nullptr;
    unsigned char result = BSTHashMap_Find_4b0a0(&self->refMap, key, &guard.ref);  // src: GUESS (medium) (bool result)
    return result;
}
