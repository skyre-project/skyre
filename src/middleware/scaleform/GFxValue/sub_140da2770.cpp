// name: [thunk]:GASPrototype<GASMatrixObject,GASEnvironment>::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASMatrixObject,GASEnvironment>'s vtable 141a30f30 in the GFx 3.3.94 library)
// sub_140da2770: thunk entered through a secondary vtable slot; it steps the object pointer back 0x20 bytes to the start of the full object and forwards the flags unchanged to the scalar deleting destructor.

// GVClass_141a30ee8: the class whose secondary base sits 0x20 bytes into the full object; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a30ee8;

extern "C" GVClass_141a30ee8* GASPrototype_GASMatrixObject_GASEnvironment_delete(GVClass_141a30ee8* self, unsigned flags);  // 140da27c0

extern "C" GVClass_141a30ee8* sub_140da2770(GVClass_141a30ee8* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    char* fullObject = reinterpret_cast<char*>(self) - 0x20;
    return GASPrototype_GASMatrixObject_GASEnvironment_delete(reinterpret_cast<GVClass_141a30ee8*>(fullObject), flags);
}
