// name: AdjustThunk_1412fa7a8  // src: GUESS (confidence: medium) (adjustor thunk: subtracts 0x18 from the object pointer and forwards to sub_1412faa70; the second argument register is passed through unchanged)
// sub_1412fa7a8: adjusts the object pointer by -0x18 (the base of a secondary base class) and tail-jumps to sub_1412faa70.

// The callee takes the adjusted object pointer and a second argument that the thunk does not touch; src: GUESS (confidence: medium) (the struct is declared in the callee's own file)
extern "C" void* bnet_Task_delete_faa70(void* a1 /* src: GUESS (high) */, unsigned long long a2 /* src: GUESS (medium) (rdx, passed through) */);  // 1412faa70

extern "C" void* sub_1412fa7a8(char* self /* src: GUESS (high) (this pointer of the secondary base) */, unsigned long long flags /* src: GUESS (medium) (rdx, passed through) */) {
    return bnet_Task_delete_faa70(self - 0x18, flags);
}
