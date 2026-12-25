// name: GASPrototype<GASMovieClipLoader,GASEnvironment>::DoesImplement  // src: SCALEFORM_SDK (slot 5 of GASPrototype<GASMovieClipLoader,GASEnvironment>'s vtable 141a2e488 in the GFx 3.3.94 library)
// sub_140d858c0: returns true when the two objects are the same; otherwise forwards the query to the prototype part at offset 0x70 of the first object.

#include <cstddef>

// PrototypePart: the sub-object at offset 0x70 of the first argument; src: SHAPE (no class identity; only passed on)
struct PrototypePart;

// Forward declaration of the callee with the four argument registers retail passes through (r9 is forwarded unchanged); src: SCALEFORM_SDK (GASPrototypeBase::DoesImplement)
extern "C" char GASPrototypeBase_DoesImplement(void* part, void* environment, const void* object, void* extra);  // 140d12430

extern "C" char sub_140d858c0(void* self /* src: GUESS (high) */, void* environment /* src: GUESS (high) */,
                              const void* object /* src: GUESS (high) */, void* extra /* src: GUESS (high) */) {
    if (self == object)
        return 1;
    char* part = (char*)self + 0x70;
    return GASPrototypeBase_DoesImplement(part, environment, object, extra);
}
