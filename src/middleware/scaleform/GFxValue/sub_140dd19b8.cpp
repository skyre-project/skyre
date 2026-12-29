// name: [thunk]:GASPrototype<GASIme,GASEnvironment>::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASIme,GASEnvironment>'s vtable 141a38618 in the GFx 3.3.94 library)
// sub_140dd19b8: a thunk that steps the object pointer back by 0x20 bytes to the enclosing GVClass and tail-jumps to sub_140dd1a00 with the second argument unchanged.

struct GVClass_141a385d0;

extern "C" GVClass_141a385d0* GASPrototype_GASIme_GASEnvironment_delete(GVClass_141a385d0* self, char flags);  // 140dd1a00

extern "C" GVClass_141a385d0* sub_140dd19b8(GVClass_141a385d0* self /* src: GUESS (high) */, char flags /* src: GUESS (high) (passed through unchanged) */) {
    return GASPrototype_GASIme_GASEnvironment_delete((GVClass_141a385d0*)((char*)self - 0x20), flags);
}
