// GASSharedObjectLoader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GASSharedObjectLoader.h
#include "types/GASSharedObjectLoader.h"
#include "types/GASEnvironment.h"
#include "types/GASObject.h"
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
namespace {
// Struct_140dcdd30_f0_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dcdd30_f0_2 {
    unsigned char _pad_0[0x18];
    unsigned char objectClassName[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140dcdd30_f0_2) == 0x20, "Struct_140dcdd30_f0_2 layout");
}
namespace {
// Struct_140dcdd30_f0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcdd30_f0 {
    unsigned char _pad_0[0x550];
    char* globalObject;  // 550  src: GUESS (low)
};
static_assert(sizeof(Struct_140dcdd30_f0) == 0x558, "Struct_140dcdd30_f0 layout");
}
namespace {
struct Struct_140dcdd30_v10;
}
// Opaque_140dcdd30_v11: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dcdd30_v11;
// Opaque_140dcdd30_v7: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dcdd30_v7;
namespace {
// Struct_140dcdd30_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcdd30_v12 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dcdd30_v12) == 0x18, "Struct_140dcdd30_v12 layout");
}
namespace {
// Struct_140dcdd30_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcdd30_v4 {
    unsigned char _pad_0[0x20];
    Struct_140dcdd30_v10* unk20;  // 20
};
static_assert(sizeof(Struct_140dcdd30_v4) == 0x28, "Struct_140dcdd30_v4 layout");
}
namespace {
// Struct_140dcdd30_v8_unkF0: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140dcdd30_v8::unkF0; class not known)
struct Struct_140dcdd30_v8_unkF0 {
    unsigned char _pad_0[0x4F8];
    long long unk4F8;  // 4F8
};
static_assert(sizeof(Struct_140dcdd30_v8_unkF0) == 0x500, "Struct_140dcdd30_v8_unkF0 layout");
}
namespace {
// Struct_140dcdd30_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcdd30_v8 {
    unsigned char _pad_0[0xF0];
    Struct_140dcdd30_v8_unkF0* StringContext_pContext;  // F0  src: GUESS (low) (field of GASEnvironment)
};
static_assert(sizeof(Struct_140dcdd30_v8) == 0xF8, "Struct_140dcdd30_v8 layout");
}
namespace {
struct Obj;
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);
extern "C" void** GASStringManager_CreateStringNode_0a130(long long self, char* str, unsigned long long len);
extern "C" void GASStringNode_ReleaseNode(Obj* o);
extern "C" unsigned char* GASValue_ctor_0bb00(unsigned char* out, char* o);
extern "C" void GASValue_dtor(char* a);
extern "C" GASObject* GASEnvironment_OperatorNew_2c5e0(void* ctx, char* prov, void* key, unsigned argumentCount, unsigned firstArgument);
extern "C" long long GASArrayObject_PushBack_6cd40(char* self, char* value);
extern "C" void GArrayDataBase_Reserve_ce1f0(void** self, void* pheapAddr, unsigned long long newCapacity);

// sub_140dcdd30  name: GASSharedObjectLoader::PushObject  // src: SCALEFORM_SDK (slot 2 of GASSharedObjectLoader's vtable 141a37b88 in the GFx 3.3.94 library)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dcdd30: Scaleform object creation, property/array assignment, stack push, and release
void GASSharedObjectLoader::PushObject(u64* namePtr /* src: GUESS (medium) */) {
    SKD_FN(140dcdd30);
    GASSharedObjectLoader* object /* src: GUESS (low) */ = this;
    unsigned char valueStorage[0x30];
    char propertyFlags;
    Struct_140dcdd30_v12* stringNode;

    Struct_140dcdd30_v4* parentObject = (Struct_140dcdd30_v4*)*(char**)((char*)object->objectStack + 8 * (object->stackDepth) - 8);
    GASEnvironment* ctx = (GASEnvironment*)object->environment;  // src: GUESS (confidence: low) (read off the code: ctx -> GASEnvironment)
    Struct_140dcdd30_f0* stringContext = (Struct_140dcdd30_f0*)(*(int64_t*)&ctx->StringContext_pContext);
    GASObject* newObject = GASEnvironment_OperatorNew_2c5e0(ctx, stringContext->globalObject, ((Struct_140dcdd30_f0_2*)stringContext)->objectClassName, 0, 0xFFFFFFFFu);  // src: GUESS (confidence: low) (read off the code: newObject -> GASObject)

    if (object->isParentArray != 0) {
        Opaque_140dcdd30_v7* arrayValue = (Opaque_140dcdd30_v7*)GASValue_ctor_0bb00(valueStorage, (char*)newObject);
        GASArrayObject_PushBack_6cd40((char*)parentObject, (char*)arrayValue);
    } else {
        Struct_140dcdd30_v8* unk10 = (Struct_140dcdd30_v8*)object->environment;
        uint64_t nameNode = *namePtr;
        propertyFlags = 0;
        uint64_t base = nameNode & ~3ULL;
        stringNode = (Struct_140dcdd30_v12*)GASStringManager_CreateStringNode_0a130(
            unk10->StringContext_pContext->unk4F8,
            (char*)(base + 0xC),
            *(uint64_t*)base & 0x7FFFFFFFFFFFFFFFULL);
        ++stringNode->refCount;
        char* unk20 = (char*)parentObject->unk20;
        Opaque_140dcdd30_v11* memberValue = (Opaque_140dcdd30_v11*)GASValue_ctor_0bb00(valueStorage, (char*)newObject);
        (*(void(__fastcall**)(char*, char*, void***, unsigned char*, char*))(unk20 + 0x18))(
            (char*)&parentObject->unk20,
            (char*)object->environment,
            (void***)&stringNode,
            (unsigned char*)memberValue,
            &propertyFlags);
        Struct_140dcdd30_v12* keyNode = stringNode;
        if (--keyNode->refCount == 0) {
            GASStringNode_ReleaseNode((Obj*)keyNode);
        }
    }

    GASValue_dtor((char*)valueStorage);
    object->isParentArray = 0;

    uint64_t unk28 = object->stackDepth;
    uint64_t unk30 = object->unk30;
    uint64_t newDepth = unk28 + 1;
    if (newDepth < unk28) {
        if (newDepth < (unk30 >> 1)) {
            GArrayDataBase_Reserve_ce1f0(&object->objectStack, &object->objectStack, newDepth);
        }
    } else if (newDepth >= unk30) {
        GArrayDataBase_Reserve_ce1f0(&object->objectStack, &object->objectStack, newDepth + (newDepth >> 2));
    }

    char** objectStack = (char**)object->objectStack;
    object->stackDepth = newDepth;
    objectStack[newDepth - 1] = (char*)newObject;

    if (newObject) {
        uint32_t rc = newObject->RefCount;
        if ((rc & 0x3FFFFFF) != 0) {
            newObject->RefCount = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)newObject);
        }
    }
}
