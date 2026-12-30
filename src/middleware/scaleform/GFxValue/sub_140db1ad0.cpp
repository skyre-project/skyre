// name: GASStringProto::StringConcat  // src: GUESS (confidence: medium) (ActionScript concat: the text with all arguments joined to it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a String-typed value from the children of a1 (string-table lookup, tagged slot store); early-outs to sub_140d0dd80 for non-String.
#include "types/GASStringNode.h"
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140db1ad0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db1ad0_v3 {
    unsigned char _pad_0[0x48];
    unsigned char stringNode[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140db1ad0_v3) == 0x50, "Struct_140db1ad0_v3 layout");
}

namespace {
// Struct_140db1ad0_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db1ad0_unkF0 {
    unsigned char _pad_0[0x4F8];
    long long unk4F8;  // 4F8
};
static_assert(sizeof(Struct_140db1ad0_unkF0) == 0x500, "Struct_140db1ad0_unkF0 layout");
}

namespace {
// Struct_140db1ad0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db1ad0_o {
    unsigned char _pad_0[0xF0];
    Struct_140db1ad0_unkF0* globalContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db1ad0_o) == 0xF8, "Struct_140db1ad0_o layout");
}

// GASFnCall in sub_140db1ad0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140db1ad0_q: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140db1ad0_q {
    void* chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned int length;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140db1ad0_q) == 0x20, "Struct_140db1ad0_q layout");
}

namespace {
// Struct_140db1ad0_v15: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140db1ad0_v15 {
    void* chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140db1ad0_v15) == 0x18, "Struct_140db1ad0_v15 layout");
}

struct Obj;

extern "C" char DAT_14183dd78[];
extern "C" char DAT_141b58020[];
extern "C" long long DAT_143275ae0;

extern "C" void sub_140cfd1d0(char* a);
extern "C" void Scaleform_StringBuffer_AppendString(long long* buffer, const void* src, unsigned long long byteCount);  // 140cfdf30
extern "C" void GStringBuffer_ctor_fcb40(long long* out, const void* p, unsigned long long, long long g);  // 140cfcb40
extern "C" void** GASStringManager_CreateStringNode_0a130(long long self, char* str, unsigned long long len);  // 140d0a130
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" bool GASFnCall_CheckThisPtr(void** self, int id);  // 140d0c840
extern "C" void* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" void GASValue_DropRefs(GASValue* self);
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140db1ad0(GASFnCall* fnCall /* src: GUESS (medium) */) {
    long long buffer[7];
    long long argText;
    if (!GASFnCall_CheckThisPtr((void**)fnCall, 8)) {
        GASFnCall_ThisPtrError((char*)fnCall, str_String, 0, 0);
        return;
    }
    Struct_140db1ad0_v3* unk10 = (Struct_140db1ad0_v3*)fnCall->ThisPtr;
    char* sourceText = unk10 ? (char*)&unk10->stringNode : (char*)0x68;
    Struct_140db1ad0_q* q = (Struct_140db1ad0_q*)*(void**)sourceText;
    GStringBuffer_ctor_fcb40(buffer, q->chars, q->length, GMemory_pGlobalHeap);
    for (int i = 0; i < fnCall->NArgs; ++i) {
        char* unk30 = (char*)fnCall->Env;
        char* argStr = (char*)GASFnCall_Arg((char*)fnCall, i);
        GASValue_ToStringImpl(argStr, &argText, (long long)unk30, -1, 0);
        Scaleform_StringBuffer_AppendString(buffer, *(const void**)argText, 0xFFFFFFFFFFFFFFFFull);
        Struct_140db1ad0_v15* argNode = (Struct_140db1ad0_v15*)argText;
        if (--argNode->refCount == 0)
            GASStringNode_ReleaseNode((Obj*)argNode);
    }
    char* sourceCopy = str_Empty_19;
    if (buffer[0])
        sourceCopy = (char*)buffer[0];
    Struct_140db1ad0_o* o = (Struct_140db1ad0_o*)fnCall->Env;
    long long argumentValue = o->globalContext->unk4F8;
    GASStringNode* rb = (GASStringNode*)GASStringManager_CreateStringNode_0a130(argumentValue, sourceCopy, buffer[1]);
    ++rb->RefCount;
    GASStringNode* unk08 = rb;
    GASValue* resultValue = (GASValue*)fnCall->Result;
    if (resultValue->T >= 5)
        GASValue_DropRefs(resultValue);
    resultValue->T = 5;
    resultValue->payload = unk08;
    int nodeRefCount = unk08->RefCount;
    unk08->RefCount = nodeRefCount;
    if (!nodeRefCount)
        GASStringNode_ReleaseNode((Obj*)unk08);
    sub_140cfd1d0((char*)buffer);
}
