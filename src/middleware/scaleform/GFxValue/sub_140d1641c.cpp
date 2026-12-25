// name: [thunk]:GASFunctionProto::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASFunctionProto's vtable 141a28800 in the GFx 3.3.94 library)
// sub_140d1641c: takes a pointer to the second base of a GVClass-derived object, steps back 0x20 bytes to the GVClass,
// and tail-calls sub_140d16680 with the flags argument unchanged.

#include <cstdint>

namespace {
// Opaque_140d1641c_gvclass: the GVClass object, only passed on here; src: SHAPE (opaque placeholder, class not known)
}

struct GVClass_141a287b8;

extern "C" GVClass_141a287b8* GASFunctionProto_delete(GVClass_141a287b8* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */);  // 140d16680

extern "C" GVClass_141a287b8* sub_140d1641c(char* secondBase /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    // The GVClass base sits 0x20 bytes before the second base.
    return GASFunctionProto_delete(reinterpret_cast<GVClass_141a287b8*>(secondBase - 0x20), flags);
}
