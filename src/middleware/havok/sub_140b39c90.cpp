// name: hkArrayBase<hkEntry>::_insertAt_140b39c90  // src: HAVOK_SDK (matching code (stage callgraph, score 1.000))
// sub_140b39c90: forwards (a1..a4) to sub_140b39cb0 with a fifth stack argument of 1.
extern "C" long long hkArrayBase_hkEntry_insertAt_39cb0(void*, void*, int, long long, int);  // 140b39cb0

// fwdwidth fix: retail forwards rcx/rdx/r8/r9 untouched (no 32-bit op) into sub_140b39cb0 (hkArray array/allocator pointers + 64-bit data), which uses it as a 64-bit pointer -- widened from int.
struct Opaque_140b39c90_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140b39c90_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140b39c90(Opaque_140b39c90_a1* self, Opaque_140b39c90_a2* alloc, int index /* src: GUESS (low) */, long long newElements /* src: GUESS (medium) */) {
    return hkArrayBase_hkEntry_insertAt_39cb0(self, alloc, index, newElements, 1);
}
