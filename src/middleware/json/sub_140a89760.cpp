// name: Json::StyledStreamWriter::pushValue  // src: GUESS (confidence: high) (Container append/insert dispatcher: flag-dependent push-back or range-insert on the owning object)
// Container append/insert dispatcher: flag-dependent push-back or range-insert on the owning object.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140a89760_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a89760_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned long long unk10;           // 10
    void* unk18;                        // 18
    unsigned char _pad_20[0x48];
    unsigned char unk68;  // 68
    unsigned char _pad_69[0x7];
};
static_assert(sizeof(Struct_140a89760_a1) == 0x70, "Struct_140a89760_a1 layout");
}

namespace {
// Struct_140a89760_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a89760_a2 {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_140a89760_a2) == 0x20, "Struct_140a89760_a2 layout");
}

extern "C" unsigned long long* std_string_ctor_0cbc0(unsigned long long* self, unsigned long long* other);  // 14010cbc0
extern "C" char* std_vector_std_string_Emplace_reallocate_0e7e0(void* v, char* where, const void* val);  // 14010e7e0
extern "C" void* std_Insert_string(void* self, const void* s, unsigned long long n);  // 140a7a870

extern "C" unsigned long long* sub_140a89760(Struct_140a89760_a1* self, Struct_140a89760_a2* a2) {
    Struct_140a89760_a1* a1 = self;
    if (a1->unk68 & 1) {
        if (a1->unk10 == (unsigned long long)a1->unk08)
            return (unsigned long long*)std_vector_std_string_Emplace_reallocate_0e7e0(a1, (char*)a1->unk08, a2);
        unsigned long long* r = std_string_ctor_0cbc0((unsigned long long*)a1->unk08, (unsigned long long*)a2);
        *(unsigned long long*)&a1->unk08 += 0x20;
        return r;
    }
    unsigned long long n = a2->unk10;
    if (a2->unk18 >= 0x10)
        a2 = (Struct_140a89760_a2*)a2->unk00;
    return (unsigned long long*)std_Insert_string(a1->unk18, a2, n);
}
