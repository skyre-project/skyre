// name: GVClass_141a37858 subobject thunk  // src: GUESS (confidence: medium) (the 0x78 offset and the tail jump are from retail; the owner class is not known)
// sub_140dccdec: steps back 0x78 bytes from the given subobject pointer to its enclosing object, then tail-calls sub_140dcce30 with the second argument unchanged.

struct GVClass_141a37858;

extern "C" GVClass_141a37858* GASPrototype_GASSharedObject_GASEnvironment_delete(GVClass_141a37858* self, unsigned char flags);  // 140dcce30

extern "C" GVClass_141a37858* sub_140dccdec(char* subobject /* src: GUESS (high) */, unsigned char flag /* src: GUESS (medium) (passed through to sub_140dcce30 as retail does) */) {
    return GASPrototype_GASSharedObject_GASEnvironment_delete((GVClass_141a37858*)(subobject - 0x78), flag);
}
