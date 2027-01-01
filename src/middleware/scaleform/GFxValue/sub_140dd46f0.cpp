// name: GFxIMEManager::BroadcastSwitchLanguage  // src: SCALEFORM_SDK (slot 7 of vtable 141a389d0 = GFxIMEManager (sf_vdecls.csv: slot count, pure / implemented pattern and inline bodies agree with the GFx 3.3.94 headers), declared by GFxIMEManager)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dd46f0: builds a 0x20-stride buffer entry, wires a 4-tagged object into the global table, and returns sub_140d3f180(&buf).
#include "types/Struct_140dd3dc0.h"
#include "types/GFxMovieRoot__ActionEntry.h"
#include "types/GFxIMEManager.h"

namespace {
// Struct_140dd46f0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd46f0_unk00 {
    unsigned char _pad_0[0x58];
    char* mainMovie;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x24B0];
    unsigned char ActionQueue[0x8];  // 2510  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GFxMovieRoot)
};
static_assert(sizeof(Struct_140dd46f0_unk00) == 0x2518, "Struct_140dd46f0_unk00 layout");
}

namespace {
// Struct_140dd46f0_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd46f0_unkF0 {
    unsigned char _pad_0[0x4F8];
    char* unk4F8;  // 4F8
};
static_assert(sizeof(Struct_140dd46f0_unkF0) == 0x500, "Struct_140dd46f0_unkF0 layout");
}

namespace {
// Struct_140dd46f0_tmp: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd46f0_tmp {
    unsigned char _pad_0[0x8];
    char* stringNode;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd46f0_tmp) == 0x10, "Struct_140dd46f0_tmp layout");
}

namespace {
// Struct_140dd46f0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd46f0_v5 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd46f0_v5) == 0x14, "Struct_140dd46f0_v5 layout");
}

namespace {
// Struct_140dd46f0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd46f0_v4 {
    unsigned char _pad_0[0xF0];
    Struct_140dd46f0_unkF0* StringContext_pContext;  // F0  src: GUESS (low) (field of GASEnvironment)
};
static_assert(sizeof(Struct_140dd46f0_v4) == 0xF8, "Struct_140dd46f0_v4 layout");
}

namespace {
// Struct_140dd46f0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd46f0_v6 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd46f0_v6) == 0x14, "Struct_140dd46f0_v6 layout");
}

namespace {
// Struct_140dd46f0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd46f0_v9 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd46f0_v9) == 0xC, "Struct_140dd46f0_v9 layout");
}
struct Obj;
namespace {
struct Buf {
    char* p;
    long long n;
    long long cap;
};
}
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" char* GASStringManager_CreateStringNode_09c80(char* a, char* b);  // 140d09c80
extern "C" void GArrayDataBase_GASValue_ResizeNoConstruct(void* a, void* b, unsigned long long);  // 140d65850
extern "C" char* GFxMovieRoot_ActionQueueType_InsertEntry(char* p, unsigned n);  // 140d4aca0
extern "C" void GRefCountNTSImpl_Release(char* p);  // 140cf3270
extern "C" void GArray_GASValue_assign(void* a, void* b);  // 140d5afc0
extern "C" long long GArray_GASValue_2_GArrayDefaultPolicy_dtor(void* p);  // 140d3f180
extern "C" void sub_140dd5a40(char* self);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140dd46f0(GFxIMEManager* self, char* string) {
    Struct_140dd3dc0* impl = (Struct_140dd3dc0*)self->pImpl;
    Buf buf;
    buf.p = 0;
    buf.n = 0;
    buf.cap = 0;
    if (impl->movieRoot) {
        char* obj = ((Struct_140dd46f0_unk00*)impl->movieRoot)->mainMovie;
        Struct_140dd46f0_v4* environment = (Struct_140dd46f0_v4*)(*(void* (**)(void*))(*(char**)obj + 0xe0))(obj);
        Struct_140dd46f0_v5* stringNode = (Struct_140dd46f0_v5*)GASStringManager_CreateStringNode_09c80(environment->StringContext_pContext->unk4F8, string);
        alignas(8) unsigned char tmp_ff[0x20];  // frame_fix: retail frame object v16 (tmp), class 20
        typedef char tmp_ff_t[16];
        tmp_ff_t& tmp = *reinterpret_cast<tmp_ff_t*>(tmp_ff + 0x0);
        tmp[0] = 5;
        ((Struct_140dd46f0_tmp*)tmp)->stringNode = (char*)stringNode;
        Struct_140dd46f0_v6* stringRef = (Struct_140dd46f0_v6*)stringNode;
        stringNode->refCount += 2;
        GArrayDataBase_GASValue_ResizeNoConstruct(&buf, &buf, 1);
        GASValue_ctor_0b700((buf.p - 0x20) + (buf.n << 5), tmp);
        GASValue_dtor(tmp);
        GFxMovieRoot__ActionEntry* actionEntry = (GFxMovieRoot__ActionEntry*)GFxMovieRoot_ActionQueueType_InsertEntry((char*)((Struct_140dd46f0_unk00*)impl->movieRoot)->ActionQueue, 4);
        Struct_140dd46f0_v9* unk58 = (Struct_140dd46f0_v9*)((Struct_140dd46f0_unk00*)impl->movieRoot)->mainMovie;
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
        (*(void**)&actionEntry->CFunction) = (void*)sub_140dd5a40;
        GArray_GASValue_assign(&(*(void**)&actionEntry->FunctionParams), &buf);
        if (--stringRef->refCount == 0)
            GASStringNode_ReleaseNode((Obj*)stringRef);
    }
    return GArray_GASValue_2_GArrayDefaultPolicy_dtor(&buf);
}
