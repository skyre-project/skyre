// name: GFxEditTextCharacter::GetFirstCharInParagraph  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.600, 1 matched callees agree; declared static void GFxEditTextCharacter::GetFirstCharInParagraph(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d8ac30: guarded vcall check, then sub_140d0c7f0/sub_140d0dfc0/sub_140e4d560 chain feeding sub_140d2e430(double)
#include "types/GASObjectInterface.h"
#include "types/GASFnCall.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d8ac30_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8ac30_v3 {
    unsigned char _pad_0[0x80];
    unsigned char documentView[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d8ac30_v3) == 0x88, "Struct_140d8ac30_v3 layout");
}

namespace {
// Struct_140d8ac30_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d8ac30_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0x18];
    void* unk30;                        // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140d8ac30_a1) == 0x40, "Struct_140d8ac30_a1 layout");
}
extern "C" void* GASFnCall_Arg(void* a, int b);  // 140d0c7f0
extern "C" int GASValue_ToInt32(void* a, void* b);  // 140d0dfc0
extern "C" long long GFxTextDocView_GetFirstCharInParagraph(void* a, unsigned long long);  // 140e4d560
extern "C" void GASValue_SetNumber(void* a, double b);  // 140d2e430
extern "C" double DAT_141839ea8;
extern "C" double DAT_141b5bfa0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d8ac30(GASFnCall* self) {
    GASFnCall* fnCall = self;
    GASObjectInterface* thisPtr = (GASObjectInterface*)fnCall->ThisPtr;
    if (!thisPtr)
        return;
    if (((unsigned int (*)(GASObjectInterface*))thisPtr->vtbl->GASObjectInterface_02)(thisPtr) != 4)
        return;
    Struct_140d8ac30_v3* textField = (Struct_140d8ac30_v3*)fnCall->ThisPtr;
    if (fnCall->NArgs < 1)
        return;
    void* indexArgument = GASFnCall_Arg(fnCall, 0);
    int indexOfChar = GASValue_ToInt32(indexArgument, fnCall->Env);
    void* result;
    double charIndexValue;
    if (indexOfChar >= 0) {
        void* documentViewPtr = textField ? (void*)&textField->documentView : (void*)0x118;
        long long firstChar = GFxTextDocView_GetFirstCharInParagraph(*(void**)documentViewPtr, (unsigned int)indexOfChar);
        result = fnCall->Result;
        if (firstChar != -1LL) {
            charIndexValue = firstChar;
            if (firstChar < 0) {
                GASValue_SetNumber(result, charIndexValue + kDouble_1p844674e19);
                return;
            }
            GASValue_SetNumber(result, charIndexValue);
            return;
        }
    } else {
        result = fnCall->Result;
    }
    GASValue_SetNumber(result, kDouble_Neg1);
}
