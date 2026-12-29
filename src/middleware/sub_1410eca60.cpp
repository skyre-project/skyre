// name: hkArrayBase::insertAt  // src: GUESS (confidence: medium) (forwards to hkArrayBase<>::_spliceInto with a 0 inserted as the 4th argument)
// sub_1410eca60: forwards to sub_1410eca80 with a 0 inserted as the 4th argument.
extern "C" __int64 hkArrayBase_hkTrackerScanSnapshot_Block_const_spliceInto_eca80(void*, void*, int, int, __int64, int);  // 1410eca80

// fwdwidth fix: retail forwards rcx/rdx untouched (no 32-bit op) into sub_1410eca80 (mov r14,rcx; mov r10,rdx; [rcx+8]/[rcx+0xc] array size/cap), which uses it as a 64-bit pointer -- widened from int.
extern "C" __int64 sub_1410eca60(void* object /* src: GUESS (low) */, void* allocator /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, __int64 a4, int numToInsert /* src: GUESS (medium) */) {
    return hkArrayBase_hkTrackerScanSnapshot_Block_const_spliceInto_eca80(object, allocator, index, 0, a4, numToInsert);
}
