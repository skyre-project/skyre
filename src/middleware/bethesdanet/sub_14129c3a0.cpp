// name: BSPlatform::CategoryEntry::CategoryEntry  // src: GUESS (confidence: medium) (construct 3 string members and invoke BSPlatform::CategoryEntry::ParseJson)
// sub_14129c3a0: construct 3 string members and invoke sub_14129c4c0
#include <stdint.h>
#include <new>

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" void BSPlatform_CategoryEntry_ParseJson(char* self, const char* jsonText);  // 14129c4c0

namespace {
struct Str {
    char* p;
    __forceinline Str(const char* s) {
        BSFixedString_ctor_b0f90(&p, s);
    }
    __forceinline ~Str() {
        BSFixedString_Release(&p);
    }
};

struct InnerPair {
    Str s1;
    Str s2;
    uint32_t f10;
    uint32_t pad14;
    __forceinline InnerPair(const char* a, const char* b) : s1(a), s2(b), f10(0) {}
};

struct Obj14129c3a0 {
    Str s0;
    InnerPair pair;

    __forceinline Obj14129c3a0(const char* src)
        : s0((*reinterpret_cast<const char* const*>(src + 0x420) == *reinterpret_cast<const char* const*>(src + 0x410))
                 ? (src + 0x430)
                 : *reinterpret_cast<const char* const*>(src + 0x410)),
          pair((*reinterpret_cast<const char* const*>(src + 0x10) == *reinterpret_cast<const char* const*>(src))
                   ? (src + 0x20)
                   : *reinterpret_cast<const char* const*>(src),
               (*reinterpret_cast<const char* const*>(src + 0x70) == *reinterpret_cast<const char* const*>(src + 0x60))
                   ? (src + 0x80)
                   : *reinterpret_cast<const char* const*>(src + 0x60)) {
        const char* v7 = *reinterpret_cast<const char* const*>(src + 0x410);
        if (*reinterpret_cast<const char* const*>(src + 0x420) == v7) {
            v7 = src + 0x430;
        }
        BSPlatform_CategoryEntry_ParseJson(reinterpret_cast<char*>(this), v7);
    }
};
}  // namespace

extern "C" void* sub_14129c3a0(Obj14129c3a0* self /* src: GUESS (medium) */, const char* text /* src: GUESS (medium) */) {
    __assume(self != nullptr);
    return new (self) Obj14129c3a0(text);
}
