// name: Json::Value::operator[]  // src: FO4_PDB (order: between 140a7d610 and 140a7e0c0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 321, here 411)
// jsoncpp Value::operator[](ArrayIndex) const: null fallback, arrayValue assert, map lookup.
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a7da10_ss: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a7da10_ss {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
    unsigned char _pad_20[0x60];
    void* unk80;                        // 80
    int unk88;                          // 88
    unsigned char _pad_8C[0x4];
};
static_assert(sizeof(Struct_140a7da10_ss) == 0x90, "Struct_140a7da10_ss layout");
}

namespace {
// Struct_140a7da10_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a7da10_v5 {
    unsigned char _pad_0[0x28];
    unsigned int unk28;  // 28
};
static_assert(sizeof(Struct_140a7da10_v5) == 0x2C, "Struct_140a7da10_v5 layout");
}

namespace {
// Struct_140a7da10_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a7da10_a1 {
    void* unk00;                        // 00
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140a7da10_a1) == 0x10, "Struct_140a7da10_a1 layout");
}

namespace {
// Struct_140a7da10_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a7da10_v6 {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    long long unk10;  // 10
    unsigned char _pad_18[0x1];
    unsigned char unk19;  // 19
    unsigned char _pad_1A[0x6];
    long long unk20;                    // 20
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140a7da10_v6) == 0x30, "Struct_140a7da10_v6 layout");
}

extern "C" long long* std_write_82b80(long long* stream, char* text);  // 140382b80
extern "C" int crt_memcmp(const void* a, const void* b, size_t n);  // 1415a9804
extern "C" char DAT_1419b3e98[];
extern "C" char DAT_1419b3e90[];
extern "C" char DAT_141840168[];
extern "C" char DAT_1419b6540[];
extern "C" char str_1419b5b30[];
extern "C" char str_1419b6040[];
extern "C" char DAT_1417c8640[];
extern "C" char DAT_1417c8778[];
extern "C" char DAT_1417c85a8[];
extern "C" char DAT_1417c8ee8[];
extern "C" char DAT_1417c8ee0[];
extern "C" long long DAT_14325a7f0;

extern "C" long long sub_140a7da10(Struct_140a7da10_a1* a1, unsigned int idx /* src: GUESS (medium) */) {
    unsigned char v3 = a1->unk08;
    if (!v3)
        return Json_Value_nullRef;
    if (v3 != 6) {
        char ss[0xf8];
        char* ostr = ss + 0x10;
        ((void (*)(void*))(*(void**)import_0_basic_ios_DU_char_traits_D_std_std_IEAA_XZ))(ss + 0x98);
        ((void (*)(void*, void*, int, int))(*(void**)import_basic_ostream_char_ctor_streambuf))(ostr, ss + 0x18, 0, 0);
        int off = *(int*)(*(char**)ostr + 4);
        *(void**)(ostr + off) = std_basic_ostringstream_char_std_char_traits_char_std_allocator_char_vftable_at_88;
        int off2 = *(int*)(*(char**)ostr + 4);
        *(int*)(ss + 0xc + off2) = off2 - 0x88;
        ((void (*)(void*))(*(void**)import_0_basic_streambuf_DU_char_traits_D_std_std_IEAA_XZ))(ss + 0x18);
        ((Struct_140a7da10_ss*)ss)->unk18 = std_basic_stringbuf_char_std_char_traits_char_std_allocator_char_vftable;
        ((Struct_140a7da10_ss*)ss)->unk80 = nullptr;
        ((Struct_140a7da10_ss*)ss)->unk88 = 4;
        std_write_82b80((long long*)ostr, str_inJsonValueOperatorArrayIndexConst);
        ((void (*)(const wchar_t*, const wchar_t*, unsigned))(*(void**)DAT_1417c8ee8))(
            (const wchar_t*)wstr_falseOssStrCStr, (const wchar_t*)wstr_eSkyrim10Sdk10JsoncppSrcLibJsonJsoncpp, 0xd04u);
        a1 = (Struct_140a7da10_a1*)((void* (*)(void))(*(void**)import_abort))();
    }

    long long** v4 = (long long**)a1->unk00;
    Struct_140a7da10_v5* v5 = (Struct_140a7da10_v5*)*(long long*)a1->unk00;
    long long* v7 = (long long*)v5;
    Struct_140a7da10_v6* v6 = (Struct_140a7da10_v6*)((long long*)v5)[1];
    if (!v6->unk19) {
        do {
            const void* key = (const void*)v6->unk20;
            if (!key) {
                if (v6->unk28 < idx) {
                    v6 = (Struct_140a7da10_v6*)v6->unk10;
                } else {
                    v5 = (Struct_140a7da10_v5*)v6;
                    v6 = (Struct_140a7da10_v6*)v6->unk00;
                }
            } else {
                unsigned v10 = v6->unk28 >> 2;
                size_t n = idx >> 2;
                if ((idx >> 2) >= v10)
                    n = v10;
                int c = crt_memcmp(key, nullptr, n);
                if (c < 0 || (c == 0 && v10 < (idx >> 2))) {
                    v6 = (Struct_140a7da10_v6*)v6->unk10;
                } else {
                    v5 = (Struct_140a7da10_v5*)v6;
                    v6 = (Struct_140a7da10_v6*)v6->unk00;
                }
            }
        } while (!v6->unk19);
    }

    if ((long long*)v5 == v7 || idx < v5->unk28)
        v5 = (Struct_140a7da10_v5*)v7;
    if ((long long*)v5 == *v4)
        return Json_Value_nullRef;
    return (long long)((long long*)v5 + 6);
}
