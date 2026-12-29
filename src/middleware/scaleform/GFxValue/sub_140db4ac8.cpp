// name: [thunk]:GASNumberObject::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASNumberObject's vtable 141a33848 in the GFx 3.3.94 library)
// sub_140db4ac8: adjusts the this pointer back by 0x20 to the enclosing GASNumberObject and tail-jumps to sub_140db4bb0, passing the second argument through.

struct GASNumberObject;

namespace {
// The subobject this thunk is entered with; src: SHAPE (a view, class not known)
struct Struct_140db4ac8_subobject {
    unsigned char _pad_0[0x20];
};
static_assert(sizeof(Struct_140db4ac8_subobject) == 0x20, "Struct_140db4ac8_subobject layout");
}

extern "C" GASNumberObject* GASNumberObject_delete(GASNumberObject* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 140db4bb0

extern "C" GASNumberObject* sub_140db4ac8(Struct_140db4ac8_subobject* self /* src: GUESS (high) */, char flags /* src: GUESS (low) (passed through in dl, never set by this thunk) */) {
    return GASNumberObject_delete(reinterpret_cast<GASNumberObject*>(reinterpret_cast<char*>(self) - sizeof(Struct_140db4ac8_subobject)), flags);
}
