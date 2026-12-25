// name: [thunk]:GASPrototype<GASStyleSheetObject,GASEnvironment>::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASStyleSheetObject,GASEnvironment>'s vtable 141a3f688 in the GFx 3.3.94 library)
// sub_140e55820: steps the object pointer back 0x20 bytes and tail-jumps to sub_140e55870 with the same flags argument.

struct GVClass_141a3f640;

extern "C" GVClass_141a3f640* GASPrototype_GASStyleSheetObject_GASEnvironment_delete(GVClass_141a3f640* self, char flags);  // 140e55870

extern "C" GVClass_141a3f640* sub_140e55820(GVClass_141a3f640* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    // The thunk is entered through a secondary base, which sits 0x20 bytes past the primary one.
    char* primary = reinterpret_cast<char*>(self) - 0x20;
    return GASPrototype_GASStyleSheetObject_GASEnvironment_delete(reinterpret_cast<GVClass_141a3f640*>(primary), flags);
}
