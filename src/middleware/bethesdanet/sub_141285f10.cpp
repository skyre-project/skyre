// name: BSPlatform::ModDetails::Section::Section  // src: GUESS (confidence: low) (constructs an object with a BSString and two 32-byte-element vectors from a source descriptor)
// sub_141285f10: constructs an object with a BSString and two 32-byte-element vectors from a source descriptor
#include <stdint.h>
#include <stddef.h>
#include <new>

namespace {
struct BSStr {
    char* data;
    uint32_t size;
    uint32_t pad;
};
}

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void* std_vector_Emplace_reallocate_87db0(void* self, void* pos, const void* val);  // 141287db0
extern "C" __int64 std_vector_Reallocate_89d90(void* self, unsigned long long n);  // 141289d90
extern "C" __declspec(noreturn) void std_vector_Xlen_8a750();

namespace {

struct Elem32 {
    uint64_t f0;
    uint8_t f8;
    uint8_t pad9[7];
    uint64_t f10;
    uint64_t f18;
};

struct SrcElem {
    uint64_t f0;
    uint8_t pad8[9];
    uint8_t f11;
    uint8_t pad12[0x36];
    uint64_t f48;
    uint64_t f50;
    uint8_t f58;
    uint8_t pad59[7];
};

struct BSStrMember {
    BSStr s;
    __forceinline BSStrMember(const char* src) {
        s.data = nullptr;
        s.size = 0;
        BSString_Set_0d710(&s, src, 0);
    }
    __forceinline ~BSStrMember() {}
};

struct VecMember {
    Elem32* first;
    Elem32* last;
    Elem32* end;

    __forceinline VecMember() : first(nullptr), last(nullptr), end(nullptr) {}
    __forceinline ~VecMember() {}

    __forceinline void reserve(uint64_t n) {
        if (n > (uint64_t)(end - first)) {
            if (n > 0x7FFFFFFFFFFFFFFULL) {
                std_vector_Xlen_8a750();
            }
            std_vector_Reallocate_89d90(this, n);
        }
    }

    __forceinline void push_back(const Elem32& v) {
        Elem32* p = last;
        if (end == p) {
            std_vector_Emplace_reallocate_87db0(this, p, &v);
        } else {
            *p = v;
            last += 1;
        }
    }
};

struct TargetObj {
    BSStrMember str;
    VecMember v1;
    VecMember v2;

    static void* operator new(size_t, void* p) noexcept { return p; }
    static void operator delete(void*, void*) noexcept {}

    __forceinline TargetObj(const uint64_t* a2)
        : str(((const char*)a2[3] == (const char*)a2[1]) ? (const char*)(a2 + 5) : (const char*)a2[1]),
          v1(),
          v2() {
        uint64_t count1 = a2[0x5B];
        const SrcElem* begin1 = (const SrcElem*)a2[0x58];
        if ((const void*)begin1 == (const void*)a2[0x59]) {
            begin1 = (const SrcElem*)(a2 + 0x5C);
        }
        v1.reserve(count1);
        const SrcElem* end1 = begin1 + count1;
        for (const SrcElem* it = begin1; it != end1; ++it) {
            Elem32 tmp;
            tmp.f0 = it->f0;
            tmp.f8 = it->f11;
            tmp.f10 = it->f48;
            uint8_t flag = it->f58;
            uint64_t opt_val;
            if (flag) {
                opt_val = it->f50;
            }
            tmp.f18 = flag ? opt_val : 0;
            v1.push_back(tmp);
        }

        uint64_t count2 = a2[0xBF];
        const SrcElem* begin2 = (const SrcElem*)a2[0xBC];
        if ((const void*)begin2 == (const void*)a2[0xBD]) {
            begin2 = (const SrcElem*)(a2 + 0xC0);
        }
        v2.reserve(count2);
        const SrcElem* end2 = begin2 + count2;
        for (const SrcElem* it = begin2; it != end2; ++it) {
            Elem32 tmp;
            tmp.f0 = it->f0;
            tmp.f8 = it->f11;
            tmp.f10 = it->f48;
            uint8_t flag = it->f58;
            uint64_t opt_val;
            if (flag) {
                opt_val = it->f50;
            }
            tmp.f18 = flag ? opt_val : 0;
            v2.push_back(tmp);
        }
    }
};

}  // namespace

extern "C" void* sub_141285f10(void* dest /* src: GUESS (medium) */, const uint64_t* source /* src: GUESS (medium) */) {
    __assume(dest != nullptr);
    return new (dest) TargetObj(source);
}
