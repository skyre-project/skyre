// name: hkArrayBase<UidItem>::_insertAt  // src: FO4_PDB (order: between 140c745e0 and 140c74fa0; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 22, here 22)

// Opaque_140c746a0_allocator: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c746a0_allocator;

// Opaque_140c746a0_arr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c746a0_arr;
extern "C" long long hkArrayBase_UidItem_insertAt_746c0(Opaque_140c746a0_arr* array, Opaque_140c746a0_allocator* a2, int a3, long long a4, int a5);  // 140c746c0

// Args are forwarded at full width: the callee uses them as 64-bit pointers (hkArray array/allocator).
extern "C" long long sub_140c746a0(Opaque_140c746a0_arr* arr /* src: GUESS (low) */, Opaque_140c746a0_allocator* allocator /* src: GUESS (low) */, int count /* src: GUESS (low) */, long long flags /* src: GUESS (low) */) {
    return hkArrayBase_UidItem_insertAt_746c0(arr, allocator, count, flags, 1);
}
