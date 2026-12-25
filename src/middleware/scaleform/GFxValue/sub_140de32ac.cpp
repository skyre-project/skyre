// name: GFxValue::FromInner  // src: GUESS (confidence: low) (thunk into sub_140de3300; the name follows the GFxValue directory of the file)
// sub_140de32ac: a thunk. It moves the first argument back by 0x108 bytes to reach the enclosing object, then tail-jumps to sub_140de3300 with the second argument unchanged.

struct GVClass_141a3ab98;

extern "C" void** GASPrototype_GASBevelFilterObject_GASEnvironment_delete(GVClass_141a3ab98* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 140de3300

// object: the address of a subobject at +0x108 inside the enclosing object; src: SHAPE (interior pointer, no class identity)
extern "C" void** sub_140de32ac(char* object /* src: SHAPE (subobject pointer, +0x108 from the enclosing object) */, char flag /* src: GUESS (high) */) {
    return GASPrototype_GASBevelFilterObject_GASEnvironment_delete((GVClass_141a3ab98*)(object - 0x108), flag);
}
