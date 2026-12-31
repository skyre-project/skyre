// name: GFxEditTextCharacter::GetLineIndexAtPoint  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.600, 1 matched callees agree; declared static void GFxEditTextCharacter::GetLineIndexAtPoint(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d8a300: if a1->[0x10] vcall(4) and a1->[0x38]>=2, accumulate two scaled values and forward to sub_140d2e430.
#include "types/GASFnCall.h"
#include "types/GASEnvironment.h"
#include "types/Struct_140d0c7f0.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d8a300_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8a300_v3 {
    unsigned char _pad_0[0x80];
    unsigned char documentView[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d8a300_v3) == 0x88, "Struct_140d8a300_v3 layout");
}
struct Val;
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" char* GASFnCall_Arg(GASFnCall* self, int idx);
extern "C" int GFxTextDocView_GetLineIndexAtPoint(void* p, float a, float b);  // 140e4d620
extern "C" void GASValue_SetNumber(char* obj, double d);  // 140d2e430
extern "C" double DAT_141971be0;
extern "C" double DAT_141839ea8;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d8a300(GASFnCall* self /* src: GUESS (medium) */) {
    char* unk10 = (char*)(void*)self->ThisPtr;
    if (!unk10)
        return;
    if ((*(int (**)(char*))(*(char**)unk10 + 0x10))(unk10) != 4)
        return;
    Struct_140d8a300_v3* textField = (Struct_140d8a300_v3*)(void*)self->ThisPtr;
    if ((*(int*)&self->NArgs) < 2)
        return;
    char* xArgument = GASFnCall_Arg(self, 0);
    double r1 = GASValue_ToNumber((Val*)xArgument, (char*)(GASEnvironment*)self->Env);
    char* pointArg = GASFnCall_Arg(self, 1);
    double r2 = GASValue_ToNumber((Val*)pointArg, (char*)(GASEnvironment*)self->Env);
    r2 = r2 * kDouble_20;
    r1 = r1 * kDouble_20;
    char* unk80 = (char*)&textField->documentView;
    if (!textField)
        unk80 = (char*)0x118;
    int lineIndex = GFxTextDocView_GetLineIndexAtPoint(*(void**)unk80, r1, r2);
    char* resultValue = ((char*)(uint64_t)self->Result);
    if (lineIndex == -1)
        GASValue_SetNumber(resultValue, kDouble_Neg1);
    else
        GASValue_SetNumber(resultValue, (double)(unsigned int)lineIndex);
}
