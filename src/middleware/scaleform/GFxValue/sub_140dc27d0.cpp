// name: GVClass::FromSubobject  // src: GUESS (confidence: medium) (thunk for sub_140dc2810; the 0x68 offset is the position of a base subobject inside GVClass)
// sub_140dc27d0: thunk that steps back 0x68 bytes from the given subobject pointer to the enclosing GVClass and tail-jumps into sub_140dc2810 with the flag unchanged.

struct GVClass_141a36280;

extern "C" GVClass_141a36280* GASPrototype_GASExternalInterface_GASEnvironment_delete(GVClass_141a36280* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 140dc2810

extern "C" GVClass_141a36280* sub_140dc27d0(void* subobject /* src: GUESS (high) */, char flag /* src: GUESS (high) */) {
    return GASPrototype_GASExternalInterface_GASEnvironment_delete((GVClass_141a36280*)((char*)subobject - 0x68), flag);
}
