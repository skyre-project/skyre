// name: BSPlatform::LegalDocument::LegalDocument  // src: GUESS (confidence: medium) (init header {-1,5} and three BSStr-like slots via BSString::Set, zero tail qword; returns this)
// sub_14125c280: init header {-1,5} and three BSStr-like slots via sub_14010d710, zero tail qword; returns this.
#include "global_names.h"  // global names

namespace {
// Struct_14125c280_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125c280_a1 {
    int unk00;                          // 00
    int unk04;                          // 04
    unsigned char unk08[0x10];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x10];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x10];          // 28  src: SHAPE (embedded object: address only)
    long long unk38;                    // 38
};
static_assert(sizeof(Struct_14125c280_a1) == 0x40, "Struct_14125c280_a1 layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char DAT_141b58020[];

namespace {
struct StrInit {
    __forceinline StrInit(void* p) {
        *(long long*)p = 0;
        *((unsigned*)p + 2) = 0;
        BSString_Set_0d710((BSStr*)p, str_Empty_19, 0);
    }
    ~StrInit() {}
};
}

extern "C" void* sub_14125c280(Struct_14125c280_a1* self /* src: GUESS (high) */) {
    self->unk00 = -1;
    self->unk04 = 5;
    {
        StrInit s0((char*)&self->unk08);
    }
    {
        StrInit s1((char*)&self->unk18);
    }
    {
        StrInit s2((char*)&self->unk28);
    }
    self->unk38 = 0;
    return self;
}
