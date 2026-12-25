// ExteriorCellLoader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExteriorCellLoader.h
#include "polymorphic_object.h"
#include "types/CellLoaderTask.h"
#include "types/TESWorldSpace.h"
#include "types/ExteriorCellLoader.h"
#include <intrin.h>
#include "types/IOManager.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "types/MemoryManager.h"
#include <stdint.h>
#include <windows.h>
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
#include "types/Struct_1402a1b90.h"
#include "types/TESForm.h"

namespace {
// Struct_1402a2940_entry: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1402a2940_entry {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_1402a1d90_taskMem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a1d90_taskMem {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned long long unk10;           // 10
    char* unk18;                        // 18
    char* unk20;                        // 20
    unsigned long long unk28;           // 28
    int unk30;                          // 30
    int unk34;                          // 34
    unsigned int unk38;                 // 38
    signed char unk3C;  // +3C
    signed char unk3D;  // +3D
    unsigned char _pad_3E[0x2];
};
static_assert(sizeof(Struct_1402a1d90_taskMem) == 0x40, "Struct_1402a1d90_taskMem layout");
}
struct TES;

namespace {
struct Struct_1402a1d90_probe;
}

namespace {
// Struct_1402a1d90_cellForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a1d90_cellForm {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x2C];
    unsigned char unk40;  // 40
    unsigned char _pad_41[0x7];
};
static_assert(sizeof(Struct_1402a1d90_cellForm) == 0x48, "Struct_1402a1d90_cellForm layout");
}

namespace {
// Struct_1402a1d90_probe: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a1d90_probe {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0xC];
    Struct_1402a1d90_probe* unk10;  // 10
};
static_assert(sizeof(Struct_1402a1d90_probe) == 0x18, "Struct_1402a1d90_probe layout");
}

namespace {
// Struct_1402a1d90_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402a1d90_node {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    long long unk08;                    // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1402a1d90_node) == 0x18, "Struct_1402a1d90_node layout");
}
typedef unsigned int u32;
typedef unsigned long long u64;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" __declspec(thread) char boot_tls5d8;
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSCRC32_CRC_4Bytes(void* out, u32 key);  // 140ce2570
extern "C" void BSReadWriteLock_UnlockForRead(void* lock);  // 140ce3510
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520
extern "C" char TES_IsCellQueued(void* mgr, long long form);  // 1401ab720
extern "C" char sub_1401ab430(void* mgr, long long form);
extern "C" void TES_AddToExteriorBuffer_ab460(void* mgr, long long form, long long r8);  // 1401ab460
extern "C" void* MemoryManager_Allocate_0b9f0(u64 size);  // 14010b9f0
extern "C" void BSTScatterTable_Insert_a2a20(void* map, u32* key, void* taskRef, void* taskPtr, u64 hash);  // 1402a2a20
extern "C" char DAT_1431df4d0[];
extern "C" TES* DAT_1432303b8;
extern "C" IOManager* DAT_14331f570;
extern "C" volatile long DAT_14331f568;
extern "C" char DAT_1417eeea8[];
extern "C" char DAT_14181e368[];
namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope() : p(&core1_tlsAllocTag), old(*p) { *p = 0x6A; }
    ~TagScope() { *p = old; }
};
}
namespace {
// Struct_1402a16c0_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402a16c0_entries {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402a16c0_entries) == 0x18, "Struct_1402a16c0_entries layout");
}
// Opaque_1402a16c0_entries: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402a16c0_entries;
namespace {
// Struct_1402a16c0_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a16c0_table {
    unsigned char _pad_0[0x14];
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    void* unk20;                        // 20
    unsigned char _pad_28[0x8];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_1402a16c0_table) == 0x38, "Struct_1402a16c0_table layout");
}
extern "C" char DAT_14207b7a8[];
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned int* BSReadWriteLock_ctor(void* p);  // 140ce3230
extern "C" void* DAT_1431a57b8;
extern "C" void ExteriorCellLoader_ClearData(ExteriorCellLoader*);  // 1402a2940
extern "C" void BSScatterTable_Clear_a2c10(void*);  // 1402a2c10
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// sub_1402a1950: lock-guarded hash-bucket lookup of (int16 hi, uint16 lo) key; returns found flag
namespace {
struct Struct_1402a1950_node;
}
namespace {
// Struct_1402a1950_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a1950_node {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0xC];
    Struct_1402a1950_node* unk10;  // 10
};
static_assert(sizeof(Struct_1402a1950_node) == 0x18, "Struct_1402a1950_node layout");
}
namespace {
// Struct_1402a1950_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402a1950_self {
    unsigned char _pad_0[0x14];
    int unk14;  // 14
    unsigned char _pad_18[0x8];
    void* unk20;  // 20
    unsigned char _pad_28[0x8];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_1402a1950_self) == 0x38, "Struct_1402a1950_self layout");
}
// 140ce3510
namespace {
struct LockGuard {
    char* p;
    LockGuard(char* q) : p(q) { BSReadWriteLock_LockForRead(q); }
    ~LockGuard() { BSReadWriteLock_UnlockForRead(p); }
};
}
namespace {
// Struct_1402a1aa0_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a1aa0_newRef {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1402a1aa0_newRef) == 0xC, "Struct_1402a1aa0_newRef layout");
}
namespace {
// Struct_1402a1aa0_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a1aa0_oldRef {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1402a1aa0_oldRef) == 0x10, "Struct_1402a1aa0_oldRef layout");
}
namespace {
// Struct_1402a1aa0_prevRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402a1aa0_prevRef {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402a1aa0_prevRef) == 0x10, "Struct_1402a1aa0_prevRef layout");
}
namespace {
// Struct_1402a1aa0_outRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a1aa0_outRef {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1402a1aa0_outRef) == 0x8, "Struct_1402a1aa0_outRef layout");
}
namespace {
// Struct_1402a1aa0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402a1aa0_table {
    unsigned char _pad_0[0x14];
    int unk14;  // 14
    unsigned char _pad_18[0x8];
    void* unk20;  // 20
    unsigned char _pad_28[0x8];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_1402a1aa0_table) == 0x38, "Struct_1402a1aa0_table layout");
}
namespace {
// Struct_1402a1aa0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402a1aa0_node {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1402a1aa0_node) == 0x18, "Struct_1402a1aa0_node layout");
}
namespace {
// Struct_1402a2700_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a2700_self {
    unsigned char _pad_0[0x14];
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1402a2700_self) == 0x20, "Struct_1402a2700_self layout");
}
struct BSTask;
struct BSTaskManager;
namespace {
// Struct_1402a2940_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a2940_obj {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1402a2940_obj) == 0x10, "Struct_1402a2940_obj layout");
}
// 140ce32d0
struct IOManager;
struct IOTask;
extern "C" void BSTaskManager_CancelTask(BSTaskManager* self, BSTask* task, void* arg3, unsigned long long arg4);  // 140fc2e10
extern "C" unsigned int DAT_14369a278;
// sub_1402a1790 -- sub_1402a2940(self); then tail-call sub_1402a2c10(self + 0x10).
namespace {
// Struct_1402a1790_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a1790_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402a1790_self) == 0x18, "Struct_1402a1790_self layout");
}
extern "C" bool BSTScatterTable_Remove_a3140(void* p, void* pv);  // 1402a3140
namespace {
struct Struct_1402a19f0_node;
}
namespace {
// Struct_1402a19f0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a19f0_entry {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_1402a19f0_entry) == 0x18, "Struct_1402a19f0_entry layout");
}
namespace {
// Struct_1402a19f0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a19f0_node {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0xC];
    Struct_1402a19f0_node* unk10;  // 10
};
static_assert(sizeof(Struct_1402a19f0_node) == 0x18, "Struct_1402a19f0_node layout");
}
namespace {
// Struct_1402a19f0_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a19f0_table {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
    unsigned char _pad_18[0x8];
    void* unk20;  // 20
    unsigned char _pad_28[0x8];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_1402a19f0_table) == 0x38, "Struct_1402a19f0_table layout");
}
// 140ce3510: BSReadWriteLock::UnlockForRead
namespace {
struct UnlockGuard {
    void* p;
    UnlockGuard(void* q) : p(q) {}
    ~UnlockGuard() { BSReadWriteLock_UnlockForRead(p); }
};
}
struct TESObjectCELL;
namespace {
// Struct_1402a1b90_task: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402a1b90_task {
    unsigned char _pad_0[0x12];
    unsigned char unk12;  // 12
};
static_assert(sizeof(Struct_1402a1b90_task) == 0x13, "Struct_1402a1b90_task layout");
}
namespace {
struct Struct_1402a1b90_node;
}
namespace {
// Struct_1402a1b90_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a1b90_node {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0xC];
    Struct_1402a1b90_node* unk10;  // 10
};
static_assert(sizeof(Struct_1402a1b90_node) == 0x18, "Struct_1402a1b90_node layout");
}
namespace {
// Struct_1402a25e0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a25e0_owner {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402a25e0_owner) == 0x10, "Struct_1402a25e0_owner layout");
}
extern "C" __declspec(thread) char flag_tls5e8;
// 140ce3520
namespace {
struct LockGuard_1402a25e0 {
    char* lock;  // src: GUESS (medium) lock object owned by the guard
    __forceinline LockGuard_1402a25e0(char* lockObj /* src: GUESS (medium) */) : lock(lockObj) {
        ((void (*)(void* lock /* src: GUESS (medium) */))BSReadWriteLock_LockForWrite)(lockObj);
    }
    __forceinline ~LockGuard_1402a25e0() {
        if (lock) {
            ((void (*)(void* lock /* src: GUESS (medium) */))BSReadWriteLock_UnlockForWrite)(lock);
        }
    }
};
}
extern "C" void sub_1402a2940(void*);

// sub_1402a1d90  name: ExteriorCellLoader::QueueCellLoad  // src: COMMONLIB (CommonLibSSE-po3)
void ExteriorCellLoader::QueueCellLoad(TESWorldSpace* worldSpace /* src: GUESS (high) */, short cellX /* src: GUESS (medium) */, unsigned short cellY /* src: GUESS (medium) */, char flagArg /* src: GUESS (low) */) {
    SKD_FN(1402a1d90);
    if (!worldSpace) return;
    int cellXInt = cellX;  // src: GUESS (medium) -- sign-extended copy stored into the task
    u32 cellKey = cellY | ((u32)cellX << 16);  // src: GUESS (medium)
    Struct_1402a1d90_cellForm* cellForm = 0;  // src: GUESS (medium)
    BSReadWriteLock_LockForRead(CellMapLock);
    u32 hashes[2];  // src: GUESS (medium) -- two hash results, one per table
    BSCRC32_CRC_4Bytes(&hashes[0], cellKey);
    char* bucketArr = (char*)worldSpace->cellMap.entries;  // src: GUESS (medium)
    if (bucketArr) {
        Struct_1402a1d90_node* node = &((Struct_1402a1d90_node*)bucketArr)[(hashes[0] & ((u32)worldSpace->cellMap.capacity - 1))];  // src: GUESS (low)
        bool end = node->unk10 == nullptr;  // src: GUESS (low)
        for (; !end; end = (char*)node == (char*)worldSpace->cellMap.sentinel) {
            if ((u32)node->unk00 == cellKey) {
                cellForm = (Struct_1402a1d90_cellForm*)node->unk08;
                break;
            }
            node = (Struct_1402a1d90_node*)node->unk10;
        }
    }
    BSReadWriteLock_UnlockForRead(CellMapLock);
    char resolved = 0;  // src: GUESS (medium) -- whether the form was handled directly
    if (cellForm && (((u32)cellForm->unk10 & 8) || boot_tls5d8)) {
        if (!(cellForm->unk40 & 1))
            resolved = TES_IsCellQueued(g_tes, (long long)cellForm);  // src: GUESS (low)
        else
            resolved = sub_1401ab430(g_tes, (long long)cellForm);  // src: GUESS (low)
    }
    if (resolved) {
        TES_AddToExteriorBuffer_ab460(g_tes, (long long)cellForm, 0);
    } else {
        u32 keyCopy = cellKey;  // src: GUESS (low) -- address-taken copy passed to the map insert
        BSReadWriteLock_LockForWrite(this);
        BSCRC32_CRC_4Bytes(&hashes[1], cellKey);
        char* taskArr = (char*)this->queuedCellMap.entries;  // src: GUESS (medium)
        bool found = false;  // src: GUESS (medium) -- a task for this key is already queued
        if (taskArr) {
            Struct_1402a1d90_probe* probe = &((Struct_1402a1d90_probe*)taskArr)[(hashes[1] & ((u32)this->queuedCellMap.capacity - 1))];  // src: GUESS (low)
            if (probe->unk10) {
                for (;;) {
                    if ((u32)probe->unk00 == cellKey) {
                        found = true;
                        break;
                    }
                    probe = probe->unk10;
                    if ((char*)probe == (char*)this->queuedCellMap.sentinel) break;
                }
            }
        }
        if (!found) {
            TagScope tag;
            Struct_1402a1d90_taskMem* taskMem = (Struct_1402a1d90_taskMem*)MemoryManager_Allocate_0b9f0(0x40);  // src: GUESS (medium) -- raw allocation for the task
            CellLoaderTask* task = (CellLoaderTask*)taskMem;  // src: GUESS (medium) -- CellLoaderTask being queued
            CellLoaderTask* taskPtr = (CellLoaderTask*)taskMem;  // src: GUESS (low)
            if (taskMem) {
                taskMem->unk00 = BSTask_vftable;
                taskMem->unk08 = 0;
                taskMem->unk0C = 0;
                taskMem->unk10 = 0;
                _InterlockedIncrement(&g_QueuedReference_AttachDistant3D_data);
                ((char*)&taskMem->unk10)[2] = 0;
                taskMem->unk00 = CellLoaderTask_vftable;
                taskMem->unk18 = (char*)this;
                taskMem->unk20 = (char*)worldSpace;
                taskMem->unk28 = 0;
                taskMem->unk30 = cellXInt;
                taskMem->unk34 = (short)cellY;
                taskMem->unk38 = 0;
                taskMem->unk3C = 0;
                taskMem->unk3D = flagArg;
            } else {
                task = nullptr;
            }
            CellLoaderTask* ref = task;  // src: GUESS (low) -- extra reference held across the insert
            if (task) _InterlockedIncrement((volatile long*)&task->refCount);
            BSTScatterTable_Insert_a2a20((char*)SCATTER_BODY(&this->queuedCellMap), &keyCopy, &ref, &taskPtr, *(u64*)hashes);
            pIOManager->AddTask(task);
            if (task) {
                if (_InterlockedExchangeAdd((volatile long*)&task->refCount, -1) == 1)
                    ((PolymorphicObject*)task)->DeletingDtor(1);
            }
        }
        BSReadWriteLock_UnlockForWrite(this);
    }
}

// sub_1402a16c0  name: ExteriorCellLoader::ExteriorCellLoader  // src: FO4_PDB (??0ExteriorCellLoader@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 4.5)
// sub_1402a16c0: init table header at a1 (count=32 slots, 0x18-byte entries, zeroed), returns a1
char* ExteriorCellLoader::Construct() {
    SKD_FN(1402a16c0);
    Struct_1402a16c0_table* table /* src: GUESS (medium) */ = (Struct_1402a16c0_table*)this;
    BSReadWriteLock_ctor(table);  // src: GUESS (low)
    unsigned int capacity = 1;  // src: GUESS (medium) slot count, doubled up to 32
    int shiftsLeft = 0x1f;  // src: GUESS (medium) loop guard
    do {
        if (!shiftsLeft--)
            break;
        capacity *= 2;
    } while (capacity < 0x20);
    table->unk14 = capacity;
    table->unk20 = BSTScatterTableKernel_QTerminatorAddr_deadbeef_4;
    table->unk18 = capacity;
    table->unk1C = capacity;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Opaque_1402a16c0_entries* entries = (Opaque_1402a16c0_entries*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * capacity, 0, false);  // src: GUESS (medium) entry array
    table->unk30 = entries;
    if (entries) {
        int remaining = table->unk14;  // src: GUESS (medium) entries left to zero
        if (remaining) {
            char* cursor = (char*)((Struct_1402a16c0_entries*)entries)->unk10;  // src: GUESS (medium) walks each 0x18-byte entry
            do {
                *(unsigned long long*)cursor = 0;
                cursor += 0x18;
                --remaining;
            } while (remaining);
        }
    }
    return (char*)table;  // src: GUESS (low)
}

// sub_1402a18f0  name: ExteriorCellLoader::Release  // src: FO4_PDB (order: between 1402a15f0 and 1402a2700; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 98, here 75)
// sub_1402a18f0: if singleton DAT_1431a57b8 non-null, tear down (+0x10 sub-object), free 0x38 bytes, null global.
// static
void ExteriorCellLoader::Release() {
    SKD_FN(1402a18f0);
    try {
        ExteriorCellLoader* singleton = (ExteriorCellLoader*)pExteriorCellLoader;  // src: GUESS (medium) global singleton instance
        if (singleton) {
            ExteriorCellLoader_ClearData(singleton);
            BSScatterTable_Clear_a2c10((char*)SCATTER_BODY(&singleton->queuedCellMap));  // tear down embedded sub-object at +0x10
            operator_delete_sized(singleton, 0x38);  // free instance (size 0x38)
            pExteriorCellLoader = 0;
        }
    } catch (...) {
        throw;
    }
}

// sub_1402a1950  name: ExteriorCellLoader::CellIsQueued  // src: FO4_PDB (?CellIsQueued@ExteriorCellLoader@@QEBA_NFF@Z, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 4.3)
// sub_1402a1950: lock-guarded hash-bucket lookup of (int16 hi, uint16 lo) key; returns found flag
__int64 ExteriorCellLoader::CellIsQueued(short keyHi /* src: GUESS (medium) */, unsigned short keyLo /* src: GUESS (medium) */) {
    SKD_FN(1402a1950);
    Struct_1402a1950_self* map /* src: GUESS (medium) */ = (Struct_1402a1950_self*)this;
    unsigned key = ((unsigned)(int)keyHi << 16) | (unsigned)keyLo;  // src: GUESS (high)
    LockGuard guard((char*)map);  // src: GUESS (high)
    unsigned bucket;  // src: GUESS (medium)
    ((void (*)(void* out, unsigned long long key))BSCRC32_CRC_4Bytes)(&bucket, key);
    Struct_1402a1950_self* self = map;
    char* bucketArray = (char*)self->unk30;  // src: GUESS (medium)
    unsigned char found = 0;  // src: GUESS (high)
    if (bucketArray) {
        Struct_1402a1950_node* node = (Struct_1402a1950_node*)(bucketArray + 0x18ULL * (bucket & (unsigned)(self->unk14 - 1)));  // src: GUESS (medium)
        for (bool atEnd = node->unk10 == nullptr; !atEnd; atEnd = (char*)node == (char*)self->unk20) {  // src: GUESS (medium)
            if (node->unk00 == key) {
                found = 1;
                break;
            }
            node = node->unk10;
        }
    }
    return found;  // src: GUESS (low)
}

// sub_1402a1aa0  name: ExteriorCellLoader::GetQueuedCell  // src: FO4_PDB (?GetQueuedCell@ExteriorCellLoader@@QEBAXFFAEAV?$NiPointer@VCellLoaderTask@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.6, gap 7.0)
// sub_1402a1aa0: lookup by packed (short,ushort) key in a chained table; swaps refcounted ref in *a4 on hit, then calls sub_140ce3510.
void ExteriorCellLoader::GetQueuedCell(short keyHi /* src: GUESS (medium) */, unsigned short keyLo /* src: GUESS (medium) */, void* outRef__p) {
    SKD_FN(1402a1aa0);
    Struct_1402a1aa0_table* table /* src: GUESS (medium) */ = (Struct_1402a1aa0_table*)this;
    Struct_1402a1aa0_outRef* outRef /* src: GUESS (medium) */ = (Struct_1402a1aa0_outRef*)outRef__p;
    unsigned int key = ((unsigned int)(int)keyHi << 16) | (unsigned int)keyLo;  // src: GUESS (medium)
    Struct_1402a1aa0_oldRef* oldRef = (Struct_1402a1aa0_oldRef*)outRef->unk00;  // src: GUESS (high)
    if (oldRef) {
        outRef->unk00 = 0;
        // Release the previously held reference; free the object when the count hits zero.
        if (_InterlockedExchangeAdd((volatile long*)&oldRef->unk08, -1) == 1)
            ((PolymorphicObject*)oldRef)->DeletingDtor(1);
    }
    // Table is guarded by a read lock for the whole lookup.
    BSReadWriteLock_LockForRead(table);
    unsigned int hash;  // src: GUESS (medium)
    ((void (*)(void* out, unsigned long long key))BSCRC32_CRC_4Bytes)(&hash, key);
    char* buckets = (char*)table->unk30;  // src: GUESS (medium)
    if (buckets) {
        Struct_1402a1aa0_node* node = (Struct_1402a1aa0_node*)(buckets + 0x18 * (hash & (unsigned int)(table->unk14 - 1)));  // src: GUESS (medium)
        if (node->unk10 != nullptr) {
            for (;;) {
                if (node->unk00 == key) {
                    void* prevRef = outRef->unk00;  // src: GUESS (medium)
                    Struct_1402a1aa0_newRef* newRef = (Struct_1402a1aa0_newRef*)node->unk08;  // src: GUESS (medium)
                    if (prevRef != newRef) {
                        // Take a reference on the new value before swapping it in.
                        if (newRef)
                            _InterlockedIncrement((volatile long*)&newRef->unk08);
                        outRef->unk00 = newRef;
                        if (prevRef && _InterlockedExchangeAdd((volatile long*)((Struct_1402a1aa0_prevRef*)prevRef)->unk08, -1) == 1)
                            ((PolymorphicObject*)prevRef)->DeletingDtor(1);
                    }
                    break;
                }
                node = (Struct_1402a1aa0_node*)node->unk10;
                if ((char*)node == (char*)table->unk20)
                    break;
            }
        }
    }
    BSReadWriteLock_UnlockForRead(table);
}

// sub_1402a2700  name: ExteriorCellLoader::FinishLoadingAllQueuedCells  // src: FO4_PDB (ExteriorCellLoader::FinishLoadingAllQueuedCells, exact hash of the masked bytes, unique on both sides)
long long ExteriorCellLoader::FinishLoadingAllQueuedCells() {
    SKD_FN(1402a2700);
    Struct_1402a2700_self* self /* src: GUESS (medium) */ = (Struct_1402a2700_self*)this;
    // Poll the counter at +0x14 until it matches +0x18, pumping the IO queue each pass.
    unsigned int cur = self->unk14;  // src: GUESS (low)
    while (cur != self->unk18) {
        pIOManager->LoadQueuedPriority(0);
        cur = self->unk14;
    }
    return (long long)cur;
}

// sub_1402a28d0  name: ExteriorCellLoader::QQueuedCells  // src: FO4_PDB (order: between 1402a2700 and 1402a2940; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 76, here 102)
// sub_1402a28d0: lock a1, swap a1 into *a2 releasing the previous holder, return a1+8
__int64 ExteriorCellLoader::QQueuedCells(s64* slot /* src: GUESS (medium) */) {
    SKD_FN(1402a28d0);
    __int64 lock /* src: GUESS (medium) */ = (__int64)this;
    __int64 held;  // src: GUESS (medium)
    __int64 previous;  // src: GUESS (medium)
    try {
        held = lock;
        BSReadWriteLock_LockForRead((unsigned*)lock);
        previous = *slot;
        if (held != previous) {
            if (previous)
                BSReadWriteLock_UnlockForRead((void*)previous);
            *slot = lock;
            held = 0;
        }
        if (held)
            BSReadWriteLock_UnlockForRead((void*)held);
    } catch (...) {
        throw;
    }
    return lock + 8;
}

// sub_1402a2940  name: ExteriorCellLoader::ClearData  // src: FO4_PDB (ExteriorCellLoader::ClearData, grow rv6 G1)
void ExteriorCellLoader::ClearData() {
    SKD_FN(1402a2940);
    // Write-lock the container for the whole teardown.
    BSReadWriteLock_LockForWrite(this);
    char* threadFlag = ((char**)__readgsqword(0x58))[g_tls_index] + 0x5e8;  // src: GUESS (medium)
    *threadFlag = 1;
    unsigned long long* entries = (unsigned long long*)this->queuedCellMap.entries;  // src: GUESS (high)
    int count;  // src: GUESS (high)
    if (entries) {
        count = this->queuedCellMap.capacity;
        if (count) {
            unsigned long long* entry = entries + 1;  // src: GUESS (medium)
            do {
                --count;
                if (((Struct_1402a2940_entry*)entry)->unk08) {
                    BSTaskManager_CancelTask((BSTaskManager*)pIOManager, (BSTask*)*entry, 0, 0);
                    ((Struct_1402a2940_entry*)entry)->unk08 = 0;
                    Struct_1402a2940_obj* obj = (Struct_1402a2940_obj*)*entry;  // src: GUESS (medium)
                    if (obj) {
                        // Drop one reference; free through the vtable when it was the last.
                        if (_InterlockedExchangeAdd((volatile long*)&obj->unk08, -1) == 1) {
                            void** vtbl = (void**)obj->unk00;  // src: GUESS (medium)
                            ((PolymorphicObject*)obj)->DeletingDtor(1);
                        }
                    }
                }
                entry += 3;
            } while (count);
            count = this->queuedCellMap.capacity;
        }
    } else {
        this->queuedCellMap.capacity = 0;
        count = 0;
    }
    this->queuedCellMap.free = count;
    this->queuedCellMap.good = count;
    *threadFlag = 0;
    BSReadWriteLock_UnlockForWrite(this);
}

// sub_1402a1790  name: ExteriorCellLoader::~ExteriorCellLoader  // src: FO4_PDB (order: between 1402a15f0 and 1402a2700; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 28, here 38)
// sub_1402a1790 -- sub_1402a2940(self); then tail-call sub_1402a2c10(self + 0x10).
void ExteriorCellLoader::Destruct_1402a1790() {
    SKD_FN(1402a1790);
    Struct_1402a1790_self* self /* src: GUESS (medium) */ = (Struct_1402a1790_self*)this;
    ((void (*)(void* self))ExteriorCellLoader_ClearData)(self);
    BSScatterTable_Clear_a2c10(&self->unk10);
}

// sub_1402a2680  name: ExteriorCellLoader::RemoveCell  // src: FO4_PDB (?RemoveCell@ExteriorCellLoader@@QEAAXI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 16.3, 2.1 above the next one)
long long ExteriorCellLoader::RemoveCell(int mode /* src: GUESS (low) */) {
    SKD_FN(1402a2680);
    int modeCopy = mode;  // src: GUESS (low) copy whose address is passed to sub_1402a3140
    long long result;  // src: GUESS (low) value returned to the caller, holds the TLS context pointer
    try {
        ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) per-thread slot table from gs:[0x58]
        char* tls = (char*)tlsSlots[g_tls_index];  // src: GUESS (medium) per-thread context for this slot
        result = (long long)tls;
        // Skip the locked path when the TLS context flag at +0x5e8 is set.
        if (!*(tls + 0x5e8)) {
            BSReadWriteLock_LockForWrite(this);
            BSTScatterTable_Remove_a3140(&this->queuedCellMap, &modeCopy);
            if (this) {
                BSReadWriteLock_UnlockForWrite(this);
            }
        }
    } catch (...) {
        throw;
    }
    return result;
}

// sub_1402a19f0  name: ExteriorCellLoader::CellIsQueued  // src: FO4_PDB (?CellIsQueued@ExteriorCellLoader@@QEBA_NPEAVTESObjectCELL@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.0, 7.0 above the next one)
// sub_1402a19f0: lock table, probe hash bucket chain for key (a2+0x14), unlock, return found flag.
char ExteriorCellLoader::CellIsQueued_1402a19f0(void* entry__p) {
    SKD_FN(1402a19f0);
    Struct_1402a19f0_table* table /* src: GUESS (medium) */ = (Struct_1402a19f0_table*)this;
    Struct_1402a19f0_entry* entry /* src: GUESS (medium) */ = (Struct_1402a19f0_entry*)entry__p;
    if (!entry)
        return 0;
    BSReadWriteLock_LockForRead(table);
    UnlockGuard lockGuard(((char*)table));  // src: GUESS (high) RAII unlock on every return
    unsigned key = entry->unk14;  // src: GUESS (medium) key read from entry+0x14
    unsigned hashValue;  // src: GUESS (medium) output of sub_140ce2570 hash of key
    ((void (*)(void* out, unsigned long long key))BSCRC32_CRC_4Bytes)(&hashValue, key);
    char* buckets = (char*)table->unk30;  // src: GUESS (medium) bucket array base
    char found = 0;  // src: GUESS (high) return flag
    if (buckets) {
        u64 bucketIdx = (unsigned)(table->unk14 - 1);  // src: GUESS (low) bucket mask
        bucketIdx &= hashValue;
        Struct_1402a19f0_node* node = (Struct_1402a19f0_node*)(buckets + 0x18 * bucketIdx);  // src: GUESS (medium) chain node, 0x18 stride
        bool atEnd = node->unk10 == nullptr;  // src: GUESS (medium) chain terminator check
        while (!atEnd) {
            if (node->unk00 == key) {
                found = 1;
                break;
            }
            node = node->unk10;
            atEnd = (char*)node == (char*)table->unk20;
        }
    }
    return found;  // src: GUESS (low)
}

// sub_1402a1b90  name: ExteriorCellLoader::QueueCellLoad  // src: GUESS (confidence: medium) (looks up cell in queue table, else locks, allocates 0x40 task, inserts and dispatches it, then unloc)
// Looks up/inserts a CellLoaderTask for cell a2 into a1's table (task-queue insert), else tail-dispatches.
void ExteriorCellLoader::QueueCellLoad_1402a1b90(TESForm* cell /* src: GUESS (medium) */, bool replace /* src: GUESS (low) */) {
    SKD_FN(1402a1b90);
    Struct_1402a1b90* queue /* src: GUESS (medium) */ = (Struct_1402a1b90*)this;
    if (!cell)
        return;
    char lookupResult;  // src: GUESS (medium)
    if (((char*)cell)[0x40] & 1)
        lookupResult = ((bool (*)(const TES* a, const void* b))sub_1401ab430)(g_tes, cell);
    else
        lookupResult = ((bool (*)(TES* a, TESObjectCELL* b))TES_IsCellQueued)(g_tes, (TESObjectCELL*)cell);
    if (lookupResult) {
        ((void (*)(void* a, void* b, bool c))TES_AddToExteriorBuffer_ab460)(g_tes, cell, replace);
        return;
    }
    BSReadWriteLock_LockForWrite(queue);
    unsigned cellKey = cell->formID;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (low)
    ((void (*)(void* out, unsigned long long key))BSCRC32_CRC_4Bytes)(&hash, cellKey);
    char* buckets = (char*)queue->unk30;  // src: GUESS (medium)
    Struct_1402a1b90_node* node = 0;  // src: GUESS (medium)
    bool found = false;
    if (buckets) {
        unsigned long long bucketIdx = (unsigned long long)(queue->unk14 - 1) & (unsigned long long)hash;  // src: GUESS (medium)
        node = (Struct_1402a1b90_node*)(buckets + bucketIdx * 0x18);
        if (node->unk10) {
            while (node->unk00 != cellKey) {
                node = node->unk10;
                if ((char*)node == (char*)queue->unk20)
                    goto LABEL_11;
            }
            found = true;
        }
    }
    if (!found) {
    LABEL_11: {
        // Temporarily set a TLS slot to 0x6A around the task allocation; restored at the end.
        ModuleTlsBlock* tlsbase = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
        unsigned* tlsSlot = &tlsbase->allocTag;  // src: GUESS (medium)
        unsigned savedSlot = *tlsSlot;  // src: GUESS (low)
        *tlsSlot = 0x6A;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        CellLoaderTask* task = (CellLoaderTask*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, 0);  // src: GUESS (medium)
        CellLoaderTask* taskRef = task;  // src: GUESS (medium)
        CellLoaderTask* taskOut = task;  // src: GUESS (low)
        if (task) {
            *(void**)task = BSTask_vftable;
            task->refCount = 0;
            task->taskState = 0;
            *(void**)&task->unk10 = 0;
            _InterlockedIncrement((volatile long*)&g_QueuedReference_AttachDistant3D_data);
            ((Struct_1402a1b90_task*)task)->unk12 = 0;
            *(void**)task = CellLoaderTask_vftable;
            *(char**)&task->loader = (char*)queue;
            task->world = 0;
            *(char**)&task->cell = (char*)cell;
            *(void**)&task->x = 0;
            task->state = 0;
            task->isQueuedByCell = 1;
            task->unk3D = replace;
        } else {
            taskRef = 0;
        }
        CellLoaderTask* taskHeld = taskRef;  // src: GUESS (low)
        if (taskRef)
            _InterlockedIncrement((volatile long*)&taskRef->refCount);
        int cellKeyCopy = cell->formID;  // src: GUESS (low)
        ((bool (*)(void* a, const void* b, void* c, void* d))BSTScatterTable_Insert_a2a20)(&queue->unk10[0], &cellKeyCopy, &taskHeld, &taskOut);
        pIOManager->AddTask(taskRef);
        if (taskRef) {
            if (_InterlockedExchangeAdd((volatile long*)&taskRef->refCount, -1) == 1)
                ((PolymorphicObject*)taskRef)->DeletingDtor(1);
        }
        *tlsSlot = savedSlot;
    }
    }
    BSReadWriteLock_UnlockForWrite(queue);
}

// sub_1402a25e0  name: ExteriorCellLoader::UpdateRequestKey  // src: GUESS (confidence: low) (locks owner, packs two 16-bit args into a 32-bit key, calls a map query/insert at owner+8; callers a)
// Skipped entirely while the thread-local flag is set.
// sub_1402a25e0: packs two 16-bit args and queries/inserts at a1+8 under lock a1 if TLS+0x5E8 is clear
void ExteriorCellLoader::UpdateRequestKey(int16_t hiPart /* src: GUESS (low) */, uint16_t loPart /* src: GUESS (low) */) {
    SKD_FN(1402a25e0);
    Struct_1402a25e0_owner* owner /* src: GUESS (medium) */ = (Struct_1402a25e0_owner*)this;
    if (!flag_tls5e8) {
        LockGuard_1402a25e0 guard(((char*)owner));  // src: GUESS (low) RAII lock holder for owner
        int key = ((int)hiPart << 16) | (int)loPart;  // src: GUESS (medium) packed 32-bit key
        ((bool (*)(void* table /* src: GUESS (medium) map at owner+8 */, void* key /* src: GUESS (medium) packed key */))BSTScatterTable_Remove_a3140)(&owner->unk08, &key);
    }
}

// sub_1402a2020  name: ExteriorCellLoader::CancelAllCellLoads  // src: FO4_PDB (ExteriorCellLoader::CancelAllCellLoads; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void ExteriorCellLoader::CancelAllCellLoads() {
    SKD_FN(1402a2020);
    void* a = (void*)this;
    sub_1402a2940(a);
}
