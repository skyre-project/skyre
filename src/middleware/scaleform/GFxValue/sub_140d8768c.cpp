// name: [thunk]:GASPrototype<GASLoadVarsObject,GASEnvironment>::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASLoadVarsObject,GASEnvironment>'s vtable 141a2ea28 in the GFx 3.3.94 library)
// sub_140d8768c: subtracts 0x20 from the first argument and forwards the call, with the second argument and the return value unchanged.

namespace {
// Opaque_140d8768c_inner: the subobject the caller passes in; the code only does pointer arithmetic on it; src: SHAPE (opaque placeholder, class not known)
struct Opaque_140d8768c_inner;
}

// GVClass_141a2e9e0: the enclosing GFx value class; the code only passes pointers to it on; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a2e9e0;

extern "C" GVClass_141a2e9e0* GASPrototype_GASLoadVarsObject_GASEnvironment_delete(GVClass_141a2e9e0* self, char flag);  // 140d876e0

extern "C" GVClass_141a2e9e0* sub_140d8768c(Opaque_140d8768c_inner* inner /* src: GUESS (confidence: high) (first argument, rcx, stepped back by 0x20) */,
                                            char flag /* src: GUESS (confidence: high) (second argument, dl, passed through untouched) */) {
    char* base = reinterpret_cast<char*>(inner) - 0x20;
    return GASPrototype_GASLoadVarsObject_GASEnvironment_delete(reinterpret_cast<GVClass_141a2e9e0*>(base), flag);
}
