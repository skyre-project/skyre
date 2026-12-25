// InstalledContent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InstalledContent.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with InstalledContent.cpp.
#include "types/_nested.h"
#include "types/InstalledContent.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
struct InstalledContent;
struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);
extern "C" int RegisterDataFileByPath(InstalledContent* self, const char* path);
extern "C" void* std_plus_const_std_string_const_char(void* out, void* a, const char* b);
extern "C" void operator_delete_sized(void*, unsigned long long);
extern "C" void* crt_memmove(void* d, const void* s, unsigned long long n);
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();
extern "C" __declspec(dllimport) int _strlwr_s(char* s, unsigned long long n);
extern "C" char DAT_141905740[];
extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
namespace {
struct Str {
    unsigned long long buf;
    unsigned long long pad;
    unsigned long long size;
    unsigned long long cap;
};

__forceinline void release_str(Str* s /* src: GUESS (medium) */) {
    if (s->cap >= 0x10) {
        void* p = (void*)s->buf;  // src: GUESS (medium)
        if (s->cap + 1 >= 0x1000) {
            p = *(void**)(s->buf - 8);
            if (s->buf - (unsigned long long)p - 8 > 0x1F)
                _invalid_parameter_noinfo_noreturn();
        }
        ((void (*)(void*))&operator_delete_sized)(p);
    }
}

struct StrGuard {
    Str s;
    ~StrGuard() { release_str(&s); }
};
}

// sub_14060a220  name: InstalledContent::ProcessDataFileNames  // src: GUESS (confidence: medium) (prefixes each name with "Data/", lowercases it, passes each path to sub_14060a920, returns last resu)
// sub_14060a220: builds "Data//"+lowercased name list, resolves each via sub_14060a920, returns last result.
unsigned InstalledContent::ProcessDataFileNames(clib::BSTArray<void>* names /* src: GUESS (medium) */) {
    SKD_FN(14060a220);
    unsigned result = 2;  // src: GUESS (high)
    StrGuard prefix;  // src: GUESS (medium) "Data//" prefix
    Str joined;  // src: GUESS (medium) prefix + name

    prefix.s.cap = 0xF;
    *(char*)&prefix.s.buf = 0;
    prefix.s.size = 6;
    crt_memmove(&prefix.s, str_Data_copy4, 6);
    *((char*)&prefix.s.buf + 6) = 0;

    for (unsigned i = 0; i < names->size; ++i) {  // src: GUESS (high) loop index over name list
        // BSString {data; u16 len, cap @+8} as ONE 0x10 object: sub_14010d710 writes +0x8..0xc
        struct {
            char* p;
            int len;
        } nameBuf = {0, 0};  // src: GUESS (medium)
        char*& nameStr = nameBuf.p;  // src: GUESS (medium)
        int& nameLen = nameBuf.len;  // src: GUESS (medium)
        BSString_Set_0d710(&nameBuf, (const char*)((void**)(names->data))[i], 0);
        char* nameData = nameStr;  // src: GUESS (medium)
        char* resolved;  // src: GUESS (low)
        if (nameStr) {
            _strlwr_s(nameStr, (unsigned)(unsigned short)nameLen + 1);
            resolved = nameData;
        } else {
            resolved = str_Empty_19;
        }
        std_plus_const_std_string_const_char(&joined, &prefix.s.buf, resolved);
        void* cstr = &joined.buf;  // src: GUESS (medium)
        if (joined.cap >= 0x10)
            cstr = (void*)joined.buf;
        result = RegisterDataFileByPath(this, (const char*)cstr);
        release_str(&joined);
        joined.size = 0;
        joined.cap = 0xF;
        *(char*)&joined.buf = 0;
        if (nameData) {
            // Shared allocator: free the lowered name buffer once the lookup is done
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(nameData, 0);
            nameStr = 0;
        }
    }

    return result;
}
