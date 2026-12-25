// name: [thunk]:GASButtonObject::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASButtonObject's vtable 141a38d48 in the GFx 3.3.94 library)
// sub_140dd6ac0: adjusts this by -0x20 to reach the enclosing object and forwards the call, flags included, to sub_140dd6c00.

namespace {
// Object_141a38d00: the class this destructor belongs to (name not known); src: GUESS (confidence: high) (the self type of sub_140dd6c00 in our sources)
struct Object_141a38d00;
}

extern "C" Object_141a38d00* GASButtonObject_delete(Object_141a38d00* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */);  // 140dd6c00

extern "C" Object_141a38d00* sub_140dd6ac0(Object_141a38d00* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    // The secondary base subobject sits 0x20 bytes into the enclosing object.
    return GASButtonObject_delete(reinterpret_cast<Object_141a38d00*>(reinterpret_cast<unsigned char*>(self) - 0x20), flags);
}
