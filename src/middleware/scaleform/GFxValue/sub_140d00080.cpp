// name: GFxMovieView::GetVariableStringW  // src: GUESS (confidence: medium) (reads a variable, turns it into wide text and keeps that in the returned strings)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d00080: resolves/sizes a cached buffer at a1+0x24a8 via a1+0x58 vfunc chain, returns stored pointer or 0.
#include "types/GASGlobalContext.h"
#include "types/GASEnvironment.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d00080_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d00080_v18 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d00080_v18) == 0x14, "Struct_140d00080_v18 layout");
}

namespace {
// Struct_140d00080_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d00080_v7 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d00080_v7) == 0x14, "Struct_140d00080_v7 layout");
}

namespace {
// Struct_140d00080_a1_unk24A8: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d00080_a1::unk24A8; class not known)
struct Struct_140d00080_a1_unk24A8 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x20];          // 10  src: SHAPE (embedded object: address only)
    int unk30;                          // 30
};
static_assert(sizeof(Struct_140d00080_a1_unk24A8) == 0x34, "Struct_140d00080_a1_unk24A8 layout");
}

namespace {
// Struct_140d00080_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d00080_a1 {
    unsigned char _pad_0[0x58];
    void* targetCharacter;  // 58  src: GUESS (low)
    unsigned char _pad_60[0x2448];
    Struct_140d00080_a1_unk24A8* variableCache;  // 24A8  src: GUESS (low)
};
static_assert(sizeof(Struct_140d00080_a1) == 0x24B0, "Struct_140d00080_a1 layout");
}

namespace {
// Struct_140d00080_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d00080_v10 {
    void* pbuff;                        // 00  src: GUESS (low)
    unsigned int size;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d00080_v10) == 0x10, "Struct_140d00080_v10 layout");
}

namespace {
// Struct_140d00080_v16: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d00080_v16 {
    void* chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d00080_v16) == 0x18, "Struct_140d00080_v16 layout");
}
struct Obj;
extern "C" void* GASStringManager_CreateStringNode_09c80(void* a, void* b);  // 140d09c80
extern "C" char GASEnvironment_GetVariable(GASEnvironment* self, long long* pp, char* flag, void*, long long ppnewTarget, long long powner, int excludeFlags);  // 140d27e80
extern "C" void GUTF8Util_DecodeString(void* a, void* b, unsigned long long n);  // 140d04c20
extern "C" void GArrayDataBase_GASString_Resize(void* p, int n);  // 140d007c0
extern "C" unsigned long long GASString_GetLength(long long* p);  // 140d0a470
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d00080(Struct_140d00080_a1* self, long long ppathToVar /* src: GUESS (medium) */) {
    char presult[40];
    long long textHandle;
    long long varname;
    long long pbuff = 0;
    char* unk58 = (char*)self->targetCharacter;
    if (!unk58)
        return 0;
    GASEnvironment* environment = (GASEnvironment*)(*(void* (**)(void*))(*(char**)unk58 + 0xE0))(unk58);
    Struct_140d00080_v7* stringNode = (Struct_140d00080_v7*)GASStringManager_CreateStringNode_09c80((void*)((GASGlobalContext*)((void*)environment->StringContext_pContext))->StringManager, (void*)ppathToVar);
    varname = (long long)stringNode;
    ++stringNode->refCount;
    presult[0] = 0;
    if (GASEnvironment_GetVariable(environment, &varname, presult, 0, 0, 0, 0)) {
        self->variableCache->unk30 = 0;
        GArrayDataBase_GASString_Resize(&self->variableCache->unk10, 1);
        GASValue_ToStringImpl(presult, &textHandle, (long long)environment, -1, 0);
        int length = GASString_GetLength(&textHandle);
        Struct_140d00080_v10* unk24A8 = (Struct_140d00080_v10*)self->variableCache;
        unsigned paddedSize = 2 * (unsigned)length + 0x1001;
        unsigned unk08 = unk24A8->size;
        unsigned clampedSize = paddedSize & 0xFFFFF000;
        if (unk08 < clampedSize || (unk08 > clampedSize && unk08 - clampedSize > 0x1000)) {
            GMemoryHeap* mm = GMemory_pGlobalHeap;
            void* r;
            if (unk24A8->pbuff)
                r = ((void* (*)(void*, void*, unsigned))mm->vtbl->Realloc)(mm, unk24A8->pbuff, clampedSize);
            else
                r = mm->vtbl->Alloc_A(mm, clampedSize, 0);
            unk24A8->pbuff = r;
            unk24A8->size = clampedSize;
        }
        pbuff = (long long)unk24A8->pbuff;
        GUTF8Util_DecodeString((void*)pbuff, *(void**)textHandle, 0xFFFFFFFFFFFFFFFFull);
        Struct_140d00080_v16* decodedNode = (Struct_140d00080_v16*)textHandle;
        if (--decodedNode->refCount == 0)
            GASStringNode_ReleaseNode((Obj*)decodedNode);
    }
    GASValue_dtor(presult);
    Struct_140d00080_v18* nameNode = (Struct_140d00080_v18*)varname;
    if (--nameNode->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)nameNode);
    return pbuff;
}
