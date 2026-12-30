// name: GFxEditTextCharacter::GetLineOffset  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.600, 1 matched callees agree; declared static void GFxEditTextCharacter::GetLineOffset(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Dispatch helper: vfunc==4 gate, index lookup via sub_140e4d8d0, then sub_140d2e430(a1+8, double).
#include "types/GASObjectInterface.h"
#include "types/GASFnCall.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d8a4a0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8a4a0_v3 {
    unsigned char _pad_0[0x80];
    long long documentView;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d8a4a0_v3) == 0x88, "Struct_140d8a4a0_v3 layout");
}

namespace {
// Struct_140d8a4a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d8a4a0_a1 {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0x18];
    long long unk30;                    // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140d8a4a0_a1) == 0x40, "Struct_140d8a4a0_a1 layout");
}
extern "C" void* GASFnCall_Arg(void* a, int b);  // 140d0c7f0
extern "C" int GASValue_ToInt32(void* a, __int64 b);  // 140d0dfc0
extern "C" __int64 GFxTextDocView_GetLineOffset(__int64 a, unsigned int b);  // 140e4d8d0
extern "C" void GASValue_SetNumber(__int64 a, double b);  // 140d2e430
extern "C" double DAT_141839ea8;
extern "C" double DAT_141b5bfa0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d8a4a0(GASFnCall* p) {
    GASFnCall* fnCall = p;
    GASObjectInterface* thisPtr = (GASObjectInterface*)fnCall->ThisPtr;
    if (!thisPtr)
        return;
    if (((unsigned (*)(GASObjectInterface*))thisPtr->vtbl->GASObjectInterface_02)(thisPtr) != 4)
        return;
    Struct_140d8a4a0_v3* textField = (Struct_140d8a4a0_v3*)fnCall->ThisPtr;
    if (fnCall->NArgs < 1)
        return;
    void* indexArgument = GASFnCall_Arg(fnCall, 0);
    int lineIndex = GASValue_ToInt32(indexArgument, (long long)fnCall->Env);
    __int64 result;
    double lineOffsetValue;
    if (lineIndex >= 0) {
        __int64* documentViewPtr = textField ? (__int64*)&textField->documentView : (__int64*)0x118;
        __int64 lineOffset = GFxTextDocView_GetLineOffset(*documentViewPtr, lineIndex);
        result = (long long)fnCall->Result;
        if (lineOffset != -1) {
            lineOffsetValue = lineOffset;
            if (lineOffset < 0) {
                GASValue_SetNumber(result, lineOffsetValue + kDouble_1p844674e19);
                return;
            }
            GASValue_SetNumber(result, lineOffsetValue);
            return;
        }
    } else {
        result = (long long)fnCall->Result;
    }
    lineOffsetValue = kDouble_Neg1;
    GASValue_SetNumber(result, lineOffsetValue);
}
