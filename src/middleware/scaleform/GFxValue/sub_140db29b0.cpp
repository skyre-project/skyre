// name: GASStringCtorFunction::StringFromCharCode  // src: GUESS (confidence: medium) (ActionScript String.fromCharCode: a text from the character codes given)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db29b0: builds a name from a1's children into a local array, resolves a node, updates tag/refcount at a1+8.
#include "types/GASStringNode.h"
#include "types/GASValue.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140db29b0_unkF0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140db29b0_unkF0 {
    unsigned char _pad_0[0x4F8];
    long long stringManager;  // 4F8  src: GUESS (medium)
};
}

namespace {
// Struct_140db29b0_unk30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db29b0_unk30 {
    unsigned char _pad_0[0xF0];
    char* globalContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db29b0_unk30) == 0xF8, "Struct_140db29b0_unk30 layout");
}

namespace {
// Struct_140db29b0_a1: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GASFnCall, field names from there)
struct Struct_140db29b0_a1 {
    unsigned char _pad_0[0x8];
    char* Result;  // 08
    unsigned char _pad_10[0x20];
    char* Env;                        // 30
    int NArgs;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140db29b0_a1) == 0x40, "Struct_140db29b0_a1 layout");
}

namespace {
// Struct_140db29b0_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140db29b0_v7 {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140db29b0_v7) == 0x10, "Struct_140db29b0_v7 layout");
}
struct Obj;
struct Val;
extern "C" char DAT_141b58020[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char* GStringBuffer_ctor_fcaa0(char* a, char* b);  // 140cfcaa0
extern "C" void sub_140cfd1d0(char* a);
extern "C" void** GASStringManager_CreateStringNode_0a130(long long self, char* str, unsigned long long len);  // 140d0a130
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_DropRefs(GASValue* self);
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" void GStringBuffer_AppendChar(char* a, long long b);  // 140cfdcb0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140db29b0(Struct_140db29b0_a1* object /* src: GUESS (low) */) {
    long long bufferStorage[7];
    GStringBuffer_ctor_fcaa0((char*)bufferStorage, (char*)GMemory_pGlobalHeap);
    for (int i = 0; i < object->NArgs; ++i) {
        char* argValue = GASFnCall_Arg((char*)object, i);
        double charCode = GASValue_ToNumber((Val*)argValue, object->Env);
        GStringBuffer_AppendChar((char*)bufferStorage, charCode);
    }
    char* resultText = str_Empty_19;
    if (bufferStorage[0])
        resultText = (char*)bufferStorage[0];
    GASStringNode* stringNode = (GASStringNode*)GASStringManager_CreateStringNode_0a130(
        ((Struct_140db29b0_unkF0*)(((Struct_140db29b0_unk30*)object->Env)->globalContext))->stringManager,
        resultText, bufferStorage[1]);
    ++stringNode->RefCount;
    GASValue* unk08 = (GASValue*)object->Result;
    if (unk08->T >= 5)
        GASValue_DropRefs(unk08);
    unk08->T = 5;
    unk08->payload = stringNode;
    int unk10 = stringNode->RefCount;
    stringNode->RefCount = unk10;
    if (!unk10)
        GASStringNode_ReleaseNode((Obj*)stringNode);
    sub_140cfd1d0((char*)bufferStorage);
}
