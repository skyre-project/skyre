// name: GFxMovieRoot::CreateFunction  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.429, 3 matched callees agree; declared void GFxMovieRoot::CreateFunction(GFxValue *,GFxFunctionHandler *,void *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cf45a0: allocs/initializes a 0x78 object, manages refcounted handles, then calls sub_140cf3700 and cleans up.
#include "types/GRefCountBaseGC_323.h"
#include "types/GFxValue.h"
#include "types/GFxFunctionHandler.h"
#include "types/GFxSprite.h"
#include "types/GFxMovieRoot.h"
#include "global_names.h"

namespace {
// Struct_140cf45a0_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cf45a0_v11 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* gasUserDefinedFunctionObjectVtbl;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    void* prototype;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x30];
    void* pfc;                        // 68  src: GUESS (low)
    void* puserData;                        // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_140cf45a0_v11) == 0x78, "Struct_140cf45a0_v11 layout");
}

namespace {
// Struct_140cf45a0_v9_unkF0: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140cf45a0_v9::unkF0; class not known)
struct Struct_140cf45a0_v9_unkF0 {
    unsigned char _pad_0[0x280];
    unsigned char unk280[0x2A0];        // 280  src: SHAPE (embedded object: address only)
    char* unk520;                       // 520
};
static_assert(sizeof(Struct_140cf45a0_v9_unkF0) == 0x528, "Struct_140cf45a0_v9_unkF0 layout");
}

namespace {
// Struct_140cf45a0_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cf45a0_v9 {
    unsigned char _pad_0[0xF0];
    Struct_140cf45a0_v9_unkF0* stringContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf45a0_v9) == 0xF8, "Struct_140cf45a0_v9 layout");
}
extern "C" void GASFunctionObject_ctor_16220(char* self, char* other);  // 140d16220
extern "C" void RefCountImpl_AddRef(char* p);  // 140cf31e0
extern "C" void GASValue_SetAsFunction(char* out, long long* pp);  // 140d0d660
extern "C" void GFxMovieRoot_ASValue2GFxValue(GFxMovieRoot* self, char* a, char* b, char* c);  // 140cf3700
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" char DAT_141a235b8[];
extern "C" char DAT_141a23640[];

namespace {
__forceinline void add_ref(char* p) {
    unsigned v = *(unsigned*)&((GRefCountBaseGC_323*)p)->RefCount;
    *(unsigned*)&((GRefCountBaseGC_323*)p)->RefCount = (v + 1) & 0x8fffffff;
}
__forceinline void release_ref(char* p) {
    if (p) {
        unsigned v = ((GRefCountBaseGC_323*)p)->RefCount;
        if (v & 0x3ffffff) {
            ((GRefCountBaseGC_323*)p)->RefCount = v - 1;
            GRefCountBaseGC_323_ReleaseInternal(p);
        }
    }
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140cf45a0(GFxMovieRoot* self, GFxValue* pvalue, GFxFunctionHandler* pfc, char* puserData) {
    char propertyFlags;
    alignas(8) unsigned char v24_ff[0x20];  // frame_fix: retail frame object frameValue (frameValue,v25,v26), class 20
    typedef long long v24_ff_t;
    v24_ff_t& frameValue = *reinterpret_cast<v24_ff_t*>(v24_ff + 0x0);
    typedef long long v25_ff_t;
    v25_ff_t& boundFunction = *reinterpret_cast<v25_ff_t*>(v24_ff + 0x8);
    typedef unsigned char v26_ff_t;
    v26_ff_t& valueFlags = *reinterpret_cast<v26_ff_t*>(v24_ff + 0x10);
    char storage[32];
    GFxSprite* level0Movie = self->pLevel0Movie;
    Struct_140cf45a0_v9* environment = (Struct_140cf45a0_v9*)((char* (*)(char*))level0Movie->vtbl->vf1C)((char*)level0Movie);
    storage[0] = 0;
    char* memoryHeap = environment->stringContext->unk520;
    Struct_140cf45a0_v11* functionMemory = (Struct_140cf45a0_v11*)(*(void* (**)(char*, int))(*(char**)memoryHeap + 0x50))(memoryHeap, 0x78);
    Struct_140cf45a0_v11* object = functionMemory;
    if (object) {
        GASFunctionObject_ctor_16220((char*)object, (char*)&environment->stringContext);
        object->vtbl = GASUserDefinedFunctionObject_vftable;
        object->gasUserDefinedFunctionObjectVtbl = GASUserDefinedFunctionObject_vftable_GASObjectInterface;
        if (pfc)
            RefCountImpl_AddRef((char*)pfc);
        object->pfc = pfc;
        object->puserData = puserData;
        char* prototype = (char*)GASGlobalContext_GetPrototype((char*)environment->stringContext, 7);
        if (!object->prototype) {
            char* unk20 = (char*)object->gasUserDefinedFunctionObjectVtbl;
            char* unk280 = (char*)&environment->stringContext->unk280;
            propertyFlags = 3;
            *(char*)&frameValue = 0xa;
            (*(void (**)(char*, char*, char*, long long*, char*))(unk20 + 0x50))(
                (char*)&object->gasUserDefinedFunctionObjectVtbl, (char*)&environment->stringContext, unk280, &frameValue, &propertyFlags);
            GASValue_dtor((char*)&frameValue);
        }
        if (prototype)
            add_ref(prototype);
        release_ref((char*)object->prototype);
        object->prototype = prototype;
    } else {
        object = 0;
    }
    valueFlags = 0;
    frameValue = (long long)object;
    if (object)
        add_ref((char*)object);
    boundFunction = 0;
    GASValue_SetAsFunction(storage, &frameValue);
    unsigned char savedFlags = valueFlags;
    if ((savedFlags & 2) == 0) {
        release_ref((char*)frameValue);
        savedFlags = valueFlags;
    }
    frameValue = 0;
    if ((savedFlags & 1) == 0) {
        release_ref((char*)boundFunction);
    }
    GFxMovieRoot_ASValue2GFxValue(self, (char*)environment, storage, (char*)pvalue);
    release_ref((char*)object);
    GASValue_dtor(storage);
}
