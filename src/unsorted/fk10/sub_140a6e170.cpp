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
    void* saveName;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned char version[0x18];          // 28  src: GUESS (medium)
    void* title;                        // 40  src: GUESS (low)
    unsigned char _pad_48[0x8];
    void* fileNames;  // 50  src: GUESS (medium)
    unsigned char _pad_58[0x8];
    unsigned int count;  // 60  src: GUESS (low)
    unsigned char _pad_64[0x4];
    void* filesSize;                        // 68  src: GUESS (medium)
    void* timestamp;                        // 70  src: GUESS (medium)
    unsigned char isAchievementSafe;                // 78  src: GUESS (medium)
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
extern "C" __int64 Json_Value_ctor_7bad0(__int64 valueOut, __int64 other);  // 140a7bad0
extern "C" void* Json_Value_ctor_7bcb0(char* self, char* text);  // 140a7bcb0
extern "C" void* Json_Value_ctor_7be00(void* self, const char* s);  // 140a7be00
extern "C" void* Json_Value_ctor_7be50(void* self, int type);  // 140a7be50
extern "C" char* Json_Value_ctor_7bf80(char* a, char* b);  // 140a7bf80
extern "C" char* Json_Value_ctor_7bfa0(char* a, char* b);  // 140a7bfa0
extern "C" void Json_Value_dtor(char* v) noexcept;  // 140a7cbd0
extern "C" void* Json_Value_assign(char* dst, char* other);  // 140a7cd50
extern "C" Value* Json_Value_at_7d610(Value** dst, unsigned a2);  // 140a7d610
extern "C" void* Json_Value_at_7d8b0(void** dst, const char* keyCStr);  // 140a7d8b0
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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140a6e170(void* a1, Struct_140a6e170_a2* info /* src: GUESS (medium) */, Opaque_140a6e170_a3* root /* src: GUESS (medium) */) {
    (void)a1;
    JsonVal document(0);

    unsigned int count = info->count;
    for (unsigned int i = 0; i < count; ++i) {
        TempVal tmp;
        const char* s = ((const char**)(info->fileNames))[i];
        Opaque_140a6e170_v6* fileNode = (Opaque_140a6e170_v6*)Json_Value_ctor_7be00(tmp.buf, s);
        Value** filesArray = (Value**)Json_Value_at_7d8b0((void**)document.buf, "Files");
        Value* fileSlot = Json_Value_at_7d610(filesArray, i);
        Json_Value_assign((char*)fileSlot, (char*)fileNode);
    }

    {
        TempVal tmp;
        JsonValueNode* sizeNode = (JsonValueNode*)Json_Value_ctor_7bf80(tmp.buf, (char*)info->filesSize);  // src: GUESS (confidence: low) (read off the code: sizeNode -> JsonValueNode)
        Opaque_140a6e170_v10* sizeSlot = (Opaque_140a6e170_v10*)Json_Value_at_7d8b0((void**)document.buf, "FilesSize");
        Json_Value_assign((char*)sizeSlot, (char*)sizeNode);
    }

    RecGuard rec((const Rec*)&info->version);

    {
        char numBuf[24];
        char* end = numBuf + 21;
        char* p = end;
        unsigned int val = rec.r.ver;
        do {
            *--p = (char)(val % 10) + '0';
            val /= 10;
        } while (val != 0);

        StdStr versionDigits;
        versionDigits.reset_empty();
        if (p != end) {
            std_string_assign_0d1b0((long long*)&versionDigits, p, end - p);
        }

        u64* digitsRaw = std_string_append_14530((u64*)&versionDigits, str_Dot, 1);
        StdStr versionDotted;
        *(__m128i*)&versionDotted.size = _mm_setzero_si128();
        *(__m128*)versionDotted.buf = _mm_loadu_ps((const float*)digitsRaw);
        *(__m128*)&versionDotted.size = _mm_loadu_ps((const float*)(digitsRaw + 2));
        digitsRaw[2] = 0;
        digitsRaw[3] = 0xF;
        *(char*)digitsRaw = 0;

        const char* suf = str_Empty_19;
        if (rec.r.suffix) {
            suf = rec.r.suffix;
        }
        u64 len = -1;
        do {
            ++len;
        } while (suf[len] != 0);

        u64* dottedRaw = std_string_append_14530((u64*)&versionDotted, suf, len);
        StdStr versionFull;
        *(__m128i*)&versionFull.size = _mm_setzero_si128();
        *(__m128*)versionFull.buf = _mm_loadu_ps((const float*)dottedRaw);
        *(__m128*)&versionFull.size = _mm_loadu_ps((const float*)(dottedRaw + 2));
        dottedRaw[2] = 0;
        dottedRaw[3] = 0xF;
        *(char*)dottedRaw = 0;

        {
            TempVal holderJson;
            JsonValueNode* versionNode = (JsonValueNode*)Json_Value_ctor_7bcb0(holderJson.buf, (char*)&versionFull);  // src: GUESS (confidence: low) (read off the code: versionNode -> JsonValueNode)
            Opaque_140a6e170_v19* versionSlot = (Opaque_140a6e170_v19*)Json_Value_at_7d8b0((void**)document.buf, "Version");
            Json_Value_assign((char*)versionSlot, (char*)versionNode);
        }
    }

    const char* defStr = str_Empty_19;
    {
        TempVal holderJson;
        const char* title = defStr;
        if (info->title) {
            title = (const char*)info->title;
        }
        Opaque_140a6e170_v24* titleNode = (Opaque_140a6e170_v24*)Json_Value_ctor_7be00(holderJson.buf, title);
        Opaque_140a6e170_v25* titleSlot = (Opaque_140a6e170_v25*)Json_Value_at_7d8b0((void**)document.buf, "Title");
        Json_Value_assign((char*)titleSlot, (char*)titleNode);
    }

    {
        TempVal holderJson;
        Opaque_140a6e170_v26* timestampNode = (Opaque_140a6e170_v26*)Json_Value_ctor_7bf80(holderJson.buf, (char*)info->timestamp);
        Opaque_140a6e170_v27* timestampSlot = (Opaque_140a6e170_v27*)Json_Value_at_7d8b0((void**)document.buf, "Timestamp");
        Json_Value_assign((char*)timestampSlot, (char*)timestampNode);
    }

    {
        TempVal holderJson;
        Opaque_140a6e170_v28* achievementNode = (Opaque_140a6e170_v28*)Json_Value_ctor_7bfa0(holderJson.buf, (char*)(uintptr_t)(info->isAchievementSafe));
        Opaque_140a6e170_v29* achievementSlot = (Opaque_140a6e170_v29*)Json_Value_at_7d8b0((void**)document.buf, "AchievementSafe");
        Json_Value_assign((char*)achievementSlot, (char*)achievementNode);
    }

    {
        TempVal holderJson;
        JsonValueNode* documentNode = (JsonValueNode*)Json_Value_ctor_7bad0((__int64)holderJson.buf, (__int64)document.buf);  // src: GUESS (confidence: low) (read off the code: documentNode -> JsonValueNode)
        const char* key = defStr;
        if (info->saveName) {
            key = (const char*)info->saveName;
        }
        Opaque_140a6e170_v31* keySlot = (Opaque_140a6e170_v31*)Json_Value_at_7d8b0((void**)root, key);
        Json_Value_assign((char*)keySlot, (char*)documentNode);
    }
}
