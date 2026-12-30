// name: GASDropShadowFilterObject::GetMember  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.857, 2 matched callees agree; declared bool GASDropShadowFilterObject::GetMember(GASEnvironment *,GASString const &,GASValue *))
// sub_140ddeb20: Scaleform GFx drop-shadow filter object GetMember handler
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include "types/GVClass_141a39e20.h"
#include <string.h>
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140ddeb20_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ddeb20_self {
    unsigned char _pad_0[0x6B];
    unsigned char colorAlpha[0x5];  // 6B  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ddeb20_self) == 0x70, "Struct_140ddeb20_self layout");
}

extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASObjectInterface_GetMember(char* a, char* b);  // 140d12890
extern "C" void GASValue_SetInt(unsigned char* self, int v);  // 140d2e0d0
extern "C" char GASValue_SetNumber(unsigned char* self, double number);  // 140d2e430

namespace {
struct GFxValue {
    unsigned char type;
    unsigned char pad[7];
    union {
        double num;
        int32_t i32;
        uint32_t u32;
        bool b;
    };

    __forceinline void CleanUp() {
        if (type >= 5)
            GASValue_DropRefs(&type);
    }

    __forceinline void SetNumberInline(double v) {
        CleanUp();
        type = 3;
        num = v;
    }

    __forceinline void SetIntInline(int v) {
        CleanUp();
        type = 4;
        i32 = v;
    }

    __forceinline void SetUIntInline(unsigned int v) {
        CleanUp();
        type = 4;
        u32 = v;
    }

    __forceinline void SetBoolUnconditional(bool v) {
        GASValue_DropRefs(&type);
        type = 2;
        b = v;
    }
};
}  // namespace

extern "C" bool sub_140ddeb20(GVClass_141a39e20* self, GASEnvironment* env, const char*** namePtr, GASValue* valPtr) {
    const char* name = **namePtr;
    GFxValue* val = reinterpret_cast<GFxValue*>(valPtr);

    if (strcmp(name, "alpha") == 0) {
        unsigned char a = *reinterpret_cast<unsigned char*>((char*)((Struct_140ddeb20_self*)self)->colorAlpha);
        float f = a ? (static_cast<float>(a) / 255.0f) : 0.0f;
        val->SetNumberInline(f);
        return true;
    }
    if (strcmp(name, "angle") == 0) {
        int16_t v = (int16_t)self->unk4A / 10;
        val->SetIntInline(v);
        return true;
    }
    if (strcmp(name, "blurX") == 0) {
        GASValue_SetNumber((unsigned char*)valPtr, self->unk54);
        return true;
    }
    if (strcmp(name, "blurY") == 0) {
        GASValue_SetNumber((unsigned char*)valPtr, self->unk58);
        return true;
    }
    if (strcmp(name, "color") == 0) {
        unsigned int c = self->unk68;
        val->SetUIntInline(c & 0xFFFFFFu);
        return true;
    }
    if (strcmp(name, "distance") == 0) {
        int16_t d = (int16_t)self->unk4C / 20;
        GASValue_SetInt((unsigned char*)valPtr, d);
        return true;
    }
    if (strcmp(name, "hideObject") == 0) {
        bool b = (self->unk48 >> 6) & 1;
        val->SetBoolUnconditional(b);
        return true;
    }
    if (strcmp(name, "inner") == 0) {
        bool b = (self->unk50 >> 9) & 1;
        val->SetBoolUnconditional(b);
        return true;
    }
    if (strcmp(name, "knockout") == 0) {
        bool b = (self->unk48 >> 5) & 1;
        val->SetBoolUnconditional(b);
        return true;
    }
    if (strcmp(name, "quality") == 0) {
        GASValue_SetInt((unsigned char*)valPtr, self->unk5C);
        return true;
    }
    if (strcmp(name, "strength") == 0) {
        GASValue_SetNumber((unsigned char*)valPtr, self->unk70);
        return true;
    }

    typedef bool (*FallbackFn)(char*, char*, const char***, unsigned char*);
    return reinterpret_cast<FallbackFn>(&GASObjectInterface_GetMember)((char*)self, (char*)env, namePtr, (unsigned char*)valPtr);
}
