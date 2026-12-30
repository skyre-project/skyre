// name: GFxMovieView::GetVariableString  // src: GUESS (confidence: medium) (reads a variable, turns it into text and keeps that in a ring of returned strings)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cffee0: resolve a refcounted object through a vtable and swap it into a slot array; returns the slot's inner pointer or 0
#include "types/GASGlobalContext.h"
#include "types/GASEnvironment.h"

namespace {
// Struct_140cffee0_v11_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cffee0_v11_3 {
    unsigned char _pad_0[0x10];
    unsigned char names[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cffee0_v11_3) == 0x18, "Struct_140cffee0_v11_3 layout");
}

namespace {
// Struct_140cffee0_v11_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cffee0_v11_2 {
    unsigned char _pad_0[0x18];
    unsigned long long capacity;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x10];
    unsigned int variableCount;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140cffee0_v11_2) == 0x38, "Struct_140cffee0_v11_2 layout");
}

namespace {
// Struct_140cffee0_v22: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cffee0_v22 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cffee0_v22) == 0x14, "Struct_140cffee0_v22 layout");
}

namespace {
// Struct_140cffee0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cffee0_v7 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cffee0_v7) == 0x14, "Struct_140cffee0_v7 layout");
}

namespace {
// Struct_140cffee0_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cffee0_v16 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cffee0_v16) == 0x14, "Struct_140cffee0_v16 layout");
}

namespace {
// Struct_140cffee0_v21: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cffee0_v21 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cffee0_v21) == 0x14, "Struct_140cffee0_v21 layout");
}

namespace {
// Struct_140cffee0_a1_unk24A8: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140cffee0_a1::unk24A8; class not known)
struct Struct_140cffee0_a1_unk24A8 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
    unsigned char _pad_18[0x18];
    int unk30;  // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140cffee0_a1_unk24A8) == 0x38, "Struct_140cffee0_a1_unk24A8 layout");
}

namespace {
// Struct_140cffee0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cffee0_a1 {
    unsigned char _pad_0[0x58];
    void* levelMovie;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x2448];
    Struct_140cffee0_a1_unk24A8* variableNames;  // 24A8  src: GUESS (low)
};
static_assert(sizeof(Struct_140cffee0_a1) == 0x24B0, "Struct_140cffee0_a1 layout");
}

namespace {
// Struct_140cffee0_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cffee0_v11 {
    unsigned char _pad_0[0x18];
    unsigned long long capacity;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x10];
    unsigned int nameCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140cffee0_v11) == 0x38, "Struct_140cffee0_v11 layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" void* GASStringManager_CreateStringNode_09c80(void* a, long long b);  // 140d09c80
extern "C" unsigned char GASEnvironment_GetVariable(GASEnvironment* self, long long* out, char* p, void*, long long ppnewTarget, long long powner, int excludeFlags);  // 140d27e80
extern "C" void GArrayDataBase_GASString_Resize(void* p, unsigned int n);  // 140d007c0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140cffee0(Struct_140cffee0_a1* self /* src: GUESS (medium) */, long long str /* src: GUESS (medium) */) {
    char* unk58 = (char*)self->levelMovie;
    if (!unk58)
        return 0;
    GASEnvironment* environment = (GASEnvironment*)(*(void* (**)(void*))(*(char**)unk58 + 0xE0))(unk58);
    Struct_140cffee0_v7* stringNode = (Struct_140cffee0_v7*)GASStringManager_CreateStringNode_09c80((void*)((GASGlobalContext*)((void*)environment->StringContext_pContext))->StringManager, str);
    long long result = 0;
    Struct_140cffee0_v22* varname = (Struct_140cffee0_v22*)stringNode;
    ++stringNode->refCount;
    char presult[0x20];
    presult[0] = 0;
    if (GASEnvironment_GetVariable(environment, (long long*)&varname, presult, 0, 0, 0, 0)) {
        self->variableNames->unk30 = 0;
        GArrayDataBase_GASString_Resize(&self->variableNames->unk10, 1);
        Struct_140cffee0_v11* unk24A8 = (Struct_140cffee0_v11*)self->variableNames;
        unsigned int unk30 = unk24A8->nameCount;
        unk24A8->nameCount = unk30 + 1;
        Struct_140cffee0_v11_2* variableNames = (Struct_140cffee0_v11_2*)self->variableNames;
        unsigned int variableCount = variableNames->variableCount;
        if (variableNames->capacity < variableCount) {
            if (!variableCount)
                variableCount = 1;
            GArrayDataBase_GASString_Resize(((Struct_140cffee0_v11_3*)variableNames)->names, variableCount);
        }
        Struct_140cffee0_v21* object;
        GASValue_ToStringImpl(presult, (long long*)&object, (long long)environment, -1, 0);
        unsigned long long slotOffset = 8ULL * unk30;
        long long savedObject = (long long)object;
        char* unk10 = self->variableNames->unk10;
        ++object->refCount;
        Struct_140cffee0_v16* previousNode = (Struct_140cffee0_v16*)*(char**)(unk10 + slotOffset);
        if (--previousNode->refCount == 0)
            GASStringNode_ReleaseNode((Obj*)previousNode);
        *(long long*)(unk10 + slotOffset) = savedObject;
        if (--object->refCount == 0)
            GASStringNode_ReleaseNode((Obj*)object);
        result = **(long long**)(self->variableNames->unk10 + slotOffset);
    }
    GASValue_dtor(presult);
    long long nameNode = (long long)varname;
    if (--varname->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)nameNode);
    return result;
}
