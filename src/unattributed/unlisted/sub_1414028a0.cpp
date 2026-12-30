// name: DestroyRecordRange  // src: GUESS (confidence: low) (forwards [begin,end to sub_1413f42c0 which destroys 0xAC78-byte records; allocator arg ignored)
// sub_1414028a0 -- argument shuffle: destroy the 0xAC78-byte records in [a2, a3) via sub_1413f42c0(a2, a3) (retail
// also passes a1 in r8 -- the allocator -- which sub_1413f42c0 ignores). asm2cpp left it as a residual trap stub.
// (The caller sub_1413f5260.cpp spells it sub_1414028A0 -- upper case -- and so still links the closure stub.)

// Opaque_1414028a0_allocator: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414028a0_allocator;

// Opaque_1414028a0_begin: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414028a0_begin;

// Opaque_1414028a0_end: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414028a0_end;
extern "C" void std_Destroy_range_0xAC78(__int64 a1, __int64 last);  // 1413f42c0

extern "C" void sub_1414028a0(Opaque_1414028a0_allocator* allocator /* src: GUESS (medium) */,
                              Opaque_1414028a0_begin* begin /* src: GUESS (medium) */,
                              Opaque_1414028a0_end* end /* src: GUESS (medium) */) {
    std_Destroy_range_0xAC78((__int64)begin, (__int64)end);
}
