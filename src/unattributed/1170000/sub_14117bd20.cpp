// name: ResolveSlotObject  // src: GUESS (confidence: low) (loads *slot, forwards non-null value to sub_140cf3250, otherwise returns uninitialised value)
// Loads *slot; if non-null, forwards it to sub_140cf3250 (result passed through); EH-state wrapper.
#include <windows.h>

namespace {
// Struct_14117bd20_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117bd20_slot {
    void* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14117bd20_slot) == 0x8, "Struct_14117bd20_slot layout");
}

// Opaque_14117bd20_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14117bd20_obj;

// Opaque_14117bd20_ret: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14117bd20_ret;

extern "C" void* RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void* sub_14117bd20(Struct_14117bd20_slot* slot /* src: GUESS (medium) */) {
    Opaque_14117bd20_ret* ret;  // src: GUESS (low) - uninitialised fallthrough value
    try {
        Opaque_14117bd20_obj* obj = (Opaque_14117bd20_obj*)slot->refObject;  // src: GUESS (medium)
        if (obj)
            return RefCountImpl_Release(obj);
        return ret;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
