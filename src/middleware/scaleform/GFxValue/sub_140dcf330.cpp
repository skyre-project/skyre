// name: GASTextSnapshotProto::GetText  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.545, 4 matched callees agree; declared static void GASTextSnapshotProto::GetText(GASFnCall const &))
// Scaleform GFx TextSnapshot.getText method
#include "types/GASStringNode.h"
#include "types/GString__DataDesc.h"
#include "types/GASValue.h"
#include "types/GASGlobalContext.h"
#include "types/GASFnCall.h"
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/GASEnvironment.h"

namespace {
// Struct_140dcf330_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcf330_obj {
    unsigned char _pad_0[0x68];
    unsigned char snapshotData[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dcf330_obj) == 0x70, "Struct_140dcf330_obj layout");
}

namespace {
// Struct_140dcf330_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dcf330_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0x18];
    void* unk30;                        // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140dcf330_a1) == 0x40, "Struct_140dcf330_a1 layout");
}

namespace {
// Struct_140dcf330_retVal: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dcf330_retVal {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140dcf330_retVal) == 0x10, "Struct_140dcf330_retVal layout");
}

namespace {
struct Obj;
struct Val;
}

extern "C" void** GASStringManager_CreateStringNode_0a130(long long self, char* str, unsigned long long len);  // 140d0a130
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" Val* GASFnCall_Arg(void* self, unsigned int idx);  // 140d0c7f0
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(GASValue* self);
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, __int64 aw3, __int64 aw4);  // 140d0dd80
extern "C" bool GASValue_ToBool(char* operand, long long environment);  // 140d0dde0
extern "C" unsigned int GASValue_ToUInt32(Val* v, char* env);  // 140d0eff0
extern "C" long long* GFxStaticTextSnapshotData_GetSubString(char* a1, long long* a2, unsigned long long a3, unsigned long long a4, bool emitLineFeed);  // 140e095a0

extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dcf330(GASFnCall* fnCall /* src: GUESS (medium) */) {
    if (!GASFnCall_CheckThisPtr(fnCall, 0x2B)) {
        GASFnCall_ThisPtrError((char*)fnCall, "TextSnapshot", 0, 0);
        return;
    }
    char* p = (char*)fnCall->ThisPtr;
    Struct_140dcf330_obj* obj = (Struct_140dcf330_obj*)(p ? (p - 0x20) : nullptr);
    if (obj && fnCall->NArgs >= 2) {
        Val* startArg = GASFnCall_Arg(fnCall, 0);
        unsigned int start = GASValue_ToUInt32(startArg, (char*)fnCall->Env);
        Val* endArg = GASFnCall_Arg(fnCall, 1);
        unsigned int end = GASValue_ToUInt32(endArg, (char*)fnCall->Env);
        bool nl;
        if (fnCall->NArgs >= 3) {
            Val* newlineArg = GASFnCall_Arg(fnCall, 2);
            nl = GASValue_ToBool((char*)newlineArg, (long long)fnCall->Env);
        } else {
            nl = false;
        }
        if (end <= start) {
            end = start + 1;
        }
        long long str = 0;
        GFxStaticTextSnapshotData_GetSubString((char*)&obj->snapshotData, &str, start, end, nl);
        unsigned long long raw = (unsigned long long)str & ~3ULL;
        long long mgr = (long long)((GASGlobalContext*)(*(long long*)&fnCall->Env->StringContext_pContext))->StringManager;
        GASStringNode* snode = (GASStringNode*)GASStringManager_CreateStringNode_0a130(mgr, (char*)&((GString__DataDesc*)raw)->Data[0], *(unsigned long long*)raw & 0x7FFFFFFFFFFFFFFFULL);
        (snode->RefCount)++;
        GASValue* retVal = fnCall->Result;
        if (retVal->T >= 5) {
            GASValue_DropRefs(retVal);
        }
        retVal->T = 5;
        retVal->payload = snode;
        int rc = snode->RefCount;
        snode->RefCount = rc;
        if (rc == 0) {
            GASStringNode_ReleaseNode((Obj*)snode);
        }
        unsigned long long raw2 = (unsigned long long)str & ~3ULL;
        if (_InterlockedExchangeAdd(&((GString__DataDesc*)raw2)->RefCount, -1) == 1) {
            GMemoryHeap* heap = GMemory_pGlobalHeap;
            heap->vtbl->Free(heap, (void*)raw2);
        }
    }
}
