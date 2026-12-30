// name: Json::getValidReaderKeys  // src: FO4_PDB (order: between 140a85cf0 and 140a86df0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 884, here 1290)
// sub_140a86380: clears a std::map<std::string, Json::Value> and inserts 9 default feature keys.
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void* std_Tree_std_string_Json_Value_Insert_nohint(void** a1, void* a2, bool a3, void* a4);  // 140a7a6a0
extern "C" void std_Tree_std_string_Json_Value_Erase(void* a1, void* root);  // 140a7e7f0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();
extern "C" __m128i DAT_141b5c0d0;

namespace {

struct EmptyTag {};

struct TempStr {
    union {
        char buf[16];
        char* ptr;
    };
    uint64_t size;
    uint64_t res;

    __forceinline TempStr(const char* s, size_t n) {
        *(__m128i*)&size = _mm_load_si128(&kInt4_0_0_f_0);
        buf[0] = 0;
        std_string_assign_0d1b0((long long*)this, s, n);
    }

    __forceinline ~TempStr() {
        uint64_t r = res;
        if (r >= 0x10) {
            uint64_t sz = r + 1;
            char* p = ptr;
            char* orig = p;
            if (sz >= 0x1000) {
                sz += 0x27;
                p = *((char**)p - 1);
                if ((uintptr_t)(orig - p - 8) > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            ((void(__fastcall*)(void*, uint64_t))operator_delete_sized)(p, sz);
        }
    }
};

typedef void*(__fastcall* InsertFn)(void**, void*, bool, void*, EmptyTag);

}  // namespace

extern "C" void sub_140a86380(void** self /* src: GUESS (high) */) {
    void* head = self[0];
    std_Tree_std_string_Json_Value_Erase(self, *((void**)head + 1));
    *((void**)self[0] + 1) = head;
    *(void**)self[0] = head;
    *((void**)self[0] + 2) = head;
    self[1] = 0;

    char pad[16];
    EmptyTag tag;
    InsertFn insert = (InsertFn)std_Tree_std_string_Json_Value_Insert_nohint;

    {
        TempStr s("collectComments", 0xF);
        insert(self, pad, false, &s, tag);
    }
    {
        TempStr s("allowComments", 0xD);
        insert(self, pad, false, &s, tag);
    }
    {
        TempStr s("strictRoot", 0xA);
        insert(self, pad, false, &s, tag);
    }
    {
        TempStr s("allowDroppedNullPlaceholders", 0x1C);
        insert(self, pad, false, &s, tag);
    }
    {
        TempStr s("allowNumericKeys", 0x10);
        insert(self, pad, false, &s, tag);
    }
    {
        TempStr s("allowSingleQuotes", 0x11);
        insert(self, pad, false, &s, tag);
    }
    {
        TempStr s("stackLimit", 0xA);
        insert(self, pad, false, &s, tag);
    }
    {
        TempStr s("failIfExtra", 0xB);
        insert(self, pad, false, &s, tag);
    }
    {
        TempStr s("rejectDupKeys", 0xD);
        insert(self, pad, false, &s, tag);
    }
}
