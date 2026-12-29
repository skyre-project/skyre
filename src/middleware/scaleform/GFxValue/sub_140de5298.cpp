// name: [thunk]:GASPrototype<GASColorMatrixFilterObject,GASEnvironment>::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASColorMatrixFilterObject,GASEnvironment>'s vtable 141a3b038 in the GFx 3.3.94 library)
// sub_140de5298: steps the object pointer back by 0x20 and tail-calls sub_140de52e0 with the same second argument.

struct GVClass_141a3aff0;

extern "C" GVClass_141a3aff0* GASPrototype_GASColorMatrixFilterObject_GASEnvironment_delete(GVClass_141a3aff0* self, char flags);  // 140de52e0

extern "C" GVClass_141a3aff0* sub_140de5298(char* self /* src: GUESS (medium) (object whose secondary base sits 0x20 bytes in) */, char flags /* src: GUESS (medium) (passed through unchanged from rdx) */) {
    return GASPrototype_GASColorMatrixFilterObject_GASEnvironment_delete(reinterpret_cast<GVClass_141a3aff0*>(self - 0x20), flags);
}
