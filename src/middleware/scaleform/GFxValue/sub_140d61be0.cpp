// name: GFxSprite::GetMovieClipASObject  // src: GUESS (confidence: medium) (the clip's ActionScript object, made at the first call)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d61be0: lazily create and cache the object at self+0x318, releasing any previous holder.
#include "types/GMemoryHeap.h"
#include "types/GASMovieClipObject.h"
#include "types/GFxSprite.h"
#include "types/GFxMovieRoot.h"

namespace {
// Struct_140d61be0_v3: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GASObject, field names from there)
struct Struct_140d61be0_v3 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x18];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x40];
    void* spriteProxy;                        // 68  src: GUESS (medium)
    unsigned short buttonEventMask;               // 70  src: GUESS (medium)
    unsigned char hasButtonHandlers;                // 72  src: GUESS (low)
    unsigned char _pad_73[0x5];
};
static_assert(sizeof(Struct_140d61be0_v3) == 0x78, "Struct_140d61be0_v3 layout");
}

namespace {
// Struct_140d61be0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d61be0_v6 {
    unsigned char _pad_0[0xF0];
    unsigned char stringContext[0x8];  // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d61be0_v6) == 0xF8, "Struct_140d61be0_v6 layout");
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" char DAT_141a2bf30[];
extern "C" char DAT_141a2bf78[];
extern "C" void* GASGlobalContext_GetGC(void* p);  // 140d27aa0
extern "C" void GASObject_ctor_10ed0(void* a, void* b);  // 140d10ed0
extern "C" void* GRefCountWeakSupportImpl_CreateWeakProxy(char* self);  // 140cf31f0
extern "C" void GASMovieClipObject_Set_proto(void* a, void* b, void* c);  // 140d672c0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140d61be0(GFxSprite* self) {
    void* result = self->ASMovieClipObj;
    if (result)
        return result;
    GFxMovieRoot* obj = self->pRoot;
    GMemoryHeap* inner = (GMemoryHeap*)obj->pHeap;
    Struct_140d61be0_v3* clipObject = (Struct_140d61be0_v3*)inner->vtbl->Alloc_A(inner, 0x78, 0);
    if (clipObject) {
        void* environment = ((void* (*)(void*))self->vtbl->vf34)(self);
        void* gcContext = GASGlobalContext_GetGC(environment);
        GASObject_ctor_10ed0(clipObject, gcContext);
        clipObject->__vftable = DAT_141a2bf30;
        clipObject->objectInterfaceVtable = DAT_141a2bf78;
        clipObject->spriteProxy = GRefCountWeakSupportImpl_CreateWeakProxy((char*)self);
        clipObject->buttonEventMask = 0;
        clipObject->hasButtonHandlers = 0;
        Struct_140d61be0_v6* ownEnvironment = (Struct_140d61be0_v6*)((void* (*)(void*))self->vtbl->vf1C)(self);
        GASMovieClipObject_Set_proto(&clipObject->objectInterfaceVtable, &ownEnvironment->stringContext, self->pProto);
    } else {
        clipObject = 0;
    }
    GASMovieClipObject* asMovieClipObj = self->ASMovieClipObj;
    if (asMovieClipObj) {
        unsigned unk10 = *(unsigned int*)&asMovieClipObj->RefCount;
        if (unk10 & 0x3ffffff) {
            *(unsigned int*)&asMovieClipObj->RefCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)asMovieClipObj);
        }
    }
    *(void**)&self->ASMovieClipObj = clipObject;
    return clipObject;
}
