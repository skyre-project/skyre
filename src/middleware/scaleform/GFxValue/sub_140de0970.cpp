// name: GASGlowFilterObject::GetMember  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.773, 1 matched callees agree; declared bool GASGlowFilterObject::GetMember(GASEnvironment *,GASString const &,GASValue *))
// GASGlowFilterObject::GetMember
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include "types/GVClass_141a3a290.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140de0970_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de0970_a1 {
    unsigned char _pad_0[0x6B];
    unsigned char unk6B;  // 6B
};
static_assert(sizeof(Struct_140de0970_a1) == 0x6C, "Struct_140de0970_a1 layout");
}

extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" char GASValue_SetNumber(unsigned char* self, double number);  // 140d2e430
extern "C" void GASObjectInterface_GetMember(char* a, char* b);  // 140d12890
extern "C" float DAT_141b5bf6c;

extern "C" char sub_140de0970(GVClass_141a3a290* a1, GASEnvironment* a2, const char*** a3, GASValue* a4) {
    const char* name = **a3;

    if (strcmp(name, "alpha") == 0) {
        uint8_t alpha = ((Struct_140de0970_a1*)a1)->unk6B;
        float val = alpha ? ((float)alpha / kFloat_255) : 0.0f;
        if (*(unsigned char*)a4 >= 5u)
            GASValue_DropRefs((unsigned char*)a4);
        *(double*)&a4->unk08 = val;
        *(unsigned char*)a4 = 3;
        return 1;
    }
    if (strcmp(name, "blurX") == 0) {
        float val = a1->unk54;
        if (*(unsigned char*)a4 >= 5u)
            GASValue_DropRefs((unsigned char*)a4);
        *(unsigned char*)a4 = 3;
        *(double*)&a4->unk08 = val;
        return 1;
    }
    if (strcmp(name, "blurY") == 0) {
        GASValue_SetNumber((unsigned char*)a4, a1->unk58);
        return 1;
    }
    if (strcmp(name, "color") == 0) {
        uint32_t col = a1->unk68;
        if (*(unsigned char*)a4 >= 5u)
            GASValue_DropRefs((unsigned char*)a4);
        *(unsigned char*)a4 = 4;
        *(uint32_t*)(double*)&a4->unk08 = col & 0xFFFFFFu;
        return 1;
    }
    if (strcmp(name, "inner") == 0) {
        uint8_t b = (a1->unk50 >> 9) & 1u;
        GASValue_DropRefs((unsigned char*)a4);
        *(unsigned char*)a4 = 2;
        ((unsigned char*)a4)[8] = b;
        return 1;
    }
    if (strcmp(*a3[0], "knockout") == 0) {
        uint8_t b = (a1->unk48 >> 5) & 1u;
        GASValue_DropRefs((unsigned char*)a4);
        *(unsigned char*)a4 = 2;
        ((unsigned char*)a4)[8] = b;
        return 1;
    }
    if (strcmp(name, "quality") == 0) {
        uint32_t q = a1->unk5C;
        if (*(unsigned char*)a4 >= 5u)
            GASValue_DropRefs((unsigned char*)a4);
        *(unsigned char*)a4 = 4;
        *(uint32_t*)(double*)&a4->unk08 = q;
        return 1;
    }
    if (strcmp(name, "strength") == 0) {
        GASValue_SetNumber((unsigned char*)a4, a1->unk70);
        return 1;
    }
    return ((char (*)(char*, char*, const char***, unsigned char*))GASObjectInterface_GetMember)((char*)a1, (char*)a2, a3, (unsigned char*)a4);
}
