// name: [thunk]:GFxStateBagImpl::`scalar deleting destructor'`adjustor{16}'  // src: SCALEFORM_SDK (slot 1 of GFxStateBagImpl's vtable 141a2aa78 in the GFx 3.3.94 library)
// sub_140d40648: turns a pointer to the base at offset 0x10 back into a pointer to the whole object, then calls
// sub_140d415b0 with it, passing the flag argument through unchanged.

#include <cstddef>
// GVClass_141a2aa70: the class the callee takes; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a2aa70;

extern "C" GVClass_141a2aa70* GFxStateBagImpl_delete(GVClass_141a2aa70* object /* src: GUESS (low) */, char deleteFlags /* src: GUESS (low) */);  // 140d415b0

namespace {
// how far the secondary base sits inside the whole object; src: GUESS (confidence: high) (the thunk subtracts 0x10 from rcx)
constexpr std::ptrdiff_t kSecondaryBaseOffset = 0x10;
}

extern "C" GVClass_141a2aa70* sub_140d40648(GVClass_141a2aa70* secondaryBase /* src: GUESS (high) (points 0x10 bytes into the whole object) */,
                                            char deleteFlags /* src: GUESS (low) (passed through in dl, never touched here) */) {
    char* wholeObject = reinterpret_cast<char*>(secondaryBase) - kSecondaryBaseOffset;
    return GFxStateBagImpl_delete(reinterpret_cast<GVClass_141a2aa70*>(wholeObject), deleteFlags);
}
