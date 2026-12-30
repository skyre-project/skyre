// name: hkArrayBase<hkEntry>::_insertAt_140b39cb0  // src: HAVOK_SDK (matching code (stage gap, score 1.000))
// sub_140b39cb0: thunk, calls sub_140b39cd0 with 4th arg 0 (a4 at stack+0x20, a5 at stack+0x28)
extern "C" __int64 hkArrayBase_hkEntry_spliceInto(void*, void*, int, int, __int64, int);  // 140b39cd0

// fwdwidth fix: retail forwards rcx/rdx untouched (no 32-bit op) into sub_140b39cd0 (mov r14,rcx; mov r10,rdx; [rcx+8]/[rcx+0xc] array size/cap), which uses it as a 64-bit pointer -- widened from int.
struct Opaque_140b39cb0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140b39cb0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" __int64 sub_140b39cb0(Opaque_140b39cb0_a1* self, Opaque_140b39cb0_a2* alloc, int index /* src: GUESS (high) */, __int64 newElements /* src: GUESS (medium) */, int numElems) {
    return hkArrayBase_hkEntry_spliceInto(self, alloc, index, 0, newElements, numElems);
}
