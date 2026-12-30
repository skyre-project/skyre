// name: bnet::ServerTable::ServerTable_Copy  // src: GUESS (confidence: medium) (copy constructor for 20-element array of 0x448-byte structs)
// sub_141383d50: copy constructor for 20-element array of 0x448-byte structs
#include <stdint.h>
#include <stddef.h>
#include <new>

extern "C" void bnet_ServerAddress_ctor(void* self);  // 141384130
extern "C" void bnet_ServerAddress_dtor(char* self);  // 1412f9f40
extern "C" long long* bnet_FixedString_assign_84270(long long* self, long long* other);  // 141384270

namespace {
struct Elem448 {
    char pad[0x448];
    Elem448() { bnet_ServerAddress_ctor(this); }
    ~Elem448() { bnet_ServerAddress_dtor((char*)this); }
};

struct ArrayWrap {
    Elem448 arr[0x14];
    __forceinline ArrayWrap(const char* src) {
        char* p = (char*)arr + 0x220;
        ptrdiff_t diff = src - (const char*)arr;
        size_t n = 0x14;
        do {
            bnet_FixedString_assign_84270((long long*)(p - 0x220), (long long*)(p + diff - 0x220));
            bnet_FixedString_assign_84270((long long*)p, (long long*)(p + diff));
            *(uint16_t*)(p + 0x220) = *(const uint16_t*)(p + diff + 0x220);
            *(uint8_t*)(p + 0x222) = *(const uint8_t*)(p + diff + 0x222);
            *(uint32_t*)(p + 0x224) = *(const uint32_t*)(p + diff + 0x224);
            p += 0x448;
            --n;
        } while (n);
    }
};
}

extern "C" void* sub_141383d50(void* dest /* src: GUESS (low) */, const void* a2) {
    __assume(dest != nullptr);
    new (dest) ArrayWrap((const char*)a2);
    return dest;
}
