// name: Actor::QueryAndProcessRef  // src: GUESS (confidence: low) (virtual query at self+0x38 fills out-ref, then conditional call with it, then refcount release)
// sub_1407da910: virtual-query out-ref, conditional call to sub_1407daac0, then release the ref.
#include "types/BSAnimationGraphManager.h"
#include "types/ProcessCallbackAdapter.h"
#include <windows.h>
#include <intrin.h>
struct BSAnimationGraphManager;
struct ProcessCallbackAdapter;

namespace {
// Struct_1407da910_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407da910_self {
    unsigned char _pad_0[0x38];
    unsigned char graphManagerHolder[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407da910_self) == 0x40, "Struct_1407da910_self layout");
}

// Opaque_1407da910_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407da910_self;

extern "C" char BGSAnimationSystemUtils_DemandAnimationSet(void* a, BSAnimationGraphManager* b, unsigned int c, ProcessCallbackAdapter* d);  // 1407daac0

namespace {
struct OutRef {
    void** slot;
    ~OutRef() {
        void** p = (void**)*slot;
        if (p && _InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1)
            (*(void (**)(void*))*p)(p);
    }
};
}

extern "C" unsigned char sub_1407da910(Opaque_1407da910_self* self /* src: GUESS (medium) */, void* target /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, ProcessCallbackAdapter* extra /* src: GUESS (low) */) {
    unsigned char result = 0;  // src: GUESS (medium)
    BSAnimationGraphManager* queryRef = 0;  // src: GUESS (medium)
    OutRef g{(void**)&queryRef};
    char* subObj = (char*)((Struct_1407da910_self*)self)->graphManagerHolder;  // src: GUESS (medium)
    if ((*(unsigned char (**)(void*, void**))(*(char**)subObj + 0x10))(subObj, (void**)&queryRef))
        result = BGSAnimationSystemUtils_DemandAnimationSet(target, queryRef, flags, extra);
    return result;
}
