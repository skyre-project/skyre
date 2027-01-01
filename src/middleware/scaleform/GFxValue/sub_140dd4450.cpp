// name: GFxIMEManager::BroadcastSetSupportedIMEs  // src: SCALEFORM_SDK (slot 9 of vtable 141a389d0 = GFxIMEManager (sf_vdecls.csv: slot count, pure / implemented pattern and inline bodies agree with the GFx 3.3.94 headers), declared by GFxIMEManager)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a 0x20-byte record from a2 via callees, links it into a list node at a1+0x18, then returns sub_140d3f180 over a local vector.
#include "types/Struct_140dd3dc0.h"
#include "types/GFxMovieRoot__ActionEntry.h"
#include "types/GFxIMEManager.h"
#include <windows.h>

namespace {
// Struct_140dd4450_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd4450_unk00 {
    unsigned char _pad_0[0x58];
    char* mainMovie;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x24B0];
    unsigned char ActionQueue[0x8];  // 2510  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GFxMovieRoot)
};
static_assert(sizeof(Struct_140dd4450_unk00) == 0x2518, "Struct_140dd4450_unk00 layout");
}

namespace {
// Struct_140dd4450_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd4450_unkF0 {
    unsigned char _pad_0[0x4F8];
    void* unk4F8;  // 4F8
};
static_assert(sizeof(Struct_140dd4450_unkF0) == 0x500, "Struct_140dd4450_unkF0 layout");
}

namespace {
// Struct_140dd4450_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd4450_v5 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd4450_v5) == 0x14, "Struct_140dd4450_v5 layout");
}

namespace {
// Struct_140dd4450_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd4450_r {
    unsigned char _pad_0[0xF0];
    Struct_140dd4450_unkF0* StringContext_pContext;  // F0  src: GUESS (low) (field of GASEnvironment)
};
static_assert(sizeof(Struct_140dd4450_r) == 0xF8, "Struct_140dd4450_r layout");
}

namespace {
// Struct_140dd4450_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd4450_v6 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd4450_v6) == 0x14, "Struct_140dd4450_v6 layout");
}

namespace {
// Struct_140dd4450_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd4450_v9 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd4450_v9) == 0xC, "Struct_140dd4450_v9 layout");
}

struct Obj;
struct Vec {
    char* data;
    long long n;
    long long cap;
};
struct Slot {
    char tag;
    char pad[7];
    void* p;
};

extern "C" void* GASStringManager_CreateStringNode_09c80(void* a, void* b);  // 140d09c80
extern "C" void GArrayDataBase_GASValue_ResizeNoConstruct(void* a, void* b, unsigned long long);  // 140d65850
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" char* GFxMovieRoot_ActionQueueType_InsertEntry(char* p, unsigned int n);  // 140d4aca0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GArray_GASValue_assign(void* a, void* b);  // 140d5afc0
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" long long GArray_GASValue_2_GArrayDefaultPolicy_dtor(void* v);  // 140d3f180
extern "C" void sub_140dd5960(char* self);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140dd4450(GFxIMEManager* self, char* string) {
    Struct_140dd3dc0* impl = (Struct_140dd3dc0*)self->pImpl;
    Vec v;
    v.data = 0;
    v.n = 0;
    v.cap = 0;
    if (impl->movieRoot) {
        char* o = ((Struct_140dd4450_unk00*)impl->movieRoot)->mainMovie;
        Struct_140dd4450_r* r = (Struct_140dd4450_r*)(*(void* (**)(void*))(*(char**)o + 0xe0))(o);
        Struct_140dd4450_v5* stringNode = (Struct_140dd4450_v5*)GASStringManager_CreateStringNode_09c80(r->StringContext_pContext->unk4F8, string);
        Slot s;
        s.tag = 5;
        s.p = stringNode;
        Struct_140dd4450_v6* stringRef = (Struct_140dd4450_v6*)stringNode;
        stringNode->refCount += 2;
        GArrayDataBase_GASValue_ResizeNoConstruct(&v, &v, 1);
        GASValue_ctor_0b700((char*)v.data - 0x20 + (v.n << 5), &s.tag);
        GASValue_dtor(&s.tag);
        GFxMovieRoot__ActionEntry* actionEntry = (GFxMovieRoot__ActionEntry*)GFxMovieRoot_ActionQueueType_InsertEntry((char*)((Struct_140dd4450_unk00*)impl->movieRoot)->ActionQueue, 4);
        Struct_140dd4450_v9* unk58 = (Struct_140dd4450_v9*)((Struct_140dd4450_unk00*)impl->movieRoot)->mainMovie;
        (*(int32_t*)&actionEntry->Type) = 4;
        if (unk58)
            ++unk58->refCount;
        char* unk10 = (char*)actionEntry->pCharacter;
        if (unk10)
            GRefCountNTSImpl_Release(unk10);
        actionEntry->pCharacter = (GFxASCharacter*)unk58;
        char* unk18 = (char*)actionEntry->pActionBuffer;
        if (unk18)
            GRefCountNTSImpl_Release(unk18);
        actionEntry->pActionBuffer = 0;
        (*(void**)&actionEntry->CFunction) = (void*)sub_140dd5960;
        GArray_GASValue_assign(&(*(void**)&actionEntry->FunctionParams), &v);
        if (--stringRef->refCount == 0)
            GASStringNode_ReleaseNode((Obj*)stringRef);
    }
    return GArray_GASValue_2_GArrayDefaultPolicy_dtor(&v);
}
