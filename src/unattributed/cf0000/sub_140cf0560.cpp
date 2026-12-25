// name: ControlMap::ParseInputKey  // src: FO4_PDB (?ParseInputKey@ControlMap@@IEBAXPEBDAEAV?$BSTArray@HVBSTArrayHeapAllocator@@@@W4INPUT_DEVICE@@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.4, gap 16.4)
// sub_140cf0560: parse a comma-separated list of hex ids ("1a,2b+3c,...") into a BSTArray<u32> (out).
// Each token is "%x", or "hi+lo" -> (hi << 16) | lo when neither half is 0xFF; a failed parse keeps 0xFF.
// The std::string (MSVC SSO layout) temporaries are modelled inline; assign/_Xran/delete are retail calls.
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_Str_ptr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Str_ptr {
    char* unk00;  // 00
};
}

// Opaque_140cf0560_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cf0560_self;

extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0: basic_string::assign
extern "C" __declspec(noreturn) void std_String_base_Xran();  // _Xran (out_of_range)
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c: operator delete(p, size)
extern "C" int sscanf_d6b20(const char* s, const char* fmt, ...) noexcept;  // 1402d6b20: sscanf
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* sizeField, void* allocFunctor, unsigned int cap, unsigned int elemSize);  // 140ce0a20
extern "C" char DAT_14197bae8[];  // "%x"
extern "C" char DAT_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> vftable
extern "C" char DAT_1417e1408[];  // BSTArrayBase::IAllocatorFunctor vftable

namespace {
struct Str {
    union {
        char buf[16];
        char* ptr;
    };
    unsigned long long size;
    unsigned long long cap;

    __forceinline void Init() {
        size = 0;
        cap = 0xF;
        buf[0] = 0;
    }
    __forceinline Str() { Init(); }
    __forceinline Str(const char* s /* src: GUESS (high) */) {
        Init();
        unsigned long long n /* src: GUESS (high) */ = -1;
        do ++n;
        while (s[n]);
        std_string_assign_0d1b0(this, s, n);
    }
    // substr(0, count)
    __forceinline Str(const Str& src /* src: GUESS (high) */, unsigned long long count /* src: GUESS (high) */, int) {
        Init();
        unsigned long long n /* src: GUESS (high) */ = count;
        if (src.size < count) n = src.size;
        std_string_assign_0d1b0(this, src.data(), n);
    }
    // substr(off)
    __forceinline Str(const Str& src /* src: GUESS (high) */, unsigned long long off /* src: GUESS (high) */) {
        Init();
        if (src.size < off) std_String_base_Xran();
        unsigned long long rem /* src: GUESS (high) */ = src.size - off;
        unsigned long long n /* src: GUESS (high) */ = -1;
        if (rem < n) n = rem;
        std_string_assign_0d1b0(this, src.data() + off, n);
    }
    __forceinline const char* data() const { return cap >= 0x10 ? ptr : buf; }
    __forceinline char* data() { return cap >= 0x10 ? ptr : buf; }
    __forceinline void Dealloc() {
        if (cap >= 0x10) {
            unsigned long long sz /* src: GUESS (medium) */ = cap + 1;
            char* p /* src: GUESS (medium) */ = ptr;
            if (sz >= 0x1000) {
                sz += 0x27;
                p = ((Struct_Str_ptr*)ptr)[-1].unk00;
                if ((unsigned long long)(ptr - p - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
            }
            operator_delete_sized(p, sz);
        }
    }
    __forceinline void MoveFrom(Str& o /* src: GUESS (high) */) {
        Dealloc();
        memcpy(this, &o, sizeof(Str));
        o.Init();
    }
    __forceinline ~Str() {
        Dealloc();
        Init();
    }
    __forceinline unsigned long long find(char c /* src: GUESS (high) */) const {
        if (size) {
            const char* d /* src: GUESS (medium) */ = data();
            const char* hit /* src: GUESS (medium) */ = (const char*)memchr(d, c, size);
            if (hit) return hit - d;
        }
        return -1;
    }
};

struct AllocFunctor {
    void* vt;
    void* arr;
    __forceinline AllocFunctor(void* a /* src: GUESS (high) */) : arr(a) { vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable; }
    __forceinline ~AllocFunctor() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};

struct U32Array {
    unsigned* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
}

extern "C" void sub_140cf0560(Opaque_140cf0560_self* self, const char* text /* src: GUESS (high) */, U32Array* out /* src: GUESS (high) */) {
    Str rest /* src: GUESS (high) */ (text);
    Str tok /* src: GUESS (high) */;
    while (rest.size) {
        u64 comma /* src: GUESS (high) */ = rest.find(',');
        unsigned value /* src: GUESS (high) */ = 0xFF;
        {
            Str t /* src: GUESS (low) */ (rest, comma, 0);
            tok.MoveFrom(t);
        }
        if (comma == (unsigned long long)-1) {
            rest.size = 0;
            rest.data()[0] = 0;
        } else {
            Str t /* src: GUESS (low) */ (rest, comma + 1);
            rest.MoveFrom(t);
        }
        u64 plus /* src: GUESS (high) */ = tok.find('+');
        if (plus != (unsigned long long)-1) {
            unsigned hi /* src: GUESS (high) */ = 0xFFFFFFFF;
            unsigned lo /* src: GUESS (high) */ = 0xFFFFFFFF;
            {
                Str t /* src: GUESS (low) */ (tok, plus, 0);
                sscanf_d6b20(t.data(), str_X, &hi);
            }
            {
                Str t /* src: GUESS (low) */ (tok, plus + 1);
                sscanf_d6b20(t.data(), str_X, &lo);
            }
            if (hi != 0xFF && lo != 0xFF)
                value = (hi << 16) | lo;
        } else {
            sscanf_d6b20(tok.data(), str_X, &value);
        }
        AllocFunctor f /* src: GUESS (medium) */ (out);
        unsigned i /* src: GUESS (medium) */ = BSTArrayBase_AddUninitialized(&out->size, &f, out->cap, 4u);
        if (i != 0xFFFFFFFFu)
            out->data[i] = value;
    }
}
