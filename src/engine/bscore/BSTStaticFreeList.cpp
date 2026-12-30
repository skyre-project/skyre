// BSTStaticFreeList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTStaticFreeList.h
#include "types/MovementControllerNPC.h"
#include "types/BSTFreeList.h"
#include "types/BSTStaticFreeList.h"
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include "types/Actor.h"
#include "types/MovementMessageWarpToLocation.h"
#include "types/MovementMessagePlayIdle.h"
#include "types/MovementMessagePathEvent.h"
#include "types/MovementMessageFreezeDirection.h"
#include "types/MovementMessageMovementTypeChange.h"
#include "skd_ints.h"
#include "types/MovementMessageSetStaticPath.h"
#include "global_names.h"  // global names

namespace {
// Struct_1406b8fa0_nodes: the fields this code uses; src: SHAPE (16 accesses, class not known)
struct Struct_1406b8fa0_nodes {
    unsigned char _pad_0[0x18];
    unsigned long long firstNext;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x18];
    unsigned long long secondNext;  // 38  src: GUESS (medium)
    unsigned char _pad_40[0x18];
    unsigned long long thirdNext;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x18];
    unsigned long long unk78;  // 78
    unsigned char _pad_80[0x18];
    unsigned long long unk98;  // 98
    unsigned char _pad_A0[0x18];
    unsigned long long unkB8;  // B8
    unsigned char _pad_C0[0x18];
    unsigned long long unkD8;  // D8
    unsigned char _pad_E0[0x18];
    unsigned long long unkF8;  // F8
    unsigned char _pad_100[0x18];
    unsigned long long unk118;  // 118
    unsigned char _pad_120[0x18];
    unsigned long long unk138;  // 138
    unsigned char _pad_140[0x18];
    unsigned long long unk158;  // 158
    unsigned char _pad_160[0x18];
    unsigned long long unk178;  // 178
    unsigned char _pad_180[0x18];
    unsigned long long unk198;  // 198
    unsigned char _pad_1A0[0x18];
    unsigned long long unk1B8;  // 1B8
    unsigned char _pad_1C0[0x18];
    unsigned long long unk1D8;  // 1D8
    unsigned char _pad_1E0[0x18];
    unsigned long long unk1F8;  // 1F8
};
static_assert(sizeof(Struct_1406b8fa0_nodes) == 0x200, "Struct_1406b8fa0_nodes layout");
}

namespace {
// Struct_1406b8fa0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b8fa0_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    int lock;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char freeHead[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long nodes;           // 18  src: GUESS (medium)
    unsigned char _pad_20[0x1F8];
    unsigned char messageMap[0x8];          // 218  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char handlerTable[0x1A0];        // 220  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk3C0[0x8];          // 3C0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406b8fa0_self) == 0x3C8, "Struct_1406b8fa0_self layout");
}

namespace {
// Struct_1406bc1d0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406bc1d0_obj {
    char* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned char entries[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406bc1d0_obj) == 0x20, "Struct_1406bc1d0_obj layout");
}

namespace {
// Struct_1409ec060_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409ec060_self {
    unsigned char _pad_0[0x18];
    unsigned char pool[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ec060_self) == 0x20, "Struct_1409ec060_self layout");
}

namespace {
// Struct_1409ec060_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ec060_node {
    unsigned char _pad_0[0x8];
    char* next;                        // 08  src: GUESS (low)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409ec060_node) == 0x18, "Struct_1409ec060_node layout");
}

namespace {
// Struct_1406b8fa0_map: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406b8fa0_map {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned char unk0C[0x8];           // 0C
    unsigned int unk14;                 // 14
    void* sentinel;                        // 18  src: GUESS (low)
    unsigned char entryStorage[0x180];         // 20  src: GUESS (low)
    unsigned long long entries;          // 1A0  src: GUESS (low)
};
static_assert(sizeof(Struct_1406b8fa0_map) == 0x1A8, "Struct_1406b8fa0_map layout");
}
extern "C" long long Actor_OnWarpActor(Actor* self, MovementMessageWarpToLocation* warp);  // 1406a7fb0
extern "C" long long Actor_OnActivateDoor(char* self, char* door);  // 1406a81d0
extern "C" long long Actor_OnMovementBlocked(Actor* self);  // 1406a8460
extern "C" __int64 Actor_OnPlayIdle(Actor* self, MovementMessagePlayIdle* msg);  // 1406a8490
extern "C" long long Actor_OnActorCollision(Actor* self, char* msg);  // 1406a8620
extern "C" long long Actor_OnNewPath(Actor* self, MovementMessagePathEvent* pathEvent);  // 1406a88b0
extern "C" long long Actor_HandleMovementMessagePathEvent(char* self, MovementMessagePathEvent* pathEvent);  // 1406a8d40
extern "C" long long Actor_OnPathFailed(Actor* self, MovementMessagePathEvent* evt);  // 1406a9240
extern "C" long long Actor_OnFreezeDirection(Actor* self, MovementMessageFreezeDirection* arFreezeDirectionMessage);  // 1406a92a0
extern "C" __int64 Actor_OnSetStaticPath(Actor* self, MovementMessageSetStaticPath* a2);  // 1406a9570
extern "C" __int64 sub_1406a95a0(Actor* self, MovementMessageMovementTypeChange* a2);
extern "C" long long sub_1406a9600(Actor* self, char* a2);
extern "C" long long Actor_OnApproachDoor(Actor* self, char* a2);  // 1406a9700
extern "C" long long Actor_OnWarpActorMultiple(Actor* self, void* a2);  // 1406a97e0
extern "C" char* sub_1406b8f90(char* a);
extern "C" void __cdecl EmptyFunction_ba8c0(void* a);  // 1406ba8c0
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, size_t size, size_t count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" unsigned char BSTScatterTable_RemoveAndGet(void* map, void* key, void* outNode);  // 1406c24d0
extern "C" void BSTHashMap_unsigned_int_unsigned_long_long_Insert(void* table, void* key, void* nodePtr);  // 1406b8770
extern "C" int MovementMessageActorCollision_GetType_a6b20();  // 1407a6b20
extern "C" int MovementMessageMovementTypeChange_GetType_a73f0();  // 1407a73f0
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" unsigned MovementMessageApproachingDoor_GetClassType();  // 141217400
extern "C" int MovementMessageActivateDoor_GetClassType();  // 141217570
extern "C" unsigned int MovementMessageWarpToLocation_GetClassType();  // 141217cd0
extern "C" int MovementMessageWarpToMultiple_GetClassType();  // 141218090
extern "C" unsigned int MovementMessageBlocked_GetClassType(void);  // 141218770
extern "C" unsigned MovementMessageFreezeDirection_GetClassType(void);  // 14121add0
extern "C" unsigned MovementMessageSetStaticPath_GetClassType();  // 14121b090
extern "C" int MovementMessageJump_GetClassType();  // 14121b360
extern "C" char vtbl_14191c5e0[];
extern "C" char vtbl_14191c630[];
extern "C" char vtbl_14191c648[];
extern "C" char vtbl_14191c660[];
extern "C" char vtbl_14191c678[];
extern "C" char vtbl_14191c690[];
extern "C" char vtbl_14191c6a8[];
extern "C" char vtbl_14191c6c0[];
extern "C" char vtbl_14191c6d8[];
extern "C" char vtbl_14191c6f0[];
extern "C" char vtbl_14191c708[];
extern "C" char vtbl_14191c720[];
extern "C" char vtbl_14191c738[];
extern "C" char vtbl_14191c750[];
extern "C" char vtbl_14191c768[];
extern "C" char DAT_1420b6e1c[];
extern "C" void* DAT_143243328;
extern "C" unsigned int DAT_143242fc4;
extern "C" unsigned int DAT_143242fc8;
extern "C" unsigned int DAT_143242fcc;
namespace {

struct FreeListNode {
    uint64_t f0;
    uint64_t f8;
    uint64_t f10;
    FreeListNode* next;
};

struct HandlerPtr {
    void* fn;
    uint32_t adj;
    uint32_t pad;
};

struct EhGuard {
    ~EhGuard() {}
};

// spin-lock guarded push onto the free list
__forceinline void FreeListPush(volatile long* lock /* src: GUESS (high) */, FreeListNode** head /* src: GUESS (high) */, FreeListNode* node /* src: GUESS (high) */) {
    while (_InterlockedCompareExchange(lock, 1, 0) != 0) {
    }
    _mm_mfence();
    node->next = *head;
    *head = node;
    _mm_mfence();
    _InterlockedCompareExchange(lock, 0, 1);
}

// spin-lock guarded pop; returns false when the list is empty
__forceinline bool FreeListPop(volatile long* lock /* src: GUESS (high) */, FreeListNode** head /* src: GUESS (high) */, FreeListNode** out /* src: GUESS (high) */, FreeListNode*& raw /* src: GUESS (high) */) {
    while (_InterlockedCompareExchange(lock, 1, 0) != 0) {
    }
    _mm_mfence();
    FreeListNode* n = *head;
    bool ok;
    if (n) {
        *out = n;
        *head = n->next;
        n->next = nullptr;
        raw = n;
        ok = true;
    } else {
        ok = false;
        *out = nullptr;
        raw = nullptr;
    }
    _mm_mfence();
    _InterlockedCompareExchange(lock, 0, 1);
    return ok;
}

__forceinline void InitWrapper(FreeListNode* slot /* src: GUESS (medium) */, FreeListNode* raw /* src: GUESS (medium) */, void* vtbl /* src: GUESS (medium) */, const __m128i& hp /* src: GUESS (medium) */) {
    slot->f0 = 0;
    slot->f8 = 0;
    slot->f10 = 0;
    *(void**)raw = vtbl;
    _mm_storeu_si128((__m128i*)&raw->f8, hp);
}

}
extern "C" char DAT_14191c5e0[];
extern "C" char DAT_14191c5b8[];
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, size_t size, unsigned long long count, void (*dtor)(void*)) throw(...);  // 1415a7e5c
extern "C" char DAT_1419914e0[];
extern "C" void sub_1409ebf50(void* p);
extern "C" void EmptyFunction_ec880(void* p);  // 1409ec880
extern "C" char DAT_141b29878[];
extern "C" char DAT_141b29868[];
extern "C" void EmptyFunction_c72b0();  // 1414c72b0

// sub_1406b8fa0  name: ActorMovementMessageMap::ActorMovementMessageMap  // src: GUESS (confidence: high) (writes vtable at self+0, sets up spin lock, node free list, and message hash map at +0x218)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406b8fa0: ActorMovementMessageMap<16> constructor
BSTStaticFreeList* BSTStaticFreeList::ActorMovementMessageMap() {
    SKD_FN(1406b8fa0);
    Struct_1406b8fa0_self* self /* src: GUESS (high) */ = (Struct_1406b8fa0_self*)this;
    EhGuard eh;  // src: GUESS (medium) — unwind guard, no visible use
    volatile long* lock = (volatile long*)&self->lock;  // src: GUESS (high) — spin lock at +0x8
    FreeListNode** head = (FreeListNode**)&self->freeHead;  // src: GUESS (high) — free list head at +0x10

    *lock = 0;
    *head = nullptr;
    self->vtbl = vtbl_14191c5e0;

    Struct_1406b8fa0_nodes* nodes = (Struct_1406b8fa0_nodes*)&self->nodes;  // src: GUESS (high) — node pool starts at +0x18
    EHVectorConstructorIterator(nodes, 0x20, 0x10, (void(__cdecl*)(void*))sub_1406b8f90, EmptyFunction_ba8c0);
    *head = (FreeListNode*)nodes;

    // link the pool: each node's first qword points at the next slot's data
    while (_InterlockedCompareExchange(lock, 1, 0) != 0) {
    }
    _mm_mfence();
    nodes->firstNext = (uint64_t)((uint64_t*)nodes + 0x04);
    nodes->secondNext = (uint64_t)((uint64_t*)nodes + 0x08);
    nodes->thirdNext = (uint64_t)((uint64_t*)nodes + 0x0C);
    nodes->unk78 = (uint64_t)((uint64_t*)nodes + 0x10);
    nodes->unk98 = (uint64_t)((uint64_t*)nodes + 0x14);
    nodes->unkB8 = (uint64_t)((uint64_t*)nodes + 0x18);
    nodes->unkD8 = (uint64_t)((uint64_t*)nodes + 0x1C);
    nodes->unkF8 = (uint64_t)((uint64_t*)nodes + 0x20);
    nodes->unk118 = (uint64_t)((uint64_t*)nodes + 0x24);
    nodes->unk138 = (uint64_t)((uint64_t*)nodes + 0x28);
    nodes->unk158 = (uint64_t)((uint64_t*)nodes + 0x2C);
    nodes->unk178 = (uint64_t)((uint64_t*)nodes + 0x30);
    nodes->unk198 = (uint64_t)((uint64_t*)nodes + 0x34);
    nodes->unk1B8 = (uint64_t)((uint64_t*)nodes + 0x38);
    nodes->unk1D8 = (uint64_t)((uint64_t*)nodes + 0x3C);
    nodes->unk1F8 = 0;
    _mm_mfence();
    _InterlockedCompareExchange(lock, 0, 1);

    Struct_1406b8fa0_map* map = (Struct_1406b8fa0_map*)&self->messageMap;  // src: GUESS (medium) — hash map embedded at +0x218
    map->unk08 = 0;
    memset(&map->entryStorage, 0, 0x180);
    (*(uint64_t*)&map->unk0C) = 0;
    map->unk14 = 0;
    map->sentinel = g_ActorMovementMessageMap_ctor_data;
    map->entries = 0;

    if ((&self->unk3C0) == nullptr) {
        g_pBSTStaticFreeList = nullptr;
    } else {
        g_pBSTStaticFreeList = self;
    }

    alignas(16) HandlerPtr hp;  // src: GUESS (medium) — handler pointer + adjustment staged for each message
    hp.pad = 0;

    // 1: MovementMessageWarpToLocation
    hp.fn = (void*)Actor_OnWarpActor;
    hp.adj = 0;
    FreeListNode* old1 = nullptr;  // src: GUESS (medium) — previously stored node for this key
    unsigned int k1a = MovementMessageWarpToLocation_GetClassType();  // src: GUESS (medium) — message key
    if (BSTScatterTable_RemoveAndGet(map, &k1a, &old1)) {
        FreeListPush(lock, head, old1);
    }
    FreeListNode* warpLocNode;  // src: GUESS (medium) — newly popped node
    FreeListNode* warpLocRef;  // src: GUESS (medium) — raw node pointer from pop
    if (FreeListPop(lock, head, &warpLocNode, warpLocRef)) {
        InitWrapper(warpLocNode, warpLocRef, vtbl_14191c630, _mm_loadu_si128((const __m128i*)&hp));
        unsigned int k1b = MovementMessageWarpToLocation_GetClassType();  // src: GUESS (medium) — message key
        BSTHashMap_unsigned_int_unsigned_long_long_Insert(&self->handlerTable, &k1b, &warpLocNode);
    }

    // 2: MovementMessageActivateDoor
    hp.fn = (void*)Actor_OnActivateDoor;
    hp.adj = 0;
    FreeListNode* old2 = nullptr;  // src: GUESS (medium) — previously stored node for this key
    int k2a = MovementMessageActivateDoor_GetClassType();  // src: GUESS (medium) — message key
    if (BSTScatterTable_RemoveAndGet(map, &k2a, &old2)) {
        FreeListPush(lock, head, old2);
    }
    FreeListNode* activateDoorNode;  // src: GUESS (medium) — newly popped node
    FreeListNode* activateDoorRef;  // src: GUESS (medium) — raw node pointer from pop
    if (FreeListPop(lock, head, &activateDoorNode, activateDoorRef)) {
        InitWrapper(activateDoorNode, activateDoorRef, vtbl_14191c648, _mm_loadu_si128((const __m128i*)&hp));
        int k2b = MovementMessageActivateDoor_GetClassType();  // src: GUESS (medium) — message key
        BSTHashMap_unsigned_int_unsigned_long_long_Insert(&self->handlerTable, &k2b, &activateDoorNode);
    }

    // 3: MovementMessageBlocked
    hp.fn = (void*)Actor_OnMovementBlocked;
    hp.adj = 0;
    FreeListNode* old3 = nullptr;  // src: GUESS (medium) — previously stored node for this key
    unsigned int k3a = MovementMessageBlocked_GetClassType();  // src: GUESS (medium) — message key
    if (BSTScatterTable_RemoveAndGet(map, &k3a, &old3)) {
        FreeListPush(lock, head, old3);
    }
    FreeListNode* blockedNode;  // src: GUESS (medium) — newly popped node
    FreeListNode* blockedRef;  // src: GUESS (medium) — raw node pointer from pop
    if (FreeListPop(lock, head, &blockedNode, blockedRef)) {
        InitWrapper(blockedNode, blockedRef, vtbl_14191c660, _mm_loadu_si128((const __m128i*)&hp));
        unsigned int k3b = MovementMessageBlocked_GetClassType();  // src: GUESS (medium) — message key
        BSTHashMap_unsigned_int_unsigned_long_long_Insert(&self->handlerTable, &k3b, &blockedNode);
    }

    // 4: MovementMessagePlayIdle
    hp.fn = (void*)Actor_OnPlayIdle;
    hp.adj = 0;
    FreeListNode* old4 = nullptr;  // src: GUESS (medium) — previously stored node for this key
    unsigned int k4a = MovementMessagePlayIdle::GetClassType();  // src: GUESS (medium) — message key
    if (BSTScatterTable_RemoveAndGet(map, &k4a, &old4)) {
        FreeListPush(lock, head, old4);
    }
    FreeListNode* playIdleNode;  // src: GUESS (medium) — newly popped node
    FreeListNode* playIdleRef;  // src: GUESS (medium) — raw node pointer from pop
    if (FreeListPop(lock, head, &playIdleNode, playIdleRef)) {
        InitWrapper(playIdleNode, playIdleRef, vtbl_14191c678, _mm_loadu_si128((const __m128i*)&hp));
        unsigned int k4b = MovementMessagePlayIdle::GetClassType();  // src: GUESS (medium) — message key
        BSTHashMap_unsigned_int_unsigned_long_long_Insert(&self->handlerTable, &k4b, &playIdleNode);
    }

    // 5: MovementMessageActorCollision
    hp.fn = (void*)Actor_OnActorCollision;
    hp.adj = 0;
    FreeListNode* old5 = nullptr;  // src: GUESS (medium) — previously stored node for this key
    int k5a = MovementMessageActorCollision_GetType_a6b20();  // src: GUESS (medium) — message key
    if (BSTScatterTable_RemoveAndGet(map, &k5a, &old5)) {
        FreeListPush(lock, head, old5);
    }
    FreeListNode* collisionNode;  // src: GUESS (medium) — newly popped node
    FreeListNode* collisionRef;  // src: GUESS (medium) — raw node pointer from pop
    if (FreeListPop(lock, head, &collisionNode, collisionRef)) {
        InitWrapper(collisionNode, collisionRef, vtbl_14191c690, _mm_loadu_si128((const __m128i*)&hp));
        int k5b = MovementMessageActorCollision_GetType_a6b20();  // src: GUESS (medium) — message key
        BSTHashMap_unsigned_int_unsigned_long_long_Insert(&self->handlerTable, &k5b, &collisionNode);
    }

    // 6: MovementMessageNewPath
    hp.fn = (void*)Actor_OnNewPath;
    hp.adj = 0;
    FreeListNode* old6 = nullptr;  // src: GUESS (medium) — previously stored node for this key
    unsigned int id6a = MovementMessageNewPath_GetClassType_icrc;  // src: GUESS (medium) — cached message id
    if (!id6a) {
        BSCRC32_GenerateCRC_e2240(&MovementMessageNewPath_GetClassType_icrc, "MovementMessageNewPath", 0);
        id6a = MovementMessageNewPath_GetClassType_icrc;
    }
    unsigned int k6a = id6a;  // src: GUESS (medium) — message key
    if (BSTScatterTable_RemoveAndGet(map, &k6a, &old6)) {
        FreeListPush(lock, head, old6);
    }
    FreeListNode* newPathNode;  // src: GUESS (medium) — newly popped node
    FreeListNode* newPathRef;  // src: GUESS (medium) — raw node pointer from pop
    if (FreeListPop(lock, head, &newPathNode, newPathRef)) {
        InitWrapper(newPathNode, newPathRef, vtbl_14191c6a8, _mm_loadu_si128((const __m128i*)&hp));
        unsigned int id6b = MovementMessageNewPath_GetClassType_icrc;  // src: GUESS (medium) — cached message id
        if (!id6b) {
            BSCRC32_GenerateCRC_e2240(&MovementMessageNewPath_GetClassType_icrc, "MovementMessageNewPath", 0);
            id6b = MovementMessageNewPath_GetClassType_icrc;
        }
        unsigned int k6b = id6b;  // src: GUESS (medium) — message key
        BSTHashMap_unsigned_int_unsigned_long_long_Insert(&self->handlerTable, &k6b, &newPathNode);
    }

    // 7: MovementMessagePathComplete
    hp.fn = (void*)Actor_HandleMovementMessagePathEvent;
    hp.adj = 0;
    FreeListNode* old7 = nullptr;  // src: GUESS (medium) — previously stored node for this key
    unsigned int id7a = MovementMessagePathComplete_GetClassType_icrc;  // src: GUESS (medium) — cached message id
    if (!id7a) {
        BSCRC32_GenerateCRC_e2240(&MovementMessagePathComplete_GetClassType_icrc, "MovementMessagePathComplete", 0);
        id7a = MovementMessagePathComplete_GetClassType_icrc;
    }
    unsigned int k7a = id7a;  // src: GUESS (medium) — message key
    if (BSTScatterTable_RemoveAndGet(map, &k7a, &old7)) {
        FreeListPush(lock, head, old7);
    }
    FreeListNode* pathCompleteNode;  // src: GUESS (medium) — newly popped node
    FreeListNode* pathCompleteRef;  // src: GUESS (medium) — raw node pointer from pop
    if (FreeListPop(lock, head, &pathCompleteNode, pathCompleteRef)) {
        InitWrapper(pathCompleteNode, pathCompleteRef, vtbl_14191c6c0, _mm_loadu_si128((const __m128i*)&hp));
        unsigned int id7b = MovementMessagePathComplete_GetClassType_icrc;  // src: GUESS (medium) — cached message id
        if (!id7b) {
            BSCRC32_GenerateCRC_e2240(&MovementMessagePathComplete_GetClassType_icrc, "MovementMessagePathComplete", 0);
            id7b = MovementMessagePathComplete_GetClassType_icrc;
        }
        unsigned int k7b = id7b;  // src: GUESS (medium) — message key
        BSTHashMap_unsigned_int_unsigned_long_long_Insert(&self->handlerTable, &k7b, &pathCompleteNode);
    }

    // 8: MovementMessagePathFailed
    hp.fn = (void*)Actor_OnPathFailed;
    hp.adj = 0;
    FreeListNode* old8 = nullptr;  // src: GUESS (medium) — previously stored node for this key
    unsigned int id8a = MovementMessagePathFailed_GetClassType_icrc;  // src: GUESS (medium) — cached message id
    if (!id8a) {
        BSCRC32_GenerateCRC_e2240(&MovementMessagePathFailed_GetClassType_icrc, "MovementMessagePathFailed", 0);
        id8a = MovementMessagePathFailed_GetClassType_icrc;
    }
    unsigned int k8a = id8a;  // src: GUESS (medium) — message key
    if (BSTScatterTable_RemoveAndGet(map, &k8a, &old8)) {
        FreeListPush(lock, head, old8);
    }
    FreeListNode* pathFailedNode;  // src: GUESS (medium) — newly popped node
    FreeListNode* pathFailedRef;  // src: GUESS (medium) — raw node pointer from pop
    if (FreeListPop(lock, head, &pathFailedNode, pathFailedRef)) {
        InitWrapper(pathFailedNode, pathFailedRef, vtbl_14191c6d8, _mm_loadu_si128((const __m128i*)&hp));
        unsigned int id8b = MovementMessagePathFailed_GetClassType_icrc;  // src: GUESS (medium) — cached message id
        if (!id8b) {
            BSCRC32_GenerateCRC_e2240(&MovementMessagePathFailed_GetClassType_icrc, "MovementMessagePathFailed", 0);
            id8b = MovementMessagePathFailed_GetClassType_icrc;
        }
        unsigned int k8b = id8b;  // src: GUESS (medium) — message key
        BSTHashMap_unsigned_int_unsigned_long_long_Insert(&self->handlerTable, &k8b, &pathFailedNode);
    }

    // 9: MovementMessageFreezeDirection
    hp.fn = (void*)Actor_OnFreezeDirection;
    hp.adj = 0;
    FreeListNode* old9 = nullptr;  // src: GUESS (medium) — previously stored node for this key
    unsigned int k9a = MovementMessageFreezeDirection_GetClassType();  // src: GUESS (medium) — message key
    if (BSTScatterTable_RemoveAndGet(map, &k9a, &old9)) {
        FreeListPush(lock, head, old9);
    }
    FreeListNode* freezeNode;  // src: GUESS (medium) — newly popped node
    FreeListNode* freezeRef;  // src: GUESS (medium) — raw node pointer from pop
    if (FreeListPop(lock, head, &freezeNode, freezeRef)) {
        InitWrapper(freezeNode, freezeRef, vtbl_14191c6f0, _mm_loadu_si128((const __m128i*)&hp));
        unsigned int k9b = MovementMessageFreezeDirection_GetClassType();  // src: GUESS (medium) — message key
        BSTHashMap_unsigned_int_unsigned_long_long_Insert(&self->handlerTable, &k9b, &freezeNode);
    }

    // 10: MovementMessageSetStaticPath
    hp.fn = (void*)Actor_OnSetStaticPath;
    hp.adj = 0;
    FreeListNode* old10 = nullptr;  // src: GUESS (medium) — previously stored node for this key
    unsigned int k10a = MovementMessageSetStaticPath_GetClassType();  // src: GUESS (medium) — message key
    if (BSTScatterTable_RemoveAndGet(map, &k10a, &old10)) {
        FreeListPush(lock, head, old10);
    }
    FreeListNode* staticPathNode;  // src: GUESS (medium) — newly popped node
    FreeListNode* staticPathRef;  // src: GUESS (medium) — raw node pointer from pop
    if (FreeListPop(lock, head, &staticPathNode, staticPathRef)) {
        InitWrapper(staticPathNode, staticPathRef, vtbl_14191c708, _mm_loadu_si128((const __m128i*)&hp));
        unsigned int k10b = MovementMessageSetStaticPath_GetClassType();  // src: GUESS (medium) — message key
        BSTHashMap_unsigned_int_unsigned_long_long_Insert(&self->handlerTable, &k10b, &staticPathNode);
    }

    // 11: MovementMessageMovementTypeChange
    hp.fn = (void*)sub_1406a95a0;
    hp.adj = 0;
    FreeListNode* old11 = nullptr;  // src: GUESS (medium) — previously stored node for this key
    int k11a = MovementMessageMovementTypeChange_GetType_a73f0();  // src: GUESS (medium) — message key
    if (BSTScatterTable_RemoveAndGet(map, &k11a, &old11)) {
        FreeListPush(lock, head, old11);
    }
    FreeListNode* typeChangeNode;  // src: GUESS (medium) — newly popped node
    FreeListNode* typeChangeRef;  // src: GUESS (medium) — raw node pointer from pop
    if (FreeListPop(lock, head, &typeChangeNode, typeChangeRef)) {
        InitWrapper(typeChangeNode, typeChangeRef, vtbl_14191c720, _mm_loadu_si128((const __m128i*)&hp));
        int k11b = MovementMessageMovementTypeChange_GetType_a73f0();  // src: GUESS (medium) — message key
        BSTHashMap_unsigned_int_unsigned_long_long_Insert(&self->handlerTable, &k11b, &typeChangeNode);
    }

    // 12: MovementMessageJump
    hp.fn = (void*)sub_1406a9600;
    hp.adj = 0;
    FreeListNode* old12 = nullptr;  // src: GUESS (medium) — previously stored node for this key
    int k12a = MovementMessageJump_GetClassType();  // src: GUESS (medium) — message key
    if (BSTScatterTable_RemoveAndGet(map, &k12a, &old12)) {
        FreeListPush(lock, head, old12);
    }
    FreeListNode* jumpNode;  // src: GUESS (medium) — newly popped node
    FreeListNode* jumpRef;  // src: GUESS (medium) — raw node pointer from pop
    if (FreeListPop(lock, head, &jumpNode, jumpRef)) {
        InitWrapper(jumpNode, jumpRef, vtbl_14191c738, _mm_loadu_si128((const __m128i*)&hp));
        int k12b = MovementMessageJump_GetClassType();  // src: GUESS (medium) — message key
        BSTHashMap_unsigned_int_unsigned_long_long_Insert(&self->handlerTable, &k12b, &jumpNode);
    }

    // 13: MovementMessageApproachingDoor
    hp.fn = (void*)Actor_OnApproachDoor;
    hp.adj = 0;
    FreeListNode* old13 = nullptr;  // src: GUESS (medium) — previously stored node for this key
    unsigned int k13a = MovementMessageApproachingDoor_GetClassType();  // src: GUESS (medium) — message key
    if (BSTScatterTable_RemoveAndGet(map, &k13a, &old13)) {
        FreeListPush(lock, head, old13);
    }
    FreeListNode* approachDoorNode;  // src: GUESS (medium) — newly popped node
    FreeListNode* approachDoorRef;  // src: GUESS (medium) — raw node pointer from pop
    if (FreeListPop(lock, head, &approachDoorNode, approachDoorRef)) {
        InitWrapper(approachDoorNode, approachDoorRef, vtbl_14191c750, _mm_loadu_si128((const __m128i*)&hp));
        unsigned int k13b = MovementMessageApproachingDoor_GetClassType();  // src: GUESS (medium) — message key
        BSTHashMap_unsigned_int_unsigned_long_long_Insert(&self->handlerTable, &k13b, &approachDoorNode);
    }

    // 14: MovementMessageWarpToMultiple
    hp.fn = (void*)Actor_OnWarpActorMultiple;
    hp.adj = 0;
    FreeListNode* old14 = nullptr;  // src: GUESS (medium) — previously stored node for this key
    int k14a = MovementMessageWarpToMultiple_GetClassType();  // src: GUESS (medium) — message key
    if (BSTScatterTable_RemoveAndGet(map, &k14a, &old14)) {
        FreeListPush(lock, head, old14);
    }
    FreeListNode* warpMultiNode;  // src: GUESS (medium) — newly popped node
    FreeListNode* warpMultiRef;  // src: GUESS (medium) — raw node pointer from pop
    if (FreeListPop(lock, head, &warpMultiNode, warpMultiRef)) {
        InitWrapper(warpMultiNode, warpMultiRef, vtbl_14191c768, _mm_loadu_si128((const __m128i*)&hp));
        int k14b = MovementMessageWarpToMultiple_GetClassType();  // src: GUESS (medium) — message key
        BSTHashMap_unsigned_int_unsigned_long_long_Insert(&self->handlerTable, &k14b, &warpMultiNode);
    }

    return (BSTStaticFreeList*)self;
}

// sub_1406bc1d0  name: BSTStaticFreeList<ActorMovementMessageMap<16>::RawMessageHandlerWrapperType,16>::~RawMessageHandlerWrapperType,16>  // src: EXE (stores the vtables BSTStaticFreeList<ActorMovementMessageMap<16>::RawMessageHandlerWrapperType,16> -> BSTFreeList<ActorMovementMessageMap<16>::RawMessageHandlerWrapperType> into its object in this order (RTTI))
void* BSTStaticFreeList::DeletingDtor_ActorMovementMessageMap(unsigned int flags) {
    SKD_FN(1406bc1d0);
    Struct_1406bc1d0_obj* obj = (Struct_1406bc1d0_obj*)this;  // src: GUESS (medium) (same object as self, byte view for field offsets)
    obj->vtbl = BSTStaticFreeList_ActorMovementMessageMap_16_RawMessageHandlerWrapperType_16_vftable;
    CRT_EHVectorDestructorIterator(&obj->entries, 0x20, 0x10, EmptyFunction_ba8c0);  // 16-element pool of 0x20-byte entries at +0x18 (src: GUESS (low))
    obj->vtbl = BSTFreeList_ActorMovementMessageMap_16_RawMessageHandlerWrapperType_vftable;
    if (flags & 1)
        operator_delete_sized(obj, 0x218);  // flags bit 0: free the object
    return obj;  // src: GUESS (low)
}

// sub_1409ec060  name: BSTStaticFreeList<DelayFunctor,512>::BSTStaticFreeList  // src: GUESS (confidence: high) (Stores vtable, initializes 512-node inline pool with ctor/dtor, builds spin-locked free list)
// BSTStaticFreeList<DelayFunctor,512> ctor: vtable, pool init, spin-locked free-list link.
BSTStaticFreeList* BSTStaticFreeList::Construct_1409ec060() {
    SKD_FN(1409ec060);
    BSTStaticFreeList* listPtr /* src: GUESS (medium) */ = this;
    BSTStaticFreeList* self = listPtr;  // src: GUESS (low)
    try {
        self->lock = 0;
        self->free = 0;
        *(void**)self = BSTStaticFreeList_DelayFunctor_BSTSmartPointerIntrusiveRefCount_512_vftable;
        char* pool = (char*)((Struct_1409ec060_self*)self)->pool;  // src: GUESS (medium) inline node storage starts at +0x18
        EHVectorConstructorIterator(pool, 0x10, 0x200, sub_1409ebf50, EmptyFunction_ec880);
        self->free = pool;
        // spin lock at +8 guards the free list
        while (_InterlockedCompareExchange((volatile long*)&self->lock, 1, 0)) {
        }
        _mm_mfence();
        u64 remaining = 0x1ff;  // src: GUESS (medium) nodes left to link after the first
        Struct_1409ec060_node* node = (Struct_1409ec060_node*)pool;  // src: GUESS (medium) current node while chaining
        do {
            char* next = (char*)&node->unk10;  // src: GUESS (low)
            node->next = next;
            node = (Struct_1409ec060_node*)next;
            --remaining;
        } while (remaining);
        node->next = 0;
        _mm_mfence();
        _InterlockedCompareExchange((volatile long*)&self->lock, 0, 1);
    } catch (...) {
        throw;
    }
    return listPtr;  // src: GUESS (low)
}


// sub_1414c88f0  name: BSTStaticFreeList<BSScript::Internal::FunctionMessage,1024>::~FunctionMessage,1024>  // src: EXE (stores the vtables BSTStaticFreeList<BSScript::Internal::FunctionMessage,1024> -> BSTFreeList<BSScript::Internal::FunctionMessage> into its object in this order (RTTI))
// ctor: BSTStaticFreeList<FunctionMessage,1024> init, then BSTFreeList base vtable; optional delete
BSTStaticFreeList* BSTStaticFreeList::DeletingDtor_FunctionMessage(unsigned int freeAfterInit /* src: GUESS (medium) */) noexcept {
    SKD_FN(1414c88f0);
    // first vtable: static free list; storage starts at +0x18
    *(char**)this = BSTStaticFreeList_BSScript_Internal_FunctionMessage_1024_vftable;
    CRT_EHVectorDestructorIterator(((Struct_1409ec060_self*)this)->pool, 0x20, 0x400, (void (*)(void*))EmptyFunction_c72b0);  // src: GUESS (low)
    *(char**)this = BSTFreeList_BSScript_Internal_FunctionMessage_vftable;
    // bit 0 of the flag requests a delete of self
    if (freeAfterInit & 1)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8018);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}
