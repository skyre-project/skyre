// name: GFxIMEManager::BroadcastIMEConversion  // src: SCALEFORM_SDK (slot 6 of vtable 141a389d0 = GFxIMEManager (sf_vdecls.csv: slot count, pure / implemented pattern and inline bodies agree with the GFx 3.3.94 headers), declared by GFxIMEManager)
// Scaleform GFx TextField event queue helper
#include "types/GString__DataDesc.h"
#include "types/Struct_140dd3dc0.h"
#include "types/GMemoryHeap.h"
#include "types/GFxIMEManager.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140dd3e50_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd3e50_entry_2 {
    unsigned char _pad_0[0x48];
    unsigned char actionFunction[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long functionParams;           // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd3e50_entry_2) == 0x58, "Struct_140dd3e50_entry_2 layout");
}

namespace {
// Struct_140dd3e50_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd3e50_unk00 {
    unsigned char _pad_0[0x58];
    char* mainMovie;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x24B0];
    unsigned char ActionQueue[0x8];  // 2510  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GFxMovieRoot)
};
static_assert(sizeof(Struct_140dd3e50_unk00) == 0x2518, "Struct_140dd3e50_unk00 layout");
}

namespace {
// Struct_140dd3e50_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd3e50_unkF0 {
    unsigned char _pad_0[0x4F8];
    long long unk4F8;  // 4F8
};
static_assert(sizeof(Struct_140dd3e50_unkF0) == 0x500, "Struct_140dd3e50_unkF0 layout");
}

namespace {
// Struct_140dd3e50_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd3e50_entry {
    unsigned char _pad_0[0x8];
    int entryType;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* character;                        // 10  src: GUESS (medium)
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_140dd3e50_entry) == 0x20, "Struct_140dd3e50_entry layout");
}

namespace {
// Struct_140dd3e50_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd3e50_target {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd3e50_target) == 0xC, "Struct_140dd3e50_target layout");
}

namespace {
// Struct_140dd3e50_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd3e50_v5 {
    unsigned char _pad_0[0xF0];
    Struct_140dd3e50_unkF0* StringContext_pContext;  // F0  src: GUESS (low) (field of GASEnvironment)
};
static_assert(sizeof(Struct_140dd3e50_v5) == 0xF8, "Struct_140dd3e50_v5 layout");
}

namespace {
// Struct_140dd3e50_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd3e50_v6 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd3e50_v6) == 0x14, "Struct_140dd3e50_v6 layout");
}

namespace {
struct Obj;
struct Arr24 {
    unsigned long long data;
    unsigned long long size;
    unsigned long long cap;
};
struct Val24 {
    unsigned char type;
    char pad[7];
    void* strNode;
    long long extra;
};
}

extern "C" void GRefCountNTSImpl_Release(void* self);  // 140cf3270
extern "C" void* GString_ctor_fc990(void* self, __int64 a2);  // 140cfc990
extern "C" void* GASStringManager_CreateStringNode_09c80(long long self, unsigned long long str);  // 140d09c80
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" __int64 GArray_GASValue_2_GArrayDefaultPolicy_dtor(char* self);  // 140d3f180
extern "C" void* GFxMovieRoot_ActionQueueType_InsertEntry(char* a1, int kind);  // 140d4aca0
extern "C" unsigned long long* GArray_GASValue_assign(unsigned long long* self, unsigned long long* other);  // 140d5afc0
extern "C" void GArrayDataBase_GASValue_ResizeNoConstruct(long long* self, long long pheapAddr, unsigned long long newSize);  // 140d65850
extern "C" void sub_140dd5790(char* self);

extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dd3e50(GFxIMEManager* imeManager /* src: GUESS (low) */, __int64 textSource /* src: GUESS (low) */) {
    unsigned long long stringHandle;
    GString_ctor_fc990(&stringHandle, textSource);
    Struct_140dd3dc0* impl = (Struct_140dd3dc0*)imeManager->pImpl;
    unsigned long long rawHandle = stringHandle & ~3ULL;
    Arr24 arr = {0, 0, 0};
    if (impl->movieRoot) {
        char* disp = ((Struct_140dd3e50_unk00*)impl->movieRoot)->mainMovie;
        Struct_140dd3e50_v5* environment = (Struct_140dd3e50_v5*)(*(long long (**)(char*))(*(char**)disp + 0xE0))(disp);
        Struct_140dd3e50_v6* stringNode = (Struct_140dd3e50_v6*)GASStringManager_CreateStringNode_09c80(environment->StringContext_pContext->unk4F8, rawHandle + 0xC);
        Val24 val;
        val.type = 5;
        val.strNode = stringNode;
        stringNode->refCount += 2;
        GArrayDataBase_GASValue_ResizeNoConstruct((long long*)&arr, (long long)&arr, 1);
        GASValue_ctor_0b700((char*)(arr.data - 0x20 + (arr.size << 5)), (char*)&val);
        GASValue_dtor((char*)&val);
        Struct_140dd3e50_entry* entry = (Struct_140dd3e50_entry*)GFxMovieRoot_ActionQueueType_InsertEntry((char*)((Struct_140dd3e50_unk00*)impl->movieRoot)->ActionQueue, 4);
        Struct_140dd3e50_target* target = (Struct_140dd3e50_target*)((Struct_140dd3e50_unk00*)impl->movieRoot)->mainMovie;
        entry->entryType = 4;
        if (target) {
            (target->refCount)++;
        }
        void* oldTarget = entry->character;
        if (oldTarget) {
            GRefCountNTSImpl_Release(oldTarget);
        }
        entry->character = target;
        void* oldOther = entry->unk18;
        if (oldOther) {
            GRefCountNTSImpl_Release(oldOther);
        }
        entry->unk18 = nullptr;
        *(void (**)(char*))((Struct_140dd3e50_entry_2*)entry)->actionFunction = sub_140dd5790;
        GArray_GASValue_assign(&((Struct_140dd3e50_entry_2*)entry)->functionParams, (unsigned long long*)&arr);
        if ((stringNode->refCount)-- == 1) {
            GASStringNode_ReleaseNode((Obj*)stringNode);
        }
    }
    GArray_GASValue_2_GArrayDefaultPolicy_dtor((char*)&arr);
    unsigned long long raw2 = stringHandle & ~3ULL;
    if (_InterlockedExchangeAdd(&((GString__DataDesc*)raw2)->RefCount, -1) == 1) {
        GMemoryHeap* heap = GMemory_pGlobalHeap;
        heap->vtbl->Free(heap, (void*)raw2);
    }
}
