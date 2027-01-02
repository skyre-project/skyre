// name: GFxIMEManager::BroadcastSetConversionStatus  // src: SCALEFORM_SDK (slot 12 of vtable 141a389d0 = GFxIMEManager (sf_vdecls.csv: slot count, pure / implemented pattern and inline bodies agree with the GFx 3.3.94 headers), declared by GFxIMEManager)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dd4060: cloned from sub_140dd45a0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140dd4060: builds a 0x28-byte frame, calls into the object graph, and tail-returns sub_140d3f180(&frame).
#include "types/Struct_140dd3dc0.h"
#include "types/GASEnvironment.h"
#include "types/GFxASCharacter.h"
#include "types/GASStringNode.h"
#include "types/GFxMovieRoot__ActionEntry.h"
#include "types/GFxIMEManager.h"
#include <intrin.h>

namespace {
// Struct_140dd4060_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dd4060_base_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_140dd4060_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd4060_unk00 {
    unsigned char _pad_0[0x58];
    char* mainMovie;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x24B0];
    unsigned char ActionQueue[0x8];  // 2510  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GFxMovieRoot)
};
static_assert(sizeof(Struct_140dd4060_unk00) == 0x2518, "Struct_140dd4060_unk00 layout");
}

namespace {
// Struct_140dd4060_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd4060_unkF0 {
    unsigned char _pad_0[0x4F8];
    char* unk4F8;  // 4F8
};
static_assert(sizeof(Struct_140dd4060_unkF0) == 0x500, "Struct_140dd4060_unkF0 layout");
}

struct Obj;

namespace {
struct Frame {
    void* p;
    long long n;
    long long z;
    unsigned char tag;
    char pad[7];
    void* obj;
};
}

extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" char* GASStringManager_CreateStringNode_09c80(char* a, char* b);  // 140d09c80
extern "C" void GArrayDataBase_GASValue_ResizeNoConstruct(void* a, void* b, unsigned long long);  // 140d65850
extern "C" long long GArray_GASValue_2_GArrayDefaultPolicy_dtor(void* a);  // 140d3f180
extern "C" void GRefCountNTSImpl_Release(char* a);  // 140cf3270
extern "C" char* GFxMovieRoot_ActionQueueType_InsertEntry(char* a, unsigned int n);  // 140d4aca0
extern "C" void GArray_GASValue_assign(char* a, void* b);  // 140d5afc0
extern "C" void sub_140dd5810(char* self);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140dd4060(GFxIMEManager* self, char* string) {
    Struct_140dd3dc0* impl = (Struct_140dd3dc0*)self->pImpl;
    Frame f;
    f.z = 0;
    f.p = 0;
    f.n = 0;
    if (impl->movieRoot) {
        char* obj = ((Struct_140dd4060_unk00*)impl->movieRoot)->mainMovie;
        GASEnvironment* environment = (GASEnvironment*)(*(char* (**)(void*))(*(char**)obj + 0xe0))(obj);
        GASStringNode* stringNode = (GASStringNode*)GASStringManager_CreateStringNode_09c80(((Struct_140dd4060_unkF0 *)environment->StringContext_pContext)->unk4F8, string);
        f.tag = 5;
        f.obj = stringNode;
        GASStringNode* stringRef = stringNode;
        stringNode->RefCount += 2;
        GArrayDataBase_GASValue_ResizeNoConstruct(&f.p, &f.p, 1u);
        char* base = (char*)f.p - 0x20;
        GASValue_ctor_0b700((char*)&((Struct_140dd4060_base_el*)base)[f.n], (char*)&f.tag);
        GASValue_dtor((char*)&f.tag);
        GFxMovieRoot__ActionEntry* actionEntry = (GFxMovieRoot__ActionEntry*)GFxMovieRoot_ActionQueueType_InsertEntry((char*)((Struct_140dd4060_unk00*)impl->movieRoot)->ActionQueue, 4u);
        GFxASCharacter* unk58 = (GFxASCharacter*)((Struct_140dd4060_unk00*)impl->movieRoot)->mainMovie;
        (*(int32_t*)&actionEntry->Type) = 4;
        if (unk58)
            ++unk58->RefCount;
        char* unk10 = (char*)actionEntry->pCharacter;
        if (unk10)
            GRefCountNTSImpl_Release(unk10);
        actionEntry->pCharacter = unk58;
        char* unk18 = (char*)actionEntry->pActionBuffer;
        if (unk18)
            GRefCountNTSImpl_Release(unk18);
        actionEntry->pActionBuffer = 0;
        (*(void**)&actionEntry->CFunction) = (void*)&sub_140dd5810;
        GArray_GASValue_assign((char*)&(*(void**)&actionEntry->FunctionParams), &f.p);
        if (--stringRef->RefCount == 0)
            GASStringNode_ReleaseNode((Obj*)stringRef);
    }
    return GArray_GASValue_2_GArrayDefaultPolicy_dtor(&f.p);
}
