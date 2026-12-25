// name: [thunk]:GASFunctionObject::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASFunctionObject's vtable 141a284b0 in the GFx 3.3.94 library)
// sub_140d16410: takes a pointer to the secondary base at +0x20 of a GFx value object and passes the primary object on to sub_140d16610 with the same flags argument.

struct GVClass_141a28428;

extern "C" GVClass_141a28428* GASFunctionObject_delete(GVClass_141a28428* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */);  // 140d16610

// The flags argument is not read here; it is forwarded unchanged, as the retail jump leaves rdx alone.
extern "C" GVClass_141a28428* sub_140d16410(char* secondaryBase /* src: GUESS (high) */, char flags /* src: GUESS (low) (rdx passes through the thunk untouched) */) {
    return GASFunctionObject_delete((GVClass_141a28428*)(secondaryBase - 0x20), flags);
}
