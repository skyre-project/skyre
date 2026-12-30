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
    unsigned char colorAlpha;  // 6B  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de0970_a1) == 0x6C, "Struct_140de0970_a1 layout");
}

extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" char GASValue_SetNumber(unsigned char* self, double number);  // 140d2e430
extern "C" void GASObjectInterface_GetMember(char* a, char* b);  // 140d12890
extern "C" float DAT_141b5bf6c;

extern "C" char sub_140de0970(GVClass_141a3a290* filterBase /* src: GUESS (medium) */, GASEnvironment* environment /* src: GUESS (medium) */, const char*** propName /* src: GUESS (medium) */, GASValue* valueSlot /* src: GUESS (medium) */) {
    const char* name = **propName;

    if (strcmp(name, "alpha") == 0) {
        uint8_t alpha = ((Struct_140de0970_a1*)filterBase)->colorAlpha;
        float val = alpha ? ((float)alpha / kFloat_255) : 0.0f;
        if (*(unsigned char*)valueSlot >= 5u)
            GASValue_DropRefs((unsigned char*)valueSlot);
        *(double*)&valueSlot->payload = val;
        *(unsigned char*)valueSlot = 3;
        return 1;
    }
    if (strcmp(name, "blurX") == 0) {
        float val = filterBase->unk54;
        if (*(unsigned char*)valueSlot >= 5u)
            GASValue_DropRefs((unsigned char*)valueSlot);
        *(unsigned char*)valueSlot = 3;
        *(double*)&valueSlot->payload = val;
        return 1;
    }
    if (strcmp(name, "blurY") == 0) {
        GASValue_SetNumber((unsigned char*)valueSlot, filterBase->unk58);
        return 1;
    }
    if (strcmp(name, "color") == 0) {
        uint32_t col = filterBase->unk68;
        if (*(unsigned char*)valueSlot >= 5u)
            GASValue_DropRefs((unsigned char*)valueSlot);
        *(unsigned char*)valueSlot = 4;
        *(uint32_t*)(double*)&valueSlot->payload = col & 0xFFFFFFu;
        return 1;
    }
    if (strcmp(name, "inner") == 0) {
        uint8_t b = (filterBase->unk50 >> 9) & 1u;
        GASValue_DropRefs((unsigned char*)valueSlot);
        *(unsigned char*)valueSlot = 2;
        ((unsigned char*)valueSlot)[8] = b;
        return 1;
    }
    if (strcmp(*propName[0], "knockout") == 0) {
        uint8_t b = (filterBase->unk48 >> 5) & 1u;
        GASValue_DropRefs((unsigned char*)valueSlot);
        *(unsigned char*)valueSlot = 2;
        ((unsigned char*)valueSlot)[8] = b;
        return 1;
    }
    if (strcmp(name, "quality") == 0) {
        uint32_t q = filterBase->unk5C;
        if (*(unsigned char*)valueSlot >= 5u)
            GASValue_DropRefs((unsigned char*)valueSlot);
        *(unsigned char*)valueSlot = 4;
        *(uint32_t*)(double*)&valueSlot->payload = q;
        return 1;
    }
    if (strcmp(name, "strength") == 0) {
        GASValue_SetNumber((unsigned char*)valueSlot, filterBase->unk70);
        return 1;
    }
    return ((char (*)(char*, char*, const char***, unsigned char*))GASObjectInterface_GetMember)((char*)filterBase, (char*)environment, propName, (unsigned char*)valueSlot);
}
