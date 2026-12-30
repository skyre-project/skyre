// name: GASTextSnapshotProto::GetSelectedText  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.795))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dcf210: TextSnapshot method (getSelectedText)
#include "types/GASStringNode.h"
#include "types/GString__DataDesc.h"
#include "types/GASGlobalContext.h"
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140dcf210_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcf210_v3 {
    unsigned char _pad_0[0x68];
    long long snapshotData;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dcf210_v3) == 0x70, "Struct_140dcf210_v3 layout");
}

namespace {
struct Obj {};
struct Val {};
}

extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, __int64 aw3, __int64 aw4);  // 140d0dd80
extern "C" Val* GASFnCall_Arg(void* self, int idx);  // 140d0c7f0
extern "C" bool GASValue_ToBool(char* operand, long long environment);  // 140d0dde0
extern "C" long long* GFxStaticTextSnapshotData_GetSelectedText(long long* segments, long long* out, unsigned char skipNewlines);  // 140e093e0
extern "C" void** GASStringManager_CreateStringNode_0a130(long long self, char* str, unsigned long long len);  // 140d0a130
extern "C" void GASValue_DropRefs(GASValue* self);
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0

extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dcf210(GASFnCall* fnCall) {
    if (!GASFnCall_CheckThisPtr(fnCall, 0x2B)) {
        GASFnCall_ThisPtrError((char*)fnCall, "TextSnapshot", 0, 0);
        return;
    }
    char* p = (char*)fnCall->ThisPtr;
    Struct_140dcf210_v3* snapshotObject = (Struct_140dcf210_v3*)(p ? (p - 0x20) : nullptr);
    if (snapshotObject) {
        unsigned char binclNewLines;
        if (fnCall->NArgs > 0) {
            Val* newlineArgument = GASFnCall_Arg(fnCall, 0);
            binclNewLines = GASValue_ToBool((char*)newlineArgument, (long long)fnCall->Env);
        } else {
            binclNewLines = 0;
        }
        long long selectedText;
        GFxStaticTextSnapshotData_GetSelectedText(&snapshotObject->snapshotData, &selectedText, binclNewLines);

        GASEnvironment* env = fnCall->Env;
        unsigned long long base = (unsigned long long)selectedText & ~3ULL;
        GASStringNode* stringNode = (GASStringNode*)GASStringManager_CreateStringNode_0a130(
            (long long)(void*)env->StringContext_pContext->StringManager,
            (char*)&((GString__DataDesc*)base)->Data[0],
            *(unsigned long long*)base & 0x7FFFFFFFFFFFFFFFULL);
        ++stringNode->RefCount;

        GASValue* resultValue = fnCall->Result;
        if (resultValue->T >= 5) {
            GASValue_DropRefs(resultValue);
        }
        resultValue->T = 5;
        resultValue->payload = stringNode;

        int unk10 = stringNode->RefCount;
        stringNode->RefCount = unk10;
        if (!unk10) {
            GASStringNode_ReleaseNode((Obj*)stringNode);
        }

        GString__DataDesc* strNode = (GString__DataDesc*)((uintptr_t)selectedText & ~3ULL);
        if (_InterlockedExchangeAdd((volatile long*)(int*)&strNode->RefCount, -1) == 1) {
            GMemoryHeap* alloc = GMemory_pGlobalHeap;
            alloc->vtbl->Free(alloc, strNode);
        }
    }
}
