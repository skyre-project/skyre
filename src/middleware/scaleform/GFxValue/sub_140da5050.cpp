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
    char* stringManager;  // 4F8  src: GUESS (medium)
};
}

namespace {
// Struct_140da5050_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da5050_a3 {
    unsigned char _pad_0[0x20];
    unsigned char greenMultiplier[0x20];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char blueMultiplier[0x20];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char alphaMultiplier[0x20];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char redOffset[0x20];          // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char greenOffset[0x20];          // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char blueOffset[0x20];          // C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char alphaOffset[0x8];           // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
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

    strObj = (Obj*)GASStringManager_CreateConstStringNode(((Struct_140da5050_unkF0*)(*(char**)unkF0))->stringManager, "redMultiplier", 0xD, 0);
    ++strObj->refCount;
    (*(void (**)(void*, void*, Obj**, void*))(*(char**)unk20 + 0x58))(unk20, unkF0, &strObj, object);
    if (--strObj->refCount == 0)
        GASStringNode_ReleaseNode(strObj);

    strObj = (Obj*)GASStringManager_CreateConstStringNode(((Struct_140da5050_unkF0*)(*(char**)unkF0))->stringManager, "greenMultiplier", 0xF, 0);
    ++strObj->refCount;
    (*(void (**)(void*, void*, Obj**, void*))(*(char**)unk20 + 0x58))(unk20, unkF0, &strObj, &object->greenMultiplier);
    if (--strObj->refCount == 0)
        GASStringNode_ReleaseNode(strObj);

    strObj = (Obj*)GASStringManager_CreateConstStringNode(((Struct_140da5050_unkF0*)(*(char**)unkF0))->stringManager, "blueMultiplier", 0xE, 0);
    ++strObj->refCount;
    (*(void (**)(void*, void*, Obj**, void*))(*(char**)unk20 + 0x58))(unk20, unkF0, &strObj, &object->blueMultiplier);
    if (--strObj->refCount == 0)
        GASStringNode_ReleaseNode(strObj);

    strObj = (Obj*)GASStringManager_CreateConstStringNode(((Struct_140da5050_unkF0*)(*(char**)unkF0))->stringManager, "alphaMultiplier", 0xF, 0);
    ++strObj->refCount;
    (*(void (**)(void*, void*, Obj**, void*))(*(char**)unk20 + 0x58))(unk20, unkF0, &strObj, &object->alphaMultiplier);
    if (--strObj->refCount == 0)
        GASStringNode_ReleaseNode(strObj);

    strObj = (Obj*)GASStringManager_CreateConstStringNode(((Struct_140da5050_unkF0*)(*(char**)unkF0))->stringManager, "redOffset", 9, 0);
    ++strObj->refCount;
    (*(void (**)(void*, void*, Obj**, void*))(*(char**)unk20 + 0x58))(unk20, unkF0, &strObj, &object->redOffset);
    if (--strObj->refCount == 0)
        GASStringNode_ReleaseNode(strObj);

    strObj = (Obj*)GASStringManager_CreateConstStringNode(((Struct_140da5050_unkF0*)(*(char**)unkF0))->stringManager, "greenOffset", 0xB, 0);
    ++strObj->refCount;
    (*(void (**)(void*, void*, Obj**, void*))(*(char**)unk20 + 0x58))(unk20, unkF0, &strObj, &object->greenOffset);
    if (--strObj->refCount == 0)
        GASStringNode_ReleaseNode(strObj);

    strObj = (Obj*)GASStringManager_CreateConstStringNode(((Struct_140da5050_unkF0*)(*(char**)unkF0))->stringManager, "blueOffset", 0xA, 0);
    ++strObj->refCount;
    (*(void (**)(void*, void*, Obj**, void*))(*(char**)unk20 + 0x58))(unk20, unkF0, &strObj, &object->blueOffset);
    if (--strObj->refCount == 0)
        GASStringNode_ReleaseNode(strObj);

    strObj = (Obj*)GASStringManager_CreateConstStringNode(((Struct_140da5050_unkF0*)(*(char**)unkF0))->stringManager, "alphaOffset", 0xB, 0);
    ++strObj->refCount;
    (*(void (**)(void*, void*, Obj**, void*))(*(char**)unk20 + 0x58))(unk20, unkF0, &strObj, &object->alphaOffset);
    if (--strObj->refCount == 0)
        GASStringNode_ReleaseNode(strObj);
}
