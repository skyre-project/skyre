// name: UserContentItem::operator==  // src: GUESS (confidence: medium) (compares name (without case), id and the remaining strings with those of an entry built from the other item)
// sub_140a75d30: equality comparison of two user content objects
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a75d30_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a75d30_self {
    unsigned char _pad_0[0x48];
    unsigned int unk48;  // 48
    unsigned char _pad_4C[0x4];
    unsigned long long name;  // 50  src: GUESS (medium)
    unsigned char _pad_58[0x20];
    unsigned char version[0x1];  // 78 only its address is used: extent unknown  src: GUESS (low)
};
static_assert(sizeof(Struct_140a75d30_self) == 0x80, "Struct_140a75d30_self layout");
}

namespace {
struct BSStr {
    const char* data;
    unsigned int len;
    unsigned int cap;
};

struct Rec {
    char d[0x18];
};
}

extern "C" char DAT_141b58020[];
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" bool sub_140ce8290(void* a, void* b);
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

namespace {
struct TempRec48 {
    uint32_t f0;
    uint32_t f4;
    BSStr s1;
    BSStr s2;

    __forceinline TempRec48(const char* a2) {
        f0 = *(const uint32_t*)(a2 + 0x48);
        f4 = *(const uint32_t*)(a2 + 0x4C);
        s1.data = nullptr;
        s1.len = 0;
        const char* p1 = *(const char* const*)(a2 + 0x50);
        BSString_Set_0d710(&s1, p1 ? p1 : str_Empty_19, 0);
        s2.data = nullptr;
        s2.len = 0;
        const char* p2 = *(const char* const*)(a2 + 0x60);
        BSString_Set_0d710(&s2, p2 ? p2 : str_Empty_19, 0);
    }
    __forceinline ~TempRec48() {
        BSPlatform_ContentId_dtor(this);
    }
};

struct TempRec78 {
    Rec r;
    __forceinline TempRec78(const char* a2) {
        Rec_ctor_e7ac0(&r, a2 + 0x78);
    }
    __forceinline ~TempRec78() {
        FreeBlockAndNull_Member08(&r);
    }
};
}

extern "C" bool sub_140a75d30(Struct_140a75d30_self* self /* src: GUESS (high) */, const char* other /* src: GUESS (medium) */) {
    const char* s1Data = nullptr;  // src: GUESS (medium) (set only when tmp.s1 is non-empty)
    TempRec48 tmp(other);  // src: GUESS (low) (temporary copy of other's name/key fields)

    const char* selfName = (const char* const)self->name;  // src: GUESS (medium) (string at self+0x50)
    if (!selfName)
        selfName = str_Empty_19;

    const char* tmpName = tmp.s1.data;  // src: GUESS (medium) (string copied from other+0x50)
    if (tmpName)
        s1Data = tmpName;
    else
        tmpName = str_Empty_19;

    bool eq = selfName ? (_stricmp(tmpName, selfName) == 0) : (s1Data == nullptr);  // src: GUESS (medium) (case-insensitive name match)
    if (eq && tmp.f0 == (const uint32_t)self->unk48 &&
        sub_140ce8290(&self->version, (char*)&TempRec78(other).r)) {
        return true;
    }
    return false;
}
