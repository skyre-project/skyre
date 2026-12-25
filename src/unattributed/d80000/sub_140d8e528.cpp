// name: SubobjectThunk_140d8e528  // src: GUESS (confidence: medium) (9-byte thunk: subtracts 0x78 from the pointer and tail-jumps to sub_140d8e920; looks like a secondary-base adjustment)
// sub_140d8e528: adjusts the this-pointer from a subobject back to the enclosing object at offset 0x78, then forwards the call with the flags argument unchanged.

// Opaque_140d8e528_subobject: the subobject pointer this thunk receives; src: SHAPE (opaque placeholder, class not known)
struct Opaque_140d8e528_subobject;

// Opaque_140d8e920_p: the enclosing object passed on to sub_140d8e920; src: SHAPE (opaque placeholder, class not known)
struct Opaque_140d8e920_p;

extern "C" void* GASTextFieldProto_delete(Opaque_140d8e920_p* p /* src: GUESS (high) */, char flags /* src: GUESS (high) */);

extern "C" void* sub_140d8e528(Opaque_140d8e528_subobject* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GASTextFieldProto_delete((Opaque_140d8e920_p*)((char*)self - 0x78), flags);
}
