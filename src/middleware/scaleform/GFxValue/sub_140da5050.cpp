// name: GFxObject_GetColorTransformProperties  // src: SCALEFORM_SDK (same string literals 0.692; declared void GFxObject_GetColorTransformProperties(GASEnvironment *,GASObject *,GASValue * const))
// sub_140da5050: queries/registers the 8 ColorTransform members (red/green/blue/alpha Multiplier/Offset)
#include "types/GASObject.h"
#include "types/GASEnvironment.h"
#include <stddef.h>
#include <stdint.h>

namespace {
// Struct_140da5050_unkF0: the fields this code uses; src: SHAPE (8 accesses, class not known)
struct Struct_140da5050_unkF0 {
    unsigned char _pad_0[0x4F8];
    char* unk4F8;  // 4F8
};
}

namespace {
// Struct_140da5050_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da5050_a3 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x20];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x20];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x20];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x20];          // 80  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x20];          // A0  src: SHAPE (embedded object: address only)
    unsigned char unkC0[0x20];          // C0  src: SHAPE (embedded object: address only)
    unsigned char unkE0[0x8];           // E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140da5050_a3) == 0xE8, "Struct_140da5050_a3 layout");
}

namespace {
struct Obj {
    char pad[0x10];
    int refCount;
};
}  // namespace

extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0

extern "C" void sub_140da5050(GASEnvironment* environment /* src: GUESS (medium) */, GASObject* targetObject /* src: GUESS (medium) */, Struct_140da5050_a3* object /* src: GUESS (low) */) {
    char* unkF0 = (char*)&environment->StringContext_pContext;
    char* unk20 = (char*)&targetObject->objectInterfaceVtable;
    Obj* strObj;

    strObj = (Obj*)GASStringManager_CreateConstStringNode(((Struct_140da5050_unkF0*)(*(char**)unkF0))->unk4F8, "redMultiplier", 0xD, 0);
    ++strObj->refCount;
    (*(void (**)(void*, void*, Obj**, void*))(*(char**)unk20 + 0x58))(unk20, unkF0, &strObj, object);
    if (--strObj->refCount == 0)
        GASStringNode_ReleaseNode(strObj);

    strObj = (Obj*)GASStringManager_CreateConstStringNode(((Struct_140da5050_unkF0*)(*(char**)unkF0))->unk4F8, "greenMultiplier", 0xF, 0);
    ++strObj->refCount;
    (*(void (**)(void*, void*, Obj**, void*))(*(char**)unk20 + 0x58))(unk20, unkF0, &strObj, &object->unk20);
    if (--strObj->refCount == 0)
        GASStringNode_ReleaseNode(strObj);

    strObj = (Obj*)GASStringManager_CreateConstStringNode(((Struct_140da5050_unkF0*)(*(char**)unkF0))->unk4F8, "blueMultiplier", 0xE, 0);
    ++strObj->refCount;
    (*(void (**)(void*, void*, Obj**, void*))(*(char**)unk20 + 0x58))(unk20, unkF0, &strObj, &object->unk40);
    if (--strObj->refCount == 0)
        GASStringNode_ReleaseNode(strObj);

    strObj = (Obj*)GASStringManager_CreateConstStringNode(((Struct_140da5050_unkF0*)(*(char**)unkF0))->unk4F8, "alphaMultiplier", 0xF, 0);
    ++strObj->refCount;
    (*(void (**)(void*, void*, Obj**, void*))(*(char**)unk20 + 0x58))(unk20, unkF0, &strObj, &object->unk60);
    if (--strObj->refCount == 0)
        GASStringNode_ReleaseNode(strObj);

    strObj = (Obj*)GASStringManager_CreateConstStringNode(((Struct_140da5050_unkF0*)(*(char**)unkF0))->unk4F8, "redOffset", 9, 0);
    ++strObj->refCount;
    (*(void (**)(void*, void*, Obj**, void*))(*(char**)unk20 + 0x58))(unk20, unkF0, &strObj, &object->unk80);
    if (--strObj->refCount == 0)
        GASStringNode_ReleaseNode(strObj);

    strObj = (Obj*)GASStringManager_CreateConstStringNode(((Struct_140da5050_unkF0*)(*(char**)unkF0))->unk4F8, "greenOffset", 0xB, 0);
    ++strObj->refCount;
    (*(void (**)(void*, void*, Obj**, void*))(*(char**)unk20 + 0x58))(unk20, unkF0, &strObj, &object->unkA0);
    if (--strObj->refCount == 0)
        GASStringNode_ReleaseNode(strObj);

    strObj = (Obj*)GASStringManager_CreateConstStringNode(((Struct_140da5050_unkF0*)(*(char**)unkF0))->unk4F8, "blueOffset", 0xA, 0);
    ++strObj->refCount;
    (*(void (**)(void*, void*, Obj**, void*))(*(char**)unk20 + 0x58))(unk20, unkF0, &strObj, &object->unkC0);
    if (--strObj->refCount == 0)
        GASStringNode_ReleaseNode(strObj);

    strObj = (Obj*)GASStringManager_CreateConstStringNode(((Struct_140da5050_unkF0*)(*(char**)unkF0))->unk4F8, "alphaOffset", 0xB, 0);
    ++strObj->refCount;
    (*(void (**)(void*, void*, Obj**, void*))(*(char**)unk20 + 0x58))(unk20, unkF0, &strObj, &object->unkE0);
    if (--strObj->refCount == 0)
        GASStringNode_ReleaseNode(strObj);
}
