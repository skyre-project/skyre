// name: sub_1413a8ac4_thunk  // src: GUESS (confidence: low) (a 12-byte tail-call stub: subtracts 0x120 from the first argument and jumps to sub_1413a8fc0; no class identified)
// sub_1413a8ac4: moves the first argument back by 0x120 bytes and tail-calls sub_1413a8fc0 with the second argument unchanged.

struct Struct_1413a8fc0_a1;

extern "C" char* sub_1413a8fc0(Struct_1413a8fc0_a1* a1 /* src: GUESS (high) */, unsigned long long a2 /* src: GUESS (high) (passed through in rdx unchanged) */);

extern "C" char* sub_1413a8ac4(char* self /* src: GUESS (high) */, unsigned long long flags /* src: GUESS (high) */) {
    return sub_1413a8fc0((Struct_1413a8fc0_a1*)(self - 0x120), flags);
}
