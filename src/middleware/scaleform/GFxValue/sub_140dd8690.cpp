// name: GFxButtonCharacter::GetStandardMember  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.824, 6 matched callees agree; declared bool GFxButtonCharacter::GetStandardMember(GFxASCharacter::StandardMember,GASValue *,bool)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dd8690: dispatch on a2 (0x24/0x45), build bounds from a1+0x118 and release a temp object
#include "types/GFxButtonCharacter.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140dd8690_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd8690_unkF0 {
    unsigned char _pad_0[0x558];
    unsigned char unk558;  // 558
};
static_assert(sizeof(Struct_140dd8690_unkF0) == 0x559, "Struct_140dd8690_unkF0 layout");
}

namespace {
// Struct_140dd8690_unkF0_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd8690_unkF0_2 {
    unsigned char _pad_0[0x520];
    char* unk520;  // 520
};
static_assert(sizeof(Struct_140dd8690_unkF0_2) == 0x528, "Struct_140dd8690_unkF0_2 layout");
}

namespace {
// Struct_140dd8690_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd8690_o {
    unsigned char _pad_0[0xF0];
    Struct_140dd8690_unkF0* globalContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd8690_o) == 0xF8, "Struct_140dd8690_o layout");
}

namespace {
// Struct_140dd8690_o2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd8690_o2 {
    unsigned char _pad_0[0xF8];
    unsigned char swfVersion;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd8690_o2) == 0xF9, "Struct_140dd8690_o2 layout");
}

namespace {
// Struct_140dd8690_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd8690_v11 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd8690_v11) == 0x14, "Struct_140dd8690_v11 layout");
}

namespace {
// Struct_140dd8690_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd8690_v9 {
    unsigned char _pad_0[0xF0];
    Struct_140dd8690_unkF0_2* globalContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd8690_v9) == 0xF8, "Struct_140dd8690_v9 layout");
}
extern "C" char GFxASCharacter_GetStandardMember(char* self, int propIndex, unsigned char* outValue, char logErrors);  // 140d346e0
extern "C" char* GASRectangleObject_ctor(char* self, char* obj);  // 140da7eb0
extern "C" void GASRectangleObject_SetProperties_a9780(char* self, char* obj, double* out);  // 140da9780
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140dd8690(GFxButtonCharacter* self, int member, unsigned char* out /* src: GUESS (medium) */, char opcodeFlag) {
    if (GFxASCharacter_GetStandardMember((char*)self, member, out, opcodeFlag))
        return 1;
    if (member != 0x24) {
        if (member == 0x45) {
            Struct_140dd8690_o* o = (Struct_140dd8690_o*)((char* (*)(char*))((const GFxButtonCharacter_vtbl*)self->__vftable)->GetASEnvironment)((char*)self);
            if (o->globalContext->unk558 == 1) {
                unsigned char isEnabled = (*(unsigned int*)&self->stateFlags >> 11) & 1;
                GASValue_DropRefs(out);
                *out = 2;
                out[8] = isEnabled;
                return 1;
            }
        }
        return 0;
    }
    Struct_140dd8690_o2* o2 = (Struct_140dd8690_o2*)((char* (*)(char*))((const GFxButtonCharacter_vtbl*)self->__vftable)->GetASEnvironment)((char*)self);
    if (o2->swfVersion < 8)
        return 0;
    if (self->scaleGrid) {
        Struct_140dd8690_v9* environment = (Struct_140dd8690_v9*)((char* (*)(char*))((const GFxButtonCharacter_vtbl*)self->__vftable)->GetASEnvironment)((char*)self);
        char* obj = environment->globalContext->unk520;
        char* rectBuffer = (*(char* (**)(char*, int, int))(*(char**)obj + 0x50))(obj, 0x68, 0);
        Struct_140dd8690_v11* rectangleObject;
        if (rectBuffer)
            rectangleObject = (Struct_140dd8690_v11*)GASRectangleObject_ctor(rectBuffer, (char*)environment);
        else
            rectangleObject = 0;
        float* p = (float*)self->scaleGrid;
        float top = p[1];
        float left = p[0] / 20.0f;
        float right = (p[0] + p[2]) / 20.0f;
        double rect[4];
        rect[3] = (top + p[3]) / 20.0f;
        rect[2] = right;
        rect[0] = left;
        rect[1] = top / 20.0f;
        GASRectangleObject_SetProperties_a9780((char*)rectangleObject, (char*)environment, rect);
        GASValue_SetAsObject((char*)out, (char*)rectangleObject);
        if (!rectangleObject)
            return 1;
        int unk10 = rectangleObject->refCount;
        if ((unk10 & 0x3FFFFFF) == 0)
            return 1;
        rectangleObject->refCount = unk10 - 1;
        GRefCountBaseGC_323_ReleaseInternal((char*)rectangleObject);
        return 1;
    }
    GASValue_DropRefs(out);
    *out = 0;
    return 1;
}
