// name: GFxIMEManager::BroadcastSetCurrentInputLanguage  // src: SCALEFORM_SDK (slot 10 of vtable 141a389d0 = GFxIMEManager (sf_vdecls.csv: slot count, pure / implemented pattern and inline bodies agree with the GFx 3.3.94 headers), declared by GFxIMEManager)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/Struct_140dd3dc0.h"
#include "types/GFxMovieRoot__ActionEntry.h"
#include "types/GFxIMEManager.h"
#include <windows.h>

namespace {
// Struct_140dd41b0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd41b0_unk00 {
    unsigned char _pad_0[0x58];
    char* mainMovie;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x24B0];
    unsigned char ActionQueue[0x8];  // 2510  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GFxMovieRoot)
};
static_assert(sizeof(Struct_140dd41b0_unk00) == 0x2518, "Struct_140dd41b0_unk00 layout");
}

namespace {
// Struct_140dd41b0_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd41b0_unkF0 {
    unsigned char _pad_0[0x4F8];
    void* unk4F8;  // 4F8
};
static_assert(sizeof(Struct_140dd41b0_unkF0) == 0x500, "Struct_140dd41b0_unkF0 layout");
}

namespace {
// Struct_140dd41b0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd41b0_v4 {
    unsigned char _pad_0[0xF0];
    Struct_140dd41b0_unkF0* StringContext_pContext;  // F0  src: GUESS (low) (field of GASEnvironment)
};
static_assert(sizeof(Struct_140dd41b0_v4) == 0xF8, "Struct_140dd41b0_v4 layout");
}

namespace {
// Struct_140dd41b0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd41b0_v6 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd41b0_v6) == 0x14, "Struct_140dd41b0_v6 layout");
}

namespace {
// Struct_140dd41b0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd41b0_v9 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd41b0_v9) == 0xC, "Struct_140dd41b0_v9 layout");
}
struct Obj;
struct Vec {
    char* data;
    long long n;
    long long cap;
};
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void* GASStringManager_CreateStringNode_09c80(void* a, void* b);  // 140d09c80
extern "C" void GArrayDataBase_GASValue_ResizeNoConstruct(void* a, void* b, unsigned long long);  // 140d65850
extern "C" long long GArray_GASValue_2_GArrayDefaultPolicy_dtor(void* p);  // 140d3f180
extern "C" void* GFxMovieRoot_ActionQueueType_InsertEntry(void* a, unsigned int n);  // 140d4aca0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GArray_GASValue_assign(void* a, void* b);  // 140d5afc0
extern "C" void sub_140dd5880(char* self);
// sub_140dd41b0: build a 0x48-byte refcounted record from a1+0x18 chain and release temp
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140dd41b0(GFxIMEManager* self, void* string) {
    Struct_140dd3dc0* impl = (Struct_140dd3dc0*)self->pImpl;
    Vec vec;
    vec.cap = 0;
    vec.data = 0;
    vec.n = 0;
    alignas(8) unsigned char v16_ff[0x20];  // frame_fix: retail frame object frameBuffer (frameBuffer,v17), class 20
    typedef char v16_ff_t[8];
    v16_ff_t& frameBuffer = *reinterpret_cast<v16_ff_t*>(v16_ff + 0x0);
    typedef long long v17_ff_t;
    v17_ff_t& copy = *reinterpret_cast<v17_ff_t*>(v16_ff + 0x8);
    if (impl->movieRoot) {
        char* o = ((Struct_140dd41b0_unk00*)impl->movieRoot)->mainMovie;
        Struct_140dd41b0_v4* environment = (Struct_140dd41b0_v4*)(*(void* (**)(void*))(*(char**)o + 0xe0))(o);
        void* stringNode = GASStringManager_CreateStringNode_09c80(environment->StringContext_pContext->unk4F8, string);
        frameBuffer[0] = 5;
        copy = (long long)stringNode;
        Struct_140dd41b0_v6* object = (Struct_140dd41b0_v6*)stringNode;
        object->refCount += 2;
        GArrayDataBase_GASValue_ResizeNoConstruct(&vec, &vec, 1);
        GASValue_ctor_0b700((char*)vec.data - 0x20 + (vec.n << 5), frameBuffer);
        GASValue_dtor(frameBuffer);
        GFxMovieRoot__ActionEntry* actionEntry = (GFxMovieRoot__ActionEntry*)GFxMovieRoot_ActionQueueType_InsertEntry(((Struct_140dd41b0_unk00*)impl->movieRoot)->ActionQueue, 4);
        GFxMovieRoot__ActionEntry* actionData = actionEntry;
        Struct_140dd41b0_v9* unk58 = (Struct_140dd41b0_v9*)((Struct_140dd41b0_unk00*)impl->movieRoot)->mainMovie;
        (*(int32_t*)&actionEntry->Type) = 4;
        if (unk58)
            ++unk58->refCount;
        void* unk10 = actionEntry->pCharacter;
        if (unk10)
            GRefCountNTSImpl_Release(unk10);
        actionData->pCharacter = (GFxASCharacter*)unk58;
        void* unk18 = actionData->pActionBuffer;
        if (unk18)
            GRefCountNTSImpl_Release(unk18);
        actionData->pActionBuffer = 0;
        (*(void**)&actionData->CFunction) = (void*)sub_140dd5880;
        GArray_GASValue_assign(&(*(void**)&actionData->FunctionParams), &vec);
        if (--object->refCount == 0)
            GASStringNode_ReleaseNode((Obj*)object);
    }
    return GArray_GASValue_2_GArrayDefaultPolicy_dtor(&vec);
}
