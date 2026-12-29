// name: [thunk]:bnet::StreamRequest::`scalar deleting destructor'`adjustor{24}'  // src: GUESS (confidence: high) (goes 0x18 back to the object and calls bnet::StreamRequest::`scalar deleting destructor')
// sub_141375090: adjusts the object pointer by -0x18 and tail-calls sub_1413750a0 with the second argument passed through unchanged.

// Struct_1413750a0_p: the object sub_1413750a0 works on; no fields are read here; src: SHAPE (opaque placeholder, class not known)
struct Struct_1413750a0_p;

extern "C" void* bnet_StreamRequest_delete(Struct_1413750a0_p* p /* src: GUESS (high) */, unsigned char a2 /* src: GUESS (high) */);

extern "C" void* sub_141375090(void* self /* src: GUESS (high) */, unsigned char flags /* src: GUESS (medium) (forwarded unchanged in retail; tail jump keeps the register) */) {
    return bnet_StreamRequest_delete(reinterpret_cast<Struct_1413750a0_p*>(reinterpret_cast<char*>(self) - 0x18), flags);
}
