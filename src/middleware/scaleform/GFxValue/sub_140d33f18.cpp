// name: GFxValue thunk to sub_140d33f10 (the base-object adjustment)  // src: GUESS (confidence: medium) (a one-instruction adjusting entry that jumps to sub_140d33f10 with the pointer moved back by 0x98, the usual secondary-base thunk for a multiple-inheritance class)
// sub_140d33f18: moves the pointer argument back by 0x98 bytes to reach the enclosing object, then tail-jumps to sub_140d33f10 with it, returning that result unchanged.

extern "C" long long Return1_33f10(char* self /* src: GUESS (high) */);  // 140d33f10

extern "C" long long sub_140d33f18(char* self /* src: GUESS (high) */) {
    return Return1_33f10(self - 0x98);
}
