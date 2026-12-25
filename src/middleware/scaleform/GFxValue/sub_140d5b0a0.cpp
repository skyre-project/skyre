// name: GFxValue::DeletingDestructorThunk  // src: GUESS (confidence: low) (moves this by -0x98 and tail-jumps to sub_140d5b3a0, which takes (object, flags) like a scalar deleting destructor; the owning type is a placeholder)
// sub_140d5b0a0: entry point reached through an inner part of an object; it steps the pointer back 0x98 bytes to the whole object
// and hands the call, with the flags as they arrived, on to sub_140d5b3a0.

// Opaque_140d5b0a0_inner: the inner part this entry point is called on; src: SHAPE (opaque placeholder, class not known)
struct Opaque_140d5b0a0_inner;

// Opaque_140d5b3a0_a1: the whole object sub_140d5b3a0 works on; src: SHAPE (opaque placeholder, class not known)
struct Opaque_140d5b3a0_a1;

extern "C" void* GFxSprite_delete(Opaque_140d5b3a0_a1* object, unsigned char flags);

namespace {
// The thunk does not touch rdx, so the flags go on as the full register they arrived in.
using ForwardFn = void* (*)(Opaque_140d5b3a0_a1*, unsigned long long);
}

extern "C" void* sub_140d5b0a0(Opaque_140d5b0a0_inner* inner /* src: GUESS (high) */, unsigned long long flags /* src: GUESS (medium) */) {
    // The whole object starts 0x98 bytes before the inner part.
    Opaque_140d5b3a0_a1* object = reinterpret_cast<Opaque_140d5b3a0_a1*>(reinterpret_cast<char*>(inner) - 0x98);
    return reinterpret_cast<ForwardFn>(&GFxSprite_delete)(object, flags);
}
