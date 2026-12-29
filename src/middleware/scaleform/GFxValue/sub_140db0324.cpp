// name: [thunk]:GASStageProto::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASStageProto's vtable 141a32ed0 in the GFx 3.3.94 library)
// sub_140db0324: thunk that steps the first argument back 0x20 bytes to the enclosing object and tail-jumps to sub_140db0490 with the second argument unchanged.

namespace {
// Struct_140db0324_sub: the subobject this thunk is called with, 0x20 bytes past the object it belongs to; src: SHAPE (only the offset is known)
struct Struct_140db0324_sub {
    unsigned char _pad_0[0x20];
};
static_assert(sizeof(Struct_140db0324_sub) == 0x20, "Struct_140db0324_sub layout");
}

// GVClass_141a32e88: the GFxValue class that sub_140db0490 works on; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a32e88;

extern "C" GVClass_141a32e88* GASStageProto_delete(GVClass_141a32e88* self, unsigned int flags);  // 140db0490

extern "C" GVClass_141a32e88* sub_140db0324(Struct_140db0324_sub* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (high) (passed through unchanged) */) {
    char* enclosing = (char*)self - 0x20;
    return GASStageProto_delete((GVClass_141a32e88*)enclosing, flags);
}
