// name: std::_Uninitialized_copy  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// std::_Uninitialized_copy for 0x178-byte elements
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

struct BSStr {
    const char* data;
    uint32_t len_cap;
    uint32_t pad;
};

extern "C" void sub_141288d20(void* dst, const void* src);
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" long long* std_vector_ctor_88600(long long* self, long long* other);  // 141288600
extern "C" void dtor_141288c50(void*);
extern "C" void dtor_1400f9260(void*);
extern "C" void dtor_141288be0(void*);
extern "C" char DAT_141b58020;

namespace {
struct BasePart {
    char pad[0x150];
    __forceinline BasePart(const char* src) {
        sub_141288d20(this, src);
    }
    __forceinline ~BasePart() {
        dtor_141288c50(this);
    }
};

struct StrPart {
    BSStr str;
    __forceinline StrPart(const char* src) {
        str.data = nullptr;
        str.len_cap = 0;
        const char* s = *(const char**)(src + 0x150);
        const char* arg = s ? s : &str_Empty_19;
        BSString_Set_0d710(&str, arg, 0);
    }
    __forceinline ~StrPart() {
        dtor_1400f9260(this);
    }
};

struct TailPart {
    char pad[0x18];
    __forceinline TailPart(const char* src) {
        std_vector_ctor_88600((long long*)this, (long long*)(src + 0x160));
    }
};

struct Elem178 : BasePart {
    StrPart s;
    TailPart t;
    __forceinline Elem178(const char* src) : BasePart(src), s(src), t(src) {}
    __forceinline ~Elem178() {
        dtor_141288be0(this);
    }
};

struct Backout178 {
    char* first;
    char* last;
    void* alloc;
    ~Backout178() {
        dtor_141288be0(this);
    }
};
}

extern "C" void* sub_14128a4e0(void* alloc, char* first, char* last, char* dest) {
    Backout178 guard{dest, dest, alloc};
    for (; first != last; first += 0x178) {
        __assume(guard.last != nullptr);
        new (guard.last) Elem178(first);
        guard.last += 0x178;
    }
    return guard.last;
}
