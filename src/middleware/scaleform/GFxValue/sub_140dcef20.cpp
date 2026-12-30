// name: GASTextSnapshotProto::FindTextA  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.583, 5 matched callees agree; declared static void GASTextSnapshotProto::FindTextA(GASFnCall const &))
// sub_140dcef20: TextSnapshot method (findText)
#include "types/GString__DataDesc.h"
#include "types/GASFnCall.h"
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140dcef20_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcef20_obj {
    unsigned char _pad_0[0x68];
    unsigned char textSnapshot[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dcef20_obj) == 0x70, "Struct_140dcef20_obj layout");
}

namespace {
// Struct_140dcef20_sObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dcef20_sObj {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dcef20_sObj) == 0x14, "Struct_140dcef20_sObj layout");
}

namespace {
// Struct_140dcef20_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dcef20_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0x18];
    void* unk30;                        // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140dcef20_a1) == 0x40, "Struct_140dcef20_a1 layout");
}

namespace {
// Struct_140dcef20_retVal: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASValue at the same offsets
struct Struct_140dcef20_retVal {
    unsigned char T;  // 00
    unsigned char _pad_1[0x7];
    int intValue;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140dcef20_retVal) == 0x10, "Struct_140dcef20_retVal layout");
}

namespace {
// Struct_140dcef20_v16: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dcef20_v16 {
    void* chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned int length;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140dcef20_v16) == 0x20, "Struct_140dcef20_v16 layout");
}

namespace {
struct Obj {};
struct Val {};
}

extern "C" bool GASFnCall_CheckThisPtr(void** self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, __int64 aw3, __int64 aw4);  // 140d0dd80
extern "C" Val* GASFnCall_Arg(void* self, int idx);  // 140d0c7f0
extern "C" unsigned int GASValue_ToUInt32(Val* v, char* env);  // 140d0eff0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" bool GASValue_ToBool(char* operand, long long environment);  // 140d0dde0
extern "C" void** GString_ctor_fc900(void** outStr, const void* src, size_t len);  // 140cfc900
extern "C" __int64 GFxStaticTextSnapshotData_FindTextA(__int64 textHolder, int minOffset, char* pattern, char caseInsensitive);  // 140e08fa0
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0

extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dcef20(GASFnCall* fnCall /* src: GUESS (medium) */) {
    if (!GASFnCall_CheckThisPtr((void**)fnCall, 0x2B)) {
        GASFnCall_ThisPtrError((char*)fnCall, "TextSnapshot", 0, 0);
        return;
    }
    char* p = (char*)(*(int64_t*)&fnCall->ThisPtr);
    Struct_140dcef20_obj* obj = (Struct_140dcef20_obj*)(p ? (p - 0x20) : nullptr);
    if (!obj || fnCall->NArgs < 3)
        return;

    Val* offsetArgument = GASFnCall_Arg(fnCall, 0);
    unsigned int minOffset = GASValue_ToUInt32(offsetArgument, (char*)(*(void**)&fnCall->Env));
    long long ctx = (long long)(*(void**)&fnCall->Env);
    Val* patternArgument = GASFnCall_Arg(fnCall, 1);
    Struct_140dcef20_v16* patternNode;
    GASValue_ToStringImpl((char*)patternArgument, (long long*)&patternNode, ctx, -1, 0);
    Val* caseArgument = GASFnCall_Arg(fnCall, 2);
    bool b = GASValue_ToBool((char*)caseArgument, (long long)(*(void**)&fnCall->Env));

    void* patternString;
    GString_ctor_fc900(&patternString, patternNode->chars, patternNode->length);

    int res = GFxStaticTextSnapshotData_FindTextA(
        (__int64)&obj->textSnapshot,
        minOffset,
        ((GString__DataDesc*)((uintptr_t)patternString & ~3ULL))->Data,
        b);

    Struct_140dcef20_retVal* retVal = (Struct_140dcef20_retVal*)(*(int64_t*)&fnCall->Result);
    if (retVal->T >= 5) {
        GASValue_DropRefs((unsigned char*)retVal);
    }
    retVal->T = 4;
    retVal->intValue = res;

    GString__DataDesc* strNode = (GString__DataDesc*)((uintptr_t)patternString & ~3ULL);
    if (_InterlockedExchangeAdd((volatile long*)(int*)&strNode->RefCount, -1) == 1) {
        GMemoryHeap* alloc = GMemory_pGlobalHeap;
        alloc->vtbl->Free(alloc, strNode);
    }

    Obj* sObj = (Obj*)patternNode;
    if (--((Struct_140dcef20_sObj*)sObj)->refCount == 0) {
        GASStringNode_ReleaseNode(sObj);
    }
}
