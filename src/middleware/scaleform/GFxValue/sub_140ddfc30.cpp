// name: GASDropShadowFilterObject::SetMember  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.818, 2 matched callees agree; declared bool GASDropShadowFilterObject::SetMember(GASEnvironment *,GASString const &,GASValue const &,GASPropFlags const &))
// sub_140ddfc30: GASDropShadowFilter::SetMember property dispatch
#include "types/GASValue.h"
#include "types/GASString.h"
#include "types/GASPropFlags.h"
#include "types/GASEnvironment.h"
#include <string.h>
#include <math.h>
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140ddfc30_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ddfc30_a1_2 {
    unsigned char _pad_0[0x6B];
    unsigned char unk6B;  // 6B
};
static_assert(sizeof(Struct_140ddfc30_a1_2) == 0x6C, "Struct_140ddfc30_a1_2 layout");
}

namespace {
// Struct_140ddfc30_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ddfc30_a1 {
    unsigned char _pad_0[0x48];
    unsigned char unk48;  // 48
    unsigned char _pad_49[0x1];
    unsigned short unk4A;               // 4A
    unsigned short dist;               // 4C  src: GUESS (low)
    unsigned char _pad_4E[0x2];
    unsigned int unk50;                 // 50
    float unk54;                        // 54
    float unk58;                        // 58
    unsigned int unk5C;                 // 5C
    float unk60;                        // 60
    float unk64;                        // 64
    unsigned int col;                 // 68  src: GUESS (low)
    unsigned char _pad_6C[0x4];
    float unk70;  // 70
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_140ddfc30_a1) == 0x78, "Struct_140ddfc30_a1 layout");
}

namespace {
struct Val;
}

extern "C" bool GASValue_ToBool(char* operand, long long environment);  // 140d0dde0
extern "C" unsigned int GASValue_ToInt32(Val* a1, char* env);  // 140d0dfc0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" unsigned long long GASValue_ToUInt32(char* v, char* env);  // 140d0eff0
extern "C" char GASObject_SetMember(char* owner, char* environment, long long* a3, char* newVal, char* propFlags);  // 140d13d30

extern "C" char sub_140ddfc30(Struct_140ddfc30_a1* filterBase /* src: GUESS (medium) */, GASEnvironment* env /* src: GUESS (medium) */, GASString* propName /* src: GUESS (medium) */, GASValue* valueArg /* src: GUESS (medium) */, GASPropFlags* propFlags /* src: GUESS (medium) */) {
    const char* name = *(const char**)propName->pNode;

    if (strcmp(name, "alpha") == 0) {
        float v = GASValue_ToNumber((Val*)valueArg, (char*)env);
        ((Struct_140ddfc30_a1_2*)filterBase)->unk6B = (uint8_t)(int)(v * 255.0f);
        return 1;
    }
    if (strcmp(name, "angle") == 0) {
        filterBase->unk4A = (int16_t)(10 * GASValue_ToInt32((Val*)valueArg, (char*)env));
        float dist = (float)(int16_t)filterBase->dist;
        float rad = ((float)(int16_t)filterBase->unk4A * 3.1415927f) / 1800.0f;
        float c = cosf(rad);
        float s = sinf(rad);
        filterBase->unk60 = (c * dist) * 0.05f;
        filterBase->unk64 = (s * dist) * 0.05f;
        return 1;
    }
    if (strcmp(name, "blurX") == 0) {
        filterBase->unk54 = GASValue_ToNumber((Val*)valueArg, (char*)env);
        return 1;
    }
    if (strcmp(name, "blurY") == 0) {
        filterBase->unk58 = GASValue_ToNumber((Val*)valueArg, (char*)env);
        return 1;
    }
    if (strcmp(name, "color") == 0) {
        uint32_t col = GASValue_ToUInt32((char*)valueArg, (char*)env);
        uint8_t oldAlpha = ((Struct_140ddfc30_a1_2*)filterBase)->unk6B;
        filterBase->col = col;
        ((Struct_140ddfc30_a1_2*)filterBase)->unk6B = oldAlpha;
        return 1;
    }
    if (strcmp(name, "distance") == 0) {
        filterBase->dist = (int16_t)(20 * GASValue_ToInt32((Val*)valueArg, (char*)env));
        float dist = (float)(int16_t)filterBase->dist;
        float rad = ((float)(int16_t)filterBase->unk4A * 3.1415927f) / 1800.0f;
        float c = cosf(rad);
        float s = sinf(rad);
        filterBase->unk60 = (c * dist) * 0.05f;
        filterBase->unk64 = (s * dist) * 0.05f;
        return 1;
    }
    if (strcmp(name, "hideObject") == 0) {
        bool b = GASValue_ToBool((char*)valueArg, (long long)env);
        uint8_t f48 = filterBase->unk48;
        uint32_t f50 = filterBase->unk50;
        if (b) {
            filterBase->unk50 = f50 | 0x400u;
            filterBase->unk48 = f48 | 0x40u;
        } else {
            filterBase->unk50 = f50 & ~0x400u;
            filterBase->unk48 = f48 & ~0x40u;
        }
        return 1;
    }
    if (strcmp(name, "inner") == 0) {
        bool b = GASValue_ToBool((char*)valueArg, (long long)env);
        uint32_t f50 = filterBase->unk50;
        if (b)
            f50 |= 0x200u;
        else
            f50 &= ~0x200u;
        filterBase->unk50 = f50;
        return 1;
    }
    if (strcmp(name, "knockout") == 0) {
        bool b = GASValue_ToBool((char*)valueArg, (long long)env);
        uint8_t f48 = filterBase->unk48;
        uint32_t f50 = filterBase->unk50;
        if (b) {
            filterBase->unk50 = f50 | 0x100u;
            filterBase->unk48 = f48 | 0x20u;
        } else {
            filterBase->unk50 = f50 & ~0x100u;
            filterBase->unk48 = f48 & ~0x20u;
        }
        return 1;
    }
    if (strcmp(name, "quality") == 0) {
        filterBase->unk5C = (uint32_t)(int64_t)GASValue_ToNumber((Val*)valueArg, (char*)env);
        return 1;
    }
    if (strcmp(name, "strength") == 0) {
        filterBase->unk70 = GASValue_ToNumber((Val*)valueArg, (char*)env);
        return 1;
    }
    return GASObject_SetMember((char*)filterBase, (char*)env, (long long*)propName, (char*)valueArg, (char*)propFlags);
}
