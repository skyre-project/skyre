// name: GASMatrixObject::GetMatrixAsValuesArray  // src: GUESS (confidence: low) (reads a, b, c, d, tx and ty of an object as six ActionScript values; ToString uses it)
// sub_140da2da0: populates 6 matrix members ("a", "b", "c", "d", "tx", "ty") from a Scaleform object, defaulting to identity.
#include <stddef.h>
#include <stdint.h>

namespace {
// Struct_140da2da0_a2: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140da2da0_a2 {
    unsigned char _pad_0[0x4F8];
    char* unk4F8;  // 4F8
};
}

namespace {
// Struct_140da2da0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da2da0_a1 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140da2da0_a1) == 0x28, "Struct_140da2da0_a1 layout");
}

namespace {
// Struct_140da2da0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da2da0_a3 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x20];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x20];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x20];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x20];          // 80  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x8];           // A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140da2da0_a3) == 0xA8, "Struct_140da2da0_a3 layout");
}

namespace {
struct Obj {
    char pad[0x10];
    int refCount;
};

struct GFxVal {
    unsigned char type;
    unsigned char pad[7];
    int val;
    int pad2;
    void* pad3[2];
};
}

extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned char* sub_140da2da0(Struct_140da2da0_a1* objectBase /* src: GUESS (medium) */, char** contextRef /* src: GUESS (medium) */, Struct_140da2da0_a3* dst /* src: GUESS (medium) */) {
    char* interfacePtr = (char*)&objectBase->unk20;
    GFxVal val;
    Obj* strObj;

    typedef bool(__fastcall * GetMemberFn)(char*, char**, Obj**, unsigned char*);

    strObj = (Obj*)GASStringManager_CreateConstStringNode(((Struct_140da2da0_a2*)(*contextRef))->unk4F8, "a", 1, 0);
    ++strObj->refCount;
    bool r1 = (*(GetMemberFn*)(*(char**)interfacePtr + 0x58))(interfacePtr, contextRef, &strObj, (unsigned char*)dst);
    if (--strObj->refCount == 0)
        GASStringNode_ReleaseNode(strObj);
    if (!r1) {
        val.type = 4;
        val.val = 1;
        GASValue_assign((unsigned char*)dst, (unsigned char*)&val);
        GASValue_dtor((char*)&val);
    }

    strObj = (Obj*)GASStringManager_CreateConstStringNode(((Struct_140da2da0_a2*)(*contextRef))->unk4F8, "b", 1, 0);
    ++strObj->refCount;
    bool r2 = (*(GetMemberFn*)(*(char**)interfacePtr + 0x58))(interfacePtr, contextRef, &strObj, (unsigned char*)&dst->unk20);
    if (--strObj->refCount == 0)
        GASStringNode_ReleaseNode(strObj);
    if (!r2) {
        val.type = 4;
        val.val = 0;
        GASValue_assign((unsigned char*)&dst->unk20, (unsigned char*)&val);
        GASValue_dtor((char*)&val);
    }

    strObj = (Obj*)GASStringManager_CreateConstStringNode(((Struct_140da2da0_a2*)(*contextRef))->unk4F8, "c", 1, 0);
    ++strObj->refCount;
    bool r3 = (*(GetMemberFn*)(*(char**)interfacePtr + 0x58))(interfacePtr, contextRef, &strObj, (unsigned char*)&dst->unk40);
    if (--strObj->refCount == 0)
        GASStringNode_ReleaseNode(strObj);
    if (!r3) {
        val.type = 4;
        val.val = 0;
        GASValue_assign((unsigned char*)&dst->unk40, (unsigned char*)&val);
        GASValue_dtor((char*)&val);
    }

    strObj = (Obj*)GASStringManager_CreateConstStringNode(((Struct_140da2da0_a2*)(*contextRef))->unk4F8, "d", 1, 0);
    ++strObj->refCount;
    bool r4 = (*(GetMemberFn*)(*(char**)interfacePtr + 0x58))(interfacePtr, contextRef, &strObj, (unsigned char*)&dst->unk60);
    if (--strObj->refCount == 0)
        GASStringNode_ReleaseNode(strObj);
    if (!r4) {
        val.type = 4;
        val.val = 1;
        GASValue_assign((unsigned char*)&dst->unk60, (unsigned char*)&val);
        GASValue_dtor((char*)&val);
    }

    strObj = (Obj*)GASStringManager_CreateConstStringNode(((Struct_140da2da0_a2*)(*contextRef))->unk4F8, "tx", 2, 0);
    ++strObj->refCount;
    bool r5 = (*(GetMemberFn*)(*(char**)interfacePtr + 0x58))(interfacePtr, contextRef, &strObj, (unsigned char*)&dst->unk80);
    if (--strObj->refCount == 0)
        GASStringNode_ReleaseNode(strObj);
    if (!r5) {
        val.type = 4;
        val.val = 0;
        GASValue_assign((unsigned char*)&dst->unk80, (unsigned char*)&val);
        GASValue_dtor((char*)&val);
    }

    strObj = (Obj*)GASStringManager_CreateConstStringNode(((Struct_140da2da0_a2*)(*contextRef))->unk4F8, "ty", 2, 0);
    ++strObj->refCount;
    bool r6 = (*(GetMemberFn*)(*(char**)interfacePtr + 0x58))(interfacePtr, contextRef, &strObj, (unsigned char*)&dst->unkA0);
    if (--strObj->refCount == 0)
        GASStringNode_ReleaseNode(strObj);
    if (!r6) {
        val.type = 4;
        val.val = 0;
        GASValue_assign((unsigned char*)&dst->unkA0, (unsigned char*)&val);
        GASValue_dtor((char*)&val);
    }

    return (unsigned char*)dst;
}
