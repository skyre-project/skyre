// EntryDB: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/EntryDB.h
#include "types/Struct_140fd4430.h"
#include "types/EntryDB.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <xmmintrin.h>
#include "types/BSResourceCacheSlot.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_1402454a0_unk130_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402454a0_unk130_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_140245b00_unk18_el: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_140245b00_unk18_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140246130_slotBase_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140246130_slotBase_el {
    int unk00;                          // 00
    unsigned char _pad_4[0x14];         // 04
};
}

namespace {
// Struct_140246130_unk140_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140246130_unk140_el {
    void** unk00;                       // 00
    unsigned char _pad_8[0x10];         // 08
};
}

namespace {
// Struct_14042b4e0_unk130_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14042b4e0_unk130_el {
    int unk00;                          // 00
    unsigned char _pad_4[0x4];          // 04
};
}

namespace {
// Struct_140bc7ce0_slots: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140bc7ce0_slots {
    int unk00;  // 00
    unsigned char _pad_4[0xC];
    void* unk10;  // 10
};
}

namespace {
// Struct_140fcac80_this: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140fcac80_this {
    unsigned char _pad_0[0x130];
    int unk130;  // 130
    unsigned char _pad_134[0xC];
    unsigned char unk140[0x8];  // 140
};
}

namespace {
// Struct_140fcafa0_slotArray: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140fcafa0_slotArray {
    int unk00;  // 00
    unsigned char _pad_4[0xC];
    void* unk10;  // 10
};
}

namespace {
// Struct_140fd7f40_slots: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140fd7f40_slots {
    int unk00;  // 00
    unsigned char _pad_4[0xC];
    void* unk10;  // 10
};
}

namespace {
// Struct_140507350_self_v: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140507350_self_v {
    unsigned char _pad_0[0xD0];
    long long unkD0;  // D0
    unsigned char _pad_D8[0x160];
    long long unk238;  // 238
};
static_assert(sizeof(Struct_140507350_self_v) == 0x240, "Struct_140507350_self_v layout");
}

namespace {
// Struct_14051e710_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14051e710_self_2 {
    unsigned char _pad_0[0xD0];
    unsigned char unkD0[0x8];  // D0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14051e710_self_2) == 0xD8, "Struct_14051e710_self_2 layout");
}

namespace {
// Struct_1402460f0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402460f0_base {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x8];  // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402460f0_base) == 0x68, "Struct_1402460f0_base layout");
}

namespace {
// Struct_14042d470_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042d470_base {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14042d470_base) == 0x130, "Struct_14042d470_base layout");
}

namespace {
// Struct_140513c60_subobj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140513c60_subobj {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x8];  // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140513c60_subobj) == 0x68, "Struct_140513c60_subobj layout");
}

namespace {
// Struct_140fd8740_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd8740_self {
    unsigned char _pad_0[0x110];
    unsigned char unk110[0x8];  // 110  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fd8740_self) == 0x118, "Struct_140fd8740_self layout");
}

namespace {
// Struct_1402454a0_base_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402454a0_base_2 {
    unsigned char _pad_0[0x130];
    unsigned char unk130[0x8];  // 130  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402454a0_base_2) == 0x138, "Struct_1402454a0_base_2 layout");
}

namespace {
// Struct_140245b00_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140245b00_this {
    unsigned char _pad_0[0x138];
    unsigned char unk138[0x100];        // 138  src: SHAPE (embedded object: address only)
    unsigned char unk238[0x8];          // 238  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140245b00_this) == 0x240, "Struct_140245b00_this layout");
}

namespace {
// Struct_1402460f0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402460f0_this {
    unsigned char _pad_0[0xD0];
    unsigned char unkD0[0x8];  // D0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402460f0_this) == 0xD8, "Struct_1402460f0_this layout");
}

namespace {
// Struct_140246130_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140246130_this {
    unsigned char _pad_0[0x130];
    unsigned char unk130[0x10];         // 130  src: SHAPE (embedded object: address only)
    unsigned char unk140[0x8];          // 140  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140246130_this) == 0x148, "Struct_140246130_this layout");
}

namespace {
// Struct_14042b4e0_base_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14042b4e0_base_2 {
    unsigned char _pad_0[0x130];
    unsigned char unk130[0x8];          // 130  src: SHAPE (embedded object: address only)
    unsigned char unk138[0x8];          // 138  src: SHAPE (embedded object: address only)
    unsigned char unk140[0x8];          // 140  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14042b4e0_base_2) == 0x148, "Struct_14042b4e0_base_2 layout");
}

namespace {
// Struct_140509890_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140509890_this {
    unsigned char _pad_0[0x110];
    unsigned char unk110[0x8];  // 110  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140509890_this) == 0x118, "Struct_140509890_this layout");
}

namespace {
// Struct_14051ec40_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14051ec40_this {
    unsigned char _pad_0[0x138];
    unsigned char unk138[0x250];        // 138  src: SHAPE (embedded object: address only)
    unsigned char unk388[0x8];          // 388  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14051ec40_this) == 0x390, "Struct_14051ec40_this layout");
}

namespace {
// Struct_140fd7b70_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fd7b70_this {
    unsigned char _pad_0[0x138];
    unsigned char unk138[0x3D0];        // 138  src: SHAPE (embedded object: address only)
    unsigned char unk508[0x8];          // 508  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fd7b70_this) == 0x510, "Struct_140fd7b70_this layout");
}

namespace {
// Struct_140fd7ea0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fd7ea0_this {
    unsigned char _pad_0[0xD0];
    unsigned char unkD0[0x60];          // D0  src: SHAPE (embedded object: address only)
    unsigned char unk130[0x8];          // 130  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fd7ea0_this) == 0x138, "Struct_140fd7ea0_this layout");
}

namespace {
// Struct_1402454a0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402454a0_base {
    void* unk00;  // 00
    unsigned char _pad_8[0xC8];
    unsigned char unkD0[0x120];         // D0  src: SHAPE (embedded object: address only)
    unsigned int unk1F0;                // 1F0
    unsigned char _pad_1F4[0x44];
    unsigned char unk238[0x8];  // 238  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402454a0_base) == 0x240, "Struct_1402454a0_base layout");
}

namespace {
// Struct_14042b4e0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042b4e0_base {
    void* unk00;  // 00
    unsigned char _pad_8[0xC8];
    unsigned char unkD0[0x120];         // D0  src: SHAPE (embedded object: address only)
    unsigned int unk1F0;                // 1F0
    unsigned char _pad_1F4[0x4];
    unsigned char unk1F8[0x40];         // 1F8  src: SHAPE (embedded object: address only)
    unsigned char unk238[0x8];          // 238  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14042b4e0_base) == 0x240, "Struct_14042b4e0_base layout");
}

namespace {
// Struct_14042b680_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042b680_self {
    unsigned char _pad_0[0xD0];
    unsigned char unkD0[0x120];         // D0  src: SHAPE (embedded object: address only)
    unsigned char unk1F0[0x8];          // 1F0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14042b680_self) == 0x1F8, "Struct_14042b680_self layout");
}

namespace {
// Struct_140507350_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140507350_self {
    char* unk00;  // 00
    unsigned char _pad_8[0x1E8];
    unsigned int unk1F0;  // 1F0
    unsigned char _pad_1F4[0x4];
};
static_assert(sizeof(Struct_140507350_self) == 0x1F8, "Struct_140507350_self layout");
}

namespace {
// Struct_14050f180_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050f180_table {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    int unk10;                          // 10
    unsigned char _pad_14[0x8];
    unsigned int unk1C;  // 1C
};
static_assert(sizeof(Struct_14050f180_table) == 0x20, "Struct_14050f180_table layout");
}

namespace {
// Struct_140512df0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140512df0_self {
    char* unk00;  // 00
    unsigned char _pad_8[0x1E8];
    unsigned int unk1F0;  // 1F0
    unsigned char _pad_1F4[0x4];
};
static_assert(sizeof(Struct_140512df0_self) == 0x1F8, "Struct_140512df0_self layout");
}

namespace {
// Struct_14051e710_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051e710_self {
    unsigned char _pad_0[0xD0];
    unsigned char unkD0[0x120];         // D0  src: SHAPE (embedded object: address only)
    int unk1F0;                         // 1F0
};
static_assert(sizeof(Struct_14051e710_self) == 0x1F4, "Struct_14051e710_self layout");
}

namespace {
// Struct_14051fef0_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051fef0_table {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    int unk10;                          // 10
    unsigned char _pad_14[0x8];
    int unk1C;  // 1C
};
static_assert(sizeof(Struct_14051fef0_table) == 0x20, "Struct_14051fef0_table layout");
}

namespace {
}

namespace {
// Struct_14042b4e0_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042b4e0_head {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14042b4e0_head) == 0x8, "Struct_14042b4e0_head layout");
}

namespace {
// Struct_140246130_slotLock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140246130_slotLock {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_140246130_slotLock) == 0x18, "Struct_140246130_slotLock layout");
}

// Opaque_1402454a0_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402454a0_payload;

// Opaque_140246130_detachedHead: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140246130_detachedHead;

// Opaque_140246130_detachedTail: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140246130_detachedTail;

// Opaque_14042b4e0_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14042b4e0_payload;

// Opaque_14042c220_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14042c220_child;

// Opaque_14042d080_callerSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14042d080_callerSlot;

namespace {
// Struct_1402454a0_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402454a0_bucket {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1402454a0_bucket) == 0x18, "Struct_1402454a0_bucket layout");
}

namespace {
// Struct_140bc7ce0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bc7ce0_slot {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    long long unk08;                    // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_140bc7ce0_slot) == 0x18, "Struct_140bc7ce0_slot layout");
}

namespace {
// Struct_1402454a0_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402454a0_item {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;                 // 0C
    void* unk10;                        // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_1402454a0_item) == 0x20, "Struct_1402454a0_item layout");
}

namespace {
// Struct_140245b00_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140245b00_node {
    unsigned char _pad_0[0xC];
    int unk0C;                          // 0C
    long long unk10;                    // 10
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_140245b00_node) == 0x20, "Struct_140245b00_node layout");
}

namespace {
// Struct_14042b4e0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14042b4e0_node {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;                 // 0C
    void* unk10;                        // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_14042b4e0_node) == 0x20, "Struct_14042b4e0_node layout");
}

namespace {
// Struct_14042b680_task: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14042b680_task {
    unsigned char _pad_0[0xC];
    int unk0C;                          // 0C
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_14042b680_task) == 0x20, "Struct_14042b680_task layout");
}

namespace {
// Struct_1405079f0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405079f0_node {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;                 // 0C
    long long unk10;                    // 10
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_1405079f0_node) == 0x20, "Struct_1405079f0_node layout");
}

namespace {
// Struct_140509890_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140509890_table {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    int unk10;                          // 10
    unsigned char _pad_14[0x8];
    unsigned int unk1C;  // 1C
};
static_assert(sizeof(Struct_140509890_table) == 0x20, "Struct_140509890_table layout");
}

namespace {
// Struct_140fcac80_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fcac80_node {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;                 // 0C
    unsigned long long unk10;           // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_140fcac80_node) == 0x20, "Struct_140fcac80_node layout");
}
extern "C" char DAT_141806220[];
extern "C" long long DAT_1431a4300;
struct Struct_140ec8080;
struct Struct_140ec9c20;
extern "C" void TargetObj_dtor(void* p);  // 1402451b0
extern "C" void BSResourcePool_ReturnSlot(unsigned long long poolBase, unsigned long long obj);  // 140245d60
extern "C" void BSResource_IEntryDB_dtor_cd4c0(void** self);  // 140ecd4c0
extern "C" void BSResource_DrainQueue(long long param_1, char param_2);  // 140246390
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void LipSynchAnim_Compress(void* self, void* args, void* out);  // 1402447f0
extern "C" __declspec(dllimport) void Sleep(unsigned long ms);
static inline void e29b_acquire(int* lock) {
    while (_InterlockedCompareExchange((long*)lock, 1, 0) != 0) {
        Sleep(0);
    }
}
extern "C" char DAT_1418be9d0[];
extern "C" long long DAT_1431e1178;
extern "C" void BSResource_RetireQueue_Drain(void* queue, void** ptab);  // 140429970
extern "C" void JobManager_dtor(void* p);  // 14042ab00
extern "C" void sub_14042c840(void* q, void* v);
struct FullObj;
extern "C" void sub_14042adb0(FullObj* a1);
extern "C" void sub_14042c8e0(unsigned long long base, unsigned long long item);
extern "C" void BSResource_EntryDB_BSFaceGenDB_TRI_DBTraits_FlushReleases_2d4a0(long long param_1, char param_2);  // 14042d4a0
extern "C" char off_1418BE998[];
extern "C" uint64_t DAT_1431e1180;
namespace {
struct BaseGuard {
    void** self;
    ~BaseGuard() { BSResource_IEntryDB_dtor_cd4c0(self); }
};
}
extern "C" void BSResource_DrainDeferredReleases(void* self, void* pair, void* extra);  // 140429e50
extern "C" void sub_140429fd0(void*, void*, void*);
// sub_14042d470: stores a1+0xd0 in a local and calls sub_140429970(a1+0x1f8, &local).
struct Queue;
struct Table;
extern "C" char BSResource_DrainDeferredQueue_083f0(char* obj, char drain);  // 1405083f0
extern "C" void BSResource_ClaimCacheSlot(void* a, void* b);  // 140507c50
extern "C" void sub_140507050(void* p);
extern "C" char DAT_1418e1678[];
extern "C" long long DAT_1431eeb80;
extern "C" void BSResource_FlushDeferredEntries(void* self, void* pair, void* extra);  // 140506a30
extern "C" char* sub_140ec7e70(char* self);
extern "C" void sub_140ec7ee0();
extern "C" void BSResource_Table_FindOrCreateRecord(Struct_140ec8080* self, Struct_140ec9c20* key, void** stream);  // 140ec83d0
extern "C" void BSTScatterTable_Rehash_09b80(char* self);  // 140509b80
extern "C" void* sub_14050a3c0(char* self /* src: GUESS (medium) */, void* key /* src: GUESS (medium) */, void* value /* src: GUESS (medium) */);
extern "C" char DAT_1420b3328[];
namespace {
struct Rel {
    char* p;  // src: GUESS (medium) guarded object, released in destructor
    Rel(char* q /* src: GUESS (medium) */) : p(q) {}
    ~Rel() { ((void (*)(char*))sub_140ec7ee0)(p); }
};
}
extern "C" void sub_14050e210(void* a, void* b);
extern "C" void BSResourceEntryPool_DrainReleaseSlot(void* self, void* pair, void* extra);  // 14050cec0
extern "C" void* sub_140510120(void* self, void* a2, void* a3);
extern "C" void BSTScatterTable_Rehash_0f920(char* self);  // 14050f920
extern "C" char DAT_1420b3350[];
namespace {
struct Guard {
    char d[0xc0];
    Guard() { sub_140ec7e70(d); }
    ~Guard() { ((void (*)(void*))sub_140ec7ee0)(d); }
};
}
extern "C" char BSStripedWorkQueue_DrainLanes(char* obj, char drain);  // 140513f00
extern "C" void BSResource_ClaimTableSlot(void* a, void* b);  // 140513730
extern "C" void sub_140512ac0(void* p);
extern "C" char DAT_1418e2510[];
extern "C" long long DAT_1431fd0e8;
extern "C" void sub_1405124a0(void* visitor /* src: GUESS (low) */, void* pairArg /* src: GUESS (low) */, void* selfRef /* src: GUESS (low) */);
extern "C" char DAT_1418e3928[];
extern "C" long long DAT_1432035e8;
extern "C" void BSResource_FlushDeferredBuckets(char* self, unsigned char flag);  // 14051f510
extern "C" void BSResource_AsyncRequestManager_dtor(void* self);  // 14051e3a0
extern "C" long long sub_14051eea0(unsigned long long table, u64 value);
namespace {
struct DrainGuard {
    void* p;
    ~DrainGuard() { _ReadWriteBarrier(); }
};
}
extern "C" void sub_14051da40(void* self, void* pair, void* extra);
extern "C" void* BSScatterTable_FindKeySlot(char* self, void* a2, void* a3);  // 140520ad0
extern "C" void BSTScatterTable_Rehash_20150(char* self);  // 140520150
extern "C" char DAT_1420b3490[];
namespace {
struct Buf {
    char d[192];
    Buf() { sub_140ec7e70(d); }
    ~Buf() { ((void (*)(void*))sub_140ec7ee0)(d); }
};
}
extern "C" void BSResource_LockFreePool_Release(unsigned long long pool, unsigned long long obj);  // 140bc7860
extern "C" void sub_140bc5c60(void* self, void* pair, void* extra);
extern "C" void sub_14020b8d0(unsigned long long pool, unsigned long long obj);
extern "C" void BSResource_DrainDeferredQueue_ca1f0(void* self, void* pair, void* extra);  // 140fca1f0
extern "C" char DAT_141a6b050[];
extern "C" long long DAT_1431a4fb0;
extern "C" void ReturnItemToSlotTable(unsigned long long base, unsigned long long item);  // 140fd47d0
extern "C" void sub_140fd83c0(long long param_1, char param_2);
extern "C" void sub_140fd72c0(void* p);
namespace {
struct DrainGuard_140fd76f0 {
    void* p;
    __forceinline ~DrainGuard_140fd76f0() { _ReadWriteBarrier(); }
};
}
extern "C" void sub_140fd6d70(void*, void*, void*);
extern "C" char DAT_1420b6390[];
extern "C" void BSTScatterTable_Rehash_d50a0(Struct_140fd4430* a1);  // 140fd50a0
extern "C" long long BSResource_ConcurrentCache_FindSlot(long long* tbl, unsigned* key, long long* hint);  // 140fd5a50
namespace {
struct Guard_140fd8740 {
    char d[0xc0];
    Guard_140fd8740() {}
    ~Guard_140fd8740() { ((void (*)(char*))&sub_140ec7ee0)(d); }
};
}

// sub_1402454a0  name: BSResource::EntryDB<LipSynchAnimDB::DBTraits>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSResource::IEntryDB; 4 of 4 other sourced functions in this slot have the name)
// sub_1402454a0: cloned from sub_141175520 (same instruction shape; address references re-pointed by shapeclone.py)
// Lock-free bucketed drain of 8 slots, then final cleanup; returns self.
EntryDB* EntryDB::DeletingDtor_1402454a0(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1402454a0);
    Struct_1402454a0_base* base = (Struct_1402454a0_base*)this;  // src: GUESS (medium) byte view of self for field offsets
    base->unk00 = BSResource_EntryDB_LipSynchAnimDB_DBTraits_vftable;
    s64 remaining = 8;  // src: GUESS (medium) loop count over the 8 buckets
    _m_prefetchw(&base->unk1F0);
    do {
        unsigned bucketIndex;  // src: GUESS (medium) head index, advanced atomically
        long headSigned;  // src: GUESS (medium) signed copy used for the CAS compare
        do {
            bucketIndex = base->unk1F0;
            headSigned = bucketIndex;
        } while (headSigned != _InterlockedCompareExchange((long*)&base->unk1F0, (bucketIndex + 1) & 7, headSigned));
        unsigned long long bucketOffset = (unsigned long long)bucketIndex * 3;  // src: GUESS (low) 24-byte bucket stride
        Struct_1402454a0_item* item = 0;  // src: GUESS (medium) dequeued node
        Struct_1402454a0_bucket* bucket = (Struct_1402454a0_bucket*)&((Struct_1402454a0_unk130_el*)(((Struct_1402454a0_base_2*)base)->unk130))[bucketOffset];  // src: GUESS (medium) bucket spinlock and queue head
        unsigned long long* queueHead = (unsigned long long*)&bucket->unk08;  // src: GUESS (medium) queue head link
        for (;;) {
            while (_InterlockedCompareExchange((long*)bucket, 1, 0))
                Sleep(0);
            _mm_mfence();
            Struct_1402454a0_item* node = (Struct_1402454a0_item*)*queueHead;  // src: GUESS (medium) next queued node
            char gotItem;  // src: GUESS (medium) nonzero when a node was dequeued
            if (node) {
                item = node;
                *queueHead = node->unk18;
                node->unk18 = 0;
                gotItem = 1;
                if (!*queueHead)
                    bucket->unk10 = queueHead;
            } else {
                gotItem = 0;
            }
            bucket->unk00 = 0;  // release bucket lock
            _mm_mfence();
            if (!gotItem)
                break;
            Opaque_1402454a0_payload* payload = (Opaque_1402454a0_payload*)item->unk10;  // src: GUESS (medium) payload pointer of dequeued node
            item->unk10 = 0;
            BSResourcePool_ReturnSlot((unsigned long long)&base->unk238, (unsigned long long)payload);
            unsigned packedState = item->unk0C;  // src: GUESS (medium) packed refcount/state word
            unsigned expected;  // src: GUESS (medium) previous value for the CAS loop
            do {
                expected = packedState;
                packedState = _InterlockedCompareExchange((long*)&item->unk0C,
                                                          (packedState & 0x7FFFFFF) | 0x50000000, packedState);
            } while (packedState != expected);
        }
        --remaining;
    } while (remaining);
    BSResource_DrainQueue((long long)this, 1);
    BSResource_EntryDB_LipSynchAnim_pInstance = 0;
    TargetObj_dtor(&base->unkD0);
    BSResource_IEntryDB_dtor_cd4c0((void**)this);
    if (flags & 1)
        operator_delete_sized(this, 0x850);
    return this;
}

namespace {
// Struct_140245b00_this_a_e130: an element of the array at 130, the fields this code uses; src: SHAPE (class not known)
struct Struct_140245b00_this_a_e130 {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140245b00_this_a_e130) == 0x8, "Struct_140245b00_this_a_e130 layout");
// Struct_140245b00_this_a_e140: an element of the array at 140, the fields this code uses; src: SHAPE (class not known)
struct Struct_140245b00_this_a_e140 {
    unsigned char unk00[0x8];  // 00
};
static_assert(sizeof(Struct_140245b00_this_a_e140) == 0x8, "Struct_140245b00_this_a_e140 layout");
// Struct_140245b00_this_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_140245b00_this_a {
    unsigned char _pad_0[0x130];
    Struct_140245b00_this_a_e130 unk130[1];  // 130
    unsigned char _pad_138[0x8];
    Struct_140245b00_this_a_e140 unk140[1];  // 140
};
}

// sub_140245b00  name: BSResource::EntryDB<LipSynchAnimDB::DBTraits>::CancelLoads  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1 of BSResource::IEntryDB; LE order CancelLoads, FlushReleases, DoFlushLoads, DoMergeLoadsFromTo is that of the slots 1 to 4 here, FlushReleases and DoMergeLoadsFromTo are known; FO4 has it in the same slot)
// Lock-free pool drain: pops nodes from 8 rotating buckets (spinlock-guarded), returns each to sub_140245d60, updates node refcount.
unsigned int EntryDB::DrainDeferredReleaseBuckets() {
    SKD_FN(140245b00);
    char drained = 0;  // src: GUESS (medium) (result flag: 1 if a node was popped)
    long long bucketsLeft = 8;  // src: GUESS (medium) (loop counter over 8 buckets)
    _m_prefetchw(&this->loadQueueCursor);
    do {
        unsigned long long bucketIndex;  // src: GUESS (medium) (rotating bucket index)
        long headSnapshot;  // src: GUESS (low) (value read from the rotating index field)
        do {
            bucketIndex = this->loadQueueCursor;
            headSnapshot = this->loadQueueCursor;
        } while (headSnapshot != _InterlockedCompareExchange((volatile long*)&this->loadQueueCursor, ((unsigned char)bucketIndex + 1) & 7, headSnapshot));
        long long bucketSlot = 3 * (long long)bucketIndex;  // src: GUESS (medium) (index scaled for 0x18-byte buckets)
        Struct_140245b00_node* node = 0;  // src: GUESS (medium) (popped node)
        s64* bucketHead = (s64*)&((Struct_140245b00_unk18_el*)(((Struct_140245b00_this*)this)->unk138))[bucketIndex];  // src: GUESS (medium) (list head of this bucket)
        for (;;) {
            // spinlock acquire for this bucket
            while (_InterlockedCompareExchange((volatile long*)&((Struct_140245b00_this_a*)this)->unk130[bucketSlot].unk00, 1, 0))
                Sleep(0);
            _mm_mfence();
            Struct_140245b00_node* first = (Struct_140245b00_node*)(*bucketHead);  // src: GUESS (medium) (first node in the bucket list)
            if (first) {
                node = first;
                *bucketHead = first->unk18;
                drained = 1;
                first->unk18 = 0;
                if (!*bucketHead)
                    *(long long**)((Struct_140245b00_this_a*)this)->unk140[bucketSlot].unk00 = bucketHead;
            } else {
                drained = 0;
            }
            // spinlock release
            ((Struct_140245b00_this_a*)this)->unk130[bucketSlot].unk00 = 0;
            _mm_mfence();
            if (!drained)
                break;
            long long child = node->unk10;  // src: GUESS (medium) (sub-list of the popped node)
            node->unk10 = 0;
            BSResourcePool_ReturnSlot((unsigned long long)((Struct_140245b00_this*)this)->unk238, child);
            long refCount = node->unk0C;  // src: GUESS (medium) (refcount word, low 27 bits are the count)
            long expected;  // src: GUESS (medium) (previous value for the CAS retry loop)
            do {
                expected = refCount;
                refCount = _InterlockedCompareExchange((volatile long*)&node->unk0C, (refCount & 0x7ffffff) | 0x50000000, refCount);
            } while (refCount != expected);
        }
        --bucketsLeft;
    } while (bucketsLeft);
    return (unsigned int)(unsigned char)(drained);
}

// sub_1402460f0  name: BSResource::EntryDB<LipSynchAnimDB::DBTraits>::DoFlushLoads  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x3 of BSResource::IEntryDB; the LE vtable of the class has 13 slots, here 6; between two slots with known names the same number is open, and this is the function there)
// sub_1402460f0: calls sub_1402447f0(this+0x130, {this+0xD0, a2}, rcx-home scratch) and returns a volatile dword result (0).
unsigned int EntryDB::GetEntryCount(void* arg /* src: GUESS (medium) */) {
    SKD_FN(1402460f0);
    // ONE 0x18 object {p, q, count @+0x10} (retail rsp+0x20..0x34): the callee increments the count at +0x10, which is returned
    struct Pair {
        void* p;
        void* q;
        unsigned int r;
    };
    Pair v;
    volatile unsigned int& count = v.r;  // src: GUESS (medium) — the callee's counter, returned to caller
    Struct_1402460f0_base* base = (Struct_1402460f0_base*)((Struct_1402460f0_this*)this)->unkD0;  // src: GUESS (medium) — sub-object passed as the first Pair field
    v.q = arg;
    v.p = base;
    count = 0;
    // sub_1402447f0 is BSResourceJobRing_Drain (known name, comment only)
    LipSynchAnim_Compress(&base->unk60, &v, (char*)_AddressOfReturnAddress() + 8);
    return count;  // src: GUESS (low)
}

// sub_140246130  name: BSResource::EntryDB<LipSynchAnimDB::DBTraits>::DoMergeLoadsFromTo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x4 of BSResource::IEntryDB; 1 of 1 other functions with a known name in this slot have it)
// sub_140246130 -- move nodes between two spin-locked per-slot free lists (8 slots, stride 0x18 at p1+0x130):
// acquire slot via cmpxchg(int, 0->1) with Sleep(0) backoff, detach its head, release, and splice the detached
// chain onto the destination slot (head pointer at p1+0x140 + idx*0x18). Repeats p2-p3 times.
void EntryDB::RebalanceFreeLists(unsigned int endIdx /* src: GUESS (low) */, unsigned int startIdx /* src: GUESS (low) */) {
    SKD_FN(140246130);
    if (startIdx < endIdx) {
        char* slotBase = (char*)((Struct_140246130_this*)this)->unk130;  // src: GUESS (medium) free-list slot array
        unsigned long long dstSlot = this->loadQueueCursor;  // src: GUESS (low) destination slot index
        unsigned long long srcSlot = dstSlot;  // src: GUESS (low) rotating source slot index
        int remaining = endIdx - startIdx;  // src: GUESS (medium) iteration count
        while (remaining != 0) {
            Opaque_140246130_detachedTail* detachedTail = nullptr;  // src: GUESS (low) tail of chain taken from source slot
            remaining = remaining - 1;
            srcSlot = (unsigned int)srcSlot + 1U & 7;
            Struct_140246130_slotLock* slotLock = (Struct_140246130_slotLock*)&((Struct_140246130_slotBase_el*)slotBase)[srcSlot];  // src: GUESS (medium) lock dword of slot
            e29b_acquire(&slotLock->unk00);
            Opaque_140246130_detachedHead* detachedHead = (Opaque_140246130_detachedHead*)slotLock->unk08;  // src: GUESS (medium) head of source list
            int* headField = (int*)&slotLock->unk08;  // src: GUESS (low) address of head pointer
            void* chainHead = detachedTail;  // src: GUESS (low) chain to splice
            if (detachedHead != nullptr) {
                detachedTail = (Opaque_140246130_detachedTail*)slotLock->unk10;
                slotLock->unk10 = headField;
                headField[0] = 0;
                headField[1] = 0;
                chainHead = detachedHead;
            }
            slotLock->unk00 = 0;  // release source slot
            if (detachedHead != nullptr && chainHead != nullptr) {
                slotLock = (Struct_140246130_slotLock*)&((Struct_140246130_slotBase_el*)slotBase)[dstSlot];
                e29b_acquire(&slotLock->unk00);
                *((Struct_140246130_unk140_el*)(((Struct_140246130_this*)this)->unk140))[dstSlot].unk00 = chainHead;
                *(void**)&((Struct_140246130_unk140_el*)(((Struct_140246130_this*)this)->unk140))[dstSlot].unk00 = detachedTail;
                ((Struct_140246130_slotBase_el*)slotBase)[dstSlot].unk00 = 0;  // release destination slot
            }
        }
    }
}

// sub_14042b4e0  name: BSResource::EntryDB<BSFaceGenDB::FG::DBTraits>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSResource::IEntryDB; 4 of 4 other sourced functions in this slot have the name)
// Lock-free slot-queue drain/teardown on a container object; optional final callback when bit0 of a2 set.
EntryDB* EntryDB::DeletingDtor_14042b4e0(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(14042b4e0);
    EntryDB* self /* src: GUESS (medium) */ = this;
    Struct_14042b4e0_base* base = (Struct_14042b4e0_base*)self;  // src: GUESS (medium)
    base->unk00 = BSResource_EntryDB_BSFaceGenDB_FG_DBTraits_vftable;
    void** tail = (void**)&base->unkD0;  // src: GUESS (medium)
    int slotsLeft = 8;  // src: GUESS (medium)
    _m_prefetchw(&base->unk1F0);
    do {
        unsigned curSlot, expectedSlot;  // src: GUESS (medium)
        // advance the shared ring cursor (mod 8) with a CAS loop
        do {
            curSlot = base->unk1F0;
            expectedSlot = curSlot;
        } while (expectedSlot != (unsigned)_InterlockedCompareExchange((volatile long*)&base->unk1F0, ((curSlot + 1) & 7), expectedSlot));
        unsigned slotIdx = curSlot * 3;  // src: GUESS (medium) -- in qwords: a slot is {lock, head, tail} = 0x18 bytes
        Struct_14042b4e0_node* node = 0;
        for (;;) {
            // per-slot spin lock: 0 = free, 1 = held
            while (_InterlockedCompareExchange((volatile long*)ARRAY_ELEMENT(Struct_14042b4e0_unk130_el, (((Struct_14042b4e0_base_2*)base)->unk130), slotIdx), 1, 0))
                Sleep(0);
            _mm_mfence();
            Struct_14042b4e0_head* head = ARRAY_ELEMENT(Struct_14042b4e0_head, (((Struct_14042b4e0_base_2*)base)->unk138), slotIdx);  // src: GUESS (medium)
            char got;  // src: GUESS (medium)
            if (head->unk00) {
                // pop one node from the slot's singly linked list
                node = (Struct_14042b4e0_node*)head->unk00;
                head->unk00 = node->unk18;
                node->unk18 = 0;
                got = 1;
                if (!head->unk00)
                    *ARRAY_ELEMENT(void**, (((Struct_14042b4e0_base_2*)base)->unk140), slotIdx) = (void**)head;
            } else {
                got = 0;
            }
            *(volatile long*)&ARRAY_ELEMENT(Struct_14042b4e0_unk130_el, (((Struct_14042b4e0_base_2*)base)->unk130), slotIdx)->unk00 = 0;
            _mm_mfence();
            if (!got)
                break;
            Opaque_14042b4e0_payload* payload = (Opaque_14042b4e0_payload*)node->unk10;  // src: GUESS (medium)
            node->unk10 = 0;
            sub_14042c840(&base->unk238, payload);
            // clear low 27 bits' high nibble state and set 0x50000000 on the node flags
            unsigned oldFlags = node->unk0C;  // src: GUESS (medium)
            unsigned prevFlags;  // src: GUESS (medium)
            do {
                prevFlags = oldFlags;
                oldFlags = _InterlockedCompareExchange((volatile long*)&node->unk0C,
                                                       (oldFlags & 0x7FFFFFF) | 0x50000000, oldFlags);
            } while (oldFlags != prevFlags);
        }
        --slotsLeft;
    } while (slotsLeft);
    void* tailArg = tail;  // src: GUESS (low)
    int drainPasses = 2;  // src: GUESS (medium)
    // two drain passes over the retire list
    do {
        BSResource_RetireQueue_Drain(&base->unk1F8, &tailArg);
        --drainPasses;
    } while (drainPasses);
    BSResource_EntryDB_BSFaceGenDB_pInstance = 0;
    JobManager_dtor(tail);
    BSResource_IEntryDB_dtor_cd4c0((void**)self);
    if (flags & 1)
        operator_delete_sized(self, 0x3250);
    return self;
}

// sub_14042b680  name: BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSResource::IEntryDB; 4 of 4 other sourced functions in this slot have the name)
// Destructor / deleting destructor for queued task manager (drains 8 queues)
EntryDB* EntryDB::DeletingDtor_14042b680(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14042b680);
    Struct_14042b680_self* self /* src: GUESS (high) */ = (Struct_14042b680_self*)this;
    *(uint64_t*)self = (uint64_t)off_1418BE998;
    {
        BaseGuard bg{(void**)self};
        u64 queueCount = 8;  // src: GUESS (medium)
        _m_prefetchw(&self->unk1F0);
        do {
            uint32_t slot;  // src: GUESS (medium)
            do {
                slot = *(volatile uint32_t*)&self->unk1F0;
            } while ((int32_t)slot != _InterlockedCompareExchange(
                                          (volatile long*)&self->unk1F0, (slot + 1) & 7, (int32_t)slot));
            u64 slotBase = 3ULL * slot;  // src: GUESS (low)
            Struct_14042b680_task* task = 0;  // src: GUESS (medium)
            u64* listHead = &((uint64_t*)self)[slotBase + 0x27];  // src: GUESS (medium)
            while (true) {
                while (_InterlockedCompareExchange((volatile long*)&((uint64_t*)self)[slotBase + 0x26], 1, 0) != 0)
                    Sleep(0);
                _mm_mfence();
                Struct_14042b680_task* head = (Struct_14042b680_task*)(*listHead);  // src: GUESS (medium)
                bool gotTask;  // src: GUESS (medium)
                if (head) {
                    task = head;
                    *listHead = head->unk18;
                    head->unk18 = 0;
                    gotTask = true;
                    if (!*listHead)
                        ((uint64_t*)self)[slotBase + 0x28] = (uint64_t)listHead;
                } else {
                    gotTask = false;
                }
                *(uint32_t*)&((uint64_t*)self)[slotBase + 0x26] = 0;
                _mm_mfence();
                if (!gotTask)
                    break;
                uint64_t payload = task->unk10;  // src: GUESS (medium)
                task->unk10 = 0;
                sub_14042c8e0((unsigned long long)((uint64_t*)self + 0x47), payload);
                int32_t cur = task->unk0C;  // src: GUESS (low)
                int32_t expected;  // src: GUESS (low)
                do {
                    expected = cur;
                    cur = _InterlockedCompareExchange(
                        (volatile long*)&task->unk0C, (cur & 0x7FFFFFF) | 0x50000000, cur);
                } while (cur != expected);
            }
            --queueCount;
        } while (queueCount);
        BSResource_EntryDB_BSFaceGenDB_TRI_DBTraits_FlushReleases_2d4a0((long long)self, 1);
        g_BSResource_EntryDB_BSFaceGenDB_pInstance = 0;
        sub_14042adb0((FullObj*)&self->unkD0);
    }
    if (deleteFlags & 1)
        operator_delete_sized(self, 0x3250);
    return (EntryDB*)self;
}

// sub_14042c220  name: BSResource::EntryDB<BSFaceGenDB::FG::DBTraits>::CancelLoads  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSResource::IEntryDB; 5 of 5 other sourced functions in this slot have the name)
// Pops a node from one of 8 spin-locked free-list buckets (lock at +0x130+24*i, head at +0x138+24*i) and releases it.
unsigned int EntryDB::ProcessPendingReleases() {
    SKD_FN(14042c220);
    char popped = 0;  // src: GUESS (medium) (set when a node was taken from a bucket)
    int bucketsLeft = 8;  // src: GUESS (medium) (loop counter over the 8 buckets)
    _m_prefetchw(&this->loadQueueCursor);
    do {
        unsigned bucketIdx;  // src: GUESS (medium) (current bucket index, advanced atomically at +0x1f0)
        do {
            bucketIdx = this->loadQueueCursor;
        } while (bucketIdx != (unsigned)_InterlockedCompareExchange((volatile long*)&this->loadQueueCursor, (bucketIdx + 1) & 7, bucketIdx));
        size_t bucketScaled = 3 * (size_t)bucketIdx;  // src: GUESS (low) (bucket index times 3; used with an 8x scale = 24-byte stride)
        Struct_14042b4e0_node* node = 0;  // src: GUESS (medium) (node popped from the bucket)
        Struct_14042b4e0_head* head = (Struct_14042b4e0_head*)((char*)((Struct_140245b00_this*)this)->unk138 + 0x18 * (size_t)bucketIdx);  // src: GUESS (medium) (bucket list head)
        for (;;) {
            while (_InterlockedCompareExchange((volatile long*)((char*)this + 8 * bucketScaled + 0x130), 1, 0))
                Sleep(0);
            _mm_mfence();
            Struct_14042b4e0_node* front = (Struct_14042b4e0_node*)head->unk00;  // src: GUESS (medium) (first node in the list)
            if (front) {
                node = front;
                head->unk00 = front->unk18;
                popped = 1;
                front->unk18 = 0;
                if (!head->unk00)
                    *(void***)((char*)this + 8 * bucketScaled + 0x140) = (void**)head;
            } else {
                popped = 0;
            }
            *(unsigned int*)((char*)this + 8 * bucketScaled + 0x130) = 0;
            _mm_mfence();
            if (!popped)
                break;
            Opaque_14042c220_child* child = (Opaque_14042c220_child*)node->unk10;  // src: GUESS (medium) (sub-object detached from the node)
            node->unk10 = 0;
            sub_14042c840(((Struct_140245b00_this*)this)->unk238, child);
            unsigned flags = node->unk0C;  // src: GUESS (low) (packed refcount/state word)
            unsigned prevFlags;  // src: GUESS (low) (value seen before the last failed exchange)
            do {
                prevFlags = flags;
                flags = _InterlockedCompareExchange((volatile long*)&node->unk0C, (flags & 0x7ffffff) | 0x50000000, flags);
            } while (flags != prevFlags);
        }
        --bucketsLeft;
    } while (bucketsLeft);
    return (unsigned int)(unsigned char)(popped);
}

// sub_14042c360  name: BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>::CancelLoads  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSResource::IEntryDB; 5 of 5 other sourced functions in this slot have the name)
// Drains up to 8 lock-protected intrusive-list buckets of object at a1; pops nodes, calls sub_14042c8e0 per node.
unsigned int EntryDB::ProcessDeferredReleases() {
    SKD_FN(14042c360);
    s64 remaining = 8;  // src: GUESS (medium) bucket count loop
    char result;  // src: GUESS (medium) pop success flag
    _m_prefetchw(&this->loadQueueCursor);
    do {
        unsigned long long bucketIndex;  // src: GUESS (medium) cursor value stored at +0x1F0
        int expectedCursor;  // src: GUESS (medium) snapshot used for the CAS
        do {
            bucketIndex = this->loadQueueCursor;
            expectedCursor = this->loadQueueCursor;
        } while (expectedCursor != _InterlockedCompareExchange((volatile long*)&this->loadQueueCursor, ((unsigned char)bucketIndex + 1) & 7, expectedCursor));
        unsigned long long bucketOffset = 3 * bucketIndex;  // src: GUESS (medium) 24-byte bucket stride
        Struct_140245b00_node* node = 0;  // src: GUESS (medium) popped list node
        s64* bucketHead = (s64*)((char*)((Struct_140245b00_this*)this)->unk138 + 0x18 * bucketIndex);  // src: GUESS (medium) list head slot
        while (1) {
            // spin on the per-bucket lock
            while (_InterlockedCompareExchange((volatile long*)((char*)this + 8 * bucketOffset + 0x130), 1, 0))
                Sleep(0);
            _mm_mfence();
            Struct_140245b00_node* head = (Struct_140245b00_node*)(*bucketHead);  // src: GUESS (medium) current first node
            if (head) {
                node = head;
                *bucketHead = head->unk18;
                result = 1;
                head->unk18 = 0;
                if (!*bucketHead)
                    *(long long**)((char*)this + 8 * bucketOffset + 0x140) = bucketHead;
            } else {
                result = 0;
            }
            *(int*)((char*)this + 8 * bucketOffset + 0x130) = 0;  // release lock
            _mm_mfence();
            if (!result)
                break;
            long long payload = node->unk10;  // src: GUESS (medium) payload pointer
            node->unk10 = 0;
            sub_14042c8e0((unsigned long long)((Struct_140245b00_this*)this)->unk238, payload);
            int refWord = node->unk0C;  // src: GUESS (low) packed flags/count word
            int prevWord;  // src: GUESS (low) CAS comparand
            do {
                prevWord = refWord;
                refWord = _InterlockedCompareExchange((volatile long*)&node->unk0C, (refWord & 0x7FFFFFF) | 0x50000000, refWord);
            } while (refWord != prevWord);
        }
        --remaining;
    } while (remaining);
    return (unsigned int)(unsigned char)(result);
}

// sub_14042d040  name: BSResource::EntryDB<BSFaceGenDB::FG::DBTraits>::DoFlushLoads  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of BSResource::IEntryDB; 5 of 5 other sourced functions in this slot have the name)
// sub_14042d040: cloned from sub_14051f270 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14042d040: a1 += 0xd0; pair={a1,a2}; sub_140429e50(a1+0x60, pair, retaddr+8); return 0-init dword
unsigned int EntryDB::DoFlushLoads_14042d040(void* arg /* src: GUESS (low) */) {
    SKD_FN(14042d040);
    char* self /* src: GUESS (medium) */ = (char*)this;
    struct CallArgs {  // src: GUESS (low)
        void* pair[2];  // src: GUESS (medium)
        volatile unsigned int result;  // src: GUESS (low)
        volatile char pad[0x10];
    } frm;  // src: GUESS (low)
    frm.pair[1] = arg;
    self += 0xD0;
    frm.pair[0] = self;
    frm.result = 0;
    BSResource_DrainDeferredReleases(self + 0x60, frm.pair, (char*)_AddressOfReturnAddress() + 8);
    return frm.result;
}

// sub_14042d080  name: BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>::DoFlushLoads  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x3 of BSResource::IEntryDB; the LE vtable of the class has 13 slots, here 6; between two slots with known names the same number is open, and this is the function there)
// Builds {self+0xD0, arg} pair, zeroes u32 result, calls sub_140429fd0(self+0x130, pair, caller-slot), returns result.
unsigned int EntryDB::CountMatchingEntries(void* arg /* src: GUESS (low) */) {
    SKD_FN(14042d080);
    char* self /* src: GUESS (low) */ = (char*)this;
    // ONE 0x18 object {p, q, count @+0x10} (retail rsp+0x20..0x34): the callee increments the count at +0x10, which is returned
    struct {
        void* p[2];
        unsigned int n;
    } entry;  // src: GUESS (medium) (call-argument object on the stack)
    void*(&pair)[2] = entry.p;  // src: GUESS (medium) (pair of pointers in entry)
    volatile unsigned int& count = entry.n;  // src: GUESS (medium) (count returned to caller)
    pair[1] = arg;
    self += 0xD0;
    pair[0] = self;
    Opaque_14042d080_callerSlot* callerSlot = (Opaque_14042d080_callerSlot*)((char*)_AddressOfReturnAddress() + 8);  // src: GUESS (medium) (caller stack slot passed on)
    self += 0x60;
    count = 0;
    sub_140429fd0(self, &entry, callerSlot);
    return count;  // src: GUESS (low)
}

// sub_14042d470  name: BSResource::EntryDB<BSFaceGenDB::FG::DBTraits>::FlushReleases  // src: FO4_PDB (BSResource::EntryDB<BSFaceGenDB::FG::DBTraits>::FlushReleases, vtable sim 1.00)
// sub_14042d470: stores a1+0xd0 in a local and calls sub_140429970(a1+0x1f8, &local).
void EntryDB::FlushReleases_DBTraits() {
    SKD_FN(14042d470);
    Struct_14042d470_base* base = (Struct_14042d470_base*)((Struct_1402460f0_this*)this)->unkD0;  // src: GUESS (medium)
    Table* tab = (Table*)base;  // src: GUESS (medium)
    BSResource_RetireQueue_Drain(&base->unk128, (void**)&tab);  // RetireQueue::Drain; queue sits at self+0x1f8
}

// sub_140507350  name: BSResource::EntryDB<BGSBtoDB::DBTraits>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSResource::IEntryDB; 4 of 4 other sourced functions in this slot have the name)
// sub_140507350: cloned from sub_140512df0 (same instruction shape; address references re-pointed by shapeclone.py)
// Drains 8 lock-protected free-list buckets, runs teardown callees, optionally calls sub_1415a743c (flag bit 0).
long long* EntryDB::DeletingDtor_140507350(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140507350);
    EntryDB* self /* src: GUESS (high) */ = this;
    int bucketsLeft;  // src: GUESS (high) (loop counter over 8 buckets)
    unsigned int bucketIndex;  // src: GUESS (medium) (current head index, masked to 0..7)
    unsigned int expectedIndex;  // src: GUESS (medium) (CAS expected value)
    long long bucketOffset;  // src: GUESS (medium) (index * 3 qwords)
    Struct_140245b00_node* node;  // src: GUESS (medium) (popped list node)
    s64* listHead;  // src: GUESS (medium) (bucket head slot)
    Struct_140245b00_node* firstNode;  // src: GUESS (low)
    char gotNode;  // src: GUESS (medium) (1 if a node was popped)
    BSResourceCacheSlot* child;  // src: GUESS (low) (node field at +0x10) [retyped child -> BSResourceCacheSlot: GUESS (confidence: low), read off the code]
    long oldFlags;  // src: GUESS (low) (node field at +0xC)
    long expectedFlags;  // src: GUESS (low)

    (*(char**)self) = BSResource_EntryDB_BGSBtoDB_DBTraits_vftable;
    bucketsLeft = 8;
    _m_prefetchw(&self->loadQueueCursor);
    do {
        // atomically claim the next bucket index
        do {
            bucketIndex = self->loadQueueCursor;
            expectedIndex = bucketIndex;
        } while (expectedIndex != (unsigned int)_InterlockedCompareExchange((volatile long*)&self->loadQueueCursor, (bucketIndex + 1) & 7, expectedIndex));
        bucketOffset = 3 * (long long)bucketIndex;
        node = 0;
        listHead = &((long long*)self)[bucketOffset + 0x27];
        while (1) {
            // spin-lock the bucket
            while (_InterlockedCompareExchange((volatile long*)&((long long*)self)[bucketOffset + 0x26], 1, 0))
                Sleep(0);
            _mm_mfence();
            firstNode = (Struct_140245b00_node*)(*listHead);
            if (*listHead) {
                node = firstNode;
                *listHead = firstNode->unk18;
                firstNode->unk18 = 0;
                gotNode = 1;
                if (!*listHead)
                    ((long long*)self)[bucketOffset + 0x28] = (long long)listHead;
            } else {
                gotNode = 0;
            }
            // release the bucket lock
            *(int*)&((long long*)self)[bucketOffset + 0x26] = 0;
            _mm_mfence();
            if (!gotNode)
                break;
            child = (BSResourceCacheSlot*)node->unk10;
            node->unk10 = 0;
            BSResource_ClaimCacheSlot(&((Struct_140507350_self_v*)self)->unk238, child);
            // CAS-update node flags: keep low 27 bits, set 0x5 in top nibble
            oldFlags = node->unk0C;
            do {
                expectedFlags = oldFlags;
                oldFlags = _InterlockedCompareExchange((volatile long*)&node->unk0C, (oldFlags & 0x7FFFFFF) | 0x50000000, oldFlags);
            } while (oldFlags != expectedFlags);
        }
        --bucketsLeft;
    } while (bucketsLeft);
    BSResource_DrainDeferredQueue_083f0((char*)self, 1);
    BSResource_EntryDB_BGSBtoDB_DB_pInstance = 0;
    sub_140507050(&((Struct_140507350_self_v*)self)->unkD0);
    BSResource_IEntryDB_dtor_cd4c0((void**)self);
    if (flags & 1)
        operator_delete_sized(self, 0x6250u);
    return (long long*)self;
}

namespace {
// Struct_1405079f0_this_a_e130: an element of the array at 130, the fields this code uses; src: SHAPE (class not known)
struct Struct_1405079f0_this_a_e130 {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_1405079f0_this_a_e130) == 0x8, "Struct_1405079f0_this_a_e130 layout");
// Struct_1405079f0_this_a_e140: an element of the array at 140, the fields this code uses; src: SHAPE (class not known)
struct Struct_1405079f0_this_a_e140 {
    unsigned char unk00[0x8];  // 00
};
static_assert(sizeof(Struct_1405079f0_this_a_e140) == 0x8, "Struct_1405079f0_this_a_e140 layout");
// Struct_1405079f0_this_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_1405079f0_this_a {
    unsigned char _pad_0[0x130];
    Struct_1405079f0_this_a_e130 unk130[1];  // 130
    unsigned char _pad_138[0x8];
    Struct_1405079f0_this_a_e140 unk140[1];  // 140
};
}

// sub_1405079f0  name: BSResource::EntryDB<BGSBtoDB::DBTraits>::CancelLoads  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSResource::IEntryDB; 5 of 5 other sourced functions in this slot have the name)
// sub_1405079f0: 8-pass lock-free bucket drain (spin-locked index, per-bucket spin-lock, list pop, release callback).
unsigned int EntryDB::CancelLoads_1405079f0() {
    SKD_FN(1405079f0);
    s64 pass_count = 8;  // src: GUESS (medium)
    char popped = 0;  // src: GUESS (medium)
    _m_prefetchw(&this->loadQueueCursor);
    do {
        // Advance the round-robin bucket index (low 3 bits) atomically.
        unsigned int bucket_index;  // src: GUESS (medium)
        long expected_index;  // src: GUESS (low)
        do {
            bucket_index = this->loadQueueCursor;
            expected_index = this->loadQueueCursor;
        } while (expected_index != _InterlockedCompareExchange((volatile long*)&this->loadQueueCursor, ((unsigned char)bucket_index + 1) & 7, expected_index));
        // bucket_x3 is 3 * bucket_index; the lock/tail slots are 8 bytes apart, so the byte offset is 24 * bucket_index.
        long long bucket_x3 = 3 * (long long)bucket_index;  // src: GUESS (medium)
        Struct_1405079f0_node* node = 0;  // src: GUESS (medium)
        s64* head_slot = (s64*)&((Struct_140245b00_unk18_el*)(((Struct_140245b00_this*)this)->unk138))[(long long)bucket_index];  // src: GUESS (medium)
        for (;;) {
            // Take the per-bucket spin-lock at +0x130 (stride 0x18 per bucket).
            while (_InterlockedCompareExchange((volatile long*)&((Struct_1405079f0_this_a*)this)->unk130[bucket_x3].unk00, 1, 0))
                Sleep(0);
            _mm_mfence();
            Struct_1405079f0_node* head = (Struct_1405079f0_node*)(*head_slot);  // src: GUESS (medium)
            if (*head_slot) {
                node = (Struct_1405079f0_node*)(*head_slot);
                *head_slot = head->unk18;
                popped = 1;
                head->unk18 = 0;
                if (!*head_slot)
                    *(long long**)((Struct_1405079f0_this_a*)this)->unk140[bucket_x3].unk00 = head_slot;
            } else {
                popped = 0;
            }
            ((Struct_1405079f0_this_a*)this)->unk130[bucket_x3].unk00 = 0;
            _mm_mfence();
            if (!popped)
                break;
            // Detach the payload from the popped node and hand it to the release callback.
            BSResourceCacheSlot* payload = (BSResourceCacheSlot*)node->unk10;  // src: GUESS (medium)
            node->unk10 = 0;
            BSResource_ClaimCacheSlot(((Struct_140245b00_this*)this)->unk238, payload);
            // Atomically rewrite the node's flags word, keeping the low 27 bits.
            unsigned int flags = node->unk0C;  // src: GUESS (low)
            unsigned int prev_flags;  // src: GUESS (low)
            do {
                prev_flags = flags;
                flags = _InterlockedCompareExchange((volatile long*)&node->unk0C, (flags & 0x7FFFFFF) | 0x50000000, flags);
            } while (flags != prev_flags);
        }
        --pass_count;
    } while (pass_count);
    return (unsigned int)(unsigned char)(popped);
}

// sub_140508150  name: BSResource::EntryDB<BGSBtoDB::DBTraits>::DoFlushLoads  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x3 of BSResource::IEntryDB; the LE vtable of the class has 13 slots, here 6; between two slots with known names the same number is open, and this is the function there)
// sub_140508150: cloned from sub_14051f270 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140508150: a1 += 0xd0; pair={a1,a2}; sub_140506a30(a1+0x60, pair, retaddr+8); return 0-init dword
unsigned int EntryDB::DispatchToSubobject(void* arg2 /* src: GUESS (low) */) {
    SKD_FN(140508150);
    char* self /* src: GUESS (low) */ = (char*)this;
    struct Frm {
        void* pair[2];  // src: GUESS (medium) pair of {object, arg2}
        volatile unsigned int result;  // src: GUESS (medium) returned dword, zeroed first
        volatile char pad[0x10];
    } frame;  // src: GUESS (low)
    frame.pair[1] = arg2;
    self += 0xD0;
    frame.pair[0] = self;
    frame.result = 0;
    // passes the caller's return address + 8 as the extra argument
    BSResource_FlushDeferredEntries(self + 0x60, frame.pair, (char*)_AddressOfReturnAddress() + 8);
    return frame.result;
}

// sub_140509890  name: BSResource::EntryDB::InsertEntry  // src: GUESS (confidence: low) (spin-locks table at self+0x110, inserts key/value, trims when over half full)
__int64 EntryDB::InsertEntry(void* key /* src: GUESS (medium) */, void* value /* src: GUESS (medium) */) {
    SKD_FN(140509890);
    char ctx[192];  // src: GUESS (medium) scratch object built by sub_140ec7e70
    sub_140ec7e70(ctx);
    Rel g(ctx);
    BSResource_Table_FindOrCreateRecord((Struct_140ec8080*)ctx, (Struct_140ec9c20*)key, (void**)value);
    Struct_140509890_table* table = (Struct_140509890_table*)((Struct_140509890_this*)this)->unk110;  // src: GUESS (medium) hash table embedded in self
    unsigned int spinCount = 0;  // src: GUESS (medium) spin iterations before backing off
    // spin-lock on the table's lock word at +0x1C
    while (_InterlockedCompareExchange((volatile long*)&table->unk1C, 0x80000000, 0)) {
        if (spinCount >= 0x2710) {
            Sleep(1u);
        } else {
            ++spinCount;
            Sleep(0);
        }
    }
    void** entry = (void**)sub_14050a3c0((char*)table, key, g_BSResource_EntryDB_GetOrCreateEntry_074e0_pNode);  // src: GUESS (medium) slot lookup result
    if (entry && g_BSResource_EntryDB_GetOrCreateEntry_074e0_pNode != *entry) {
        *entry = g_BSResource_EntryDB_GetOrCreateEntry_074e0_pNode;
        unsigned int newCount = table->unk0C + 1;  // src: GUESS (medium) count after insert
        table->unk0C = newCount;
        --table->unk10;
        unsigned int capacity = table->unk08;  // src: GUESS (medium) table size
        // rehash/trim once the table is more than half full
        if (capacity > 0x20 && newCount > (capacity >> 1))
            BSTScatterTable_Rehash_09b80((char*)table);
        _mm_mfence();
    }
    table->unk1C = 0;  // release the lock
    return 0;
}

namespace {
// Struct_14050dfb0_this_a_e130: an element of the array at 130, the fields this code uses; src: SHAPE (class not known)
struct Struct_14050dfb0_this_a_e130 {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_14050dfb0_this_a_e130) == 0x8, "Struct_14050dfb0_this_a_e130 layout");
// Struct_14050dfb0_this_a_e140: an element of the array at 140, the fields this code uses; src: SHAPE (class not known)
struct Struct_14050dfb0_this_a_e140 {
    unsigned char unk00[0x8];  // 00
};
static_assert(sizeof(Struct_14050dfb0_this_a_e140) == 0x8, "Struct_14050dfb0_this_a_e140 layout");
// Struct_14050dfb0_this_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_14050dfb0_this_a {
    unsigned char _pad_0[0x130];
    Struct_14050dfb0_this_a_e130 unk130[1];  // 130
    unsigned char _pad_138[0x8];
    Struct_14050dfb0_this_a_e140 unk140[1];  // 140
};
}

// sub_14050dfb0  name: BSResource::EntryDB<BGSBttDB::DBTraits>::CancelLoads  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1 of BSResource::IEntryDB; as in the other EntryDB classes: before FlushReleases in LE, FO4 and here)
unsigned int EntryDB::DrainBucketQueue() {
    SKD_FN(14050dfb0);
    char found = 0;  // src: GUESS (medium) (result flag set when a node was popped)
    long long remaining = 8;  // src: GUESS (medium) (outer loop count, 8 queue buckets)
    _m_prefetchw(&this->loadQueueCursor);
    do {
        unsigned long long slot;  // src: GUESS (low) (bucket index taken from the low bits of the counter)
        long expected;  // src: GUESS (low) (value seen before the compare-exchange)
        // advance the bucket counter (low 3 bits) with a lock-free CAS retry loop
        do {
            slot = this->loadQueueCursor;
            expected = this->loadQueueCursor;
        } while (expected != _InterlockedCompareExchange((volatile long*)&this->loadQueueCursor, ((unsigned char)slot + 1) & 7, expected));
        long long slotOffset = 3 * (long long)slot;  // src: GUESS (low) (stride of 3 qwords per bucket)
        Struct_140245b00_node* node = 0;  // src: GUESS (medium) (node popped from the bucket list)
        s64* head = (s64*)&((Struct_140245b00_unk18_el*)(((Struct_140245b00_this*)this)->unk138))[slot];  // src: GUESS (medium) (bucket list head)
        while (1) {
            // spin lock on the bucket
            while (_InterlockedCompareExchange((volatile long*)&((Struct_14050dfb0_this_a*)this)->unk130[slotOffset].unk00, 1, 0))
                Sleep(0);
            _mm_mfence();
            Struct_140245b00_node* first = (Struct_140245b00_node*)(*head);  // src: GUESS (medium) (current list head)
            if (*head) {
                node = (Struct_140245b00_node*)(*head);
                *head = first->unk18;
                found = 1;
                first->unk18 = 0;
                if (!*head)
                    *(long long*)((Struct_14050dfb0_this_a*)this)->unk140[slotOffset].unk00 = (long long)head;
            } else {
                found = 0;
            }
            ((Struct_14050dfb0_this_a*)this)->unk130[slotOffset].unk00 = 0;  // release the bucket lock
            _mm_mfence();
            if (!found)
                break;
            long long child = node->unk10;  // src: GUESS (medium) (payload pointer detached from the node)
            node->unk10 = 0;
            sub_14050e210(((Struct_140245b00_this*)this)->unk238, (void*)child);
            long flags = node->unk0C;  // src: GUESS (low) (packed refcount/flags word)
            long prev;  // src: GUESS (low) (value before the atomic update)
            // rewrite the flags word atomically: keep the low 27 bits, set the 0x50000000 bits
            do {
                prev = flags;
                flags = _InterlockedCompareExchange((volatile long*)&node->unk0C, (flags & 0x7FFFFFF) | 0x50000000, flags);
            } while (flags != prev);
        }
        --remaining;
    } while (remaining);
    return (unsigned int)(unsigned char)(found);
}

// sub_14050e2b0  name: BSResource::EntryDB<BGSBttDB::DBTraits>::DoFlushLoads  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of BSResource::IEntryDB; 5 of 5 other sourced functions in this slot have the name)
// sub_14050e2b0: cloned from sub_14051f270 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14050e2b0: a1 += 0xd0; pair={a1,a2}; sub_14050cec0(a1+0x60, pair, retaddr+8); return 0-init dword
// sub_14050cec0 is BSResourceEntryPool::DrainReleaseSlot (comment only)
unsigned int EntryDB::DoFlushLoads_14050e2b0(void* ctx /* src: GUESS (low) */) {
    SKD_FN(14050e2b0);
    char* self /* src: GUESS (low) */ = (char*)this;
    struct Frm {  // src: GUESS (medium) stack frame for the pair and result
        void* pair[2];  // src: GUESS (medium) two-element pointer pair passed to the callee
        volatile unsigned int result;  // src: GUESS (medium) returned to the caller
        volatile char pad[0x10];  // src: GUESS (low) unused padding in the frame
    } f;  // src: GUESS (medium) local frame instance
    f.pair[1] = ctx;
    self += 0xD0;
    f.pair[0] = self;
    f.result = 0;
    BSResourceEntryPool_DrainReleaseSlot(self + 0x60, f.pair, (char*)_AddressOfReturnAddress() + 8);  // return address + 8 passed as extra
    return f.result;
}

// sub_14050f180  name: BSScatterTable::Remove  // src: GUESS (confidence: medium) (spin-locked hash table; stores a sentinel into the slot and adjusts live/tombstone counts, so it is )
// Spin-locked hash-table insert with scope guard (sub_14050f180).
long long EntryDB::Remove(void* key /* src: GUESS (medium) */, void* a3 /* src: GUESS (low) */) {
    SKD_FN(14050f180);
    Guard g;  // scope guard; constructor/destructor bracket the table access (src: GUESS (high))
    BSResource_Table_FindOrCreateRecord((Struct_140ec8080*)g.d, (Struct_140ec9c20*)key, (void**)a3);
    Struct_14050f180_table* table = (Struct_14050f180_table*)((Struct_140509890_this*)this)->unk110;  // hash table sub-object; lock lives at +0x1c (src: GUESS (low))
    unsigned spinCount = 0;  // src: GUESS (high) -- counts Sleep(0) retries
    while (_InterlockedCompareExchange((volatile long*)&table->unk1C, 0x80000000, 0)) {
        if (spinCount >= 0x2710) {
            Sleep(1);
        } else {
            ++spinCount;
            Sleep(0);
        }
    }
    void** slot = (void**)sub_140510120(table, key, g_BSResource_EntryDB_FindOrInsertEntry_pEntry);  // src: GUESS (medium)
    if (slot && g_BSResource_EntryDB_FindOrInsertEntry_pEntry != (char*)*slot) {
        *slot = g_BSResource_EntryDB_FindOrInsertEntry_pEntry;
        unsigned newCount = table->unk0C + 1;  // src: GUESS (medium) -- occupied count
        table->unk0C = newCount;
        --table->unk10;
        unsigned capacity = table->unk08;  // src: GUESS (medium)
        if (capacity > 0x20 && newCount > (capacity >> 1))
            BSTScatterTable_Rehash_0f920((char*)table);  // rehash when more than half full (src: GUESS (low))
        _mm_mfence();
    }
    table->unk1C = 0;  // release spin lock
    return 0;
}

// sub_140512df0  name: BSResource::EntryDB<BGSBtrDB::DBTraits>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x0 of BSResource::IEntryDB; 1 of 1 other functions with a known name in this slot have it)
// Drains 8 lock-protected free-list buckets, runs teardown callees, optionally calls sub_1415a743c (flag bit 0).
long long* EntryDB::DeletingDtor_140512df0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140512df0);
    EntryDB* self /* src: GUESS (medium) */ = this;
    int remaining;  // src: GUESS (medium) (8 buckets to visit)
    unsigned int bucketIndex;  // src: GUESS (medium) (ring index, masked by 7)
    unsigned int observedIndex;  // src: GUESS (high) (compare-exchange expected value)
    long long bucketOff;  // src: GUESS (medium) (3 qwords per bucket)
    Struct_140245b00_node* node;  // src: GUESS (medium)
    s64* listHead;  // src: GUESS (medium)
    Struct_140245b00_node* item;  // src: GUESS (medium)
    char gotItem;  // src: GUESS (medium)
    BSResourceCacheSlot* child;  // src: GUESS (medium) [retyped child -> BSResourceCacheSlot: GUESS (confidence: low), read off the code]
    long oldRefs;  // src: GUESS (medium) (refcount-like word at +0xC)
    long prevRefs;  // src: GUESS (medium)

    (*(char**)self) = BSResource_EntryDB_BGSBtrDB_DBTraits_vftable;
    remaining = 8;
    _m_prefetchw(&self->loadQueueCursor);
    do {
        // Claim the next bucket index atomically.
        do {
            bucketIndex = self->loadQueueCursor;
            observedIndex = bucketIndex;
        } while (observedIndex != (unsigned int)_InterlockedCompareExchange((volatile long*)&self->loadQueueCursor, (bucketIndex + 1) & 7, observedIndex));
        bucketOff = 3 * (long long)bucketIndex;
        node = 0;
        listHead = &((long long*)self)[bucketOff + 0x27];
        while (1) {
            // Spin-lock the bucket, then pop one node from its list.
            while (_InterlockedCompareExchange((volatile long*)&((long long*)self)[bucketOff + 0x26], 1, 0))
                Sleep(0);
            _mm_mfence();
            item = (Struct_140245b00_node*)(*listHead);
            if (*listHead) {
                node = item;
                *listHead = item->unk18;
                item->unk18 = 0;
                gotItem = 1;
                if (!*listHead)
                    ((long long*)self)[bucketOff + 0x28] = (long long)listHead;
            } else {
                gotItem = 0;
            }
            *(int*)&((long long*)self)[bucketOff + 0x26] = 0;
            _mm_mfence();
            if (!gotItem)
                break;
            child = (BSResourceCacheSlot*)node->unk10;
            node->unk10 = 0;
            BSResource_ClaimTableSlot(&((Struct_140507350_self_v*)self)->unk238, child);
            // Release the node's refcount field, keeping the low 27 bits.
            oldRefs = node->unk0C;
            do {
                prevRefs = oldRefs;
                oldRefs = _InterlockedCompareExchange((volatile long*)&node->unk0C, (oldRefs & 0x7FFFFFF) | 0x50000000, oldRefs);
            } while (oldRefs != prevRefs);
        }
        --remaining;
    } while (remaining);
    BSStripedWorkQueue_DrainLanes((char*)self, 1);
    BSResource_EntryDB_BGSBtrDB_DB_pInstance = 0;
    sub_140512ac0(&((Struct_140507350_self_v*)self)->unkD0);
    BSResource_IEntryDB_dtor_cd4c0((void**)self);
    if (flags & 1)
        operator_delete_sized(self, 0x6250u);
    return (long long*)self;
}

namespace {
// Struct_1405134d0_this_a_e130: an element of the array at 130, the fields this code uses; src: SHAPE (class not known)
struct Struct_1405134d0_this_a_e130 {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_1405134d0_this_a_e130) == 0x8, "Struct_1405134d0_this_a_e130 layout");
// Struct_1405134d0_this_a_e140: an element of the array at 140, the fields this code uses; src: SHAPE (class not known)
struct Struct_1405134d0_this_a_e140 {
    unsigned char unk00[0x8];  // 00
};
static_assert(sizeof(Struct_1405134d0_this_a_e140) == 0x8, "Struct_1405134d0_this_a_e140 layout");
// Struct_1405134d0_this_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_1405134d0_this_a {
    unsigned char _pad_0[0x130];
    Struct_1405134d0_this_a_e130 unk130[1];  // 130
    unsigned char _pad_138[0x8];
    Struct_1405134d0_this_a_e140 unk140[1];  // 140
};
}

// sub_1405134d0  name: BSResource::EntryDB<BGSBtrDB::DBTraits>::CancelLoads  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1 of BSResource::IEntryDB; as in the other EntryDB classes: before FlushReleases in LE, FO4 and here)
// sub_1405134d0: spin-locked bucket pop from a 8-slot free-list table, with refcount-style release of the popped node.
unsigned int EntryDB::PopBucketNode() {
    SKD_FN(1405134d0);
    int slotsLeft = 8;  // src: GUESS (medium) (loop runs once per table slot)
    _m_prefetchw(&this->loadQueueCursor);
    char popped;  // src: GUESS (medium) (1 when a node was taken, 0 when the bucket was empty)
    do {
        unsigned int head;  // src: GUESS (medium) (bucket index advanced by the CAS below)
        long oldHead;  // src: GUESS (medium) (snapshot used as CAS comparand)
        do {
            // advance the 8-slot index atomically
            head = this->loadQueueCursor;
            oldHead = this->loadQueueCursor;
        } while (oldHead != _InterlockedCompareExchange((volatile long*)&this->loadQueueCursor, ((unsigned char)head + 1) & 7, oldHead));
        long long bucketStride = 3 * (long long)head;  // src: GUESS (medium) (3 qwords per bucket)
        Struct_140245b00_node* node = 0;  // src: GUESS (high) (popped node pointer, 0 when empty)
        s64* bucketHead = (s64*)&((Struct_140245b00_unk18_el*)(((Struct_140245b00_this*)this)->unk138))[(long long)head];  // src: GUESS (medium) (list head in bucket)
        for (;;) {
            // spin-lock this bucket's list head
            while (_InterlockedCompareExchange((volatile long*)&((Struct_1405134d0_this_a*)this)->unk130[bucketStride].unk00, 1, 0))
                Sleep(0);
            _mm_mfence();
            Struct_140245b00_node* first = (Struct_140245b00_node*)(*bucketHead);  // src: GUESS (medium) (first node in list)
            if (first) {
                node = first;
                *bucketHead = first->unk18;
                popped = 1;
                first->unk18 = 0;
                if (!*bucketHead)
                    *(long long**)((Struct_1405134d0_this_a*)this)->unk140[bucketStride].unk00 = bucketHead;
            } else {
                popped = 0;
            }
            ((Struct_1405134d0_this_a*)this)->unk130[bucketStride].unk00 = 0;
            _mm_mfence();
            if (!popped)
                break;
            BSResourceCacheSlot* child = (BSResourceCacheSlot*)node->unk10;  // src: GUESS (medium) (sub-object handed to release)
            node->unk10 = 0;
            // BSResource_ClaimTableSlot
            BSResource_ClaimTableSlot(((Struct_140245b00_this*)this)->unk238, child);
            long refWord = node->unk0C;  // src: GUESS (medium) (refcount/flags word)
            long prevWord;  // src: GUESS (medium) (previous value for CAS retry loop)
            do {
                prevWord = refWord;
                refWord = _InterlockedCompareExchange((volatile long*)&node->unk0C, (refWord & 0x7FFFFFF) | 0x50000000, refWord);
            } while (refWord != prevWord);
        }
        --slotsLeft;
    } while (slotsLeft);
    return (unsigned int)(unsigned char)(popped);
}

// sub_140513c60  name: BSResource::EntryDB<BGSBtrDB::DBTraits>::DoFlushLoads  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x3 of BSResource::IEntryDB; the LE vtable of the class has 13 slots, here 6; between two slots with known names the same number is open, and this is the function there)
// sub_140513c60: builds {a1+0xd0, a2} pair, calls sub_1405124a0(a1+0x130, pair, &a1), returns 0-initialised volatile dword.
int EntryDB::DoFlushLoads(long long value /* src: GUESS (low) */) {
    SKD_FN(140513c60);
    // ONE 0x18 object {p, q, count @+0x10} (retail rsp+0x20..0x34): the callee increments the count at +0x10, which is returned
    struct {
        void* ptrs[2];  // src: GUESS (medium)
        unsigned int count;  // src: GUESS (high)
    } obj;  // src: GUESS (medium)
    void*(&pair)[2] = obj.ptrs;  // src: GUESS (high)
    volatile unsigned int& count = obj.count;  // src: GUESS (high)
    Struct_140513c60_subobj* subobj = (Struct_140513c60_subobj*)(((char*)this) + 0xd0);  // src: GUESS (medium)
    pair[1] = (void*)value;
    pair[0] = subobj;
    count = 0;
    sub_1405124a0((char*)&subobj->unk60, &obj, &((char*)this));
    return count;
}

// sub_14051e710  name: BSResource::EntryDB<BGSTerrainVisibilityDataDB::DBTraits>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSResource::IEntryDB; 4 of 4 other sourced functions in this slot have the name)
// Lock-protected 8-slot queue drain + teardown; stores vtable, returns this.
unsigned long long* EntryDB::DeletingDtor_14051e710(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(14051e710);
    EntryDB* self /* src: GUESS (medium) */ = this;
    DrainGuard guard{(unsigned long long*)self};  // src: GUESS (low)
    *(unsigned long long*)self = (unsigned long long)BSResource_EntryDB_BGSTerrainVisibilityDataDB_DBTraits_vftable;
    s64 slotsLeft = 8;  // src: GUESS (medium)
    _m_prefetchw(&*(int*)&self->loadQueueCursor);
    do {
        long slot;  // src: GUESS (medium)
        long cur;  // src: GUESS (low)
        do {
            slot = (long)(int)self->loadQueueCursor;
            cur = (long)(int)self->loadQueueCursor;
        } while (cur != _InterlockedCompareExchange((volatile long*)&*(int*)&self->loadQueueCursor,
                                                    ((unsigned char)slot + 1) & 7, cur));
        s64 slotOff = 3 * (long long)slot;  // src: GUESS (medium)
        Struct_14042b680_task* node = 0;  // src: GUESS (medium)
        u64* head = &((unsigned long long*)self)[slotOff + 0x27];  // src: GUESS (medium)
        for (;;) {
            // spin-lock on this slot's flag before popping a node
            while (_InterlockedCompareExchange((volatile long*)&((unsigned long long*)self)[slotOff + 0x26], 1, 0))
                Sleep(0);
            _mm_mfence();
            Struct_14042b680_task* popped = (Struct_14042b680_task*)(*head);  // src: GUESS (medium)
            char gotNode;  // src: GUESS (medium)
            if (popped) {
                node = popped;
                *head = popped->unk18;
                popped->unk18 = 0;
                gotNode = 1;
                if (!*head)
                    ((unsigned long long*)self)[slotOff + 0x28] = (unsigned long long)head;
            } else {
                gotNode = 0;
            }
            *(unsigned int*)&((unsigned long long*)self)[slotOff + 0x26] = 0;
            _mm_mfence();
            if (!gotNode)
                break;
            unsigned long long payload = node->unk10;  // src: GUESS (medium)
            node->unk10 = 0;
            sub_14051eea0((unsigned long long)((unsigned long long*)self + 0x71), payload);  // BSLockFreeSlotTable::Insert
            long refBits = node->unk0C;  // src: GUESS (low)
            long prevBits;  // src: GUESS (low)
            do {
                prevBits = refBits;
                refBits = _InterlockedCompareExchange((volatile long*)&node->unk0C,
                                                      (refBits & 0x7FFFFFF) | 0x50000000, refBits);
            } while (refBits != prevBits);
        }
        --slotsLeft;
    } while (slotsLeft);
    BSResource_FlushDeferredBuckets((char*)self, 1);  // BSResource::FlushDeferredBuckets
    g_pBSResource_EntryDB = slotsLeft;
    BSResource_AsyncRequestManager_dtor(&(*(unsigned char(*)[288])((Struct_14051e710_self_2*)self)->unkD0));  // ~AsyncRequestManager
    BSResource_IEntryDB_dtor_cd4c0((void**)self);  // ~IEntryDB
    if (flags & 1)
        operator_delete_sized(self, 0x9a0);  // scalar delete of 0x9a0-byte object
    return (unsigned long long*)self;
}

namespace {
// Struct_14051ec40_this_a_e130: an element of the array at 130, the fields this code uses; src: SHAPE (class not known)
struct Struct_14051ec40_this_a_e130 {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_14051ec40_this_a_e130) == 0x8, "Struct_14051ec40_this_a_e130 layout");
// Struct_14051ec40_this_a_e140: an element of the array at 140, the fields this code uses; src: SHAPE (class not known)
struct Struct_14051ec40_this_a_e140 {
    unsigned char unk00[0x8];  // 00
};
static_assert(sizeof(Struct_14051ec40_this_a_e140) == 0x8, "Struct_14051ec40_this_a_e140 layout");
// Struct_14051ec40_this_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_14051ec40_this_a {
    unsigned char _pad_0[0x130];
    Struct_14051ec40_this_a_e130 unk130[1];  // 130
    unsigned char _pad_138[0x8];
    Struct_14051ec40_this_a_e140 unk140[1];  // 140
};
}

// sub_14051ec40  name: BSResource::EntryDB<BGSTerrainVisibilityDataDB::DBTraits>::CancelLoads  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSResource::IEntryDB; 5 of 5 other sourced functions in this slot have the name)
unsigned int EntryDB::ProcessPendingNodes() {
    SKD_FN(14051ec40);
    s64 bucketsLeft = 8;  // src: GUESS (medium) loop counter over the 8 buckets
    char popped = 0;  // src: GUESS (medium) set when a node was popped
    _m_prefetchw(&this->loadQueueCursor);
    do {
        unsigned int bucket;  // src: GUESS (medium) ring index, wraps with & 7
        do {
            bucket = *(volatile unsigned int*)&this->loadQueueCursor;
        } while (_InterlockedCompareExchange((volatile long*)&this->loadQueueCursor, (bucket + 1) & 7, bucket) != (long)bucket);
        long long bucketSlot = 3 * (long long)bucket;  // src: GUESS (low) index scaled by 24-byte bucket records
        Struct_1405079f0_node* node = 0;  // src: GUESS (medium) node removed from the bucket
        s64* bucketHead = (s64*)&((Struct_140245b00_unk18_el*)(((Struct_14051ec40_this*)this)->unk138))[(long long)bucket];  // src: GUESS (medium) list head slot
        while (1) {
            while (_InterlockedCompareExchange((volatile long*)&((Struct_14051ec40_this_a*)this)->unk130[bucketSlot].unk00, 1, 0))
                Sleep(0);
            _mm_mfence();
            Struct_1405079f0_node* first = (Struct_1405079f0_node*)(*bucketHead);  // src: GUESS (medium) current list head
            if (*bucketHead) {
                node = (Struct_1405079f0_node*)(*bucketHead);
                *bucketHead = first->unk18;
                popped = 1;
                first->unk18 = 0;
                if (!*bucketHead)
                    *(long long**)((Struct_14051ec40_this_a*)this)->unk140[bucketSlot].unk00 = bucketHead;
            } else {
                popped = 0;
            }
            *(volatile long*)&((Struct_14051ec40_this_a*)this)->unk130[bucketSlot].unk00 = 0;
            _mm_mfence();
            if (!popped)
                break;
            long long payload = node->unk10;  // src: GUESS (low) data handed to the release call
            node->unk10 = 0;
            sub_14051eea0((unsigned long long)((Struct_14051ec40_this*)this)->unk388, payload);
            unsigned int flags = node->unk0C;  // src: GUESS (medium) node flag word
            unsigned int expected;  // src: GUESS (medium) value seen before the CAS
            do {
                expected = flags;
                flags = _InterlockedCompareExchange((volatile long*)&node->unk0C, (flags & 0x7FFFFFF) | 0x50000000, flags);
            } while (flags != expected);
        }
        --bucketsLeft;
    } while (bucketsLeft);
    return (unsigned int)(unsigned char)(popped);
}

// sub_14051f270  name: BSResource::EntryDB<BGSTerrainVisibilityDataDB::DBTraits>::DoFlushLoads  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of BSResource::IEntryDB; 5 of 5 other sourced functions in this slot have the name)
// sub_14051f270: a1 += 0xd0; pair={a1,a2}; sub_14051da40(a1+0x60, pair, retaddr+8); return 0-init dword
unsigned int EntryDB::DoFlushLoads_14051f270(void* arg /* src: GUESS (low) */) {
    SKD_FN(14051f270);
    char* self /* src: GUESS (medium) */ = (char*)this;
    struct Frm {
        void* pair[2];  // src: GUESS (medium) {self, arg} pair passed by pointer
        volatile unsigned int result;  // src: GUESS (medium) returned to caller, zero-initialised
        volatile char pad[0x10];
    } f;
    f.pair[1] = arg;
    self += 0xD0;
    f.pair[0] = self;
    f.result = 0;
    // extra is the return address + 8, passed along to the callee
    sub_14051da40(self + 0x60, f.pair, (char*)_AddressOfReturnAddress() + 8);
    return f.result;
}

// sub_14051fef0  name: BSResource::InsertEntry  // src: GUESS (confidence: low) (spin-lock on self+0x110 table, hash lookup then insert, grow when half full)
// sub_14051fef0: spin-lock guarded table insert into a[0x110..] with 192-byte scoped helper object.
long long EntryDB::InsertEntry_14051fef0(void* key /* src: GUESS (low) */, void* value /* src: GUESS (low) */) {
    SKD_FN(14051fef0);
    Buf b;
    BSResource_Table_FindOrCreateRecord((Struct_140ec8080*)b.d, (Struct_140ec9c20*)key, (void**)value);
    Struct_14051fef0_table* table = (Struct_14051fef0_table*)((Struct_140509890_this*)this)->unk110;  // src: GUESS (medium)
    unsigned spinCount = 0;  // src: GUESS (medium)
    // spin until the lock dword at +0x1c is acquired (0 -> 0x80000000)
    while (_InterlockedCompareExchange((volatile long*)&table->unk1C, 0x80000000, 0)) {
        if (spinCount >= 0x2710) {
            Sleep(1);
        } else {
            ++spinCount;
            Sleep(0);
        }
    }
    // find the slot for key; a non-null slot whose value differs from the sentinel is filled in
    void** slot = (void**)BSScatterTable_FindKeySlot((char*)table, key, g_BSResource_GetOrCreateEntry_pNode);  // src: GUESS (medium)
    if (slot && (void*)g_BSResource_GetOrCreateEntry_pNode != *slot) {
        *slot = g_BSResource_GetOrCreateEntry_pNode;
        unsigned count = table->unk0C + 1;  // src: GUESS (medium)
        table->unk0C = count;
        --table->unk10;
        unsigned capacity = table->unk08;  // src: GUESS (low)
        // grow the table once it is more than half full
        if (capacity > 0x20 && count > (capacity >> 1))
            BSTScatterTable_Rehash_20150((char*)table);
        _mm_mfence();
    }
    // release the lock
    table->unk1C = 0;
    return 0;
}

// sub_140bc7600  name: BSResource::EntryDB<BShkbHkxDB::DBTraits>::CancelLoads  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSResource::IEntryDB; 5 of 5 other sourced functions in this slot have the name)
// sub_140bc7600: 8-round bucket pop with per-bucket spin lock; releases popped node via sub_140bc7860
unsigned int EntryDB::ProcessBucketedReleaseQueue() {
    SKD_FN(140bc7600);
    s64 rounds = 8;  // src: GUESS (medium) loop counter for the 8 buckets
    char popped = 0;  // src: GUESS (medium) whether a node was popped this pass
    _m_prefetchw(&this->loadQueueCursor);
    do {
        unsigned int bucket;  // src: GUESS (medium) bucket index taken from the cursor at +0x1f0
        int expected;  // src: GUESS (low) snapshot for the cursor compare-exchange
        // advance the bucket cursor (mod 8) atomically
        do {
            bucket = this->loadQueueCursor;
            expected = this->loadQueueCursor;
        } while (expected != _InterlockedCompareExchange((volatile long*)&this->loadQueueCursor, ((char)bucket + 1) & 7, expected));
        unsigned long long lockOffset = 3 * (unsigned long long)bucket;  // src: GUESS (low) per-bucket lock index
        Struct_140245b00_node* node = 0;  // src: GUESS (medium) node taken off the bucket
        s64* head = (s64*)((char*)((Struct_140245b00_this*)this)->unk138 + 0x18 * (unsigned long long)bucket);  // src: GUESS (medium) bucket head slot
        while (1) {
            // per-bucket spin lock guards the head pointer
            while (_InterlockedCompareExchange((volatile long*)((char*)this + 8 * lockOffset + 0x130), 1, 0))
                Sleep(0);
            _mm_mfence();
            Struct_140245b00_node* first = (Struct_140245b00_node*)(*head);  // src: GUESS (medium) current head node
            if (*head) {
                node = (Struct_140245b00_node*)(*head);
                *head = first->unk18;
                popped = 1;
                first->unk18 = 0;
                if (!*head)
                    *(long long*)((char*)this + 8 * lockOffset + 0x140) = (long long)head;
            } else {
                popped = 0;
            }
            *(int*)((char*)this + 8 * lockOffset + 0x130) = 0;  // release the bucket lock
            _mm_mfence();
            if (!popped)
                break;
            long long payload = node->unk10;  // src: GUESS (medium) payload detached from the node
            node->unk10 = 0;
            BSResource_LockFreePool_Release((unsigned long long)((Struct_140245b00_this*)this)->unk238, payload);
            int flags = node->unk0C;  // src: GUESS (low) node status word
            int prev;  // src: GUESS (low) previous value for the compare-exchange loop
            // rewrite the status word's top bits atomically
            do {
                prev = flags;
                flags = _InterlockedCompareExchange((volatile long*)&node->unk0C, (flags & 0x7FFFFFF) | 0x50000000, flags);
            } while (flags != prev);
        }
        --rounds;
    } while (rounds);
    return (unsigned int)(unsigned char)(popped);
}

// sub_140bc7ca0  name: BSResource::EntryDB<BShkbHkxDB::DBTraits>::DoFlushLoads  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of BSResource::IEntryDB; 5 of 5 other sourced functions in this slot have the name)
// sub_140bc7ca0: cloned from sub_14051f270 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140bc7ca0: a1 += 0xd0; pair={a1,a2}; sub_140bc5c60(a1+0x60, pair, retaddr+8); return 0-init dword
unsigned int EntryDB::DoFlushLoads_140bc7ca0(void* ctx /* src: GUESS (low) */) {
    SKD_FN(140bc7ca0);
    char* self /* src: GUESS (medium) */ = (char*)this;
    struct Frm {
        void* pair[2];  // src: GUESS (medium) two-slot {base, ctx} pair passed by address
        volatile unsigned int result;  // src: GUESS (medium) zero-initialised return value
        volatile char pad[0x10];
    } f;  // src: GUESS (medium) stack frame for the callee
    f.pair[1] = ctx;
    self += 0xD0;
    f.pair[0] = self;
    f.result = 0;
    // Callee gets the subobject at +0x60 and a pointer to the return address for its own frame.
    sub_140bc5c60(self + 0x60, f.pair, (char*)_AddressOfReturnAddress() + 8);
    return f.result;
}

// sub_140bc7ce0  name: BSResource::EntryDB<BShkbHkxDB::DBTraits>::DoMergeLoadsFromTo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x4 of BSResource::IEntryDB; 1 of 1 other functions with a known name in this slot have it)
// Lock-protected ring-buffer slot hand-off loop (self+0x130 slot array, 0x18-byte slots, index at self+0x1F0).
void EntryDB::TransferSlotNodes(unsigned int endIndex /* src: GUESS (low) */, unsigned int startIndex /* src: GUESS (low) */) {
    SKD_FN(140bc7ce0);
    if (endIndex > startIndex) {
        char* slots = (char*)&this->loadQueues;  // src: GUESS (medium)
        unsigned __int64 slotIndex = this->loadQueueCursor;  // src: GUESS (medium)
        __int64 targetSlot3 = 3 * slotIndex;  // src: GUESS (low)
        s64 savedTargetSlot3 = 3 * slotIndex;  // src: GUESS (low)
        unsigned int remaining = endIndex - startIndex;  // src: GUESS (medium)
        if (endIndex != startIndex) {
            do {
                --remaining;
                char hadNode = 0;  // src: GUESS (low)
                __int64 node = 0;  // src: GUESS (low)
                slotIndex = ((unsigned char)slotIndex + 1) & 7;
                __int64 next = 0;  // src: GUESS (low)
                Struct_140bc7ce0_slot* slot = &((Struct_140bc7ce0_slot*)slots)[slotIndex];  // src: GUESS (medium)
                // spin-lock acquire on the slot
                if (_InterlockedCompareExchange((volatile long*)slot, 1, 0)) {
                    do
                        Sleep(0);
                    while (_InterlockedCompareExchange((volatile long*)slot, 1, 0));
                    targetSlot3 = savedTargetSlot3;
                }
                _mm_mfence();
                __int64* sentinel = &slot->unk08;  // src: GUESS (low)
                if (slot->unk08) {
                    next = (long long)slot->unk10;
                    node = slot->unk08;
                    slot->unk10 = sentinel;
                    hadNode = 1;
                    *sentinel = 0;
                }
                // release the slot
                slot->unk00 = 0;
                _mm_mfence();
                if (hadNode && node) {
                    // spin-lock acquire on the target slot
                    while (_InterlockedCompareExchange((volatile long*)&((Struct_140bc7ce0_slots*)(&((unsigned long long*)slots)[targetSlot3]))->unk00, 1, 0))
                        Sleep(0);
                    _mm_mfence();
                    **(__int64**)&((Struct_140bc7ce0_slots*)(&((unsigned long long*)slots)[targetSlot3]))->unk10 = node;
                    *(__int64*)&((Struct_140bc7ce0_slots*)(&((unsigned long long*)slots)[targetSlot3]))->unk10 = next;
                    ((Struct_140bc7ce0_slots*)(&((unsigned long long*)slots)[targetSlot3]))->unk00 = 0;
                    _mm_mfence();
                }
            } while (remaining);
        }
    }
}

// sub_140fcac80  name: BSResource::EntryDB<BSModelDB::DBTraits>::CancelLoads  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1 of BSResource::IEntryDB; as in the other EntryDB classes: before FlushReleases in LE, FO4 and here)
// sub_140fcac80: drain up to 8 per-slot lock-protected free lists (pool at a1+0x238), returns last result.
unsigned int EntryDB::DrainSlottedFreeLists() {
    SKD_FN(140fcac80);
    int remaining = 8;  // src: GUESS (high) loop counter over 8 slots
    char got = 0;  // src: GUESS (medium) result of the last pop attempt
    _m_prefetchw(&this->loadQueueCursor);
    do {
        unsigned int slotIndex;  // src: GUESS (medium) next slot, advanced atomically at 0x1F0
        do {
            slotIndex = *(volatile unsigned int*)&this->loadQueueCursor;
        } while ((unsigned int)_InterlockedCompareExchange((volatile long*)&this->loadQueueCursor,
                                                           ((unsigned char)slotIndex + 1) & 7, slotIndex) != slotIndex);
        unsigned long long slotStride = (unsigned long long)slotIndex * 3;  // src: GUESS (medium) 24-byte stride per slot
        Struct_14042b4e0_head* freeListHead = (Struct_14042b4e0_head*)&((Struct_140245b00_unk18_el*)(((Struct_140245b00_this*)this)->unk138))[(unsigned long long)slotIndex];  // src: GUESS (medium) list head for this slot
        Struct_140fcac80_node* node = 0;  // src: GUESS (medium) element popped from the list
        for (;;) {
            // per-slot spinlock
            while (_InterlockedCompareExchange((volatile long*)&((Struct_140fcac80_this*)(&((unsigned long long*)this)[slotStride]))->unk130, 1, 0))
                Sleep(0);
            _mm_mfence();
            Struct_140fcac80_node* head = (Struct_140fcac80_node*)freeListHead->unk00;  // src: GUESS (medium) current head
            if (head) {
                node = head;
                freeListHead->unk00 = head->unk18;
                got = 1;
                head->unk18 = 0;
                if (!freeListHead->unk00)
                    *(char**)&((Struct_140fcac80_this*)(&((unsigned long long*)this)[slotStride]))->unk140[0] = (char*)freeListHead;  // src: GUESS (low) tail pointer reset
            } else {
                got = 0;
            }
            ((Struct_140fcac80_this*)(&((unsigned long long*)this)[slotStride]))->unk130 = 0;  // release spinlock
            _mm_mfence();
            if (!got)
                break;
            unsigned long long payload = node->unk10;  // src: GUESS (medium) field handed to pool
            node->unk10 = 0;
            // sub_14020b8d0 is BSResource_ReturnPoolSlot
            sub_14020b8d0((unsigned long long)((Struct_140245b00_this*)this)->unk238, payload);
            unsigned int flags = node->unk0C;  // src: GUESS (low) packed flags/refcount word
            unsigned int flagsPrev;  // src: GUESS (low) value before the CAS
            do {
                flagsPrev = flags;
                flags = _InterlockedCompareExchange((volatile long*)&node->unk0C,
                                                    (flags & 0x7FFFFFF) | 0x50000000, flags);
            } while (flags != flagsPrev);
        }
        remaining--;
    } while (remaining);
    return (unsigned int)(unsigned char)(got);
}

// sub_140fcaf60  name: BSResource::EntryDB<BSModelDB::DBTraits>::DoFlushLoads  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of BSResource::IEntryDB; 5 of 5 other sourced functions in this slot have the name)
// sub_140fcaf60: cloned from sub_14051f270 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140fcaf60: a1 += 0xd0; pair={a1,a2}; sub_140fca1f0(a1+0x60, pair, retaddr+8); return 0-init dword
unsigned int EntryDB::DoFlushLoads_140fcaf60(void* arg /* src: GUESS (low) */) {
    SKD_FN(140fcaf60);
    char* self /* src: GUESS (medium) */ = (char*)this;
    struct Frm {
        void* pair[2];  // src: GUESS (medium)
        volatile unsigned int result;  // src: GUESS (medium)
        volatile char pad[0x10];
    } f;
    f.pair[1] = arg;
    self += 0xD0;
    f.pair[0] = self;
    f.result = 0;
    // pass the caller's return address + 8 as the extra argument
    BSResource_DrainDeferredQueue_ca1f0(self + 0x60, f.pair, (char*)_AddressOfReturnAddress() + 8);
    return f.result;
}

// sub_140fcafa0  name: BSResource::EntryDB<BSModelDB::DBTraits>::DoMergeLoadsFromTo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x4 of BSResource::IEntryDB; 1 of 1 other functions with a known name in this slot have it)
// Lock-protected ring-buffer slot hand-off loop (a1+0x130 slot array, 0x18-byte slots, index at a1+0x1F0).
void EntryDB::DrainSlots(unsigned int first /* src: GUESS (low) */, unsigned int last /* src: GUESS (low) */) {
    SKD_FN(140fcafa0);
    if (first > last) {
        char* slotArray = (char*)&this->loadQueues;  // src: GUESS (medium) slot array base
        unsigned __int64 ringIndex = this->loadQueueCursor;  // src: GUESS (medium) ring index at +0x1F0
        __int64 targetSlot = 3 * ringIndex;  // src: GUESS (low) slot offset used for the second lock
        s64 initialSlot = 3 * ringIndex;  // src: GUESS (low) saved copy of the starting slot offset
        unsigned int remaining = first - last;  // src: GUESS (medium) iterations left
        if (first != last) {
            do {
                --remaining;
                char popped = 0;  // src: GUESS (low) set when a node was taken from the slot
                __int64 node = 0;  // src: GUESS (low) node detached from the slot
                ringIndex = ((unsigned char)ringIndex + 1) & 7;
                __int64 nextValue = 0;  // src: GUESS (low) link value read from the node
                Struct_140bc7ce0_slot* slot = &((Struct_140bc7ce0_slot*)slotArray)[ringIndex];  // src: GUESS (medium) current 0x18-byte slot
                if (_InterlockedCompareExchange((volatile long*)slot, 1, 0)) {
                    do
                        Sleep(0);
                    while (_InterlockedCompareExchange((volatile long*)slot, 1, 0));
                    targetSlot = initialSlot;
                }
                _mm_mfence();
                __int64* sentinel = &slot->unk08;  // src: GUESS (medium) list sentinel inside the slot
                if (slot->unk08) {
                    nextValue = (long long)slot->unk10;
                    node = slot->unk08;
                    slot->unk10 = sentinel;
                    popped = 1;
                    *sentinel = 0;
                }
                slot->unk00 = 0;
                _mm_mfence();
                if (popped && node) {
                    while (_InterlockedCompareExchange((volatile long*)&((Struct_140fcafa0_slotArray*)(&((unsigned long long*)slotArray)[targetSlot]))->unk00, 1, 0))
                        Sleep(0);
                    _mm_mfence();
                    **(__int64**)&((Struct_140fcafa0_slotArray*)(&((unsigned long long*)slotArray)[targetSlot]))->unk10 = node;
                    *(__int64*)&((Struct_140fcafa0_slotArray*)(&((unsigned long long*)slotArray)[targetSlot]))->unk10 = nextValue;
                    ((Struct_140fcafa0_slotArray*)(&((unsigned long long*)slotArray)[targetSlot]))->unk00 = 0;
                    _mm_mfence();
                }
            } while (remaining);
        }
    }
}

// sub_140fd76f0  name: BSResource::EntryDB<BSTextureDB::DBTraits>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x0 of BSResource::IEntryDB; 1 of 1 other functions with a known name in this slot have it)
unsigned long long* EntryDB::DeletingDtor_140fd76f0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140fd76f0);
    EntryDB* self /* src: GUESS (medium) */ = this;
    DrainGuard_140fd76f0 guard;  // src: GUESS (high)
    guard.p = self;
    int slotsLeft;  // src: GUESS (high)
    unsigned int slotIndex;  // src: GUESS (high)
    int expectedIndex;  // src: GUESS (medium)
    unsigned long long slotOffset;  // src: GUESS (high)
    Struct_14042b680_task* item;  // src: GUESS (medium)
    u64* listHead;  // src: GUESS (medium)
    Struct_14042b680_task* node;  // src: GUESS (medium)
    char hasItem;  // src: GUESS (high)
    unsigned long long payload;  // src: GUESS (medium)
    int refCount;  // src: GUESS (medium)
    int prevRefCount;  // src: GUESS (high)

    *(unsigned long long*)self = (unsigned long long)BSResource_EntryDB_BSTextureDB_DBTraits_vftable;
    slotsLeft = 8;
    _m_prefetchw(&self->loadQueueCursor);
    do {
        // Advance the slot cursor (wraps at 8) with a CAS loop.
        do {
            slotIndex = *(unsigned int*)&self->loadQueueCursor;
            expectedIndex = *(int*)&self->loadQueueCursor;
        } while (expectedIndex != _InterlockedCompareExchange((volatile long*)&self->loadQueueCursor,
                                                              ((unsigned char)slotIndex + 1) & 7, expectedIndex));
        slotOffset = 3 * (unsigned long long)slotIndex;
        item = 0;
        listHead = &((unsigned long long*)self)[slotOffset + 0x27];
        while (1) {
            // Spin on the per-slot lock.
            while (_InterlockedCompareExchange((volatile long*)&((unsigned long long*)self)[slotOffset + 0x26], 1, 0))
                Sleep(0);
            _mm_mfence();
            node = (Struct_14042b680_task*)(*listHead);
            if (*listHead) {
                item = (Struct_14042b680_task*)(*listHead);
                *listHead = node->unk18;
                node->unk18 = 0;
                hasItem = 1;
                if (!*listHead)
                    ((unsigned long long*)self)[slotOffset + 0x28] = (unsigned long long)listHead;
            } else {
                hasItem = 0;
            }
            *(int*)&((unsigned long long*)self)[slotOffset + 0x26] = 0;
            _mm_mfence();
            if (!hasItem)
                break;
            payload = item->unk10;
            item->unk10 = 0;
            ReturnItemToSlotTable((unsigned long long)((unsigned long long*)self + 0xA1), payload);
            // Atomically rewrite the refcount field of the item.
            refCount = item->unk0C;
            do {
                prevRefCount = refCount;
                refCount = _InterlockedCompareExchange((volatile long*)&item->unk0C,
                                                       (refCount & 0x7FFFFFF) | 0x50000000, refCount);
            } while (refCount != prevRefCount);
        }
        --slotsLeft;
    } while (slotsLeft);
    sub_140fd83c0((long long)self, 1);
    g_BSTSingletonSDMBase_QInstancePtr_pinstanceS = 0;
    sub_140fd72c0((unsigned long long*)self + 0x1A);
    BSResource_IEntryDB_dtor_cd4c0((void**)self);
    // Bit 0 of flags requests the optional free thunk.
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x6520);
    return (unsigned long long*)self;
}

namespace {
// Struct_140fd7b70_this_a_e130: an element of the array at 130, the fields this code uses; src: SHAPE (class not known)
struct Struct_140fd7b70_this_a_e130 {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140fd7b70_this_a_e130) == 0x8, "Struct_140fd7b70_this_a_e130 layout");
// Struct_140fd7b70_this_a_e140: an element of the array at 140, the fields this code uses; src: SHAPE (class not known)
struct Struct_140fd7b70_this_a_e140 {
    unsigned char unk00[0x8];  // 00
};
static_assert(sizeof(Struct_140fd7b70_this_a_e140) == 0x8, "Struct_140fd7b70_this_a_e140 layout");
// Struct_140fd7b70_this_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_140fd7b70_this_a {
    unsigned char _pad_0[0x130];
    Struct_140fd7b70_this_a_e130 unk130[1];  // 130
    unsigned char _pad_138[0x8];
    Struct_140fd7b70_this_a_e140 unk140[1];  // 140
};
}

// sub_140fd7b70  name: BSResource::EntryDB<BSTextureDB::DBTraits>::CancelLoads  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1 of BSResource::IEntryDB; as in the other EntryDB classes: before FlushReleases in LE, FO4 and here)
// Round-robin bucket pop with per-bucket spinlock; releases popped node via sub_140fd47d0.
unsigned int EntryDB::PopAndRelease() {
    SKD_FN(140fd7b70);
    s64 remaining = 8;  // src: GUESS (medium) bucket count, mask is & 7
    char popped;  // src: GUESS (medium) whether a node was popped
    _m_prefetchw(&this->loadQueueCursor);
    do {
        unsigned int index;  // src: GUESS (medium) current round-robin bucket
        long expected;  // src: GUESS (low) value read before the CAS
        // advance the round-robin cursor (low 3 bits select the bucket)
        do {
            index = this->loadQueueCursor;
            expected = this->loadQueueCursor;
        } while (expected != _InterlockedCompareExchange((volatile long*)&this->loadQueueCursor, (((char)index) + 1) & 7, expected));
        long long indexX3 = 3 * (long long)index;  // src: GUESS (low) index * 3 for 0x18-byte bucket stride
        Struct_1405079f0_node* node = 0;  // src: GUESS (medium) popped node
        s64* head = (s64*)&((Struct_140245b00_unk18_el*)(((Struct_140fd7b70_this*)this)->unk138))[(long long)index];  // src: GUESS (medium) bucket list head
        for (;;) {
            // per-bucket spinlock
            while (_InterlockedCompareExchange((volatile long*)&((Struct_140fd7b70_this_a*)this)->unk130[indexX3].unk00, 1, 0))
                Sleep(0);
            _mm_mfence();
            Struct_1405079f0_node* first = (Struct_1405079f0_node*)(*head);  // src: GUESS (medium) head node
            if (first) {
                node = first;
                *head = first->unk18;
                popped = 1;
                first->unk18 = 0;
                if (!*head)
                    *(long long**)((Struct_140fd7b70_this_a*)this)->unk140[indexX3].unk00 = head;
            } else {
                popped = 0;
            }
            ((Struct_140fd7b70_this_a*)this)->unk130[indexX3].unk00 = 0;
            _mm_mfence();
            if (!popped)
                break;
            long long item = node->unk10;  // src: GUESS (medium) payload to release
            node->unk10 = 0;
            ReturnItemToSlotTable((unsigned long long)((Struct_140fd7b70_this*)this)->unk508, item);
            unsigned int refWord = node->unk0C;  // src: GUESS (low) packed refcount word
            unsigned int prevWord;  // src: GUESS (low) previous refcount word for CAS retry
            // CAS loop rewrites the refcount word until no concurrent change is seen
            do {
                prevWord = refWord;
                refWord = _InterlockedCompareExchange((volatile long*)&node->unk0C,
                                                      (refWord & 0x7FFFFFFu) | 0x50000000u, refWord);
            } while (refWord != prevWord);
        }
        --remaining;
    } while (remaining);
    return (unsigned int)(unsigned char)(popped);
}

// sub_140fd7ea0  name: BSResource::EntryDB<BSTextureDB::DBTraits>::DoFlushLoads  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x3 of BSResource::IEntryDB; the LE vtable of the class has 13 slots, here 6; between two slots with known names the same number is open, and this is the function there)
// sub_140fd7ea0: builds {this+0xD0, a2} pair, calls sub_140fd6d70(this+0x130, pair, &out), returns out dword (0).
unsigned int EntryDB::DoFlushLoads_140fd7ea0(void* value /* src: GUESS (low) */) {
    SKD_FN(140fd7ea0);
    // ONE 0x18 object {p, q, count @+0x10} (retail rsp+0x20..0x34): the callee increments the count at +0x10, which is returned
    struct {
        void* p[2];
        unsigned int n;
    } pairBlock;  // src: GUESS (low)
    void*(&pair)[2] = pairBlock.p;  // src: GUESS (medium)
    unsigned int& count = pairBlock.n;  // src: GUESS (medium)
    char pad[0x18];  // src: GUESS (low) (unused padding to keep the 0x18 frame layout)
    char out[0x10];  // src: GUESS (low)
    pair[1] = value;
    pair[0] = ((Struct_140fd7ea0_this*)this)->unkD0;
    count = 0;
    sub_140fd6d70(((Struct_140fd7ea0_this*)this)->unk130, &pairBlock, out);
    return count;  // src: GUESS (low)
}

// sub_140fd7f40  name: BSResource::EntryDB<BSTextureDB::DBTraits>::DoMergeLoadsFromTo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of BSResource::IEntryDB; 9 of 9 other sourced functions in this slot have the name)
// Lock-protected ring-buffer slot hand-off loop (a1+0x130 slot array, 0x18-byte slots, index at a1+0x1F0).
void EntryDB::DoMergeLoadsFromTo_140fd7f40(unsigned int endIndex /* src: GUESS (low) */, unsigned int startIndex /* src: GUESS (low) */) {
    SKD_FN(140fd7f40);
    if (endIndex > startIndex) {
        char* slots = (char*)&this->loadQueues;  // src: GUESS (medium) slot array base
        unsigned __int64 slotIndex = this->loadQueueCursor;  // src: GUESS (medium) current ring index
        __int64 ringIndex = 3 * slotIndex;  // src: GUESS (low) cached index used for the hand-off target
        s64 ringIndexSaved = 3 * slotIndex;  // src: GUESS (low) copy restored after contention
        unsigned int remaining = endIndex - startIndex;  // src: GUESS (medium) loop iteration count
        if (endIndex != startIndex) {
            do {
                --remaining;
                char handedOff = 0;  // src: GUESS (medium) set when a node was detached
                __int64 taken = 0;  // src: GUESS (medium) detached list head
                slotIndex = ((unsigned char)slotIndex + 1) & 7;
                __int64 prevNext = 0;  // src: GUESS (low) previous tail of the detached list
                Struct_140bc7ce0_slot* slot = &((Struct_140bc7ce0_slot*)slots)[slotIndex];  // src: GUESS (medium) lock word + list head/tail
                if (_InterlockedCompareExchange((volatile long*)slot, 1, 0)) {
                    do
                        Sleep(0);
                    while (_InterlockedCompareExchange((volatile long*)slot, 1, 0));
                    ringIndex = ringIndexSaved;
                }
                _mm_mfence();
                __int64* headLink = &slot->unk08;  // src: GUESS (medium) list sentinel
                if (slot->unk08) {
                    prevNext = (long long)slot->unk10;
                    taken = slot->unk08;
                    slot->unk10 = headLink;
                    handedOff = 1;
                    *headLink = 0;
                }
                slot->unk00 = 0;
                _mm_mfence();
                if (handedOff && taken) {
                    while (_InterlockedCompareExchange((volatile long*)&((Struct_140fd7f40_slots*)(&((unsigned long long*)slots)[ringIndex]))->unk00, 1, 0))
                        Sleep(0);
                    _mm_mfence();
                    **(__int64**)&((Struct_140fd7f40_slots*)(&((unsigned long long*)slots)[ringIndex]))->unk10 = taken;
                    *(__int64*)&((Struct_140fd7f40_slots*)(&((unsigned long long*)slots)[ringIndex]))->unk10 = prevNext;
                    ((Struct_140fd7f40_slots*)(&((unsigned long long*)slots)[ringIndex]))->unk00 = 0;
                    _mm_mfence();
                }
            } while (remaining);
        }
    }
}

// sub_140fd8740  name: BSResource::EntryDB::InsertEntry  // src: GUESS (confidence: medium) (spin-lock CAS on this+0x110 table, RAII helper, hash-table insert with count/capacity rehash)
// sub_140fd8740: spin-lock (CAS on +0x1c, Sleep backoff) table insert into this+0x110 with a RAII-guarded 192-byte helper object.
long long EntryDB::InsertEntry_140fd8740(void* key /* src: GUESS (medium) */, void* extra /* src: GUESS (low) */) {
    SKD_FN(140fd8740);
    Struct_140fd8740_self* self /* src: GUESS (medium) */ = (Struct_140fd8740_self*)this;
    Guard_140fd8740 g;  // RAII helper; destructor runs sub_140ec7ee0 on scope exit (src: GUESS (low))
    sub_140ec7e70(g.d);
    BSResource_Table_FindOrCreateRecord((Struct_140ec8080*)g.d, (Struct_140ec9c20*)key, (void**)extra);
    Struct_140fd4430* table = (Struct_140fd4430*)&self->unk110;  // embedded table at this+0x110 (src: GUESS (low))
    unsigned spins = 0;  // spin-lock backoff counter (src: GUESS (low))
    // spin-lock: CAS on +0x1c, yield, then sleep after 10000 spins
    while (_InterlockedCompareExchange((volatile long*)&table->unk1C, 0x80000000, 0)) {
        if (spins >= 0x2710) {
            Sleep(1);
        } else {
            ++spins;
            Sleep(0);
        }
    }
    long long* slot = (long long*)BSResource_ConcurrentCache_FindSlot((long long*)table, (unsigned*)key, (long long*)BSResource_QTombstone_deadbeef);  // src: GUESS (low)
    if (slot && (long long)BSResource_QTombstone_deadbeef != *slot) {
        *slot = (long long)BSResource_QTombstone_deadbeef;
        unsigned newCount = table->unk0C + 1;  // src: GUESS (low)
        table->unk0C = newCount;
        --table->unk10;
        unsigned capacity = table->unk08;  // src: GUESS (low)
        // grow/rehash when more than half of a table larger than 32 is in use
        if (capacity > 0x20 && newCount > (capacity >> 1))
            BSTScatterTable_Rehash_d50a0(table);  // src: GUESS (low)
        _mm_mfence();
    }
    table->unk1C = 0;  // release the spin-lock
    return 0;
}
