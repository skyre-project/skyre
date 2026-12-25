// name: hkArrayBase<UidItem>::_insertAt  // src: FO4_PDB (order: between 140c745e0 and 140c74fa0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 30, here 30)
// sub_140c746c0: forwards (array,items,start,0,newItems,newCount) to sub_140c746e0 (BSTArrayBase::ReplaceRange).

// Opaque_140c746a0_allocator: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c746a0_allocator;

// Opaque_140c746a0_arr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c746a0_arr;
extern "C" __int64 hkArrayBase_UidItem_spliceInto(void* array /* src: GUESS (medium) */, void* items /* src: GUESS (low) */, int start /* src: GUESS (low) */, int zero, __int64 newItems /* src: GUESS (low) */, int newCount /* src: GUESS (low) */);  // 140c746e0

// fwdwidth fix: retail forwards rcx/rdx untouched (no 32-bit op) into sub_140c746e0 (mov r14,rcx; mov r10,rdx; [rcx+8]/[rcx+0xc] array size/cap), which uses it as a 64-bit pointer -- widened from int.
extern "C" __int64 sub_140c746c0(Opaque_140c746a0_arr* array /* src: GUESS (medium) */, Opaque_140c746a0_allocator* items /* src: GUESS (low) */, int start /* src: GUESS (low) */, __int64 newItems /* src: GUESS (low) */, int newCount /* src: GUESS (low) */) {
    return hkArrayBase_UidItem_spliceInto(array, items, start, 0, newItems, newCount);
}
