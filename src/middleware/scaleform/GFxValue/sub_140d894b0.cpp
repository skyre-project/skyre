// name: GFxEditTextCharacter::GetTextFormat  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.769, 9 matched callees agree; declared static void GFxEditTextCharacter::GetTextFormat(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d894b0 -- Scaleform AS2 native method (RegExp/String-style "match range" helper): when the this object
// (+0x10) is class 4, reads optional (from, to) number arguments (to defaults to from+1 / end), builds the
// two argument-set structs (sub_140e416c0 fills them from the object's data at +0x80 / the 0x118 default), wraps
// them in a new 0xd0-byte result object (sub_140dc7db0 + sub_140dcaa70 + sub_140dca300) and stores it as the return
// value ([this+8]); otherwise returns undefined.
#include "types/GMemoryHeap.h"
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"
#include "types/GASGlobalContext.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d894b0_documentHolder: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d894b0_documentHolder {
    unsigned char _pad_0[0x10];
    long long document;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140d894b0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d894b0_v4 {
    unsigned char _pad_0[0x80];
    unsigned char documentHolder[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d894b0_v4) == 0x88, "Struct_140d894b0_v4 layout");
}

namespace {
// Struct_140d894b0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d894b0_v3 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d894b0_v3) == 0x14, "Struct_140d894b0_v3 layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GFxTextFormat_dtor(void* self);  // 140d403b0
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASValue_SetAsObject(unsigned char* var, char* obj);  // 140d0d6d0
extern "C" double GASValue_ToNumber(void* v, char* env);  // 140d0e090
extern "C" void GFxTextParagraphFormat_FreeTabStops(void* self);  // 140dfeaf0
extern "C" void* GASFnCall_Arg(char* self, int flag);  // 140d0c7f0
extern "C" void* GFxValue_ctor_fcc30(void* out, void* heap);  // 140cfcc30
extern "C" void TextDocument_GetTextAndParagraphFormat(long long text, void* outChar, void* outPara, unsigned long long rangeBegin, unsigned long long rangeEnd);  // 140e416c0
extern "C" char* GASTextFormatObject_ctor(char* self, char* ctx);  // 140dc7db0
extern "C" void GASTextFormatObject_SetTextFormat(char* self, char* ctx, void* a);  // 140dcaa70
extern "C" void GASTextFormatObject_SetParagraphFormat(char* self, char* ctx, void* b);  // 140dca300

namespace {
// stack object A (rbp-0x19, 0x44 bytes): destroyed by sub_140d403b0
struct ArgsA {
    int f0;
    int pad4;
    unsigned char arr1[0x10];  // sub_140cfcc30(&arr1, heap)
    unsigned char arr2[0x10];  // sub_140cfcc30(&arr2, heap)
    long long q28;
    long long q30;
    unsigned f38;
    unsigned f3c;
    unsigned char b40;
    unsigned char pad41;
    unsigned short w42;
};
// stack object B (rbp-0x39): destroyed by sub_140dfeaf0
struct ArgsB {
    int f0;
    int pad4;
    long long q8;
    long long q10;
    int f18;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d894b0(GASFnCall* self /* src: GUESS (medium) */) {
    char* thisObj = (char*)self->ThisPtr;
    if (!thisObj || ((int (*)(char*))(*(void***)thisObj)[0x10 / 8])(thisObj) != 4) {
        unsigned char* resultValue = (unsigned char*)self->Result;
        GASValue_DropRefs(resultValue);
        *resultValue = 0;
        return;
    }
    Struct_140d894b0_v3* textFormatObject = 0;
    Struct_140d894b0_v4* thisPtr = (Struct_140d894b0_v4*)self->ThisPtr;
    unsigned long long rangeEnd = -1;
    unsigned long long rangeBegin = 0;
    if (self->NArgs >= 1) {
        double d = GASValue_ToNumber(GASFnCall_Arg((char*)self, 0), (char*)self->Env);
        double clampedBegin = 0.0 > d ? 0.0 : d;  // MAXSD xmm1(0.0), xmm0(d)
        if (!(clampedBegin < 0.0))
            rangeBegin = (unsigned)(long long)clampedBegin;
    }
    int nArgs = self->NArgs;
    double endNumber;
    bool haveEnd = true;
    if (nArgs < 2) {
        if (nArgs < 1) {
            haveEnd = false;
        } else {
            endNumber = GASValue_ToNumber(GASFnCall_Arg((char*)self, 0), (char*)self->Env) + 1.0;
        }
    } else {
        endNumber = GASValue_ToNumber(GASFnCall_Arg((char*)self, 1), (char*)self->Env);
    }
    if (haveEnd) {
        double clampedEnd = 0.0 > endNumber ? 0.0 : endNumber;
        if (!(clampedEnd < 0.0))
            rangeEnd = (unsigned)(long long)clampedEnd;
    }
    if (rangeBegin > rangeEnd) {
        unsigned char* resultValue = (unsigned char*)self->Result;
        GASValue_DropRefs(resultValue);
        *resultValue = 0;
        return;
    }
    char* heapRef = *(char**)&self->Env->StringContext_pContext->pHeap;
    ArgsA A;
    ArgsB B;
    A.f0 = 1;
    GFxValue_ctor_fcc30(A.arr1, heapRef);
    GFxValue_ctor_fcc30(A.arr2, heapRef);
    A.q28 = 0;
    A.q30 = 0;
    A.f38 = 0xff000000;
    A.f3c = 0;
    A.b40 = 0;
    A.w42 = 0;
    long long documentHolder = thisPtr ? (long long)&thisPtr->documentHolder : 0x118;
    B.f0 = 1;
    B.q8 = 0;
    B.q10 = 0;
    B.f18 = 0;
    TextDocument_GetTextAndParagraphFormat(((Struct_140d894b0_documentHolder*)(*(long long*)documentHolder))->document, &A, &B, rangeBegin, rangeEnd);
    GMemoryHeap* heap2 = (GMemoryHeap*)(*(void**)&self->Env->StringContext_pContext->pHeap);
    char* formatMemory = (char*)heap2->vtbl->Alloc_A(heap2, 0xd0, 0);
    if (formatMemory)
        textFormatObject = (Struct_140d894b0_v3*)GASTextFormatObject_ctor(formatMemory, (char*)self->Env);
    GASTextFormatObject_SetTextFormat((char*)textFormatObject, (char*)&self->Env->StringContext_pContext, &A);
    GASTextFormatObject_SetParagraphFormat((char*)textFormatObject, (char*)&self->Env->StringContext_pContext, &B);
    GASValue_SetAsObject((unsigned char*)self->Result, (char*)textFormatObject);
    if (textFormatObject) {
        int c = textFormatObject->refCount;
        if (c & 0x3ffffff) {
            textFormatObject->refCount = c - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)textFormatObject);
        }
    }
    GFxTextParagraphFormat_FreeTabStops(&B);
    GFxTextFormat_dtor(&A);
}
