// name: bnet::TaskList::TaskList_Move  // src: GUESS (confidence: medium) (sets the vtables and takes the task array of the other list over)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_141382430_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141382430_s {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char _pad_20[0x8];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141382430_s) == 0x30, "Struct_141382430_s layout");
}

namespace {
// Struct_141382430_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141382430_self {
    void* unk00;                        // 00
    unsigned long long unk08;           // 08
    unsigned short unk10;               // 10
    unsigned char _pad_12[0x6];
    void* unk18;                        // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141382430_self) == 0x40, "Struct_141382430_self layout");
}

namespace {
// Struct_141382430_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141382430_v4 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_141382430_v4) == 0x18, "Struct_141382430_v4 layout");
}
extern "C" char DAT_141afd418[];
extern "C" char DAT_141afd468[];
extern "C" void bnet_FixedVector_OwnedPointer_Destroy_Inline_82b50(void* p);  // 141382b50
extern "C" void bnet_FixedVector_bnet_OwnedPointer_FreeBlock(void* p);  // 141382f20
extern "C" void std_vector_clear_82fc0(void* p);  // 141382fc0
extern "C" void* sub_141382430(void* dest /* src: GUESS (medium) */, Struct_141382430_s* s) {
    Struct_141382430_self* self = (Struct_141382430_self*)dest;
    self->unk08 = 0;
    self->unk10 = 0;
    self->unk00 = DAT_141afd418;
    self->unk18 = DAT_141afd468;
    Struct_141382430_v4* unk20 = (Struct_141382430_v4*)&self->unk20;
    self->unk20 = 0;
    self->unk28 = 0;
    self->unk30 = 0;
    uint64_t* unk38 = (uint64_t*)&self->unk38;
    *unk38 = 0;
    if (self->unk20 == self->unk28)
        bnet_FixedVector_OwnedPointer_Destroy_Inline_82b50(unk20);
    else
        std_vector_clear_82fc0(unk20);
    *unk38 = 0;
    if (s->unk00 == s->unk08) {
        uint64_t index = 0;
        uint64_t unk18 = s->unk18;
        if (unk18) {
            char* p = (char*)&s->unk28;
            ptrdiff_t d = (char*)unk20 - (char*)s;
            do {
                *(uint64_t*)(p + d - 0x8) = *(uint64_t*)(p - 0x8);
                *(uint64_t*)(p + d) = *(uint64_t*)p;
                *(uint64_t*)(p - 0x8) = 0;
                *(uint64_t*)p = 0;
                ++index;
                p += 0x10;
                unk18 = s->unk18;
            } while (index < unk18);
        }
        *unk38 = unk18;
        if (s->unk00 == s->unk08)
            bnet_FixedVector_OwnedPointer_Destroy_Inline_82b50(s);
        else
            std_vector_clear_82fc0(s);
    } else {
        if ((char*)unk20 != (char*)s) {
            bnet_FixedVector_bnet_OwnedPointer_FreeBlock(unk20);
            unk20->unk00 = s->unk00;
            unk20->unk08 = s->unk08;
            unk20->unk10 = s->unk10;
            s->unk00 = 0;
            s->unk08 = 0;
            s->unk10 = 0;
        }
        *unk38 = s->unk18;
    }
    s->unk18 = 0;
    return dest;
}
