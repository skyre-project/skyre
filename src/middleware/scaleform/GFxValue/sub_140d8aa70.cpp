// name: GFxEditTextCharacter::GetLineText  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.273, 3 matched callees agree; declared static void GFxEditTextCharacter::GetLineText(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d8aa70: Scaleform method handler resolving string by index via sub_140e4d950
#include "types/GASStringNode.h"
#include "types/GASFnCall.h"
#include "types/GString__DataDesc.h"
#include "types/GASValue.h"
#include "types/Struct_140d0cbf0.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "types/Struct_140d192f0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d8aa70_unkF0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d8aa70_unkF0 {
    unsigned char _pad_0[0x4F8];
    long long stringManager;  // 4F8  src: GUESS (medium)
};
}

namespace {
// Struct_140d8aa70_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8aa70_v3 {
    unsigned char _pad_0[0x80];
    unsigned char documentView[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d8aa70_v3) == 0x88, "Struct_140d8aa70_v3 layout");
}

namespace {
struct Obj {};
struct Val {};
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_141b58020;

extern "C" void GString_ctor_fc9d0(unsigned long long* self);  // 140cfc9d0
extern "C" void GString_AppendString_fde30(unsigned long long* tagged, void* src, unsigned long long srcLen);  // 140cfde30
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void** GASStringManager_CreateStringNode_0a130(long long self, char* str, unsigned long long len);  // 140d0a130
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" Val* GASFnCall_Arg(GASFnCall* self, int idx);
extern "C" void GASValue_DropRefs(GASValue* self);
extern "C" unsigned int GASValue_ToInt32(Val* a1, char* env);  // 140d0dfc0
extern "C" long long GFxTextDocView_GetLineText(char* a1, unsigned int index, unsigned long long* outType);  // 140e4d950

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d8aa70(GASFnCall* self /* src: GUESS (medium) */) {
    void* unk10 = (void*)self->ThisPtr;
    if (!unk10) {
        return;
    }
    if ((*(unsigned int (**)(void*))(*(char**)unk10 + 0x10))(unk10) != 4) {
        return;
    }

    Struct_140d8aa70_v3* textField = (Struct_140d8aa70_v3*)(void*)self->ThisPtr;
    if ((*(int*)(uint32_t*)&self->NArgs) < 1) {
        return;
    }

    Val* indexArgument = GASFnCall_Arg(self, 0);
    int lineIndex = GASValue_ToInt32(indexArgument, (char*)(Struct_140d192f0*)self->Env);
    if (lineIndex < 0) {
        unsigned char* resultValue = ((unsigned char*)(uint64_t)self->Result);
        GASValue_DropRefs((GASValue*)resultValue);
        *resultValue = 0;
        return;
    }

    unsigned long long plen = 0;
    char** docViewSlot = (char**)(textField ? (char*)&textField->documentView : (char*)0x118ULL);
    long long lineText = GFxTextDocView_GetLineText(*docViewSlot, lineIndex, &plen);
    if (lineText) {
        unsigned long long tempString;
        GString_ctor_fc9d0(&tempString);
        GString_AppendString_fde30(&tempString, (void*)lineText, plen);

        unsigned long long node = tempString & ~3ULL;
        long long pool = ((Struct_140d8aa70_unkF0*)((Struct_140d192f0*)self->Env)->stringContext)->stringManager;
        GASStringNode* stringNode = (GASStringNode*)GASStringManager_CreateStringNode_0a130(pool, (char*)&((GString__DataDesc*)node)->Data[0], *(unsigned long long*)node & 0x7FFFFFFFFFFFFFFFULL);
        ++stringNode->RefCount;

        GASValue* stringResult = (GASValue*)(*(unsigned char**)(uint64_t*)&self->Result);
        if (stringResult->T >= 5u) {
            GASValue_DropRefs(stringResult);
        }
        stringResult->T = 5;
        stringResult->payload = stringNode;

        int rc = *(volatile int*)&stringNode->RefCount;
        stringNode->RefCount = rc;
        if (!rc) {
            GASStringNode_ReleaseNode((Obj*)stringNode);
        }

        GString__DataDesc* stringData = (GString__DataDesc*)(tempString & ~3ULL);
        if (_InterlockedExchangeAdd((volatile long*)(int*)&stringData->RefCount, -1) == 1) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, stringData);
        }
    } else {
        char* pool = *(char**)&((Struct_140d8aa70_unkF0*)((Struct_140d192f0*)self->Env)->stringContext)->stringManager;
        Struct_140d0cbf0* constStringNode = (Struct_140d0cbf0*)GASStringManager_CreateConstStringNode(pool, &str_Empty_19, 0, 0);
        ++constStringNode->refCount;

        GASValue* emptyResult = (GASValue*)(*(unsigned char**)(uint64_t*)&self->Result);
        if (emptyResult->T >= 5u) {
            GASValue_DropRefs(emptyResult);
        }
        emptyResult->T = 5;
        emptyResult->payload = constStringNode;

        int rc = *(volatile int*)&constStringNode->refCount;
        constStringNode->refCount = rc;
        if (!rc) {
            GASStringNode_ReleaseNode((Obj*)constStringNode);
        }
    }
}
