// name: [thunk]:GASMovieClipObject::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASMovieClipObject's vtable 141a2bf78 in the GFx 3.3.94 library)
// sub_140d5b070: steps back 0x20 bytes from the given pointer and tail-calls sub_140d5b1e0 with the same flags register.

#include <cstdint>

struct GASMovieClipObject;

extern "C" GASMovieClipObject* GASMovieClipObject_delete(GASMovieClipObject* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */);  // 140d5b1e0

// The second argument is not read here; it is passed through in dl exactly as retail's jmp does.
extern "C" GASMovieClipObject* sub_140d5b070(GASMovieClipObject* subobject /* src: GUESS (high) */, char flags /* src: GUESS (low) (passed through unchanged, the body never reads it) */) {
    GASMovieClipObject* owner = reinterpret_cast<GASMovieClipObject*>(reinterpret_cast<std::uintptr_t>(subobject) - 0x20);
    return GASMovieClipObject_delete(owner, flags);
}
