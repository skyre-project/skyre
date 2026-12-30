// name: GASBlurFilterCtorFunction::GlobalCtor  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.793, 3 matched callees agree; declared void GASBlurFilterCtorFunction::GlobalCtor(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds/refreshes a blur-effect node (vtable 0x141a3a678), sets its float params, runs blurX/blurY/quality bindings, then releases a ref.
#include "types/GMemoryHeap.h"
#include "types/GASObjectInterface.h"
#include "types/GASEnvironment.h"
#include "types/Struct_140d16dc0.h"
#include "types/GASFnCall.h"
#include "types/GASBitmapFilterObject.h"
#include "types/GASGlobalContext.h"
#include "global_names.h"

namespace {
// Struct_140de2560_unkF0: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140de2560_unkF0 {
    unsigned char _pad_0[0x4F8];
    char* stringManager;  // 4F8  src: GUESS (medium)
};
}

namespace {
// Struct_140de2560_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de2560_unk20 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140de2560_unk20) == 0x58, "Struct_140de2560_unk20 layout");
}

namespace {
// Struct_140de2560_v24: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de2560_v24 {
    unsigned char _pad_0[0x10];
    unsigned int RefCount;  // 10  src: GUESS (low) (field of GASStringNode)
};
static_assert(sizeof(Struct_140de2560_v24) == 0x14, "Struct_140de2560_v24 layout");
}

namespace {
// Struct_140de2560_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de2560_v4 {
    void* __vftable;  // 00  src: GUESS (low) (field of GASBitmapFilterObject)
    unsigned char _pad_8[0x8];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    void* objectInterface;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x4C];
    float Filter_Blur_BlurX;                        // 74  src: GUESS (low) (field of GASBitmapFilterObject)
    float Filter_Blur_BlurY;                        // 78  src: GUESS (low) (field of GASBitmapFilterObject)
    int quality;                          // 7C  src: GUESS (medium)
    unsigned char _pad_80[0xB];
    unsigned char colorAlpha;  // 8B  src: GUESS (medium)
    unsigned char _pad_8C[0x4];
    unsigned int Filter_Blur_Strength;  // 90  src: GUESS (low) (field of GASBitmapFilterObject)
    unsigned char _pad_94[0x4];
};
static_assert(sizeof(Struct_140de2560_v4) == 0x98, "Struct_140de2560_v4 layout");
}
struct Obj;
struct Val;
extern "C" char DAT_141a3a678[];
extern "C" char DAT_141a3a6c0[];
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" GASBitmapFilterObject* GASBitmapFilterObject_ctor(char* self, char* environment, char filterFlags, int blurMode);  // 140ddd540
extern "C" char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140de2560(GASFnCall* fnCall) {
    GASObjectInterface* thisPtr = (GASObjectInterface*)fnCall->ThisPtr;
    Struct_140de2560_v4* object;
    if (thisPtr && ((unsigned (*)(GASObjectInterface*))thisPtr->vtbl->GASObjectInterface_02)(thisPtr) == 0x28) {
        char* filterInterface = (char*)fnCall->ThisPtr;
        object = (Struct_140de2560_v4*)(filterInterface - 0x20);
        if (!filterInterface) object = 0;
        if (object) object->refCount = (object->refCount + 1) & 0x8fffffff;
    } else {
        GMemoryHeap* contextHeap = (GMemoryHeap*)(*(char**)&fnCall->Env->StringContext_pContext->pHeap);
        char* allocMem = (char*)contextHeap->vtbl->Alloc_A(contextHeap, 0x108, 0);
        object = (Struct_140de2560_v4*)allocMem;
        if (allocMem) {
            GASBitmapFilterObject_ctor(allocMem, (char*)fnCall->Env, 1, 1);
            object->__vftable = GASBlurFilterObject_vftable;
            object->objectInterface = GASBlurFilterObject_vftable_GASObjectInterface;
        } else {
            object = 0;
        }
    }
    GASValue_SetAsObject((char*)fnCall->Result, (char*)object);
    object->colorAlpha = 0xff;
    *(unsigned int*)&object->Filter_Blur_BlurX = 0x40800000;
    *(unsigned int*)&object->Filter_Blur_BlurY = 0x40800000;
    object->Filter_Blur_Strength = 0x3f800000;
    if (fnCall->NArgs > 0) {
        char* argValue = GASFnCall_Arg((char*)fnCall, 0);
        float unk74 = GASValue_ToNumber((Val*)argValue, (char*)fnCall->Env);
        object->Filter_Blur_BlurX = unk74;
        if (fnCall->NArgs > 1) {
            char* blurXArgument = GASFnCall_Arg((char*)fnCall, 1);
            float unk78 = GASValue_ToNumber((Val*)blurXArgument, (char*)fnCall->Env);
            object->Filter_Blur_BlurY = unk78;
            if (fnCall->NArgs > 2) {
                char* qualityArgument = GASFnCall_Arg((char*)fnCall, 2);
                object->quality = (int)(long long)GASValue_ToNumber((Val*)qualityArgument, (char*)fnCall->Env);
            }
        }
    }
    GASEnvironment* environment = fnCall->Env;
    char storage[32];
    char propertyFlags;
    Struct_140de2560_v24* constStringNode;
    char* unkF0 = (char*)(Struct_140db5180**)&environment->StringContext_pContext;

    storage[0] = 0xa;
    propertyFlags = 0;
    constStringNode = (Struct_140de2560_v24*)GASStringManager_CreateConstStringNode(((Struct_140de2560_unkF0*)(*(char**)unkF0))->stringManager, "blurX", 5, 0);
    ++constStringNode->RefCount;
    (*(void (**)(char*, char*, char**, char*, char*))((Struct_140de2560_unk20*)object->objectInterface)->unk50)((char*)&object->objectInterface, unkF0, (char**)&constStringNode, storage, &propertyFlags);
    if (--constStringNode->RefCount == 0) GASStringNode_ReleaseNode((Obj*)constStringNode);
    GASValue_dtor(storage);

    storage[0] = 0xa;
    propertyFlags = 0;
    constStringNode = (Struct_140de2560_v24*)GASStringManager_CreateConstStringNode(((Struct_140de2560_unkF0*)(*(char**)unkF0))->stringManager, "blurY", 5, 0);
    ++constStringNode->RefCount;
    (*(void (**)(char*, char*, char**, char*, char*))((Struct_140de2560_unk20*)object->objectInterface)->unk50)((char*)&object->objectInterface, unkF0, (char**)&constStringNode, storage, &propertyFlags);
    if (--constStringNode->RefCount == 0) GASStringNode_ReleaseNode((Obj*)constStringNode);
    GASValue_dtor(storage);

    storage[0] = 0xa;
    propertyFlags = 0;
    constStringNode = (Struct_140de2560_v24*)GASStringManager_CreateConstStringNode(((Struct_140de2560_unkF0*)(*(char**)unkF0))->stringManager, "quality", 7, 0);
    ++constStringNode->RefCount;
    (*(void (**)(char*, char*, char**, char*, char*))((Struct_140de2560_unk20*)object->objectInterface)->unk50)((char*)&object->objectInterface, unkF0, (char**)&constStringNode, storage, &propertyFlags);
    if (--constStringNode->RefCount == 0) GASStringNode_ReleaseNode((Obj*)constStringNode);
    GASValue_dtor(storage);

    int unk10 = object->refCount;
    if ((unk10 & 0x3ffffff) != 0) {
        object->refCount = unk10 - 1;
        GRefCountBaseGC_323_ReleaseInternal((char*)object);
    }
    return unk10;
}
