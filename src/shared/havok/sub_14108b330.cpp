// name: QueryObjectFlag  // src: GUESS (confidence: low) (builds a query context with owner, flag index and a string from queryObj+0x10, calls sub_14108b900, )
// sub_14108b330: queries a flag via sub_14108b900 with a temporary string copy and TLS alloc tag 0x35
#include <stdint.h>

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" long long sub_14108b900(void* self, void* a2) throw(...);

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct TempStr {
    void* p;
    __forceinline TempStr(void* const* src) {
        BSFixedString_ctor_b1040(&p, (void*)src);
    }
    __forceinline ~TempStr() {
        BSFixedString_Release(&p);
    }
};

struct QueryCtx {
    void* owner;  // src: GUESS (medium)
    int flagIndex;  // src: GUESS (medium)
    unsigned char result;  // src: GUESS (medium)
    TempStr str;
    __forceinline QueryCtx(void* ownerRef /* src: GUESS (medium) */, char* queryObj /* src: GUESS (medium) */, int flag /* src: GUESS (medium) */)
        : owner(ownerRef), flagIndex(flag), result(0), str((void* const*)(queryObj + 0x10)) {}
};
}  // namespace

// Query context lives on the stack; sub_14108b900 writes the result back into it.
extern "C" unsigned char sub_14108b330(void* ownerRef /* src: GUESS (low) */, char* queryObj /* src: GUESS (low) */, int flagIndex /* src: GUESS (low) */) throw(...) {
    TagScope scope(0x35);
    QueryCtx ctx(ownerRef, queryObj, flagIndex);
    sub_14108b900(queryObj, &ctx);
    return ctx.result;
}
