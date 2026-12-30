// name: GFxEditTextCharacter::GetExactCharBoundaries  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.600, 6 matched callees agree; declared static void GFxEditTextCharacter::GetExactCharBoundaries(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d8a190: guarded actor-value/vector update via sub_140e4d140 with /20 scaling; else-path resets state byte.
#include "types/GASFnCall.h"
#include <stdint.h>
#include "types/Struct_140d192f0.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d8a190_unkF0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d8a190_unkF0 {
    unsigned char _pad_0[0x520];
    char* heap;  // 520  src: GUESS (medium)
};
}

namespace {
// Struct_140d8a190_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8a190_v3 {
    unsigned char _pad_0[0x80];
    unsigned char documentView[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d8a190_v3) == 0x88, "Struct_140d8a190_v3 layout");
}

namespace {
// Struct_140d8a190_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8a190_v9 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140d8a190_v9) == 0x14, "Struct_140d8a190_v9 layout");
}

extern "C" char* GASFnCall_Arg(GASFnCall* self, unsigned int x);
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" unsigned long long GASValue_ToUInt32(char* v);  // 140d0eff0
// FIX (followups agent): sub_140e4d140 reads r8 as a 64-bit index (mov rbp,r8; cmp rbp,rax); retail here
// zero-extends it (mov r8d,eax at +0x53), so pass a 64-bit value.
extern "C" unsigned char Scaleform_Render_Text_DocView_GetExactCharBoundaries(char* obj, void* out, unsigned long long n);  // 140e4d140
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASRectangleObject_SetProperties_a9780(char* a, char* b, double* c);  // 140da9780
extern "C" char* GASRectangleObject_ctor(char* a, char* b);  // 140da7eb0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d8a190(GASFnCall* self /* src: GUESS (medium) */) {
    char* unk10 = (char*)(void*)self->ThisPtr;
    if (!unk10)
        return;
    if ((*(unsigned (**)(char*))(*(char**)unk10 + 0x10))(unk10) != 4)
        return;
    Struct_140d8a190_v3* textField = (Struct_140d8a190_v3*)(void*)self->ThisPtr;
    if ((*(int*)(uint32_t*)&self->NArgs) < 1)
        return;
    char* indexArgument = GASFnCall_Arg(self, 0);
    unsigned int indexOfChar = ((unsigned long long (*)(char*, char*))GASValue_ToUInt32)(indexArgument, (char*)(Struct_140d192f0*)self->Env);
    char* p = (char*)&textField->documentView;
    float charRect[4];
    charRect[0] = 0.0f;
    charRect[1] = 0.0f;
    charRect[2] = 0.0f;
    charRect[3] = 0.0f;
    if (!textField)
        p = (char*)(uintptr_t)0x118;
    if (Scaleform_Render_Text_DocView_GetExactCharBoundaries(*(char**)p, charRect, indexOfChar)) {
        char* heap = ((Struct_140d8a190_unkF0*)((Struct_140d192f0*)self->Env)->stringContext)->heap;
        char* rectMemory = (*(char* (**)(char*, unsigned int, unsigned int))(*(char**)heap + 0x50))(heap, 0x68u, 0u);
        Struct_140d8a190_v9* rectangleObject;
        if (rectMemory)
            rectangleObject = (Struct_140d8a190_v9*)GASRectangleObject_ctor(rectMemory, (char*)(Struct_140d192f0*)self->Env);
        else
            rectangleObject = 0;
        char* unk30 = (char*)(Struct_140d192f0*)self->Env;
        double rect[4];
        rect[0] = (double)charRect[0] / 20.0;
        rect[2] = (double)charRect[2] / 20.0;
        rect[1] = (double)charRect[1] / 20.0;
        rect[3] = (double)charRect[3] / 20.0;
        GASRectangleObject_SetProperties_a9780((char*)rectangleObject, unk30, rect);
        GASValue_SetAsObject(((char*)(uint64_t)self->Result), (char*)rectangleObject);
        if (rectangleObject) {
            unsigned int refCount = rectangleObject->refCount;
            if (refCount & 0x3ffffff) {
                rectangleObject->refCount = refCount - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)rectangleObject);
            }
        }
    } else {
        char* resultValue = ((char*)(uint64_t)self->Result);
        GASValue_DropRefs((unsigned char*)resultValue);
        *resultValue = 1;
    }
}
