// name: bnet::FixedVector<bnet::HeaderPair>::FixedVector_Copy  // src: GUESS (confidence: medium) (copy-constructs container of 0x2040-byte elements with inline storage)
// sub_1413772d0: copy-constructs container of 0x2040-byte elements with inline storage
#include <stdint.h>
#include <new>

extern "C" long long* std_vector_ctor_77e20(long long* self, long long** other);  // 141377e20
extern "C" void* bnet_FixedVector_clear_7a2a0(char* self);  // 14137a2a0
extern "C" void std_vector_0x2040_assign(void* a1, void* a2, void* a3, uint8_t a4);  // 1413764f0
extern "C" void* sub_1413762f0(void* a1, void* text);

namespace {
struct BaseVec {
    void* begin;
    void* end;
    void* cap;

    __forceinline BaseVec(long long** a2) {
        std_vector_ctor_77e20((long long*)this, a2);
    }
    __forceinline ~BaseVec() {}
};

struct Container : BaseVec {
    uint64_t count;
    char storage[0x2040];

    __forceinline Container(Container* a2) : BaseVec((long long**)a2) {
        uint8_t dummy;
        count = 0;
        bnet_FixedVector_clear_7a2a0((char*)this);
        if (this != a2) {
            std_vector_0x2040_assign(this, a2->begin, a2->end, dummy);
        }
        if (a2->begin == a2->end && a2->count > 0) {
            uint64_t i = 0;
            char* dst = storage;
            ptrdiff_t diff = (char*)a2 - (char*)this;
            do {
                sub_1413762f0(dst, dst + diff);
                ++i;
                dst += 0x2040;
            } while (i < a2->count);
        }
        count = a2->count;
    }
};
}

extern "C" void* sub_1413772d0(void* dest /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */) {
    __assume(dest != nullptr);
    return new (dest) Container((Container*)source);
}
