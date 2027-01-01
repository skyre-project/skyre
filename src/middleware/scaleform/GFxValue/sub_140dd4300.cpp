// name: GFxIMEManager::BroadcastSetIMEName  // src: SCALEFORM_SDK (slot 11 of vtable 141a389d0 = GFxIMEManager (sf_vdecls.csv: slot count, pure / implemented pattern and inline bodies agree with the GFx 3.3.94 headers), declared by GFxIMEManager)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dd4300: builds a 0x20-stride buffer entry, allocates a 0x58-byte record, links it, and returns sub_140d3f180(buf).
#include "types/Struct_140dd3dc0.h"
#include "types/GFxMovieRoot__ActionEntry.h"
#include "types/GFxIMEManager.h"
#include <windows.h>

namespace {
// Struct_140dd4300_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd4300_unk00 {
    unsigned char _pad_0[0x58];
    char* mainMovie;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x24B0];
    unsigned char ActionQueue[0x8];  // 2510  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GFxMovieRoot)
};
static_assert(sizeof(Struct_140dd4300_unk00) == 0x2518, "Struct_140dd4300_unk00 layout");
}

namespace {
// Struct_140dd4300_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd4300_unkF0 {
    unsigned char _pad_0[0x4F8];
    void* unk4F8;  // 4F8
};
static_assert(sizeof(Struct_140dd4300_unkF0) == 0x500, "Struct_140dd4300_unkF0 layout");
}

namespace {
// Struct_140dd4300_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd4300_v5 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd4300_v5) == 0x14, "Struct_140dd4300_v5 layout");
}

namespace {
// Struct_140dd4300_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd4300_v4 {
    unsigned char _pad_0[0xF0];
    Struct_140dd4300_unkF0* StringContext_pContext;  // F0  src: GUESS (low) (field of GASEnvironment)
};
static_assert(sizeof(Struct_140dd4300_v4) == 0xF8, "Struct_140dd4300_v4 layout");
}

namespace {
// Struct_140dd4300_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd4300_v6 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd4300_v6) == 0x14, "Struct_140dd4300_v6 layout");
}

namespace {
// Struct_140dd4300_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd4300_v9 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd4300_v9) == 0xC, "Struct_140dd4300_v9 layout");
}

namespace {
struct Buf {
    char* begin;
    long long size;
    long long cap;
};
struct Ent {
    unsigned char tag;
    unsigned char pad[7];
    char* ptr;
};
}

extern "C" void* GASStringManager_CreateStringNode_09c80(void* a, void* b);  // 140d09c80
extern "C" void GArrayDataBase_GASValue_ResizeNoConstruct(void* a, void* b, unsigned long long);  // 140d65850
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void* GFxMovieRoot_ActionQueueType_InsertEntry(void* a, int n);  // 140d4aca0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GArray_GASValue_assign(void* a, void* b);  // 140d5afc0
extern "C" void GASStringNode_ReleaseNode(char* o);  // 140d0a7e0
extern "C" long long GArray_GASValue_2_GArrayDefaultPolicy_dtor(void* p);  // 140d3f180
extern "C" void sub_140dd58f0(char* call);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140dd4300(GFxIMEManager* self, char* string) {
    Struct_140dd3dc0* impl = (Struct_140dd3dc0*)self->pImpl;
    Buf buffer;
    buffer.begin = 0;
    buffer.size = 0;
    buffer.cap = 0;
    if (impl->movieRoot) {
        char* obj = ((Struct_140dd4300_unk00*)impl->movieRoot)->mainMovie;
        Struct_140dd4300_v4* environment = (Struct_140dd4300_v4*)(*(char* (**)(void*))(*(char**)obj + 0xe0))(obj);
        Struct_140dd4300_v5* stringNode = (Struct_140dd4300_v5*)GASStringManager_CreateStringNode_09c80(environment->StringContext_pContext->unk4F8, string);
        Ent ent;
        ent.tag = 5;
        ent.ptr = (char*)stringNode;
        Struct_140dd4300_v6* stringRef = (Struct_140dd4300_v6*)stringNode;
        stringNode->refCount += 2;
        GArrayDataBase_GASValue_ResizeNoConstruct(&buffer, &buffer, 1u);
        GASValue_ctor_0b700(buffer.begin + (buffer.size << 5) - 0x20, (char*)&ent);
        GASValue_dtor((char*)&ent);
        GFxMovieRoot__ActionEntry* actionEntry = (GFxMovieRoot__ActionEntry*)GFxMovieRoot_ActionQueueType_InsertEntry(((Struct_140dd4300_unk00*)impl->movieRoot)->ActionQueue, 4);
        Struct_140dd4300_v9* unk58 = (Struct_140dd4300_v9*)((Struct_140dd4300_unk00*)impl->movieRoot)->mainMovie;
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
        (*(void**)&actionEntry->CFunction) = (void*)sub_140dd58f0;
        GArray_GASValue_assign(&(*(void**)&actionEntry->FunctionParams), &buffer);
        if (--stringRef->refCount == 0)
            GASStringNode_ReleaseNode((char*)stringRef);
    }
    return GArray_GASValue_2_GArrayDefaultPolicy_dtor(&buffer);
}
