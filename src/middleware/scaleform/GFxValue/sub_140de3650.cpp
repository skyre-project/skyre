// name: GASBevelFilterObject::GetMember  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.882, 2 matched callees agree; declared bool GASBevelFilterObject::GetMember(GASEnvironment *,GASString const &,GASValue *))
// sub_140de3650: Scaleform GFx bevel filter ActionScript member getter
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include "types/GVClass_141a3aaf0.h"
#include <string.h>
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140de3650_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de3650_a1 {
    unsigned char _pad_0[0x6B];
    unsigned char highlightAlpha;  // 6B  src: GUESS (medium)
    unsigned char _pad_6C[0x3];
    unsigned char shadowAlpha;  // 6F  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de3650_a1) == 0x70, "Struct_140de3650_a1 layout");
}

namespace {
// Struct_140de3650_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de3650_unkF0 {
    unsigned char _pad_0[0x4F8];
    void* stringManager;  // 4F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de3650_unkF0) == 0x500, "Struct_140de3650_unkF0 layout");
}

namespace {
struct Obj {
    char pad[0x10];
    int refCount;
};
}

extern "C" Obj* GASStringManager_CreateStringNode_09c80(void* mgr, const char* str);  // 140d09c80
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" char GASObjectInterface_GetMember(char* a, char* b, const char*** c, unsigned char* d);  // 140d12890
extern "C" void GASValue_SetInt(unsigned char* self, int v);  // 140d2e0d0
extern "C" char GASValue_SetNumber(unsigned char* self, double number);  // 140d2e430
extern "C" void GASValue_SetUInt(unsigned char* self, int v);  // 140de4c70

extern "C" char sub_140de3650(GVClass_141a3aaf0* filterBase /* src: GUESS (medium) */, GASEnvironment* environment /* src: GUESS (medium) */, const char*** propName /* src: GUESS (medium) */, GASValue* valueSlot /* src: GUESS (medium) */) {
    const char* name = **propName;
    if (strcmp(name, "angle") == 0) {
        int v = (short)filterBase->unk4A / 10;
        if (*(unsigned char*)valueSlot >= 5u)
            GASValue_DropRefs((unsigned char*)valueSlot);
        *(unsigned char*)valueSlot = 4;
        *(int*)(double*)&valueSlot->payload = v;
        return 1;
    }
    if (strcmp(name, "blurX") == 0) {
        float v = filterBase->unk54;
        if (*(unsigned char*)valueSlot >= 5u)
            GASValue_DropRefs((unsigned char*)valueSlot);
        *(unsigned char*)valueSlot = 3;
        *(double*)&valueSlot->payload = v;
        return 1;
    }
    if (strcmp(name, "blurY") == 0) {
        GASValue_SetNumber((unsigned char*)valueSlot, filterBase->unk58);
        return 1;
    }
    if (strcmp(*propName[0], "distance") == 0) {
        GASValue_SetInt((unsigned char*)valueSlot, (short)filterBase->unk4C / 20);
        return 1;
    }
    if (strcmp(name, "highlightAlpha") == 0) {
        unsigned char alpha = ((Struct_140de3650_a1*)filterBase)->highlightAlpha;
        double d;
        if (alpha == 0)
            d = 0.0f;
        else
            d = (float)alpha / 255.0f;
        GASValue_SetNumber((unsigned char*)valueSlot, d);
        return 1;
    }
    if (strcmp(name, "highlightColor") == 0) {
        GASValue_SetUInt((unsigned char*)valueSlot, filterBase->unk68 & 0xFFFFFF);
        return 1;
    }
    if (strcmp(name, "shadowAlpha") == 0) {
        unsigned char alpha = ((Struct_140de3650_a1*)filterBase)->shadowAlpha;
        double d;
        if (alpha == 0)
            d = 0.0f;
        else
            d = (float)alpha / 255.0f;
        GASValue_SetNumber((unsigned char*)valueSlot, d);
        return 1;
    }
    if (strcmp(name, "shadowColor") == 0) {
        GASValue_SetUInt((unsigned char*)valueSlot, filterBase->unk6C & 0xFFFFFF);
        return 1;
    }
    if (strcmp(name, "knockout") == 0) {
        bool v = (filterBase->unk48 >> 5) & 1;
        GASValue_DropRefs((unsigned char*)valueSlot);
        *(unsigned char*)valueSlot = 2;
        *(bool*)(double*)&valueSlot->payload = v;
        return 1;
    }
    if (strcmp(name, "quality") == 0) {
        GASValue_SetInt((unsigned char*)valueSlot, filterBase->unk5C);
        return 1;
    }
    if (strcmp(name, "type") == 0) {
        void* mgr = ((Struct_140de3650_unkF0*)(*(int64_t*)&environment->StringContext_pContext))->stringManager;
        const char* typeStr = ((filterBase->unk50 >> 9) & 1) ? "inner" : "outer";
        Obj* s = GASStringManager_CreateStringNode_09c80(mgr, typeStr);
        s->refCount++;
        if (*(unsigned char*)valueSlot >= 5u)
            GASValue_DropRefs((unsigned char*)valueSlot);
        *(unsigned char*)valueSlot = 5;
        *(Obj**)(double*)&valueSlot->payload = s;
        if (--s->refCount == 0)
            GASStringNode_ReleaseNode(s);
        return 1;
    }
    if (strcmp(name, "strength") == 0) {
        GASValue_SetNumber((unsigned char*)valueSlot, filterBase->unk70);
        return 1;
    }
    return GASObjectInterface_GetMember((char*)filterBase, (char*)environment, propName, (unsigned char*)valueSlot);
}
