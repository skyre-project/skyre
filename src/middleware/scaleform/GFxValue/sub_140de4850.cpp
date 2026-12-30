// name: GASBevelFilterObject::SetMember  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.838, 2 matched callees agree; declared bool GASBevelFilterObject::SetMember(GASEnvironment *,GASString const &,GASValue const &,GASPropFlags const &))
// sub_140de4850: Scaleform GFx BevelFilter AS2 member setter
#include "types/GASValue.h"
#include "types/GASPropFlags.h"
#include "types/GASEnvironment.h"
#include <stdint.h>
#include <string.h>
#include <math.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140de4850_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de4850_a1_2 {
    unsigned char _pad_0[0x6B];
    unsigned char highlightAlpha;  // 6B  src: GUESS (medium)
    unsigned char _pad_6C[0x3];
    unsigned char shadowAlpha;  // 6F  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de4850_a1_2) == 0x70, "Struct_140de4850_a1_2 layout");
}

namespace {
// Struct_140de4850_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de4850_a1 {
    unsigned char _pad_0[0x48];
    unsigned char filterFlags;  // 48  src: GUESS (medium)
    unsigned char _pad_49[0x1];
    unsigned short angle;               // 4A  src: GUESS (low)
    unsigned short dist;               // 4C  src: GUESS (low)
    unsigned char _pad_4E[0x2];
    unsigned int modeFlags;                 // 50  src: GUESS (medium)
    float blurX;                        // 54  src: GUESS (medium)
    float blurY;                        // 58  src: GUESS (medium)
    int quality;                          // 5C  src: GUESS (medium)
    float offsetX;                        // 60  src: GUESS (medium)
    float offsetY;                        // 64  src: GUESS (medium)
    unsigned int highlightColor;                 // 68  src: GUESS (medium)
    unsigned int shadowColor;                 // 6C  src: GUESS (medium)
    float strength;                        // 70  src: GUESS (medium)
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_140de4850_a1) == 0x78, "Struct_140de4850_a1 layout");
}

namespace {
struct Obj {
    const char* str;
    void* pad;
    int32_t refCount;
};
struct Val;
}

extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" bool GASValue_ToBool(char* operand, long long environment);  // 140d0dde0
extern "C" unsigned int GASValue_ToInt32(Val* a1, char* env);  // 140d0dfc0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" unsigned long long GASValue_ToUInt32(char* v, char* env);  // 140d0eff0
extern "C" char GASObject_SetMember(char* owner, char* environment, long long* a3, char* newVal, char* propFlags);  // 140d13d30

extern "C" char sub_140de4850(Struct_140de4850_a1* filterBase /* src: GUESS (medium) */, GASEnvironment* env /* src: GUESS (medium) */, const char*** propName /* src: GUESS (medium) */, GASValue* valueArg /* src: GUESS (medium) */, GASPropFlags* propFlags /* src: GUESS (medium) */) {
    const char* prop = **propName;

    if (strcmp(prop, "angle") == 0) {
        filterBase->angle = (int16_t)(10 * GASValue_ToInt32((Val*)valueArg, (char*)env));
        float dist = (float)(int16_t)filterBase->dist;
        float rad = ((float)(int16_t)filterBase->angle * 3.1415927f) / 1800.0f;
        float c = cosf(rad);
        float s = sinf(rad);
        filterBase->offsetX = (c * dist) * 0.050000001f;
        filterBase->offsetY = (s * dist) * 0.050000001f;
        return 1;
    }
    if (strcmp(prop, "blurX") == 0) {
        filterBase->blurX = GASValue_ToNumber((Val*)valueArg, (char*)env);
        return 1;
    }
    if (strcmp(prop, "blurY") == 0) {
        filterBase->blurY = GASValue_ToNumber((Val*)valueArg, (char*)env);
        return 1;
    }
    if (strcmp(prop, "distance") == 0) {
        filterBase->dist = (int16_t)(20 * GASValue_ToInt32((Val*)valueArg, (char*)env));
        float dist = (float)(int16_t)filterBase->dist;
        float rad = ((float)(int16_t)filterBase->angle * 3.1415927f) / 1800.0f;
        float c = cosf(rad);
        float s = sinf(rad);
        filterBase->offsetX = (c * dist) * 0.050000001f;
        filterBase->offsetY = (s * dist) * 0.050000001f;
        return 1;
    }
    if (strcmp(prop, "highlightAlpha") == 0) {
        float v = GASValue_ToNumber((Val*)valueArg, (char*)env);
        ((Struct_140de4850_a1_2*)filterBase)->highlightAlpha = (uint8_t)(int)(v * 255.0f);
        return 1;
    }
    if (strcmp(prop, "highlightColor") == 0) {
        uint32_t c = GASValue_ToUInt32((char*)valueArg, (char*)env);
        uint8_t alpha = ((Struct_140de4850_a1_2*)filterBase)->highlightAlpha;
        filterBase->highlightColor = c;
        ((Struct_140de4850_a1_2*)filterBase)->highlightAlpha = alpha;
        return 1;
    }
    if (strcmp(prop, "shadowAlpha") == 0) {
        float v = GASValue_ToNumber((Val*)valueArg, (char*)env);
        ((Struct_140de4850_a1_2*)filterBase)->shadowAlpha = (uint8_t)(int)(v * 255.0f);
        return 1;
    }
    if (strcmp(prop, "shadowColor") == 0) {
        uint32_t c = GASValue_ToUInt32((char*)valueArg, (char*)env);
        uint8_t alpha = ((Struct_140de4850_a1_2*)filterBase)->shadowAlpha;
        filterBase->shadowColor = c;
        ((Struct_140de4850_a1_2*)filterBase)->shadowAlpha = alpha;
        return 1;
    }
    if (strcmp(prop, "knockout") == 0) {
        bool b = GASValue_ToBool((char*)valueArg, (long long)env);
        uint8_t f48 = filterBase->filterFlags;
        uint32_t f50 = filterBase->modeFlags;
        if (b) {
            filterBase->modeFlags = f50 | 0x100u;
            filterBase->filterFlags = f48 | 0x20u;
        } else {
            filterBase->modeFlags = f50 & ~0x100u;
            filterBase->filterFlags = f48 & ~0x20u;
        }
        return 1;
    }
    if (strcmp(prop, "quality") == 0) {
        filterBase->quality = (int32_t)(int64_t)GASValue_ToNumber((Val*)valueArg, (char*)env);
        return 1;
    }
    if (strcmp(prop, "type") == 0) {
        Obj* strNode = nullptr;
        GASValue_ToStringImpl((char*)valueArg, (long long*)&strNode, (long long)env, -1, 0);
        uint32_t f50 = filterBase->modeFlags;
        if (strcmp(strNode->str, "inner") == 0) {
            f50 |= 0x200u;
        } else {
            f50 &= ~0x200u;
        }
        filterBase->modeFlags = f50;
        if (--strNode->refCount == 0) {
            GASStringNode_ReleaseNode(strNode);
        }
        return 1;
    }
    if (strcmp(prop, "strength") == 0) {
        filterBase->strength = GASValue_ToNumber((Val*)valueArg, (char*)env);
        return 1;
    }
    return GASObject_SetMember((char*)filterBase, (char*)env, (long long*)propName, (char*)valueArg, (char*)propFlags);
}
