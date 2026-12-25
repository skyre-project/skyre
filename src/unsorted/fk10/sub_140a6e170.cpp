// name: PackageEntry::SerializeToJson  // src: GUESS (confidence: medium) (builds a Json::Value with Files, FilesSize, Version, Title, Timestamp keys from a record and inserts)
// sub_140a6e170: serializes a package/mod entry record into a Json::Value map
#include "types/JsonValueNode.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140a6e170_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a6e170_a3;

// Opaque_140a6e170_v10: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a6e170_v10;

// Opaque_140a6e170_v19: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a6e170_v19;

// Opaque_140a6e170_v24: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a6e170_v24;

// Opaque_140a6e170_v25: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a6e170_v25;

// Opaque_140a6e170_v26: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a6e170_v26;

// Opaque_140a6e170_v27: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a6e170_v27;

// Opaque_140a6e170_v28: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a6e170_v28;

// Opaque_140a6e170_v29: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a6e170_v29;

// Opaque_140a6e170_v31: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a6e170_v31;

// Opaque_140a6e170_v6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a6e170_v6;

namespace {
// Struct_140a6e170_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a6e170_a2 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    unsigned char unk28[0x18];          // 28
    void* unk40;                        // 40
    unsigned char _pad_48[0x8];
    void* unk50;  // 50
    unsigned char _pad_58[0x8];
    unsigned int unk60;  // 60
    unsigned char _pad_64[0x4];
    void* unk68;                        // 68
    void* unk70;                        // 70
    unsigned char unk78;                // 78
    unsigned char _pad_79[0x7];
};
static_assert(sizeof(Struct_140a6e170_a2) == 0x80, "Struct_140a6e170_a2 layout");
}

namespace {
typedef unsigned long long u64;
struct Value;
struct Rec {
    unsigned int ver;
    unsigned int pad;
    const char* suffix;
    void* unk10;
    void* unk18;
    void* unk20;
};
}

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" u64* std_string_append_14530(u64* self, const char* ptr, u64 count);  // 140114530
extern "C" __int64 Json_Value_ctor_7bad0(__int64 a1, __int64 a2);  // 140a7bad0
extern "C" void* Json_Value_ctor_7bcb0(char* a1, char* a2);  // 140a7bcb0
extern "C" void* Json_Value_ctor_7be00(void* self, const char* s);  // 140a7be00
extern "C" void* Json_Value_ctor_7be50(void* a1, int a2);  // 140a7be50
extern "C" char* Json_Value_ctor_7bf80(char* a, char* b);  // 140a7bf80
extern "C" char* Json_Value_ctor_7bfa0(char* a, char* b);  // 140a7bfa0
extern "C" void Json_Value_dtor(char* v) noexcept;  // 140a7cbd0
extern "C" void* Json_Value_assign(char* a1, char* a2);  // 140a7cd50
extern "C" Value* Json_Value_at_7d610(Value** a1, unsigned a2);  // 140a7d610
extern "C" void* Json_Value_at_7d8b0(void** a1, const char* a2);  // 140a7d8b0
extern "C" Rec* Rec_ctor_e7ac0(Rec* self, const Rec* o);  // 140ce7ac0
extern "C" void FreeBlockAndNull_Member08(char* a);  // 140ce7b10
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();

extern "C" char DAT_1417f5da0[];
extern "C" char DAT_141b58020[];
extern "C" __m128i DAT_141b5c0d0;

namespace {

struct JsonVal {
    char buf[40];
    __forceinline JsonVal(int t) { Json_Value_ctor_7be50(buf, t); }
    __forceinline ~JsonVal() noexcept { Json_Value_dtor(buf); }
};

struct TempVal {
    char buf[40];
    __forceinline ~TempVal() noexcept { Json_Value_dtor(buf); }
};

struct RecGuard {
    Rec r;
    __forceinline RecGuard(const Rec* src) { Rec_ctor_e7ac0(&r, src); }
    __forceinline ~RecGuard() noexcept { FreeBlockAndNull_Member08((char*)&r); }
};

struct StdStr {
    union {
        char* ptr;
        char buf[16];
    };
    u64 size;
    u64 cap;

    __forceinline void reset_empty() noexcept {
        *(__m128i*)&size = _mm_load_si128(&kInt4_0_0_f_0);
        buf[0] = 0;
    }

    __forceinline void destroy() noexcept {
        u64 c = cap;
        if (c >= 0x10) {
            u64 d = c + 1;
            char* p = ptr;
            char* orig = p;
            if (d >= 0x1000) {
                p = *((char**)p - 1);
                if ((u64)(orig - p - 8) > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized((__int64)p);
        }
    }

    __forceinline ~StdStr() noexcept {
        destroy();
        reset_empty();
    }
};

}

extern "C" void sub_140a6e170(void* a1, Struct_140a6e170_a2* a2, Opaque_140a6e170_a3* a3) {
    (void)a1;
    JsonVal v40(0);

    unsigned int count = a2->unk60;
    for (unsigned int i = 0; i < count; ++i) {
        TempVal tmp;
        const char* s = ((const char**)(a2->unk50))[i];
        Opaque_140a6e170_v6* v6 = (Opaque_140a6e170_v6*)Json_Value_ctor_7be00(tmp.buf, s);
        Value** v7 = (Value**)Json_Value_at_7d8b0((void**)v40.buf, "Files");
        Value* v8 = Json_Value_at_7d610(v7, i);
        Json_Value_assign((char*)v8, (char*)v6);
    }

    {
        TempVal tmp;
        JsonValueNode* v9 = (JsonValueNode*)Json_Value_ctor_7bf80(tmp.buf, (char*)a2->unk68);  // src: GUESS (confidence: low) (read off the code: v9 -> JsonValueNode)
        Opaque_140a6e170_v10* v10 = (Opaque_140a6e170_v10*)Json_Value_at_7d8b0((void**)v40.buf, "FilesSize");
        Json_Value_assign((char*)v10, (char*)v9);
    }

    RecGuard rec((const Rec*)&a2->unk28);

    {
        char numBuf[24];
        char* end = numBuf + 21;
        char* p = end;
        unsigned int val = rec.r.ver;
        do {
            *--p = (char)(val % 10) + '0';
            val /= 10;
        } while (val != 0);

        StdStr s1;
        s1.reset_empty();
        if (p != end) {
            std_string_assign_0d1b0((long long*)&s1, p, end - p);
        }

        u64* r1 = std_string_append_14530((u64*)&s1, str_Dot, 1);
        StdStr s2;
        *(__m128i*)&s2.size = _mm_setzero_si128();
        *(__m128*)s2.buf = _mm_loadu_ps((const float*)r1);
        *(__m128*)&s2.size = _mm_loadu_ps((const float*)(r1 + 2));
        r1[2] = 0;
        r1[3] = 0xF;
        *(char*)r1 = 0;

        const char* suf = str_Empty_19;
        if (rec.r.suffix) {
            suf = rec.r.suffix;
        }
        u64 len = -1;
        do {
            ++len;
        } while (suf[len] != 0);

        u64* r2 = std_string_append_14530((u64*)&s2, suf, len);
        StdStr s3;
        *(__m128i*)&s3.size = _mm_setzero_si128();
        *(__m128*)s3.buf = _mm_loadu_ps((const float*)r2);
        *(__m128*)&s3.size = _mm_loadu_ps((const float*)(r2 + 2));
        r2[2] = 0;
        r2[3] = 0xF;
        *(char*)r2 = 0;

        {
            TempVal v39;
            JsonValueNode* v18 = (JsonValueNode*)Json_Value_ctor_7bcb0(v39.buf, (char*)&s3);  // src: GUESS (confidence: low) (read off the code: v18 -> JsonValueNode)
            Opaque_140a6e170_v19* v19 = (Opaque_140a6e170_v19*)Json_Value_at_7d8b0((void**)v40.buf, "Version");
            Json_Value_assign((char*)v19, (char*)v18);
        }
    }

    const char* defStr = str_Empty_19;
    {
        TempVal v39;
        const char* title = defStr;
        if (a2->unk40) {
            title = (const char*)a2->unk40;
        }
        Opaque_140a6e170_v24* v24 = (Opaque_140a6e170_v24*)Json_Value_ctor_7be00(v39.buf, title);
        Opaque_140a6e170_v25* v25 = (Opaque_140a6e170_v25*)Json_Value_at_7d8b0((void**)v40.buf, "Title");
        Json_Value_assign((char*)v25, (char*)v24);
    }

    {
        TempVal v39;
        Opaque_140a6e170_v26* v26 = (Opaque_140a6e170_v26*)Json_Value_ctor_7bf80(v39.buf, (char*)a2->unk70);
        Opaque_140a6e170_v27* v27 = (Opaque_140a6e170_v27*)Json_Value_at_7d8b0((void**)v40.buf, "Timestamp");
        Json_Value_assign((char*)v27, (char*)v26);
    }

    {
        TempVal v39;
        Opaque_140a6e170_v28* v28 = (Opaque_140a6e170_v28*)Json_Value_ctor_7bfa0(v39.buf, (char*)(uintptr_t)(a2->unk78));
        Opaque_140a6e170_v29* v29 = (Opaque_140a6e170_v29*)Json_Value_at_7d8b0((void**)v40.buf, "AchievementSafe");
        Json_Value_assign((char*)v29, (char*)v28);
    }

    {
        TempVal v39;
        JsonValueNode* v30 = (JsonValueNode*)Json_Value_ctor_7bad0((__int64)v39.buf, (__int64)v40.buf);  // src: GUESS (confidence: low) (read off the code: v30 -> JsonValueNode)
        const char* key = defStr;
        if (a2->unk18) {
            key = (const char*)a2->unk18;
        }
        Opaque_140a6e170_v31* v31 = (Opaque_140a6e170_v31*)Json_Value_at_7d8b0((void**)a3, key);
        Json_Value_assign((char*)v31, (char*)v30);
    }
}
