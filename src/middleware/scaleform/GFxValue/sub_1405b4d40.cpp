// name: ModManagerMenu_LoadInstalledEntries  // src: GUESS (confidence: medium) (goes over the downloaded entries, gives them to the movie or says "loaded")
// sub_1405b4d40 — processes loaded mod/item array entries into UI/Scaleform strings or notifies "loaded"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405b4d40_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405b4d40_data_el {
    unsigned char unk00[0x88];  // 00
};
}

namespace {
// Struct_1405b4d40_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405b4d40_base {
    unsigned char _pad_0[0x50];
    unsigned char contentId[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405b4d40_base) == 0x58, "Struct_1405b4d40_base layout");
}

namespace {
// Struct_1405b4d40_elem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405b4d40_elem {
    int contentId;                          // 00  src: GUESS (medium)
    int unk04;                          // 04
    void* name;                        // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* requestName;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405b4d40_elem) == 0x30, "Struct_1405b4d40_elem layout");
}

namespace {
typedef unsigned long long u64;
struct BSStr {
    char* data;
    unsigned int len;
    unsigned int cap;
};
struct Rec {
    unsigned int id;
    unsigned int pad;
    char* str;
    unsigned int len;
    unsigned int cap;
};
}

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" u64* std_string_append_14530(u64* self, const char* ptr, u64 count);  // 140114530
extern "C" long long BNETRequester_StartRequest_f4ee0(void* self, unsigned requestCode, void* srcName, bool flag);  // 1405f4ee0
extern "C" void BNETRequester_SetRequestText(char* self, long long a2, const char* src);  // 1405f5fe0
extern "C" unsigned GetInstalledContentList(char* entries, char* dst);  // 140a694a0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" Rec* Rec_ctor_e7ac0(Rec* self, const Rec* o);  // 140ce7ac0
extern "C" void FreeBlockAndNull_Member08(char* a);  // 140ce7b10
extern "C" char GFxValue_ObjectInterface_GetElement(void** rootHandle, void* arrayObj, int index, void* tag);  // 140cf5820
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" float BSFixedString_Release(void* a);  // 140eb1100
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" bool BSPlatform_ContentId_IsSet_AndRelease(int* rec);  // 14125b1d0
extern "C" void operator_delete_sized(void* ptr, unsigned long long size);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

extern "C" char DAT_1417f5da0[];
extern "C" char DAT_1418f475c[];
extern "C" char DAT_141b58020[];
extern "C" char* DAT_1421a36f8;
extern "C" char* DAT_1432049c0;
extern "C" void** DAT_1432111e0;
extern "C" void* DAT_1432111f0;

namespace {
struct StdStr {
    union {
        char buf[16];
        char* ptr;
    };
    u64 size;
    u64 res;
};

struct ItemCheck {
    int a;
    int b;
    BSStr s1;
    BSStr s2;
};

struct ArrayHolder {
    char* data;
    u64 cap;
    unsigned int size;
    unsigned int pad;
};

struct GFxVal {
    void* p0;
    unsigned int type;
    unsigned int pad;
    u64 val;
    u64 aux;
};

__forceinline void FreeStdStr(StdStr& s) {
    u64 r = s.res;
    if (r >= 0x10) {
        u64 sz = r + 1;
        char* p = s.ptr;
        char* orig = p;
        if (sz >= 0x1000) {
            sz += 0x27;
            p = *((char**)p - 1);
            if ((u64)(orig - p - 8) > 0x1f) {
                _invalid_parameter_noinfo_noreturn();
            }
        }
        operator_delete_sized(p, sz);
    }
    s.size = 0;
    s.res = 0xf;
    s.buf[0] = 0;
}
}

extern "C" void sub_1405b4d40() {
    bool found = false;
    ArrayHolder arr;
    BSTArrayHeapAllocator_ctor((char*)&arr.data);
    BSTArrayBase_ctor((char*)&arr.size);
    GetInstalledContentList(g_Main_Init_ptr, (char*)&arr.data);

    unsigned int i = 0;
    if (arr.size > 0) {
        do {
            Struct_1405b4d40_elem* elem = (Struct_1405b4d40_elem*)&((Struct_1405b4d40_data_el*)arr.data)[(u64)i];

            union {
                ItemCheck item;
                StdStr str1;
            } u;

            u.item.a = elem->contentId;
            u.item.b = elem->unk04;
            u.item.s1.data = nullptr;
            u.item.s1.len = 0;
            const char* c1 = (const char*)elem->name;
            if (!c1) c1 = str_Empty_19;
            BSString_Set_0d710(&u.item.s1, c1, 0);

            u.item.s2.data = nullptr;
            u.item.s2.len = 0;
            const char* c2 = (const char*)elem->requestName;
            if (!c2) c2 = str_Empty_19;
            BSString_Set_0d710(&u.item.s2, c2, 0);

            if (BSPlatform_ContentId_IsSet_AndRelease(&u.item.a)) {
                const char* c3 = (const char*)elem->requestName;
                if (!c3) c3 = str_Empty_19;
                long long idx = BNETRequester_StartRequest_f4ee0(g_pRequester, 0xa, (void*)c3, false);
                if (idx != -1) {
                    Rec rec;
                    Rec_ctor_e7ac0(&rec, (const Rec*)&elem->unk28);

                    char numbuf[24];
                    char* end = numbuf + 21;
                    char* p = end;
                    unsigned int v = rec.id;
                    do {
                        *--p = v % 10 + '0';
                        v /= 10;
                    } while (v != 0);

                    u.str1.size = 0;
                    u.str1.res = 0xf;
                    u.str1.buf[0] = 0;
                    if (p != end) {
                        std_string_assign_0d1b0((long long*)&u.str1, p, end - p);
                    }

                    u64* r1 = std_string_append_14530((u64*)&u.str1, str_Dot, 1);
                    StdStr str2;
                    str2.size = 0;
                    str2.res = 0;
                    *(__m128i*)&str2.buf[0] = _mm_loadu_si128((const __m128i*)r1);
                    *(__m128i*)&str2.size = _mm_loadu_si128((const __m128i*)(r1 + 2));
                    r1[2] = 0;
                    r1[3] = 0xf;
                    *(char*)r1 = 0;

                    const char* rstr = rec.str ? rec.str : str_Empty_19;
                    u64 rlen = -1;
                    do {
                        ++rlen;
                    } while (rstr[rlen] != 0);

                    u64* r2 = std_string_append_14530((u64*)&str2, rstr, rlen);
                    StdStr str3;
                    str3.size = 0;
                    str3.res = 0;
                    *(__m128i*)&str3.buf[0] = _mm_loadu_si128((const __m128i*)r2);
                    *(__m128i*)&str3.size = _mm_loadu_si128((const __m128i*)(r2 + 2));
                    r2[2] = 0;
                    r2[3] = 0xf;
                    *(char*)r2 = 0;

                    FreeStdStr(str2);
                    FreeStdStr(u.str1);

                    const char* cstr3 = (str3.res >= 0x10) ? str3.ptr : str3.buf;
                    BNETRequester_SetRequestText(g_pRequester, idx, cstr3);

                    FreeStdStr(str3);
                    FreeBlockAndNull_Member08((char*)&rec);
                }
                found = true;
            }
            ++i;
        } while (i < arr.size);
    }

    if (!found) {
        GFxVal val_top;
        val_top.p0 = nullptr;
        val_top.type = 0;

        GFxVal val_mid;
        val_mid.p0 = nullptr;
        val_mid.type = 0;

        GFxValue_ObjectInterface_GetElement(g_ModManagerMenu_Close_data, g_ModManagerMenu_StartLibrary_ptr, 0, &val_mid);

        GFxVal val_arg;
        val_arg.p0 = nullptr;
        val_arg.type = 2;
        *(char*)&val_arg.val = 1;

        char resolve = ((val_mid.type & 0x8f) == 8) ? 1 : 0;
        GFxValue_ObjectInterface_SetMember((void**)val_mid.p0, (char*)val_mid.val, str_loaded, &val_arg, resolve);

        if ((val_arg.type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(val_arg.p0, (char*)&val_arg, (int*)val_arg.val);
        }
        if ((val_mid.type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(val_mid.p0, (char*)&val_mid, (int*)val_mid.val);
            val_mid.p0 = nullptr;
        }
        if ((val_top.type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(val_top.p0, (char*)&val_top, (int*)val_top.val);
        }
    }

    unsigned int count = arr.size;
    Struct_1405b4d40_base* base = (Struct_1405b4d40_base*)arr.data;
    if (base) {
        if (count) {
            char* cur = (char*)&base->contentId;
            u64 rem = count;
            do {
                BSFixedString_Release(cur + 0x28);
                BSPlatform_ContentId_dtor(cur);
                BSFixedString_Release(cur - 0x10);
                FreeBlockAndNull_Member08(cur - 0x28);
                BSPlatform_ContentId_dtor(cur - 0x50);
                cur += 0x88;
                --rem;
            } while (rem != 0);
        }
        BSTArrayHeapAllocator_Deallocate((void**)&arr.data);
        arr.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&arr.size);
    BSTArrayHeapAllocator_dtor(&arr.data);
}
