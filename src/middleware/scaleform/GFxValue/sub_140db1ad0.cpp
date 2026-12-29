// name: GASStringProto::StringConcat  // src: GUESS (confidence: medium) (ActionScript concat: the text with all arguments joined to it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a String-typed value from the children of a1 (string-table lookup, tagged slot store); early-outs to sub_140d0dd80 for non-String.
#include "types/GASStringNode.h"
#include "types/GASValue.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140db1ad0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db1ad0_v3 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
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
    Struct_140db1ad0_unkF0* unkF0;  // F0
};
static_assert(sizeof(Struct_140db1ad0_o) == 0xF8, "Struct_140db1ad0_o layout");
}

namespace {
// Struct_140db1ad0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASFnCall at the same offsets
struct Struct_140db1ad0_a1 {
    unsigned char _pad_0[0x8];
    void* Result;                        // 08
    Struct_140db1ad0_v3* ThisPtr;         // 10
    unsigned char _pad_18[0x18];
    Struct_140db1ad0_o* Env;          // 30
    int NArgs;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140db1ad0_a1) == 0x40, "Struct_140db1ad0_a1 layout");
}

namespace {
// Struct_140db1ad0_q: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140db1ad0_q {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140db1ad0_q) == 0x20, "Struct_140db1ad0_q layout");
}

namespace {
// Struct_140db1ad0_v15: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140db1ad0_v15 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140db1ad0_v15) == 0x18, "Struct_140db1ad0_v15 layout");
}

struct Obj;

extern "C" char DAT_14183dd78[];
extern "C" char DAT_141b58020[];
extern "C" long long DAT_143275ae0;

extern "C" void sub_140cfd1d0(char* a);
extern "C" void Scaleform_StringBuffer_AppendString(long long* p1, const void* p2, unsigned long long p3);  // 140cfdf30
extern "C" void GStringBuffer_ctor_fcb40(long long* out, const void* p, unsigned long long, long long g);  // 140cfcb40
extern "C" void** GASStringManager_CreateStringNode_0a130(long long p1, char* p2, unsigned long long p3);  // 140d0a130
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" bool GASFnCall_CheckThisPtr(void** self, int id);  // 140d0c840
extern "C" void* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" void GASValue_DropRefs(GASValue* self);
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0

extern "C" void sub_140db1ad0(Struct_140db1ad0_a1* fnCall /* src: GUESS (medium) */) {
    long long v14[7];
    long long v15;
    if (!GASFnCall_CheckThisPtr((void**)fnCall, 8)) {
        GASFnCall_ThisPtrError((char*)fnCall, str_String, 0, 0);
        return;
    }
    Struct_140db1ad0_v3* unk10 = fnCall->ThisPtr;
    char* sourceText = unk10 ? (char*)&unk10->unk48 : (char*)0x68;
    Struct_140db1ad0_q* q = (Struct_140db1ad0_q*)*(void**)sourceText;
    GStringBuffer_ctor_fcb40(v14, q->unk00, q->unk18, GMemory_pGlobalHeap);
    for (int i = 0; i < fnCall->NArgs; ++i) {
        char* unk30 = (char*)fnCall->Env;
        char* v7 = (char*)GASFnCall_Arg((char*)fnCall, i);
        GASValue_ToStringImpl(v7, &v15, (long long)unk30, -1, 0);
        Scaleform_StringBuffer_AppendString(v14, *(const void**)v15, 0xFFFFFFFFFFFFFFFFull);
        Struct_140db1ad0_v15* v8 = (Struct_140db1ad0_v15*)v15;
        if (--v8->unk10 == 0)
            GASStringNode_ReleaseNode((Obj*)v8);
    }
    char* v10 = str_Empty_19;
    if (v14[0])
        v10 = (char*)v14[0];
    Struct_140db1ad0_o* o = fnCall->Env;
    long long p1 = o->unkF0->unk4F8;
    GASStringNode* rb = (GASStringNode*)GASStringManager_CreateStringNode_0a130(p1, v10, v14[1]);
    ++rb->RefCount;
    GASStringNode* unk08 = rb;
    GASValue* v12 = (GASValue*)fnCall->Result;
    if (v12->T >= 5)
        GASValue_DropRefs(v12);
    v12->T = 5;
    v12->unk08 = unk08;
    int nodeRefCount = unk08->RefCount;
    unk08->RefCount = nodeRefCount;
    if (!nodeRefCount)
        GASStringNode_ReleaseNode((Obj*)unk08);
    sub_140cfd1d0((char*)v14);
}
