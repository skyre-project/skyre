// name: LoadAndForwardIfNonNull  // src: GUESS (confidence: low) (loads *slot, forwards non-null value to sub_140cf3250, otherwise returns unset result)
// Loads *a1; if non-null, returns sub_140cf3250(*a1), else returns unset result.

namespace {
// Struct_1411720f0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411720f0_slot {
    void* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411720f0_slot) == 0x8, "Struct_1411720f0_slot layout");
}

// Opaque_1411720f0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411720f0_obj;

// Opaque_1411720f0_retval: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411720f0_retval;

extern "C" void* RefCountImpl_Release(void*);  // 140cf3250

extern "C" void* sub_1411720f0(Struct_1411720f0_slot* slot /* src: GUESS (high) */) {
    Opaque_1411720f0_obj* obj;  // src: GUESS (medium)
    Opaque_1411720f0_retval* retval;  // src: GUESS (low)
    try {
        obj = (Opaque_1411720f0_obj*)slot->refObject;
        if (obj)
            return RefCountImpl_Release(obj);
    } catch (...) {
        throw;
    }
    return retval;  // src: GUESS (low)
}
