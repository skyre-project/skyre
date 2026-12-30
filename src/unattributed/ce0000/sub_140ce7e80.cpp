// name: ParseIntStringConfigValue  // src: GUESS (confidence: medium) (splits cfg on a delimiter, atoi's the first field into *out, copies the rest into a string at out+2)
// Parses a delimited "%d" config string into an int (a1[0]) and a string (a1+2).
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "record_of.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ce7e80_data_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ce7e80_data_el {
    long long unk00;                    // 00
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_140ce7e80_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ce7e80_data {
    unsigned char _pad_0[0x10];
    long long secondText;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ce7e80_data) == 0x18, "Struct_140ce7e80_data layout");
}

// Opaque_140ce7e80_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ce7e80_a3;

// Opaque_140ce7e80_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ce7e80_a4;

// Opaque_140ce7e80_raw: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ce7e80_raw;

struct BSStr;
typedef unsigned long long u64;

extern "C" char DAT_141b58020[];
extern "C" char DAT_141b58508[];
extern "C" char DAT_1417f5da0[];
extern "C" char DAT_141b5c0d0[];
extern "C" __declspec(dllimport) int atoi(const char*);
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" unsigned long long* std_string_append_14530(void* self, const char* ptr, unsigned long long count);  // 140114530
extern "C" int FormatString_27190(void* a, const char* fmt, ...);  // 140127190
extern "C" void SplitStringIntoArray(const char* src, const char* delim, void* arr, bool keepEmpty);  // 140a70300
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" void operator_delete_sized(void* ptr, unsigned long long size);  // 1415a743c

namespace {
struct SplitArray {
    unsigned long long data;
    unsigned long long cap;
    unsigned int size;
    unsigned int pad;
};

struct TempStdStr {
    const void* buf[2];
    unsigned long long size;
    unsigned long long res;
};
}

extern "C" void sub_140ce7e80(int* out /* src: GUESS (medium) */, const char* cfg /* src: GUESS (medium) */, Opaque_140ce7e80_a3* a3, Opaque_140ce7e80_a4* formatArg /* src: GUESS (low) */) {
    *out = -1;
    FormatString_27190(out + 2, str_D_2, 0, (void*)formatArg);
    if (cfg) {
        u64 len = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (high) strlen of cfg
        do ++len;
        while (cfg[len]);
        if (len) {
            SplitArray arr;
            BSTArrayHeapAllocator_ctor(&arr);
            BSTArrayBase_ctor(&arr.size);
            SplitStringIntoArray(cfg, str_Dot, &arr, false);
            unsigned int count = arr.size;  // src: GUESS (high) number of split fields
            if (count != 1) {
                char* defaultStr = str_Empty_19;  // src: GUESS (medium) fallback empty string
                const char* first = str_Empty_19;  // src: GUESS (medium) first field text
                s64 firstData = *(long long*)arr.data;  // src: GUESS (medium) first field handle
                if (count == 2) {
                    if (firstData) first = *(const char**)arr.data;
                    *out = atoi(first);
                    if (((Struct_140ce7e80_data*)arr.data)->secondText) defaultStr = (char*)((Struct_140ce7e80_data*)arr.data)->secondText;
                    BSString_Set_0d710(out + 2, defaultStr, 0);
                } else {
                    if (firstData) first = *(const char**)arr.data;
                    *out = atoi(first);
                    char* second = str_Empty_19;  // src: GUESS (medium) second field text
                    if (((Struct_140ce7e80_data*)arr.data)->secondText) second = (char*)((Struct_140ce7e80_data*)arr.data)->secondText;
                    TempStdStr str;
                    _mm_storeu_si128((__m128i*)&str.size, _mm_load_si128((const __m128i*)kInt4_0_0_f_0));
                    *(char*)&str.buf[0] = 0;
                    u64 secondLen = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (high) strlen of second
                    do ++secondLen;
                    while (second[secondLen]);
                    std_string_assign_0d1b0(&str, second, secondLen);
                    for (unsigned int i = 2; i < arr.size; ++i) {
                        std_string_append_14530(&str, str_Dot, 1);
                        char* part = str_Empty_19;  // src: GUESS (medium) current field text
                        if (((Struct_140ce7e80_data_el*)arr.data)[i].unk00) part = *(char**)&((Struct_140ce7e80_data_el*)arr.data)[i].unk00;
                        u64 partLen = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (high) strlen of part
                        do ++partLen;
                        while (part[partLen]);
                        std_string_append_14530(&str, part, partLen);
                    }
                    const void* cstr = &str;  // src: GUESS (medium) SSO-or-heap buffer pointer
                    if (str.res >= 0x10ull) cstr = str.buf[0];
                    BSString_Set_0d710(out + 2, (const char*)cstr, 0);
                    u64 cap = str.res;
                    if (cap >= 0x10ull) {
                        unsigned long long sz = cap + 1;  // src: GUESS (medium) allocation size
                        const void* heapPtr = str.buf[0];  // src: GUESS (medium) heap block pointer
                        if (sz >= 0x1000ull) {
                            sz += 0x27ull;
                            const Opaque_140ce7e80_raw* raw = (Opaque_140ce7e80_raw*)(const void*)((const LargeBlockHeader*)heapPtr)[-1].allocation;  // src: GUESS (medium) aligned block header
                            if ((unsigned long long)((const char*)heapPtr - (const char*)raw - 8) > 0x1Full)
                                _invalid_parameter_noinfo_noreturn();
                            heapPtr = raw;
                        }
                        operator_delete_sized((void*)heapPtr, sz);
                    }
                }
                count = arr.size;
            }
            unsigned long long* fieldPtr = (unsigned long long*)arr.data;  // src: GUESS (medium) walks split field entries
            if (fieldPtr) {
                if (count) {
                    u64 remaining = count;  // src: GUESS (high) loop counter
                    do {
                        FreeBlockAndNull(fieldPtr);
                        fieldPtr += 2;
                        --remaining;
                    } while (remaining);
                }
                BSTArrayHeapAllocator_Deallocate(&arr);
                arr.size = 0;
            }
            BSTArrayBase_dtor_e0ca0(&arr.size);
            BSTArrayHeapAllocator_dtor(&arr);
        }
    }
}
