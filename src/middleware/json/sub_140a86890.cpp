// name: Json::getValidWriterKeys  // src: FO4_PDB (order: between 140a85cf0 and 140a86df0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 454, here 640)
// sub_140a86890: clears std::_Tree<std::string> and inserts 4 builder setting keys
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a86890_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a86890_a1 {
    void* head;                        // 00  src: GUESS (medium)
    void* size;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a86890_a1) == 0x10, "Struct_140a86890_a1 layout");
}

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void* std_Tree_std_string_Json_Value_Insert_nohint(void** a1, void* a2, bool a3, void* a4);  // 140a7a6a0
extern "C" void std_Tree_std_string_Json_Value_Erase(void* a1, void* root);  // 140a7e7f0
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();
extern "C" __m128i DAT_141b5c0d0;

namespace {

struct StdString {
    union {
        char buf[16];
        char* ptr;
    };
    unsigned long long size;
    unsigned long long res;

    __forceinline StdString(const char* s, unsigned long long n) {
        *(__m128i*)&this->size = _mm_load_si128(&kInt4_0_0_f_0);
        this->buf[0] = 0;
        std_string_assign_0d1b0((long long*)this, s, n);
    }

    __forceinline ~StdString() {
        unsigned long long r = this->res;
        if (r >= 0x10) {
            unsigned long long sz = r + 1;
            char* p = this->ptr;
            char* raw = p;
            if (sz >= 0x1000) {
                sz += 0x27;
                raw = *(char**)(p - 8);
                if ((unsigned long long)(p - raw - 8) > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized(raw, sz);
        }
    }
};

}  // namespace

extern "C" void sub_140a86890(Struct_140a86890_a1* self /* src: GUESS (high) */) {
    void** head = (void**)self->head;
    std_Tree_std_string_Json_Value_Erase(self, head[1]);
    *((void***)self->head + 1) = head;
    *(void***)self->head = head;
    *((void***)self->head + 2) = head;
    self->size = 0;

    char pad[16];
    {
        StdString s("indentation", 0xB);
        std_Tree_std_string_Json_Value_Insert_nohint((void**)self, pad, false, &s);
    }
    {
        StdString s("commentStyle", 0xC);
        std_Tree_std_string_Json_Value_Insert_nohint((void**)self, pad, false, &s);
    }
    {
        StdString s("enableYAMLCompatibility", 0x17);
        std_Tree_std_string_Json_Value_Insert_nohint((void**)self, pad, false, &s);
    }
    {
        StdString s("dropNullPlaceholders", 0x14);
        std_Tree_std_string_Json_Value_Insert_nohint((void**)self, pad, false, &s);
    }
}
