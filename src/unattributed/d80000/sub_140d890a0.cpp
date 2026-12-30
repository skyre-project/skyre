// name: ScaleformTextField::SetTextFormat  // src: GUESS (confidence: low) (AS2 setTextFormat-style range apply, per header comment)
// sub_140d890a0 -- Scaleform AS2 native method (TextField.setTextFormat-style range apply): when the this object
// (+0x10) is class 4 and has no pending flag ([owner+0x170] empty), takes a TextFormat argument (class 0x1e) and an
// optional character range: 1 arg -> whole text (0, -1), 2 args -> (i, i+1), >=3 args -> (begin, end) clamped at 0;
// applies the format's two halves (+0x68 / +0xb0) to the owner's text store (owner+0x118) and marks the movie dirty
// (|= 0x400 at +0x25e0 of the owner's root).
#include "types/GASFnCall.h"
#include "types/GFxASCharacter.h"
#include "types/GVClass_141a300e0.h"
#include "skd_ints.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d890a0_markDirty_root: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d890a0_markDirty_root {
    unsigned char _pad_0[0x25E0];
    unsigned int unk25E0;  // 25E0
};
static_assert(sizeof(Struct_140d890a0_markDirty_root) == 0x25E4, "Struct_140d890a0_markDirty_root layout");
}

struct GASEnvironment;
struct GFxTextDocView;

namespace {
// Struct_140d890a0_formObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d890a0_formObj {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
    unsigned char _pad_28[0x40];
    unsigned char textFormat[0x48];          // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char paragraphFormat[0x8];           // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d890a0_formObj) == 0xB8, "Struct_140d890a0_formObj layout");
}

namespace {
// Struct_140d890a0_formObj2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d890a0_formObj2 {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
    unsigned char _pad_28[0x40];
    unsigned char textFormat[0x48];          // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char paragraphFormat[0x8];           // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d890a0_formObj2) == 0xB8, "Struct_140d890a0_formObj2 layout");
}

namespace {
// Struct_140d890a0_formObj3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d890a0_formObj3 {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
    unsigned char _pad_28[0x40];
    unsigned char textFormat[0x48];          // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char paragraphFormat[0x8];           // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d890a0_formObj3) == 0xB8, "Struct_140d890a0_formObj3 layout");
}

namespace {
// Struct_140d890a0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d890a0_owner {
    unsigned char _pad_0[0x118];
    long long textDocView;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x50];
    void* pending;  // 170  src: GUESS (low)
};
static_assert(sizeof(Struct_140d890a0_owner) == 0x178, "Struct_140d890a0_owner layout");
}

extern "C" char* GASValue_ToObject(void* node, void* ctx);  // 140d0e3b0
extern "C" void GFxTextDocView_SetTextFormat(GFxTextDocView* self, void* fmt, unsigned long long start, long long end);  // 140e50030
extern "C" void GFxTextDocView_SetParagraphFormat(GFxTextDocView* self, void* fmt, unsigned long long start, long long end);  // 140e4fe00
extern "C" double GASValue_ToNumber(void* v, GASEnvironment* env);  // 140d0e090
extern "C" char* GASFnCall_Arg(void* self, int flag);  // 140d0c7f0

namespace {
typedef int (*ClassIdFn)(void*);
inline void markDirty(char* owner /* src: GUESS (medium) */) {
    Struct_140d890a0_markDirty_root* root = (Struct_140d890a0_markDirty_root*)((char* (*)(char*))(*(const GFxASCharacter_vtbl**)owner)->vf15)(owner);  // src: GUESS (medium); class: GUESS (confidence: low) (read, not recorded)
    if (root)
        root->unk25E0 |= 0x400;
}
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140d890a0(GASFnCall* self /* src: GUESS (high) */) {
    char* thisObj = (char*)self->ThisPtr;  // src: GUESS (medium)
    if (!thisObj || ((int (*)(char*))(*(const GVClass_141a300e0_vtbl**)thisObj)->vf2)(thisObj) != 4)
        return;
    char* thisRef = (char*)self->ThisPtr;  // src: GUESS (medium)
    Struct_140d890a0_owner* owner = (Struct_140d890a0_owner*)(thisRef - 0x98);  // src: GUESS (medium)
    if (!thisRef)
        owner = 0;
    s64* pending = (s64*)owner->pending;  // src: GUESS (low)
    if (pending && *pending)
        return;
    int argCount = self->NArgs;  // src: GUESS (medium)
    if (argCount == 1) {
        Struct_140d890a0_formObj* formObj = (Struct_140d890a0_formObj*)GASValue_ToObject(GASFnCall_Arg(self, 0), self->Env);  // src: GUESS (medium)
        if (formObj && ((ClassIdFn)(*(const GVClass_141a300e0_vtbl**)&formObj->unk20)->vf2)(&formObj->unk20) == 0x1e) {
            GFxTextDocView_SetTextFormat((GFxTextDocView*)owner->textDocView, &formObj->textFormat, 0, -1);
            GFxTextDocView_SetParagraphFormat((GFxTextDocView*)owner->textDocView, &formObj->paragraphFormat, 0, -1);
            markDirty((char*)owner);
        }
    } else if (argCount == 2) {
        Struct_140d890a0_formObj2* formObj2 = (Struct_140d890a0_formObj2*)GASValue_ToObject(GASFnCall_Arg(self, 1), self->Env);  // src: GUESS (medium)
        if (formObj2 && ((ClassIdFn)(*(const GVClass_141a300e0_vtbl**)&formObj2->unk20)->vf2)(&formObj2->unk20) == 0x1e) {
            double startArg = GASValue_ToNumber(GASFnCall_Arg(self, 0), self->Env);  // src: GUESS (low)
            if (!(startArg < 0.0)) {
                unsigned begin = (unsigned)(long long)startArg;  // src: GUESS (medium)
                unsigned end = begin + 1;  // src: GUESS (medium)
                GFxTextDocView_SetTextFormat((GFxTextDocView*)owner->textDocView, &formObj2->textFormat, begin, end);
                GFxTextDocView_SetParagraphFormat((GFxTextDocView*)owner->textDocView, &formObj2->paragraphFormat, begin, end);
                markDirty((char*)owner);
            }
        }
    } else if (argCount >= 3) {
        Struct_140d890a0_formObj3* formObj3 = (Struct_140d890a0_formObj3*)GASValue_ToObject(GASFnCall_Arg(self, 2), self->Env);  // src: GUESS (medium)
        if (formObj3 && ((ClassIdFn)(*(const GVClass_141a300e0_vtbl**)&formObj3->unk20)->vf2)(&formObj3->unk20) == 0x1e) {
            double startValue = GASValue_ToNumber(GASFnCall_Arg(self, 0), self->Env);  // src: GUESS (low)
            double startClamped = 0.0 > startValue ? 0.0 : startValue;  // MAXSD  // src: GUESS (medium)
            double endArg = GASValue_ToNumber(GASFnCall_Arg(self, 1), self->Env);  // src: GUESS (low)
            double endClamped = 0.0 > endArg ? 0.0 : endArg;  // src: GUESS (medium)
            if (!(endClamped < startClamped)) {
                unsigned s = (unsigned)(long long)startClamped;  // src: GUESS (medium)
                unsigned e = (unsigned)(long long)endClamped;  // src: GUESS (medium)
                GFxTextDocView_SetTextFormat((GFxTextDocView*)owner->textDocView, &formObj3->textFormat, s, e);
                GFxTextDocView_SetParagraphFormat((GFxTextDocView*)owner->textDocView, &formObj3->paragraphFormat, s, e);
                markDirty((char*)owner);
            }
        }
    }
}
