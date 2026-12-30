// name: UninitializedCopyConstruct_0x20Records  // src: GUESS (confidence: low) (loops over 0x20-byte records copy-constructing via sub_14010cbc0 with rollback guard, then finalizes)
// sub_14011aad0: construct 0x20-byte records from [a2,a3) into a4 via a guard, finalize via sub_14010ea70, return advanced a4.
typedef unsigned long long u64;
extern "C" u64* std_string_ctor_0cbc0(u64* self, u64* other);  // 14010cbc0
extern "C" void DestroyStringRange(long long* first, long long* last);  // 14010ea70

namespace {
struct Guard {
    u64* first;
    u64* cur;
    u64* owner;
    ~Guard() {}
};
}

extern "C" u64* sub_14011aad0(u64* destRoot /* src: GUESS (medium) */, u64* srcBegin /* src: GUESS (medium) */, u64* srcEnd /* src: GUESS (medium) */, u64* object /* src: GUESS (low) */) {
    Guard g;
    g.first = object;
    g.cur = object;
    g.owner = destRoot;
    for (u64* i = srcBegin; i != srcEnd; i += 4) {
        std_string_ctor_0cbc0(object, i);
        object += 4;
        g.cur = object;
    }
    ((void (*)(u64*, u64*, u64*))DestroyStringRange)(object, object, destRoot);
    return object;
}
