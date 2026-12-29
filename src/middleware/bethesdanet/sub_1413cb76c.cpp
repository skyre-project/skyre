// name: BethesdaNet thunk at sub_1413cb76c  // src: GUESS (confidence: low) (no name in the packet; a thunk that moves the pointer back by 0x18 to reach the base of the object)
// sub_1413cb76c: adjusts the object pointer by -0x18 and forwards the call, with the same second argument, to sub_1413cb780.

extern "C" void** bnet_Account_VerifyAgeTask_delete(void** a1, char flags);  // 1413cb780

extern "C" void** sub_1413cb76c(char* self /* src: GUESS (confidence: medium) (rcx; the object at +0x18 inside its base) */,
                                char flag /* src: GUESS (confidence: medium) (dl, passed through to sub_1413cb780 unchanged) */) {
    return bnet_Account_VerifyAgeTask_delete((void**)(self - 0x18), flag);
}
