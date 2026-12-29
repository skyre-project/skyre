// name: ThunkAdjustThis120  // src: GUESS (confidence: low) (a tail-jump thunk that shifts its first argument by -0x120 and forwards to sub_1413750a0)
// sub_141375084: subtracts 0x120 from the first argument and tail-jumps to sub_1413750a0, passing the second argument through unchanged.

// Struct_1413750a0_p: the object sub_1413750a0 takes; its layout is defined with that function; src: SHAPE (opaque here, only passed on)
struct Struct_1413750a0_p;

extern "C" void* bnet_StreamRequest_delete(Struct_1413750a0_p* p /* src: GUESS (high) */, unsigned char a2 /* src: GUESS (high) */);

extern "C" void* sub_141375084(char* self /* src: GUESS (high) */, unsigned char flags /* src: GUESS (high) */) {
    return bnet_StreamRequest_delete(reinterpret_cast<Struct_1413750a0_p*>(self - 0x120), flags);
}
