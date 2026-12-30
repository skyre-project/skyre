// BSPathSmootherPOVSearch: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathSmootherPOVSearch.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSPathSmootherPOVSearch.cpp.
#include "types/BSPathSmootherPOVSearch.h"
#include "types/MemoryManager.h"
#include "engine_slots.h"
#include "types/ScrapHeap.h"
#include "global_names.h"  // global names
namespace {
// Struct_141238b90_unk2E8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141238b90_unk2E8 {
    unsigned char _pad_0[0x4];
    int positionX;                          // 04  src: GUESS (low)
    int positionY;                          // 08  src: GUESS (low)
    int positionZ;                          // 0C  src: GUESS (low)
    int radius;                          // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141238b90_unk2E8) == 0x14, "Struct_141238b90_unk2E8 layout");
}
namespace {
// Struct_141238b90_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141238b90_record {
    int kind;                          // 00  src: GUESS (medium)
    float positionX;                        // 04  src: GUESS (medium)
    float positionY;                        // 08  src: GUESS (medium)
    float positionZ;                        // 0C  src: GUESS (medium)
    int radius;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x1C];
    int costMultiplier;                          // 30  src: GUESS (medium)
    unsigned char unk34[0x8];           // 34
    unsigned char _pad_3C[0x4];
    long long unk40;  // 40
};
static_assert(sizeof(Struct_141238b90_record) == 0x48, "Struct_141238b90_record layout");
}
namespace {
// Struct_141238b90_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSPathSmootherPOVSearch at the same offsets
struct Struct_141238b90_self {
    unsigned char _pad_0[0x1C0];
    int startTriLocationLocation;                         // 1C0  src: GUESS (low) (field of BSPathSmootherPOVSearch)
    int startY;                         // 1C4  src: GUESS (low)
    int startZ;                         // 1C8  src: GUESS (low)
    unsigned char _pad_1CC[0x14];
    int goalTriLocationLocation;                         // 1E0  src: GUESS (low) (field of BSPathSmootherPOVSearch)
    int goalY;                         // 1E4  src: GUESS (low)
    int goalZ;                         // 1E8  src: GUESS (low)
    unsigned char _pad_1EC[0xF4];
    void* startPov;                       // 2E0
    void* goalPov;                       // 2E8
    void* tracker;                       // 2F0
};
static_assert(sizeof(Struct_141238b90_self) == 0x2F8, "Struct_141238b90_self layout");
}
typedef unsigned long long u64;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);
extern "C" void BSPathSmootherPOVSearch_AddPOVsFromTrianglePath(char* self);
extern "C" void BSPathSmootherPOVSearch_AddPOVsFromAvoidNodes(char* self);
extern "C" void BSPathSmootherPOVSearch_AddPOVsFromStaticAvoidNodes(char* self);
extern "C" long long BSPathSmootherPOVSearch_AddGoalPOVsForGoalsOnNavMeshEdge(char* self);

// sub_141238b90  name: BSPathSmootherPOVSearch::InitializeMotionRecords  // src: GUESS (confidence: low) (allocates two 0x48-byte records from ScrapHeap, fills type tags 2 and 3, notifies a member object, t)
// Builds two 0x48-byte records into self+0x2e0 / self+0x2e8, then runs the post-init chain (tail-calls sub_14123a7f0).
long long BSPathSmootherPOVSearch::InitializeMotionRecords() {
    SKD_FN(141238b90);
    Struct_141238b90_self* self /* src: GUESS (medium) */ = (Struct_141238b90_self*)this;
    Struct_141238b90_record* record;  // src: GUESS (medium)
    // One-time init guard for the memory manager before the first allocation.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    record = (Struct_141238b90_record*)MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0)->Allocate(0x48, 8);
    if (record) {
        record->kind = -1;
        record->positionX = NiPoint3_ZERO;
        record->positionY = g_HighProcessData_ctor_float;
        record->positionZ = g_HighProcessData_ctor_float_2;
        record->radius = 0;
        record->costMultiplier = 0x3f800000;
        (*(long long*)&record->unk34) = -1;
        record->unk40 = 0;
    } else {
        record = 0;
    }
    self->startPov = record;
    record->kind = 2;
    *(int*)&((Struct_141238b90_record*)self->startPov)->positionX = self->startTriLocationLocation;  // src: GUESS (confidence: low) (read off the code: member Struct_141238b90_record)
    *(int*)&((Struct_141238b90_record*)self->startPov)->positionY = self->startY;
    *(int*)&((Struct_141238b90_record*)self->startPov)->positionZ = self->startZ;
    ((Struct_141238b90_record*)self->startPov)->radius = 0;
    {
        char* obj = (char*)self->tracker;  // src: GUESS (medium)
        if (obj)
            ((void (*)(void*, char*))(*(const BSPathSmootherObserver_vtbl**)obj)->VisitNode)(obj, (char*)&((Struct_141238b90_record*)self->startPov)->positionX);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    BSPathSmootherPOVSearch_AddPOVsFromTrianglePath((char*)self);

    // Second record, same layout, stored at self+0x2e8 with type tag 3.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    record = (Struct_141238b90_record*)MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0)->Allocate(0x48, 8);
    if (record) {
        record->kind = -1;
        record->positionX = NiPoint3_ZERO;
        record->positionY = g_HighProcessData_ctor_float;
        record->positionZ = g_HighProcessData_ctor_float_2;
        record->radius = 0;
        record->costMultiplier = 0x3f800000;
        (*(long long*)&record->unk34) = -1;
        record->unk40 = 0;
    } else {
        record = 0;
    }
    self->goalPov = record;
    record->kind = 3;
    ((Struct_141238b90_unk2E8*)self->goalPov)->positionX = self->goalTriLocationLocation;
    ((Struct_141238b90_unk2E8*)self->goalPov)->positionY = self->goalY;
    ((Struct_141238b90_unk2E8*)self->goalPov)->positionZ = self->goalZ;
    ((Struct_141238b90_unk2E8*)self->goalPov)->radius = 0;
    {
        char* obj = (char*)self->tracker;  // src: GUESS (medium)
        if (obj)
            ((void (*)(void*, char*))(*(const BSPathSmootherObserver_vtbl**)obj)->VisitNode)(obj, (char*)&((Struct_141238b90_unk2E8*)self->goalPov)->positionX);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    BSPathSmootherPOVSearch_AddPOVsFromAvoidNodes((char*)self);
    BSPathSmootherPOVSearch_AddPOVsFromStaticAvoidNodes((char*)self);
    return BSPathSmootherPOVSearch_AddGoalPOVsForGoalsOnNavMeshEdge((char*)self);
}
