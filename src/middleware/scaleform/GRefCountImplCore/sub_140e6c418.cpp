// name: GImageInfoBase::scalar deleting destructor (secondary base thunk)  // src: GUESS (confidence: medium) (the function subtracts 0x10 from the this pointer and tail-jumps to the primary scalar deleting destructor, so it is the thunk for a second base at offset 0x10)
// sub_140e6c418: adjusts the pointer from the secondary base to the start of the object, then tail-calls the real scalar deleting destructor with the same flags.

struct GImageInfoBase;  // src: GUESS (confidence: medium) (name taken from the callee's destructor comment)

extern "C" GImageInfoBase* GImageInfoBase_delete(GImageInfoBase* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (high) (passed through unchanged from edx) */);  // 140e6c550

extern "C" GImageInfoBase* sub_140e6c418(char* secondaryBase /* src: GUESS (high) */, unsigned int flags /* src: GUESS (high) (forwarded untouched, retail leaves edx alone) */) {
    return GImageInfoBase_delete((GImageInfoBase*)(secondaryBase - 0x10), flags);
}
