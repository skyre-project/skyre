// name: GASGlowFilterObject::SetMember  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.950, 2 matched callees agree; declared bool GASGlowFilterObject::SetMember(GASEnvironment *,GASString const &,GASValue const &,GASPropFlags const &))
// sub_140de1740: GFx glow filter SetMember property setter
#include "types/GASValue.h"
#include "types/GASString.h"
#include "types/GASPropFlags.h"
#include "types/GASEnvironment.h"
#include <string.h>
#include <stdint.h>

namespace {
// Struct_140de1740_a1_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de1740_a1_3 {
    unsigned char _pad_0[0x48];
    unsigned char filterFlags;  // 48  src: GUESS (medium)
    unsigned char _pad_49[0x7];
    unsigned int modeFlags;                 // 50  src: GUESS (medium)
    float blurX;                        // 54  src: GUESS (medium)
    float blurY;                        // 58  src: GUESS (medium)
    int quality;                          // 5C  src: GUESS (medium)
    unsigned char _pad_60[0x8];
    unsigned int color;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
    float strength;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de1740_a1_3) == 0x74, "Struct_140de1740_a1_3 layout");
}

namespace {
// Struct_140de1740_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de1740_a1_2 {
    unsigned char _pad_0[0x6B];
    unsigned char alpha;  // 6B  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de1740_a1_2) == 0x6C, "Struct_140de1740_a1_2 layout");
}

namespace {
// Struct_140de1740_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de1740_a1 {
    unsigned char _pad_0[0x48];
    unsigned char unk48;  // 48
    unsigned char _pad_49[0x7];
    unsigned int unk50;                 // 50
    float unk54;                        // 54
    float unk58;                        // 58
    int unk5C;                          // 5C
    unsigned char _pad_60[0x8];
    unsigned int unk68;  // 68
    unsigned char _pad_6C[0x4];
    float unk70;  // 70
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_140de1740_a1) == 0x78, "Struct_140de1740_a1 layout");
}

namespace {
struct Val;
}

extern "C" bool GASValue_ToBool(char* operand, long long environment);  // 140d0dde0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" unsigned long long GASValue_ToUInt32(char* v, char* env);  // 140d0eff0
extern "C" char GASObject_SetMember(char* owner, char* environment, long long* a3, char* newVal, char* propFlags);  // 140d13d30

extern "C" char sub_140de1740(Struct_140de1740_a1_2* filterBase /* src: GUESS (medium) */, GASEnvironment* env /* src: GUESS (medium) */, GASString* propName /* src: GUESS (medium) */, GASValue* valueArg /* src: GUESS (medium) */, GASPropFlags* propFlags /* src: GUESS (medium) */) {
    const char* name = *(const char**)propName->pNode;
    if (strcmp(name, "alpha") == 0) {
        float v = GASValue_ToNumber((Val*)valueArg, (char*)env);
        filterBase->alpha = (uint8_t)(int)(v * 255.0f);
        return 1;
    }
    if (strcmp(name, "blurX") == 0) {
        float v = GASValue_ToNumber((Val*)valueArg, (char*)env);
        (((Struct_140de1740_a1_3*)filterBase)->blurX) = v;
        return 1;
    }
    if (strcmp(name, "blurY") == 0) {
        float v = GASValue_ToNumber((Val*)valueArg, (char*)env);
        (((Struct_140de1740_a1_3*)filterBase)->blurY) = v;
        return 1;
    }
    if (strcmp(name, "color") == 0) {
        uint32_t c = GASValue_ToUInt32((char*)valueArg, (char*)env);
        uint8_t oldAlpha = filterBase->alpha;
        (((Struct_140de1740_a1_3*)filterBase)->color) = c;
        filterBase->alpha = oldAlpha;
        return 1;
    }
    if (strcmp(name, "inner") == 0) {
        if (GASValue_ToBool((char*)valueArg, (long long)env))
            (((Struct_140de1740_a1_3*)filterBase)->modeFlags) |= 0x200u;
        else
            (((Struct_140de1740_a1_3*)filterBase)->modeFlags) &= ~0x200u;
        return 1;
    }
    if (strcmp(name, "knockout") == 0) {
        bool b = GASValue_ToBool((char*)valueArg, (long long)env);
        if (b) {
            (((Struct_140de1740_a1_3*)filterBase)->filterFlags) |= 0x20u;
            (((Struct_140de1740_a1_3*)filterBase)->modeFlags) |= 0x100u;
        } else {
            (((Struct_140de1740_a1_3*)filterBase)->filterFlags) &= ~0x20u;
            (((Struct_140de1740_a1_3*)filterBase)->modeFlags) &= ~0x100u;
        }
        return 1;
    }
    if (strcmp(name, "quality") == 0) {
        (((Struct_140de1740_a1_3*)filterBase)->quality) = (int32_t)(int64_t)GASValue_ToNumber((Val*)valueArg, (char*)env);
        return 1;
    }
    if (strcmp(name, "strength") == 0) {
        float v = GASValue_ToNumber((Val*)valueArg, (char*)env);
        (((Struct_140de1740_a1_3*)filterBase)->strength) = v;
        return 1;
    }
    return GASObject_SetMember((char*)filterBase, (char*)env, (long long*)propName, (char*)valueArg, (char*)propFlags);
}
