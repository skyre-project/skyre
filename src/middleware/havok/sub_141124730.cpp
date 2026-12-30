// name: addConstraintToCriticalLockedIsland  // src: HAVOK_SDK (matching code (stage callgraph, score 0.917))
// sub_141124730: calls sub_140b5e900(a1,a2), then ORs a3 into byte [*(a2+0x60)+0x22] and returns *(a2+0x60).

namespace {
// Struct_141124730_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141124730_result {
    unsigned char _pad_0[0x22];
    unsigned char flags;  // 22  src: GUESS (low)
};
static_assert(sizeof(Struct_141124730_result) == 0x23, "Struct_141124730_result layout");
}

namespace {
// Struct_141124730_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141124730_a2 {
    unsigned char _pad_0[0x60];
    long long owner;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_141124730_a2) == 0x68, "Struct_141124730_a2 layout");
}
extern "C" void hkpWorldOperationUtil_addConstraintToCriticalLockedIsland(__int64 world, __int64 constraint);  // 140b5e900

extern "C" __int64 sub_141124730(__int64 world, Struct_141124730_a2* constraint, char priority /* src: GUESS (low) */) {
    hkpWorldOperationUtil_addConstraintToCriticalLockedIsland(world, (__int64)constraint);
    Struct_141124730_result* result = (Struct_141124730_result*)constraint->owner;
    result->flags |= (unsigned char)priority;
    return (__int64)result;
}
