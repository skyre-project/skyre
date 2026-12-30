// name: BSPlatform::CategoryRecord::CategoryRecord_Texts  // src: GUESS (confidence: medium) (Constructor for 0x60-byte structure with three BSString members)
// Constructor for 0x60-byte structure with three BSString members
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

namespace {
struct BSStr {
    char* data;
    uint32_t lenCap;
    uint32_t pad;
};
}

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" char DAT_141b58020;

namespace {
struct BSStrMember : BSStr {
    __forceinline BSStrMember(const char* s) {
        data = nullptr;
        lenCap = 0;
        const char* src = &str_Empty_19;
        if (s)
            src = s;
        BSString_Set_0d710(this, src, 0);
    }
    __forceinline ~BSStrMember() {
        FreeBlockAndNull((void**)&data);
    }
};

struct SubObj {
    uint64_t f0;
    uint64_t f8;
    uint32_t f10;
    uint32_t pad14;
    BSStrMember s1;
    BSStrMember s2;

    __forceinline SubObj(const char* src)
        : f0(*(const uint64_t*)(src + 0x00)), f8(*(const uint64_t*)(src + 0x08)), f10(*(const uint32_t*)(src + 0x10)), s1(*(const char* const*)(src + 0x18)), s2(*(const char* const*)(src + 0x28)) {
    }
};

struct MainObj {
    uint64_t f0;
    BSStrMember name;
    uint64_t f18;
    uint32_t f20;
    uint32_t pad24;
    SubObj sub;

    __forceinline MainObj(uint64_t a2, const char** a3, uint64_t a4, uint32_t a5, const char* a6)
        : f0(a2), name(*a3), f18(a4), f20(a5), sub(a6) {
    }
};
}

extern "C" void* sub_141313850(void* self, uint64_t a2, const char** names /* src: GUESS (medium) */, uint64_t count /* src: GUESS (low) */, int flags /* src: GUESS (low) */, const char* text /* src: GUESS (low) */) {
    __assume(self != nullptr);
    return ::new (self) MainObj(a2, names, count, (uint32_t)flags, text);
}
