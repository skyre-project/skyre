// name: BSPlatform::ModDetails::NameRecord::NameRecord  // src: GUESS (confidence: low) (constructs a record containing a BSStr and std::string from a source structure)
// sub_141286a00: constructs a record containing a BSStr and std::string from a source structure
#include <stdint.h>
#include <stddef.h>
#include <new>

struct BSStr {
    char* data;
    unsigned int size;
    unsigned int pad;
};

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void dtor_14010d700(void*);

namespace {
struct BSStrGuard {
    BSStr s;
    __forceinline BSStrGuard(const char* src) {
        s.data = nullptr;
        s.size = 0;
        BSString_Set_0d710(&s, src, 0);
    }
    __forceinline ~BSStrGuard() {
        dtor_14010d700(this);
    }
};

struct OutObj {
    unsigned long long f0;
    BSStrGuard str1;
    long long str2[4];

    __forceinline OutObj(const unsigned long long* a2)
        : f0(a2[0]),
          str1(((const char*)a2[3] == (const char*)a2[1]) ? (const char*)(a2 + 5) : (const char*)a2[1]) {
        const char* v6 = (const char*)a2[0x1E];
        if ((const char*)a2[0x20] == v6)
            v6 = (const char*)(a2 + 0x22);
        str2[2] = 0;
        str2[3] = 0xF;
        *(char*)&str2[0] = 0;
        unsigned long long len = -1;
        do {
            ++len;
        } while (v6[len] != 0);
        std_string_assign_0d1b0(str2, v6, len);
    }
};
}

extern "C" void* sub_141286a00(void* dest /* src: GUESS (medium) */, const unsigned long long* source /* src: GUESS (medium) */) {
    __assume(dest != nullptr);
    return new (dest) OutObj(source);
}
