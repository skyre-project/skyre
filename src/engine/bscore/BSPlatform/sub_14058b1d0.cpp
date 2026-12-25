// name: BSPlatform::BuildModItemData  // src: GUESS (confidence: low) (fills an output object from self fields, checks "Work-In-Progress" tag, queries mod manager singleto)
// Reconstruct sub_14058b1d0: populates UI/mod item data from source record and queries mod manager state
#include "types/MarketplaceContentEntry.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14058b1d0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14058b1d0_self_2 {
    unsigned char _pad_0[0x98];
    unsigned char unk98[0x38];          // 98  src: SHAPE (embedded object: address only)
    unsigned char unkD0[0xC0];          // D0  src: SHAPE (embedded object: address only)
    unsigned char unk190[0x10];         // 190  src: SHAPE (embedded object: address only)
    unsigned char unk1A0[0x8];          // 1A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14058b1d0_self_2) == 0x1A8, "Struct_14058b1d0_self_2 layout");
}

namespace {
// Struct_14058b1d0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14058b1d0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_14058b1d0_data_el) == 0x20, "Struct_14058b1d0_data_el layout");
}

namespace {
// Struct_14058b1d0_data_el_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14058b1d0_data_el_2 {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_14058b1d0_data_el_2) == 0x28, "Struct_14058b1d0_data_el_2 layout");
}

namespace {
// Struct_14058b1d0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14058b1d0_self {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
    unsigned char _pad_10[0x8];
    char* unk18;  // 18
    unsigned char _pad_20[0x18];
    char* unk38;  // 38
    unsigned char _pad_40[0xB8];
    char* unkF8;  // F8
    unsigned char _pad_100[0x1];
    unsigned char unk101;  // 101
    unsigned char _pad_102[0x2];
    unsigned char unk104;               // 104
    unsigned char unk105;               // 105
    unsigned char unk106;               // 106
    unsigned char unk107;               // 107
    unsigned char unk108;               // 108
    unsigned char _pad_109[0x2];
    unsigned char unk10B;               // 10B
    unsigned char unk10C;               // 10C
    unsigned char _pad_10D[0x2];
    unsigned char unk10F;  // 10F
    unsigned char _pad_110[0x2];
    char unk112;  // 112
    unsigned char _pad_113[0x25];
    unsigned long long unk138;  // 138
    unsigned char _pad_140[0x14];
    float unk154;                       // 154
    unsigned long long unk158;          // 158
    unsigned long long unk160;          // 160
    unsigned char _pad_168[0x18];
    unsigned long long unk180;          // 180
    unsigned long long unk188;          // 188
    unsigned char _pad_190[0x8];
    void* unk198;  // 198
    unsigned char _pad_1A0[0x8];
    void* unk1A8;  // 1A8
    unsigned char _pad_1B0[0x10];
    unsigned int unk1C0;  // 1C0
    unsigned char _pad_1C4[0x94];
    unsigned char unk258;               // 258
    unsigned char unk259;               // 259
    unsigned char _pad_25A[0x26];
    unsigned char unk280;  // 280
    unsigned char _pad_281[0x17];
    unsigned long long unk298;          // 298
    unsigned int unk2A0;                // 2A0
    unsigned char _pad_2A4[0x4];
};
static_assert(sizeof(Struct_14058b1d0_self) == 0x2A8, "Struct_14058b1d0_self layout");
}

namespace {
// Struct_14058b1d0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14058b1d0_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14058b1d0_vtbl) == 0x10, "Struct_14058b1d0_vtbl layout");
}

// Opaque_14058b1d0_res_f30: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14058b1d0_res_f30;

namespace {
struct BSStr {
    char* data;
    uint32_t len_cap;
    uint32_t pad;
};

struct Str {
    union {
        char buf[16];
        char* ptr;
    };
    uint64_t size;
    uint64_t cap;
};

struct Rec {
    uint32_t f0;
    uint32_t f4;
    BSStr s1;
    BSStr s2;
};

struct PairStr {
    BSStr s1;
    BSStr s2;
};

struct Arr {
    void* data;
    uint64_t unk8;
    uint32_t size;
    uint32_t pad14;
};

struct RefObj {
    Struct_14058b1d0_vtbl* vtbl;
    volatile long rc1;
    volatile long rc2;
};

}  // compile_fix: to global scope
extern "C" void operator_delete_sized(void*, uint64_t);  // 1415a743c
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();
namespace {
__forceinline void FreeStdStr(Str& s) {
    if (s.cap >= 0x10) {
        uint64_t sz = s.cap + 1;
        char* p = s.ptr;
        char* orig = p;
        if (sz >= 0x1000) {
            sz += 0x27;
            p = *(char**)(p - 8);
            if ((uint64_t)(orig - p - 8) > 0x1f) {
                _invalid_parameter_noinfo_noreturn();
            }
        }

        operator_delete_sized(p, sz);
    }
}
}  // namespace

extern "C" char DAT_141b58020[];
extern "C" __m128i DAT_141b5c0d0;
extern "C" char* DAT_143210eb0;
extern "C" char* DAT_1421a36f8;

extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();
extern "C" __declspec(dllimport) int _stricmp(const char*, const char*);

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" long long sub_14058a840(char* a1, unsigned char c, Str* out);
extern "C" char sub_140604670(char* a1, char* a2);
extern "C" unsigned char InstalledContent_HasEntry(char* a1, char* a2);  // 1406081b0
extern "C" int* sub_140a68d70(char* a1, int* a2, Rec* a3);
extern "C" void* sub_140a68f30(char* a1, Rec* a2);
extern "C" __int64 sub_140a69070(char* a1, char* a2);
extern "C" long long sub_140a691e0(char* a1, char* a2);
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" Rec* Rec_ctor_e7ac0(Rec* self, const Rec* o);  // 140ce7ac0
extern "C" void FreeBlockAndNull_Member08(char* a);  // 140ce7b10
extern "C" bool sub_140ce8260(char* a, char* b);
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" void sub_14125d8d0(char* a1, void* a2);
extern "C" void CopyPlatformEntries_AtOffset_0x240(char* a1, void* a2);  // 14125df30
extern "C" void operator_delete_sized(void* p, uint64_t sz);  // 1415a743c
extern "C" void sub_1415bcd00(char* a1);
extern "C" void sub_1415bcd20(char* a1, char* a2);
extern "C" long long sub_1415bd4e0(MarketplaceContentEntry* self, void* a2);
extern "C" void* sub_1415bd560(MarketplaceContentEntry* a1, void* a2);
extern "C" void* sub_1415bd590(MarketplaceContentEntry* self, void* a2);
extern "C" char AddUniqueStringToVector(MarketplaceContentEntry* self, const char* a2);  // 1415bd630
extern "C" void sub_1415bd790(char* a, unsigned char b);
extern "C" void sub_1415bd7a0(char* a, unsigned long long b);
extern "C" void sub_1415bd7b0(char* a, unsigned long long b);
extern "C" void sub_1415bd7c0(char* a, unsigned long long b);
extern "C" void sub_1415bd7d0(MarketplaceContentEntry* a1, char a2);
extern "C" void sub_1415bd840(char* a, unsigned char b);
extern "C" void sub_1415bd860(char* a, unsigned char b);
extern "C" void sub_1415bd870(char* a, unsigned char b);
extern "C" void sub_1415bd8a0(char* a, unsigned char b);
extern "C" void sub_1415bd8b0(char* a, unsigned char b);
extern "C" void sub_1415bd8c0(char* a, unsigned char b);
extern "C" void sub_1415bd8d0(char* a, unsigned char b);
extern "C" void sub_1415bd8e0(char* a, unsigned char b);
extern "C" void sub_1415bd8f0(char* a, unsigned long long b);
extern "C" void sub_1415bd900(char* a, unsigned char b);
extern "C" void sub_1415bd910(char* a, unsigned long long b);
extern "C" void sub_1415bd940(char* a, float b);
extern "C" void sub_1415bd950(char* a, unsigned int b);
extern "C" void MarketplaceContent_SetFileRecord(char* a1, char* a2);  // 1415bd960
extern "C" void sub_1415bd9c0(char* a, unsigned int b);
extern "C" void sub_1415bd9d0(char* a, unsigned char b);
extern "C" void sub_1415bd9e0(char* a, unsigned char b);
extern "C" void sub_1415bd9f0(char* a, unsigned char b);
extern "C" void AssignCString(char* a, const char* b);  // 1415bda00
extern "C" void sub_1415bda30(char* a, const char* b);
extern "C" void BSStringT_Assign(MarketplaceContentEntry* a, const void* b);  // 1415bda60
extern "C" void DecodeXMLEntities(void* a, void* b);  // 1415c0520
extern "C" void BSStringUtil_ReplaceBrTagsWithNewlines(void* a, void* b);  // 1415c0870

extern "C" void sub_14058b1d0(Struct_14058b1d0_self* self /* src: GUESS (medium) */, MarketplaceContentEntry* out /* src: GUESS (medium) */) {
    __m128i def_str = _mm_load_si128(&kInt4_0_0_f_0);  // src: GUESS (low)

    Str s_b8;  // src: GUESS (low)
    _mm_storeu_si128((__m128i*)&s_b8.size, def_str);
    s_b8.buf[0] = 0;

    Str s_m50;  // src: GUESS (low)
    _mm_storeu_si128((__m128i*)&s_m50.size, def_str);
    s_m50.buf[0] = 0;

    const char* empty_s = str_Empty_19;  // src: GUESS (medium)
    const char* p8 = self->unk08;  // src: GUESS (low)
    if (!p8) p8 = empty_s;

    Str s_98;  // src: GUESS (low)
    _mm_storeu_si128((__m128i*)&s_98.size, def_str);
    s_98.buf[0] = 0;

    size_t len = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (low)
    do {
        ++len;
    } while (p8[len] != 0);

    std_string_assign_0d1b0((long long*)&s_98, p8, len);
    BSStringUtil_ReplaceBrTagsWithNewlines(&s_98, &s_b8);
    FreeStdStr(s_98);

    DecodeXMLEntities(&s_b8, &s_m50);
    const void* p_m50 = &s_m50;  // src: GUESS (low)
    if (s_m50.cap >= 0x10) p_m50 = s_m50.ptr;
    BSStringT_Assign(out, p_m50);

    const char* p18 = self->unk18;  // src: GUESS (low)
    if (!p18) p18 = empty_s;
    sub_1415bda30((char*)out, p18);

    const char* p38 = self->unk38;  // src: GUESS (low)
    if (!p38) p38 = empty_s;
    AssignCString((char*)out, p38);

    sub_1415bd940((char*)out, self->unk154);
    sub_1415bd910((char*)out, self->unk158);
    sub_1415bd7b0((char*)out, self->unk180);
    sub_1415bd7a0((char*)out, self->unk188);
    sub_1415bd8f0((char*)out, self->unk160);
    sub_1415bd8c0((char*)out, self->unk10C);

    char buf_100[24];  // src: GUESS (low)
    Rec_ctor_e7ac0((Rec*)buf_100, (const Rec*)((Struct_14058b1d0_self_2*)self)->unk98);
    MarketplaceContent_SetFileRecord((char*)out, buf_100);

    sub_1415bd8b0((char*)out, self->unk10F);
    sub_1415bd7d0(out, self->unk112);

    Arr arr_m80;  // src: GUESS (low)
    BSTArrayHeapAllocator_ctor((char*)&arr_m80.data);
    BSTArrayBase_ctor((char*)&arr_m80.size);
    sub_14125d8d0((char*)self, &arr_m80);

    for (uint32_t i = 0; i < arr_m80.size; ++i) {  // src: GUESS (low)
        PairStr* item = (PairStr*)((Struct_14058b1d0_data_el*)arr_m80.data)[(uint64_t)i].unk00;  // src: GUESS (low)
        const char* s2 = item->s2.data ? item->s2.data : empty_s;  // src: GUESS (low)
        AddUniqueStringToVector(out, s2);
        const char* s1 = item->s1.data ? item->s1.data : empty_s;  // src: GUESS (low)
        if (_stricmp(s1, "Work-In-Progress") == 0) {
            sub_1415bd790((char*)out, 1);
        }
    }

    sub_1415bd8e0((char*)out, self->unk104);
    uint8_t v_104_105 = (self->unk298 > 0) ? self->unk105 : self->unk104;  // src: GUESS (low)
    sub_1415bd8d0((char*)out, v_104_105);

    if (self->unk258 != 0) {
        sub_1415bd9d0((char*)out, self->unk280);
        sub_1415bd9c0((char*)out, self->unk2A0);
        sub_1415bd950((char*)out, *(uint32_t*)&self->unk298);
    }

    Rec* r13 = (Rec*)((Struct_14058b1d0_self_2*)self)->unkD0;  // src: GUESS (medium)
    Rec base_rec;  // src: GUESS (medium)
    base_rec.f0 = r13->f0;
    base_rec.f4 = r13->f4;
    base_rec.s1.data = nullptr;
    base_rec.s1.len_cap = 0;
    BSString_Set_0d710(&base_rec.s1, r13->s1.data ? r13->s1.data : empty_s, 0);
    base_rec.s2.data = nullptr;
    base_rec.s2.len_cap = 0;
    BSString_Set_0d710(&base_rec.s2, r13->s2.data ? r13->s2.data : empty_s, 0);

    Str s_loop;  // src: GUESS (low)
    s_loop.size = 0;
    s_loop.cap = 0xF;
    s_loop.buf[0] = 0;

    uint32_t count_1c0 = self->unk1C0;  // src: GUESS (low)
    for (uint32_t j = 0; j < count_1c0; ++j) {  // src: GUESS (low)
        Rec tmp;  // src: GUESS (low)
        tmp.f0 = base_rec.f0;
        tmp.f4 = base_rec.f4;
        tmp.s1.data = nullptr;
        tmp.s1.len_cap = 0;
        BSString_Set_0d710(&tmp.s1, base_rec.s1.data ? base_rec.s1.data : empty_s, 0);
        tmp.s2.data = nullptr;
        tmp.s2.len_cap = 0;
        BSString_Set_0d710(&tmp.s2, base_rec.s2.data ? base_rec.s2.data : empty_s, 0);
        sub_14058a840((char*)&tmp, j, &s_loop);
        void* p_loop = &s_loop;  // src: GUESS (low)
        if (s_loop.cap >= 0x10) p_loop = s_loop.ptr;
        sub_1415bd4e0(out, p_loop);
    }

    RefObj* ref1 = (RefObj*)self->unk198;  // src: GUESS (low)
    if (ref1) {
        _InterlockedIncrement(&ref1->rc1);
        ref1 = (RefObj*)self->unk198;
    }
    uint8_t(__fastcall * **obj1)(void*) = *(uint8_t(__fastcall****)(void*))((Struct_14058b1d0_self_2*)self)->unk190;  // src: GUESS (low)
    if ((obj1 && (**obj1)(obj1)) || count_1c0 != 0) {
        Rec tmp;  // src: GUESS (low)
        tmp.f0 = base_rec.f0;
        tmp.f4 = base_rec.f4;
        tmp.s1.data = nullptr;
        tmp.s1.len_cap = 0;
        BSString_Set_0d710(&tmp.s1, base_rec.s1.data ? base_rec.s1.data : empty_s, 0);
        tmp.s2.data = nullptr;
        tmp.s2.len_cap = 0;
        BSString_Set_0d710(&tmp.s2, base_rec.s2.data ? base_rec.s2.data : empty_s, 0);
        sub_14058a840((char*)&tmp, 0x50, &s_loop);
        void* p_loop = &s_loop;  // src: GUESS (low)
        if (s_loop.cap >= 0x10) p_loop = s_loop.ptr;
        sub_1415bd590(out, p_loop);
    }

    RefObj* ref2 = (RefObj*)self->unk1A8;  // src: GUESS (low)
    if (ref2) {
        _InterlockedIncrement(&ref2->rc1);
        ref2 = (RefObj*)self->unk1A8;
    }
    uint8_t(__fastcall * **obj2)(void*) = *(uint8_t(__fastcall****)(void*))((Struct_14058b1d0_self_2*)self)->unk1A0;  // src: GUESS (low)
    if (obj2 && (**obj2)(obj2)) {
        Rec tmp;  // src: GUESS (low)
        tmp.f0 = base_rec.f0;
        tmp.f4 = base_rec.f4;
        tmp.s1.data = nullptr;
        tmp.s1.len_cap = 0;
        BSString_Set_0d710(&tmp.s1, base_rec.s1.data ? base_rec.s1.data : empty_s, 0);
        tmp.s2.data = nullptr;
        tmp.s2.len_cap = 0;
        BSString_Set_0d710(&tmp.s2, base_rec.s2.data ? base_rec.s2.data : empty_s, 0);
        sub_14058a840((char*)&tmp, 0x42, &s_loop);
        void* p_loop = &s_loop;  // src: GUESS (low)
        if (s_loop.cap >= 0x10) p_loop = s_loop.ptr;
        sub_1415bd560(out, p_loop);
    }

    if (self->unk259 == 0) {
        Rec tmp1;  // src: GUESS (low)
        BSPlatform_ContentId_ContentId_Copy(&tmp1, r13);
        if (InstalledContent_HasEntry(g_pInstalledContent, (char*)&tmp1)) {
            sub_1415bd8a0((char*)out, 1);
            Rec tmp2;  // src: GUESS (low)
            BSPlatform_ContentId_ContentId_Copy(&tmp2, r13);
            char buf_130[24];  // src: GUESS (low)
            sub_140a68d70(g_Main_Init_ptr, (int*)buf_130, &tmp2);
            char buf_118[24];  // src: GUESS (low)
            Rec_ctor_e7ac0((Rec*)buf_118, (const Rec*)((Struct_14058b1d0_self_2*)self)->unk98);
            bool eq = sub_140ce8260(buf_118, buf_130);  // src: GUESS (low)
            sub_1415bd870((char*)out, eq ? 1 : 0);
            FreeBlockAndNull_Member08(buf_118);
            FreeBlockAndNull_Member08(buf_130);
        } else {
            sub_1415bd8a0((char*)out, 0);
        }
        sub_1415bcd00((char*)out);
    } else {
        Arr arr1;  // src: GUESS (low)
        BSTArrayHeapAllocator_ctor((char*)&arr1.data);
        BSTArrayBase_ctor((char*)&arr1.size);
        CopyPlatformEntries_AtOffset_0x240((char*)self, &arr1);

        Rec* cur = arr1.size ? (Rec*)arr1.data : nullptr;  // src: GUESS (low)
        while (true) {
            Rec* end = arr1.size ? (Rec*)((Struct_14058b1d0_data_el_2*)arr1.data)[(uint64_t)arr1.size].unk00 : nullptr;  // src: GUESS (low)
            if (cur == end) break;
            Rec tmp;  // src: GUESS (low)
            tmp.f0 = cur->f0;
            tmp.f4 = cur->f4;
            tmp.s1.data = nullptr;
            tmp.s1.len_cap = 0;
            BSString_Set_0d710(&tmp.s1, cur->s1.data ? cur->s1.data : empty_s, 0);
            tmp.s2.data = nullptr;
            tmp.s2.len_cap = 0;
            BSString_Set_0d710(&tmp.s2, cur->s2.data ? cur->s2.data : empty_s, 0);
            if (!InstalledContent_HasEntry(g_pInstalledContent, (char*)&tmp)) break;
            ++cur;
        }

        Arr arr2;  // src: GUESS (low)
        BSTArrayHeapAllocator_ctor((char*)&arr2.data);
        BSTArrayBase_ctor((char*)&arr2.size);
        CopyPlatformEntries_AtOffset_0x240((char*)self, &arr2);
        sub_1415bcd20((char*)out, (char*)&arr2);

        if (arr2.data) {
            if (arr2.size) {
                char* p = (char*)arr2.data;  // src: GUESS (low)
                for (uint64_t k = arr2.size; k != 0; --k, p += 40) {  // src: GUESS (low)
                    BSPlatform_ContentId_dtor(p);
                }
            }
            BSTArrayHeapAllocator_Deallocate(&arr2.data);
            arr2.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr2.size);
        BSTArrayHeapAllocator_dtor(&arr2.data);

        if (arr1.data) {
            if (arr1.size) {
                char* p = (char*)arr1.data;  // src: GUESS (low)
                for (uint64_t k = arr1.size; k != 0; --k, p += 40) {  // src: GUESS (low)
                    BSPlatform_ContentId_dtor(p);
                }
            }
            BSTArrayHeapAllocator_Deallocate(&arr1.data);
            arr1.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr1.size);
        BSTArrayHeapAllocator_dtor(&arr1.data);
    }

    out->unkE8 = self->unk259;

    Rec tmp_198;  // src: GUESS (low)
    BSPlatform_ContentId_ContentId_Copy(&tmp_198, r13);
    uint8_t flag_860 = 0;  // src: GUESS (low)
    if ((uint8_t)sub_140a69070(g_Main_Init_ptr, (char*)&tmp_198)) {
        Rec tmp_1c0;  // src: GUESS (low)
        BSPlatform_ContentId_ContentId_Copy(&tmp_1c0, r13);
        if (!(uint8_t)sub_140a691e0(g_Main_Init_ptr, (char*)&tmp_1c0)) {
            flag_860 = 1;
        }
    }
    sub_1415bd860((char*)out, flag_860);

    sub_1415bd840((char*)out, self->unk101);
    sub_1415bd7c0((char*)out, self->unk138);

    Rec tmp_1e8;  // src: GUESS (low)
    BSPlatform_ContentId_ContentId_Copy(&tmp_1e8, r13);
    Opaque_14058b1d0_res_f30* res_f30 = (Opaque_14058b1d0_res_f30*)sub_140a68f30(g_Main_Init_ptr, &tmp_1e8);  // src: GUESS (low)
    if (res_f30) {
        sub_1415bd7c0((char*)out, (uint64_t)res_f30);
    }

    sub_1415bd900((char*)out, self->unk10B);
    sub_1415bd9e0((char*)out, self->unk106);
    sub_1415bd9f0((char*)out, self->unk107);

    uint8_t v108 = self->unk108;  // src: GUESS (low)
    if (!v108) {
        Rec tmp_70;  // src: GUESS (low)
        tmp_70.f0 = r13->f0;
        tmp_70.f4 = r13->f4;
        tmp_70.s1.data = nullptr;
        tmp_70.s1.len_cap = 0;
        BSString_Set_0d710(&tmp_70.s1, r13->s1.data ? r13->s1.data : empty_s, 0);
        tmp_70.s2.data = nullptr;
        tmp_70.s2.len_cap = 0;
        BSString_Set_0d710(&tmp_70.s2, r13->s2.data ? r13->s2.data : empty_s, 0);
        v108 = sub_140604670((char*)&tmp_70, self->unkF8);
        BSPlatform_ContentId_dtor((char*)&tmp_70);
    }
    out->unkE5 = v108;
    if (v108 && out->unkDB == 0 && out->unkC8 == 0) {
        sub_1415bd8d0((char*)out, 1);
    }

    if (ref2) {
        if (_InterlockedExchangeAdd(&ref2->rc1, -1) == 1) {
            (*(void(__fastcall**)(RefObj*))ref2->vtbl)(ref2);
            if (_InterlockedExchangeAdd(&ref2->rc2, -1) == 1) {
                (*(void(__fastcall**)(RefObj*))(ref2->vtbl)->unk08)(ref2);
            }
        }
    }
    if (ref1) {
        if (_InterlockedExchangeAdd(&ref1->rc1, -1) == 1) {
            (*(void(__fastcall**)(RefObj*))ref1->vtbl)(ref1);
            if (_InterlockedExchangeAdd(&ref1->rc2, -1) == 1) {
                (*(void(__fastcall**)(RefObj*))(ref1->vtbl)->unk08)(ref1);
            }
        }
    }

    FreeStdStr(s_loop);
    s_loop.size = 0;
    s_loop.cap = 0xF;
    s_loop.buf[0] = 0;

    BSPlatform_ContentId_dtor((char*)&base_rec);

    if (arr_m80.data) {
        if (arr_m80.size) {
            PairStr* p = (PairStr*)arr_m80.data;  // src: GUESS (low)
            for (uint64_t k = arr_m80.size; k != 0; --k, ++p) {  // src: GUESS (low)
                FreeBlockAndNull((void**)&p->s2.data);
                FreeBlockAndNull((void**)&p->s1.data);
            }
        }
        BSTArrayHeapAllocator_Deallocate(&arr_m80.data);
        arr_m80.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&arr_m80.size);
    BSTArrayHeapAllocator_dtor(&arr_m80.data);

    FreeStdStr(s_m50);
    _mm_storeu_si128((__m128i*)&s_m50.size, def_str);
    s_m50.buf[0] = 0;

    FreeStdStr(s_b8);
}
