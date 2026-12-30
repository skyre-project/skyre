// name: GFxEditTextCharacter::SetNewTextFormat  // src: LE_MAP (?SetNewTextFormat@GFxEditTextCharacter@@SAXABVGASFnCall@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.2, gap 4.8)
// sub_140d89370: guarded resolve-and-forward through a self->+0x10 node chain (type 0x1e query).
#include "types/GASObjectInterface.h"
#include "types/GASTextFormatObject__GASObjectInterface.h"
#include "types/GASFnCall.h"

namespace {
// Struct_140d89370_refNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d89370_refNode {
    unsigned char _pad_0[0x80];
    unsigned char textField[0x58];          // 80  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unkD8[0x8];           // D8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d89370_refNode) == 0xE0, "Struct_140d89370_refNode layout");
}

namespace {
// Struct_140d89370_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d89370_entry {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
    unsigned char _pad_28[0x40];
    unsigned char textFormat[0x48];          // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char paragraphFormat[0x8];           // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d89370_entry) == 0xB8, "Struct_140d89370_entry layout");
}

namespace {
// Struct_140d89370_chainNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d89370_chainNode {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140d89370_chainNode) == 0x28, "Struct_140d89370_chainNode layout");
}

namespace {
// Struct_140d89370_holderAgain: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d89370_holderAgain {
    unsigned char _pad_0[0x10];
    void* holderBase;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140d89370_holderAgain) == 0x18, "Struct_140d89370_holderAgain layout");
}

namespace {
// Struct_140d89370_holderBase: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d89370_holderBase {
    unsigned char _pad_0[0x30];
    long long ctxA;                    // 30  src: GUESS (low)
    long long defaultTextFormat;                    // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d89370_holderBase) == 0x40, "Struct_140d89370_holderBase layout");
}

struct Fmt;
extern "C" long long GASFnCall_Arg(char* self, int v);  // 140d0c7f0
extern "C" char* GASValue_ToObject(void* node, void* ctx);  // 140d0e3b0
extern "C" void GFxTextFormat_dtor(void* self);  // 140d403b0
extern "C" void GFxTextParagraphFormat_FreeTabStops(void* self);  // 140dfeaf0
extern "C" unsigned int* GFxTextFormat_Merge(void* self, void* param_2, void* addedFormat);  // 140dffb60
extern "C" void* GFxTextParagraphFormat_Merge(void* self, void* out, void* other);  // 140e00070
extern "C" void GFxStyledText_SetDefaultParagraphFormat_450a0(void* self, void* x);  // 140e450a0
extern "C" void GFxStyledText_SetDefaultTextFormat_45180(void* self, void* src);  // 140e45180

extern "C" void sub_140d89370(GASFnCall* self /* src: GUESS (medium) */) {
    // self+0x10 holds a node whose vtable slot 2 reports a type id; 4 selects this path.
    GASTextFormatObject__GASObjectInterface* node = (GASTextFormatObject__GASObjectInterface*)self->ThisPtr;  // src: GUESS (medium) [retyped vcall GASTextFormatObject__GASObjectInterface: GUESS (confidence: medium), read off the code]
    if (node && ((unsigned int (*)(void*))node->vtbl->vf2)(node) == 4) {
        Struct_140d89370_refNode* refNode = (Struct_140d89370_refNode*)self->ThisPtr;  // src: GUESS (low)
        char* slot = refNode ? (char*)&refNode->unkD8 : (char*)0x170;  // src: GUESS (low)
        if ((!*(long long*)slot || !**(long long**)slot) && self->NArgs >= 1) {
            long long lookupKey = GASFnCall_Arg((char*)self, 0);  // src: GUESS (low)
            Struct_140d89370_chainNode* chainNode = (Struct_140d89370_chainNode*)GASValue_ToObject((char*)lookupKey, self->Env);  // src: GUESS (low)
            Struct_140d89370_entry* entry = (Struct_140d89370_entry*)chainNode;  // src: GUESS (low)
            if (entry) {
                if (((unsigned int (*)(void*))(*(const GASObjectInterface_vtbl**)&entry->unk20)->GASObjectInterface_02)(&entry->unk20) == 0x1e) {  // class: GUESS (confidence: medium) (read, not recorded)
                    char* ptrSlot = refNode ? (char*)&refNode->textField : (char*)0x118;  // src: GUESS (low)
                    Struct_140d89370_holderAgain* holder = (Struct_140d89370_holderAgain*)*(char**)ptrSlot;  // src: GUESS (low)
                    Struct_140d89370_holderBase* holderBase = (Struct_140d89370_holderBase*)holder->holderBase;  // src: GUESS (low)
                    long long ctxA = holderBase->ctxA;  // src: GUESS (low)
                    long long keyBuf[11];  // src: GUESS (low)
                    unsigned int* key = GFxTextFormat_Merge((void*)holderBase->defaultTextFormat, keyBuf, &entry->textFormat);  // src: GUESS (low)
                    GFxStyledText_SetDefaultTextFormat_45180(holder->holderBase, key);
                    GFxTextFormat_dtor(keyBuf);
                    Struct_140d89370_holderAgain* holderAgain = (Struct_140d89370_holderAgain*)*(char**)ptrSlot;  // src: GUESS (low)
                    char fmtBuf[32];  // src: GUESS (low)
                    Fmt* fmtOut = (Fmt*)GFxTextParagraphFormat_Merge((Fmt*)ctxA, fmtBuf, &entry->paragraphFormat);  // src: GUESS (low)
                    GFxStyledText_SetDefaultParagraphFormat_450a0(holderAgain->holderBase, fmtOut);
                    GFxTextParagraphFormat_FreeTabStops(fmtBuf);
                }
            }
        }
    }
}
