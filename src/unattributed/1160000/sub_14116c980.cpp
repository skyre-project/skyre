// name: RefCountedHandle::~RefCountedHandle_14116c980  // src: GUESS (confidence: medium) (drops the reference it holds through RefCountImpl::Release, if any)
// sub_14116c980: if (*a1) return sub_140cf3250(*a1); (EH state frame, rethrow wrapper)

namespace {
// Struct_14116c980_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14116c980_slot {
    void* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14116c980_slot) == 0x8, "Struct_14116c980_slot layout");
}

// Opaque_14116c980_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14116c980_ptr;

// Opaque_14116c980_retval: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14116c980_retval;

extern "C" void* RefCountImpl_Release(void* p);  // 140cf3250

extern "C" void* sub_14116c980(Struct_14116c980_slot* slot /* src: GUESS (medium) */) {
    try {
        Opaque_14116c980_ptr* ptr = (Opaque_14116c980_ptr*)slot->refObject;  // src: GUESS (medium)
        Opaque_14116c980_retval* retval;  // src: GUESS (low) uninitialised on the null path, kept as is
        if (ptr)
            return RefCountImpl_Release(ptr);
        return retval;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
