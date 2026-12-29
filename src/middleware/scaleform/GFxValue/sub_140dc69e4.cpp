// name: [thunk]:GASPrototype<GASAmpMarker,GASEnvironment>::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASAmpMarker,GASEnvironment>'s vtable 141a36e90 in the GFx 3.3.94 library)
// sub_140dc69e4: steps the object pointer back 0x20 bytes to reach the primary object and tail-forwards to sub_140dc6a30 with the second argument unchanged.

// GVClass_141a36e48: opaque placeholder for the GFx value class that sub_140dc6a30 works on; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a36e48;

extern "C" GVClass_141a36e48* GASPrototype_GASAmpMarker_GASEnvironment_delete(GVClass_141a36e48* self, char flags);  // 140dc6a30

extern "C" GVClass_141a36e48* sub_140dc69e4(void* object /* src: GUESS (high) (the pointer the caller holds, pointing 0x20 past the primary object) */,
                                            char flag /* src: GUESS (high) (passed through in dl, untouched by this function) */) {
    return GASPrototype_GASAmpMarker_GASEnvironment_delete((GVClass_141a36e48*)((char*)object - 0x20), flag);
}
