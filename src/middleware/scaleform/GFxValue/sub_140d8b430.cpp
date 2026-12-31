// name: GFxEditTextCharacter::AppendHtml  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 3 matched callees agree; declared static void GFxEditTextCharacter::AppendHtml(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d8b430: conditional object fetch via a1->+0x10, notify/release of out-ref object
#include "types/GASFnCall.h"
#include "types/GASEnvironment.h"
#include "types/GFxEditTextCharacter.h"
#include "types/Struct_140d0c7f0.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d8b430_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8b430_v10 {
    unsigned char _pad_0[0x25E0];
    unsigned int flags;  // 25E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d8b430_v10) == 0x25E4, "Struct_140d8b430_v10 layout");
}

namespace {
// Struct_140d8b430_v17: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d8b430_v17 {
    long long chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d8b430_v17) == 0x18, "Struct_140d8b430_v17 layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" char* GASFnCall_Arg(GASFnCall* a, int b);  // 140d0c7f0
extern "C" void GArray_GFxStyledText_HTMLImageTagInfo_dtor(void* p);  // 140d8de50
extern "C" void GFxEditTextCharacter_ProcessImageTags(GFxEditTextCharacter* a, void* b);  // 140d97610
extern "C" void GFxTextDocView_AppendHtml_48610(void* a, long long b, long long c, long long d, void* e);  // 140e48610
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d8b430(GASFnCall* self /* src: GUESS (medium) */) {
    char* unk10 = (char*)(void*)self->ThisPtr;
    if (unk10 && (*(int (**)(void*))(*(char**)unk10 + 0x10))(unk10) == 4) {
        char* thisObject = (char*)(void*)self->ThisPtr;
        GFxEditTextCharacter* editTextCharacter = (GFxEditTextCharacter*)(thisObject ? thisObject - 0x98 : 0);
        char* unk170 = (char*)editTextCharacter->styleSheetHolder;
        if ((!unk170 || !*(long long*)unk170) && (*(int*)&self->NArgs) >= 1) {
            long long unk30 = (long long)self->Env;
            char* argValue = GASFnCall_Arg(self, 0);
            Struct_140d8b430_v17* object;
            GASValue_ToStringImpl(argValue, (long long*)&object, unk30, -1, 0);
            char* heapRef = (char*)GMemory_pGlobalHeap->vtbl->GetAllocHeap(GMemory_pGlobalHeap, editTextCharacter);
            char* unk118 = (char*)editTextCharacter->textDocView;
            long long pimgInfoArr[4];
            pimgInfoArr[3] = (long long)heapRef;
            pimgInfoArr[0] = 0;
            pimgInfoArr[1] = 0;
            pimgInfoArr[2] = 0;
            GFxTextDocView_AppendHtml_48610(unk118, object->chars, -1, 0, pimgInfoArr);
            if (pimgInfoArr[1])
                GFxEditTextCharacter_ProcessImageTags(editTextCharacter, pimgInfoArr);
            Struct_140d8b430_v10* movieRoot = (Struct_140d8b430_v10*)((void* (*)(GFxEditTextCharacter*))(*(const GFxEditTextCharacter_vtbl**)editTextCharacter)->GetMovieRoot)(editTextCharacter);
            if (movieRoot)
                movieRoot->flags |= 0x400u;
            GArray_GFxStyledText_HTMLImageTagInfo_dtor(pimgInfoArr);
            if (--object->refCount == 0)
                GASStringNode_ReleaseNode((Obj*)object);
        }
    }
}
