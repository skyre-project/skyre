// MovementAvoidBoxManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementAvoidBoxManager.h
#include "types/MovementAvoidBoxManager.h"
#include "bs_spin_lock.h"
#include "polymorphic_object.h"
#include "types/Struct_141210960.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "types/PathingDoor.h"
#include "types/Struct_141210f20.h"
#include "types/hkMemoryAllocator.h"
#include "types/ahkpWorld.h"
#include "types/NiAVObject.h"
#include "types/BSPathingCell.h"
#include "types/bhkSerializable.h"
#include "types/hkpCollisionInput.h"
#include "types/HavokCollidableRecord.h"
#include "types/bhkShape.h"
#include "types/Pathing.h"
#include "types/bhkWorldObject.h"
#include "types/hkpWorld.h"
#include "global_names.h"  // global names
#include "types/Struct_141210960_unk10_el.h"
struct AvoidBox {
    int id;                             // 00
    char unk04[0x4C];                   // 04
};
static_assert(sizeof(AvoidBox) == 0x50, "AvoidBox layout");
struct AvoidBoxList {
    int unk00;                          // 00
    clib::BSSpinLock lock;              // 04
    int unk0C;                          // 0C
    clib::BSTArray<AvoidBox> boxes;     // 10
};
extern "C" void BSRecursiveLock_Lock(clib::BSSpinLock* lock, unsigned int pauses);  // 1401b4d80
extern "C" void BSTArray_RemoveRange_115a0(clib::BSTArray<AvoidBox>* self, unsigned int index, unsigned int count);  // 1412115a0
// 1412115a0: BSTArray::RemoveRange
static __forceinline int FindBox(const clib::BSTArray<AvoidBox>& boxes, int id) {
    for (uint32_t i = 0; i < boxes.size; ++i) {
        if (boxes.items[i].id == id)
            return i;
    }
    return -1;
}
namespace {
// Struct_141210df0_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141210df0_data {
    unsigned char _pad_0[0x8];
    unsigned char location[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141210df0_data) == 0x10, "Struct_141210df0_data layout");
}
namespace {
// Struct_141210df0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141210df0_refObj {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141210df0_refObj) == 0x10, "Struct_141210df0_refObj layout");
}
namespace {
// Struct_141210df0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141210df0_entry {
    int aeResultToSend;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* door;                        // 08  src: GUESS (low)
    int resultState;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141210df0_entry) == 0x18, "Struct_141210df0_entry layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder /* src: GUESS (low) */);  // 140ce0ed0
extern "C" void BSPathingLocation_dtor_b6ab0(void* p /* src: GUESS (low) */);  // 1411b6ab0
// 1411b6ab0
namespace {
struct LockGuard {
    unsigned* lock;  // src: GUESS (medium) lock words: [0]=owner tid, [1]=recursion count
    __forceinline LockGuard(unsigned* l /* src: GUESS (medium) */) : lock(l) {
        ((void (*)(void* lock /* src: GUESS (low) */, unsigned int spins /* src: GUESS (low) */))BSRecursiveLock_Lock)(l, 0);
    }
    __forceinline ~LockGuard() {
        if (lock) {
            _mm_lfence();
            DWORD tid = GetCurrentThreadId();  // src: GUESS (high) current thread id for owner check
            if (lock[0] == tid) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lock[1]);
                }
            }
        }
    }
};
}
namespace {
// Struct_141210f20_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141210f20_newRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141210f20_newRef) == 0xC, "Struct_141210f20_newRef layout");
}
namespace {
// Struct_141210f20_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141210f20_oldRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141210f20_oldRef) == 0x10, "Struct_141210f20_oldRef layout");
}
namespace {
// Struct_141210f20_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141210f20_entry {
    unsigned char _pad_0[0x8];
    unsigned char avoidBoxRequest[0x40];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char* resultSlot;                        // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_141210f20_entry) == 0x50, "Struct_141210f20_entry layout");
}
namespace {
// Struct_141210f20_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141210f20_slot {
    unsigned int entryId;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* ref;                        // 08  src: GUESS (medium)
    int resultState;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141210f20_slot) == 0x18, "Struct_141210f20_slot layout");
}
extern "C" unsigned DAT_1420d4300;
extern "C" unsigned DAT_14369a278;
extern "C" unsigned char MovementAvoidBoxManager_CheckAvoidBox(Struct_141210f20* self, void* src, unsigned* out);  // 1412110c0
// 1412115a0
namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope(unsigned* q) : p(q), old(*q) { *q = 0x4B; }
    ~TagScope() { *p = old; }
};
}
namespace {
// Struct_1412110c0_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412110c0_inner {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412110c0_inner) == 0x28, "Struct_1412110c0_inner layout");
}
namespace {
// Struct_1412110c0_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412110c0_oldRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412110c0_oldRef) == 0xC, "Struct_1412110c0_oldRef layout");
}
namespace {
// Struct_1412110c0_unk28: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412110c0_unk28 {
    unsigned char _pad_0[0x10];
    void* boxShape;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412110c0_unk28) == 0x18, "Struct_1412110c0_unk28 layout");
}
namespace {
// Struct_1412110c0_unk30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412110c0_unk30 {
    unsigned char _pad_0[0x10];
    Struct_1412110c0_inner* phantom;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412110c0_unk30) == 0x18, "Struct_1412110c0_unk30 layout");
}
namespace {
// Struct_1412110c0_h: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412110c0_h {
    void* cell;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412110c0_h) == 0x8, "Struct_1412110c0_h layout");
}
// Opaque_1412110c0_shapeObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412110c0_shapeObj;
namespace {
// Struct_1412110c0_root: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412110c0_root {
    unsigned char _pad_0[0x10];
    void* shape;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1412110c0_root) == 0x18, "Struct_1412110c0_root layout");
}
namespace {
// Struct_1412110c0_hitResult: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412110c0_hitResult {
    int type;  // 00  // src: FO4_PDB (confidence: medium) (MovementAvoidBoxResultSignal::Result::eType)
    unsigned char _pad_4[0x4];
    Struct_1412110c0_oldRef* ref;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1412110c0_hitResult) == 0x10, "Struct_1412110c0_hitResult layout");
}
namespace {
struct M3 {
    float m[12];
};

struct HkTransform {
    float col0[3];
    int pad0;
    float col1[3];
    int pad1;
    float col2[3];
    int pad2;
    __m128 translation;
};

struct CdPairEntry {
    void* bodyA;
    unsigned int keyA;
    void* bodyB;
    unsigned int keyB;
};
}
extern "C" float DAT_141ac3aa0;
extern "C" float DAT_141839e64;
extern "C" float DAT_1417fde5c;
extern "C" void* vtbl_141867f78;
extern "C" void* DAT_1420bce00;
extern "C" void* DAT_1431ec8d8;
extern "C" __int64 hkContainerTempAllocator_Allocator_bufFree(__int64 a1, __int64 buffer, unsigned int a3);  // 140aa3b30
extern "C" void hkpBoxShape_setHalfExtents(void* self, void* halfExtents);  // 140b37030
extern "C" void hkpWorld_getPenetrations(hkpWorld* self, void* a2, hkpCollisionInput* cdInput, void* a4);  // 140b5a960
extern "C" void NiMatrix3_FromEulerAnglesZXY(M3* out, float ax2, float ax3, float ax4);  // 140edf900
extern "C" void bhkWorldObject_UpdateCFilter(bhkWorldObject* self);  // 141047ba0
extern "C" void bhkWorld_LockForRead(char* a);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(char* a);  // 14104fcc0
extern "C" bool bhkUtilFunctions_GetMaterialIsStairs(unsigned int a1);  // 1410542b0
extern "C" unsigned int bhkShape_func(void*** self, int idx);  // 141082f40
extern "C" __int64 bhkRefObject_SetTransform(char* self, void* transform);  // 1410873f0
extern "C" char* BSPathingLocation_GetCell(char* a);  // 1411b7070
// 1411b7070
namespace {
struct TempCollector {
    void* vftable;
    char earlyOut;
    CdPairEntry* data;
    int size;
    int capacityAndFlags;
    CdPairEntry storage[16];

    __forceinline TempCollector()
        : vftable(&vtbl_141867f78),
          earlyOut(0),
          data(storage),
          size(0),
          capacityAndFlags(0x80000010) {}

    __forceinline ~TempCollector() {
        vftable = &vtbl_141867f78;
        size = 0;
        if (capacityAndFlags >= 0) {
            void* mem = &hkContainerTempAllocator_s_alloc;
            ((hkMemoryAllocator*)mem)->bufFree(data, (unsigned int)((capacityAndFlags & 0x3fffffff) << 5));
        }
    }
};

struct WorldLock {
    char* world;
    int pad;

    __forceinline WorldLock(void* w) : pad(0) {
        char* p = (char*)((bhkSerializable*)w)->GetWorld2();
        world = p;
        if (p) {
            char* lock = (char*)((ahkpWorld*)p)->userData;
            if (lock) {
                bhkWorld_LockForRead(lock);
            }
        }
    }

    __forceinline ~WorldLock() {
        if (world) {
            char* lock = (char*)((ahkpWorld*)world)->userData;
            if (lock) {
                bhkWorld_UnlockForRead(lock);
            }
        }
    }
};
}

// sub_141210d10  name: MovementAvoidBoxManager::RemoveOperation  // src: FO4_PDB (?RemoveOperation@MovementAvoidBoxManager@@QEAA_NI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 6.4 above the next one)
// Removes the avoid box with the given ID. Returns whether there was one.
bool MovementAvoidBoxManager::RemoveOperation(int id) {
    SKD_FN(141210d10);
    AvoidBoxList* self = (AvoidBoxList*)this;
    spinlock::ScopedUnlock unlock = {&self->lock};
    BSRecursiveLock_Lock(&self->lock, 0);
    const int index = FindBox(self->boxes, id);
    if (index == -1)
        return false;
    BSTArray_RemoveRange_115a0(&self->boxes, index, 1);
    return true;
}

// sub_141210df0  name: MovementAvoidBoxManager::RemoveAllPendingOperations  // src: LE_MAP (?RemoveAllPendingOperations@MovementAvoidBoxManager@@QAEXW4RESULT_TYPE@MovementAvoidBoxResultSignal@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_141210df0: clears array elements, releases ref-counted sub-objects, and frees array buffer under lock
void MovementAvoidBoxManager::RemoveAllPendingOperations(int aeResultToSend /* name src: FO4_PDB */) {
    SKD_FN(141210df0);
    Struct_141210960* self = (Struct_141210960*)this;
    LockGuard guard((unsigned*)&self->unk04);  // src: GUESS (medium) RAII lock over self+4

    unsigned int count = self->pendingOperationCount;  // src: GUESS (medium) element count
    if (count > 0) {
        unsigned int i = 0;  // src: GUESS (medium) element index
        do {
            char* entries = (char*)self->pendingOperations;  // src: GUESS (medium) element array base
            Struct_141210df0_entry* entry = (Struct_141210df0_entry*)((Struct_141210960_unk10_el*)entries)[(uintptr_t)i].unk48;  // src: GUESS (medium) element record
            // spin until the per-entry flag at +0x10 is acquired
            while (_InterlockedCompareExchange((volatile long*)&entry->resultState, -1, 0) != 0) {
            }
            entry->aeResultToSend = aeResultToSend;
            Struct_141210df0_refObj* refObj = (Struct_141210df0_refObj*)entry->door;  // src: GUESS (medium) ref-counted sub-object
            if (refObj) {
                entry->door = nullptr;
                // drop our reference; release through vtable when it was the last one
                if (_InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1) {
                    ((PolymorphicObject*)refObj)->DeletingDtor(1);
                }
            }
            _InterlockedExchange((volatile long*)&entry->resultState, 1);
            ++i;
        } while (i < self->pendingOperationCount);
    }

    Struct_141210df0_data* data = (Struct_141210df0_data*)*(char**)&self->pendingOperations;  // src: GUESS (medium) element array base
    if (data) {
        unsigned int n = self->pendingOperationCount;  // src: GUESS (medium) element count
        if (n) {
            char* p = (char*)&data->location;  // src: GUESS (low) walks per-element sub-objects
            u64 rem = n;  // src: GUESS (low) remaining iterations
            do {
                BSPathingLocation_dtor_b6ab0(p);
                p += 0x50;
                --rem;
            } while (rem);
        }
        BSTArrayHeapAllocator_Deallocate(&self->pendingOperations);
        self->pendingOperationCount = 0;
    }
}

// sub_141210f20  name: MovementAvoidBoxManager::Update  // src: FO4_PDB (?Update@MovementAvoidBoxManager@@QEAAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// Reconstructed: lock-guarded drain of a work queue with a TLS scope tag (sub_141210f20).
unsigned long MovementAvoidBoxManager::Update() {
    SKD_FN(141210f20);
    Struct_141210f20* obj /* src: GUESS (medium) */ = (Struct_141210f20*)this;
    Struct_141210f20* self = obj;  // src: GUESS (high)
    unsigned* tls = (unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium)
    TagScope tag(tls);  // src: GUESS (medium) RAII restore of the TLS tag
    unsigned processed = 0;  // src: GUESS (medium) items drained so far, capped by DAT_1420d4300
    ((void (*)(void* lock, unsigned int spins))BSRecursiveLock_Lock)(&self->lockOwnerThread, 0);
    if (self->unk20) {
        do {
            if (processed >= iMaxAvoidBoxCheckPerFrame_Pathfinding)
                break;
            Struct_141210f20_entry* entry = (Struct_141210f20_entry*)self->unk10;  // src: GUESS (medium)
            ++processed;
            // ONE 0x10 object {u32 id; ref ptr @+8} (retail [rsp+0x28]/[rsp+0x30]): sub_1412110c0 fills both through r8
            struct {
                unsigned id;
                char* ref;
            } o = {0xFFFFFFFF, 0};  // src: GUESS (low) out-param record
            unsigned& entryId = o.id;  // src: GUESS (low)
            char*& entryRef = o.ref;  // src: GUESS (low)
            if (MovementAvoidBoxManager_CheckAvoidBox(self, &entry->avoidBoxRequest, (unsigned*)&o)) {
                Struct_141210f20_slot* slot = (Struct_141210f20_slot*)entry->resultSlot;  // src: GUESS (medium) lock-guarded target
                while (_InterlockedCompareExchange((volatile long*)&slot->resultState, 0xFFFFFFFF, 0));
                slot->entryId = entryId;
                Struct_141210f20_oldRef* oldRef = (Struct_141210f20_oldRef*)slot->ref;  // src: GUESS (medium)
                Struct_141210f20_newRef* newRef = (Struct_141210f20_newRef*)entryRef;  // src: GUESS (medium)
                if ((char*)newRef != (char*)oldRef) {
                    if (newRef)
                        _InterlockedIncrement((volatile long*)&newRef->refCount);
                    slot->ref = newRef;
                    if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->refCount, 0xFFFFFFFF) == 1)
                        ((PolymorphicObject*)oldRef)->DeletingDtor(1);
                }
                _InterlockedExchange((volatile long*)&slot->resultState, 1);
                ((void (*)(void* a1, unsigned int a2, unsigned int a3))BSTArray_RemoveRange_115a0)(&self->unk10, 0, 1);
            }
            PathingDoor* ref = (PathingDoor*)entryRef;  // src: GUESS (medium) [retyped ref -> PathingDoor: GUESS (confidence: medium), read off the code]
            if (ref && _InterlockedExchangeAdd((volatile long*)&ref->_refCount, 0xFFFFFFFF) == 1)
                ((PolymorphicObject*)ref)->DeletingDtor(1);
        } while (self->unk20);
    }
    _mm_lfence();
    DWORD threadId = GetCurrentThreadId();  // src: GUESS (medium)
    if (self->lockOwnerThread == threadId) {
        if (self->lockCount == 1) {
            self->lockOwnerThread = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&self->lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&self->lockCount);
        }
        return tag.old;
    }
    return threadId;  // src: GUESS (low)
}

// sub_1412110c0  name: MovementAvoidBoxManager::CheckAvoidBox  // src: FO4_PDB (?CheckAvoidBox@MovementAvoidBoxManager@@AEAA_NAEBVMovementAvoidBoxQuery@@AEAVResult@MovementAvoidBoxResultSignal@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1412110c0: updates phantom shape/transform, queries hkpWorld body pairs, and resolves hit reference
// sub_1410542b0  name: bhkUtilFunctions::GetMaterialIsStairs  // src: GUESS (confidence: high) (Asks the registered callback whether a material ID is stairs; used by stairs helper and avoid box test)
char MovementAvoidBoxManager::CheckAvoidBox(float* xform /* src: GUESS (low) */, void* hitResult__p) {
    SKD_FN(1412110c0);
    Struct_141210f20* self /* src: GUESS (low) */ = (Struct_141210f20*)this;
    Struct_1412110c0_hitResult* hitResult /* src: GUESS (medium) */ = (Struct_1412110c0_hitResult*)hitResult__p;
    hitResult->type = 1;
    Struct_1412110c0_oldRef* oldRef = hitResult->ref;  // src: GUESS (medium)
    if (oldRef) {
        hitResult->ref = 0;
        if (_InterlockedExchangeAdd((volatile long*)&oldRef->refCount, -1) == 1) {
            ((PolymorphicObject*)oldRef)->DeletingDtor(1);
        }
    }

    Struct_1412110c0_h* h = (Struct_1412110c0_h*)BSPathingLocation_GetCell((char*)xform);  // src: GUESS (low)
    void* worldWrapper = ((BSPathingCell*)(h->cell))->GetBhkWorld();  // src: GUESS (low)
    if (worldWrapper) {
        float r = xform[12];  // src: GUESS (low)
        float px = xform[0];  // src: GUESS (low)
        float py = xform[1];  // src: GUESS (low)
        float pz = r + xform[13] + xform[2];  // src: GUESS (low)

        float scaledR = r * kFloat_0p008248892;  // src: GUESS (low)
        float ext[4];  // src: GUESS (low)
        ext[0] = scaledR;
        ext[1] = scaledR;
        ext[2] = scaledR;
        *(int*)&ext[3] = 0;

        Opaque_1412110c0_shapeObj* shapeObj = (Opaque_1412110c0_shapeObj*)((Struct_1412110c0_unk28*)self->unk28)->boxShape;  // src: GUESS (low)
        if (shapeObj) {
            hkpBoxShape_setHalfExtents(shapeObj, ext);
        }

        M3 rot;  // src: GUESS (medium)
        NiMatrix3_FromEulerAnglesZXY(&rot, xform[14], kFloat_0p7853982, 0.0f);

        HkTransform xf;  // src: GUESS (medium)
        xf.col0[0] = rot.m[0];
        xf.col0[1] = rot.m[3];
        xf.col0[2] = rot.m[6];
        xf.pad0 = 0;
        xf.col1[0] = rot.m[1];
        xf.col1[1] = rot.m[4];
        xf.col1[2] = rot.m[7];
        xf.pad1 = 0;
        xf.col2[0] = rot.m[2];
        xf.col2[1] = rot.m[5];
        xf.col2[2] = rot.m[8];
        xf.pad2 = 0;

        float scale = kFloat_0p0142875;  // src: GUESS (low)
        __m128 tmp = _mm_setzero_ps();  // src: GUESS (low)
        tmp = _mm_move_ss(tmp, _mm_set_ss(px * scale));
        tmp = _mm_shuffle_ps(tmp, tmp, 0xE1);
        tmp = _mm_move_ss(tmp, _mm_set_ss(py * scale));
        tmp = _mm_shuffle_ps(tmp, tmp, 0xC6);
        tmp = _mm_move_ss(tmp, _mm_set_ss(pz * scale));
        xf.translation = _mm_shuffle_ps(tmp, tmp, 0xC9);

        bhkRefObject_SetTransform((char*)self->phantom, &xf);

        bhkWorldObject* phantom = (bhkWorldObject*)self->phantom;  // src: GUESS (medium)
        HavokCollidableRecord* prop = phantom->GetCollidable();  // src: GUESS (low)
        if (prop) {
            prop->collisionFilterInfo = 0x30022;
        }
        bhkWorldObject_UpdateCFilter(phantom);

        TempCollector collector;  // src: GUESS (medium)
        hkpWorld* hkWorld = ((bhkSerializable*)worldWrapper)->GetWorld1();  // src: GUESS (medium)
        {
            WorldLock lock(worldWrapper);
            Struct_1412110c0_inner* inner = ((Struct_1412110c0_unk30*)self->phantom)->phantom;  // src: GUESS (low)
            char* collidable = inner ? (char*)&inner->collidable : 0;  // src: GUESS (low)
            hkpWorld_getPenetrations(hkWorld, collidable, (hkpCollisionInput*)hkWorld->collisionInput, &collector);
        }

        if (collector.size > 0) {
            bool blocked = false;  // src: GUESS (medium)
            s64 count = collector.size;  // src: GUESS (medium)
            for (s64 i = 0; i < count; ++i) {  // src: GUESS (medium)
                if (hitResult->ref != 0) {
                    break;
                }
                NiAVObject* bodyB = (NiAVObject*)collector.data[i].bodyB;  // src: GUESS (medium)
                if (bodyB) {
                    Struct_1412110c0_root* root = (Struct_1412110c0_root*)*(char**)bodyB;  // src: GUESS (low)
                    if (root) {
                        bhkShape* shape = (bhkShape*)root->shape;  // src: GUESS (low)
                        if (shape) {
                            unsigned int key = collector.data[i].keyB;  // src: GUESS (low)
                            // sub_141082f40 = bhkShape::func
                            unsigned int info = (key != 0xFFFFFFFFu)  // src: GUESS (low)
                                                    ? bhkShape_func((void***)shape, key)
                                                    : shape->materialID;
                            if (blocked || !bhkUtilFunctions_GetMaterialIsStairs(info)) {
                                blocked = true;
                            }
                        }
                    }
                    Pathing* mgr = (Pathing*)BSPathing_pInstance;  // src: GUESS (low)
                    mgr->GetPathingDoorFromCollision(bodyB, &hitResult->ref);
                }
            }
            if (blocked) {
                hitResult->type = 0;
            }
        }
    }
    return 1;
}
