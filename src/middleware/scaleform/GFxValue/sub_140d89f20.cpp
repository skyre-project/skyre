// name: GFxEditTextCharacter::GetCharBoundaries  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.600, 6 matched callees agree; declared static void GFxEditTextCharacter::GetCharBoundaries(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d89f20: vtable-gated update; scales 4 floats from a query result by 1/20 and applies them, else sets flag byte.
#include "types/GASValue.h"
#include "types/GASObjectInterface.h"
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"
#include "types/GASGlobalContext.h"
#include <intrin.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d89f20_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d89f20_v3 {
    unsigned char _pad_0[0x80];
    unsigned char documentView[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d89f20_v3) == 0x88, "Struct_140d89f20_v3 layout");
}

namespace {
// Struct_140d89f20_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d89f20_v10 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d89f20_v10) == 0x14, "Struct_140d89f20_v10 layout");
}

struct Val;

extern "C" void* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" unsigned char Scaleform_Render_Text_DocView_GetCharBoundaries(char* self, float* out, unsigned int n);  // 140e4c870
extern "C" void GASRectangleObject_SetProperties_a9780(char* obj, char* env, double* v);  // 140da9780
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" char* GASRectangleObject_ctor(char* obj, char* env);  // 140da7eb0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d89f20(GASFnCall* self /* src: GUESS (medium) */) {
    GASObjectInterface* thisPtr = (GASObjectInterface*)self->ThisPtr;
    if (!thisPtr)
        return;
    if (((unsigned (*)(GASObjectInterface*))thisPtr->vtbl->GASObjectInterface_02)(thisPtr) != 4)
        return;
    Struct_140d89f20_v3* characterObject = (Struct_140d89f20_v3*)self->ThisPtr;
    if (self->NArgs >= 1) {
        char* indexArgument = (char*)GASFnCall_Arg((char*)self, 0);
        unsigned int charIndex = (unsigned int)(long long)GASValue_ToNumber((Val*)indexArgument, (char*)self->Env);
        char* p = characterObject ? (char*)&characterObject->documentView : (char*)0x118;
        char* docView = *(char**)p;
        float bounds[4];
        _mm_storeu_ps(bounds, _mm_setzero_ps());
        if (Scaleform_Render_Text_DocView_GetCharBoundaries(docView, bounds, charIndex)) {
            char* contextHeap = *(char**)&self->Env->StringContext_pContext->pHeap;
            char* rectMemory = (*(char* (**)(void*, int))(*(char**)contextHeap + 0x50))(contextHeap, 0x68);
            Struct_140d89f20_v10* rectangleObject;
            if (rectMemory)
                rectangleObject = (Struct_140d89f20_v10*)GASRectangleObject_ctor(rectMemory, (char*)self->Env);
            else
                rectangleObject = 0;
            char* environment = (char*)self->Env;
            double rect[4];
            rect[0] = (double)bounds[0] / 20.0;
            rect[2] = (double)bounds[2] / 20.0;
            rect[1] = (double)bounds[1] / 20.0;
            rect[3] = (double)bounds[3] / 20.0;
            GASRectangleObject_SetProperties_a9780((char*)rectangleObject, environment, rect);
            GASValue_SetAsObject((char*)self->Result, (char*)rectangleObject);
            if (rectangleObject) {
                unsigned int unk10 = rectangleObject->refCount;
                if ((unk10 & 0x3FFFFFF) != 0) {
                    rectangleObject->refCount = unk10 - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)rectangleObject);
                }
            }
        } else {
            GASValue* result = self->Result;
            GASValue_DropRefs((unsigned char*)result);
            result->T = 1;
        }
    }
}
