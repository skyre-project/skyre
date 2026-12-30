// name: GASMovieClipLoader::NotifyOnLoadProgress  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.417, 3 matched callees agree; declared void GASMovieClipLoader::NotifyOnLoadProgress(GASEnvironment *,GFxASCharacter *,int,int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d86010: conditional refcounted key lookup/insert, then emit onLoadProgress record into pool at a2
#include "types/GASGlobalContext.h"
#include "types/GFxASCharacter.h"
#include "types/GASEnvironment.h"
#include "types/GVClass_141a2e370.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d86010_xFFFFFFFFFFFFFFFCull: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d86010_xFFFFFFFFFFFFFFFCull {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d86010_v14: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d86010_v14 {
    unsigned char _pad_0[0x8];
    int payload;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d86010_v14) == 0xC, "Struct_140d86010_v14 layout");
}

namespace {
// Struct_140d86010_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d86010_v12 {
    int bytesLoaded;                          // 00  src: GUESS (low)
    int bytesTotal;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d86010_v12) == 0x8, "Struct_140d86010_v12 layout");
}

namespace {
// Struct_140d86010_v26: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d86010_v26 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d86010_v26) == 0x14, "Struct_140d86010_v26 layout");
}

namespace {
// Struct_140d86010_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d86010_a2 {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    long long unk18;                    // 18
    unsigned long long unk20;           // 20
    unsigned char _pad_28[0x10];
    int unk38;  // 38
    unsigned char _pad_3C[0xB4];
    void* unkF0;  // F0
};
static_assert(sizeof(Struct_140d86010_a2) == 0xF8, "Struct_140d86010_a2 layout");
}

struct Obj;

extern "C" void GString_ctor_fc9d0(void* p);  // 140cfc9d0
extern "C" void GFxASCharacter_GetAbsolutePath(void* a, void* b);  // 140d33400
extern "C" long long GHashSetBase_findIndex(void* tbl, void* key);  // 140d85180
extern "C" void* GString_BernsteinHashFunctionCIS(unsigned long long p, unsigned long long n, unsigned seed);  // 140cfe240
extern "C" void GHashSetBase_Add_84fb0(void* a, void* b, void* c, void* d);  // 140d84fb0
extern "C" void GASPagedStack_GASValue_32_PushPage(long long* p);  // 140cf6b80
extern "C" void GASValue_ctor_0bc90(void* a, void* b);  // 140d0bc90
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASAsBroadcaster_BroadcastMessage(void* a, void* b, void* c, unsigned d, int e);  // 140db8f50
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" long long GASPagedStack_GASValue_32_Pop3(long long* p);  // 140d2c850
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_141a2d918[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d86010(GVClass_141a2e370* self, GASEnvironment* environment, GFxASCharacter* asCharacter, int bytesLoaded /* src: GUESS (medium) */, int bytesTotal /* src: GUESS (medium) */) {
    int unk04 = bytesTotal;
    long long ppath;
    // splitlocal_fix: retail stack record rsp+0x88..0x90 {v24 +0x0, v25 +0x4} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v24[0x8 + 0x10];
    using slf_v24_t0 = int;
    slf_v24_t0& copy = *reinterpret_cast<slf_v24_t0*>(slf_v24 + 0x8 + 0x0);
    static_assert(sizeof(slf_v24_t0) <= 0x4, "splitlocal_fix: v24 overruns its retail slot");
    using slf_v24_t1 = int;
    slf_v24_t1& progressBytes = *reinterpret_cast<slf_v24_t1*>(slf_v24 + 0x8 + 0x4);
    static_assert(sizeof(slf_v24_t1) <= 0x4, "splitlocal_fix: v25 overruns its retail slot");
    unsigned long long pmemAddr[9];
    Struct_140d86010_v26* constStringNode;
    long long index;
    long long descNode;
    Struct_140d86010_v12* entry;
    void* key;
    unsigned long long stack, reloadedStack, characterSlot;
    int firstArgBottomIndex;
    char* pthis;

    if (asCharacter) {
        GString_ctor_fc9d0(&ppath);
        GFxASCharacter_GetAbsolutePath(asCharacter, &ppath);
        index = GHashSetBase_findIndex(&self->progressByPath, &ppath);
        if (index < 0)
            descNode = 0;
        else
            descNode = (long long)self->progressByPath + 0x20 * (index + 1);
        entry = (Struct_140d86010_v12*)(descNode + 8);
        if (!descNode)
            entry = 0;
        if (entry) {
            entry->bytesLoaded = bytesLoaded;
            entry->bytesTotal = unk04;
        } else {
            pmemAddr[0] = (unsigned long long)&ppath;
            copy = bytesLoaded;
            progressBytes = unk04;
            pmemAddr[1] = (unsigned long long)&copy;
            key = GString_BernsteinHashFunctionCIS((ppath & 0xFFFFFFFFFFFFFFFCull) + 0xC,
                                                   *(unsigned long long*)(ppath & 0xFFFFFFFFFFFFFFFCull) & 0x7FFFFFFFFFFFFFFFull,
                                                   0x1505);
            GHashSetBase_Add_84fb0(&self->progressByPath, &self->progressByPath, pmemAddr, key);
        }
        if (_InterlockedExchangeAdd((volatile long*)&((Struct_140d86010_xFFFFFFFFFFFFFFFCull*)(ppath & 0xFFFFFFFFFFFFFFFCull))->refCount[0], -1) == 1)
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(ppath & 0xFFFFFFFFFFFFFFFCull));
    }

    *(long long*)&environment->Stack += 0x20;
    stack = (unsigned long long)environment->Stack;
    if (stack >= environment->Stack_pPageEnd) {
        GASPagedStack_GASValue_32_PushPage((long long*)&environment->Stack);
        stack = (unsigned long long)environment->Stack;
    }
    *(unsigned char*)stack = 4;
    ((Struct_140d86010_v14*)stack)->payload = unk04;

    *(long long*)&environment->Stack += 0x20;
    reloadedStack = (unsigned long long)environment->Stack;
    if (reloadedStack >= environment->Stack_pPageEnd) {
        GASPagedStack_GASValue_32_PushPage((long long*)&environment->Stack);
        reloadedStack = (unsigned long long)environment->Stack;
    }
    *(unsigned char*)reloadedStack = 4;
    ((Struct_140d86010_v14*)reloadedStack)->payload = bytesLoaded;

    *(long long*)&environment->Stack += 0x20;
    characterSlot = (unsigned long long)environment->Stack;
    if (characterSlot >= environment->Stack_pPageEnd) {
        GASPagedStack_GASValue_32_PushPage((long long*)&environment->Stack);
        characterSlot = (unsigned long long)environment->Stack;
    }
    GASValue_ctor_0bc90((void*)characterSlot, asCharacter);

    firstArgBottomIndex = (((long long)environment->Stack - (long long)environment->Stack_pPageStart) >> 5) + 0x20 * environment->Stack_Pages_Size - 0x20;
    constStringNode = (Struct_140d86010_v26*)GASStringManager_CreateConstStringNode(
        (char*)environment->StringContext_pContext->StringManager,
        str_onLoadProgress, 0xE, 0);
    pthis = (char*)&self->objectInterfaceVtable;
    ++constStringNode->refCount;
    if (!self)
        pthis = 0;
    GASAsBroadcaster_BroadcastMessage(environment, pthis, &constStringNode, 3, firstArgBottomIndex);
    if (--constStringNode->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)constStringNode);
    return GASPagedStack_GASValue_32_Pop3((long long*)&environment->Stack);
}
