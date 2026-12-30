// name: RefCountedHandle::~RefCountedHandle_1411721d0  // src: GUESS (confidence: medium) (drops the reference it holds through RefCountImpl::Release, if any)
// sub_1411721d0: if (*a1) return sub_140cf3250(*a1); else return garbage rax
#include "skd_ints.h"

namespace {
// Struct_1411721d0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411721d0_slot {
    void* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411721d0_slot) == 0x8, "Struct_1411721d0_slot layout");
}

// Opaque_1411721d0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411721d0_obj;

extern "C" long long RefCountImpl_Release(void* p);  // 140cf3250

extern "C" long long sub_1411721d0(Struct_1411721d0_slot* slot /* src: GUESS (medium) */) {
    s64 result;
    try {
        Opaque_1411721d0_obj* obj = (Opaque_1411721d0_obj*)slot->refObject;  // src: GUESS (medium)
        if (obj)
            return RefCountImpl_Release(obj);
        return result;
    } catch (...) {
        throw;
    }
}
