// name: ClearEntryTable  // src: GUESS (confidence: low) (loops over 24-byte entries at +0x318 destroying each, then zeroes count at +0x4 and +0xC)
// Clears and destroys entries in the 24-byte-stride table at +0x318, resetting counts at +0x4 and +0xC.
#include <stdint.h>

namespace {
// Struct_141220410_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141220410_a1 {
    unsigned char _pad_0[0x4];
    unsigned int count;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x308];
    void* entries;  // 318  src: GUESS (medium)
};
static_assert(sizeof(Struct_141220410_a1) == 0x320, "Struct_141220410_a1 layout");
}

extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void EmptyFunction_204f0(void*, void*);  // 1412204f0

namespace {

struct InnerStr {
    char* str;
    void* obj;
    __forceinline ~InnerStr() {
        BSFixedString_Release(&str);
    }
};

struct Entry {
    void* unk0;
    InnerStr inner;
    __forceinline ~Entry() {
        if (inner.obj) {
            EmptyFunction_204f0(this, &inner);
            inner.obj = nullptr;
        }
    }
};

}  // namespace

extern "C" void sub_141220410(Struct_141220410_a1* entryStore /* src: GUESS (medium) */) {
    Entry* p = (Entry*)entryStore->entries;
    if (p) {
        uint32_t count = entryStore->count;
        if (count) {
            do {
                --count;
                if (p->inner.obj) {
                    p->Entry::~Entry();
                }
                ++p;
            } while (count);
        }
        *(uint64_t*)&entryStore->count = 0;
        entryStore->entries = nullptr;
        entryStore->unk0C = 0;
    } else {
        *(uint64_t*)&entryStore->count = 0;
        entryStore->unk0C = 0;
    }
}
