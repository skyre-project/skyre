// ObstacleTaskData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ObstacleTaskData.h
#include "polymorphic_object.h"
#include "types/Struct_1404cdfb0.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <stdint.h>
#include <new>
#include "types/BSWin32TaskletData.h"
#include <intrin.h>
#include "types/ObstacleTaskData.h"
#include "types/PathingDoor.h"
#include "global_names.h"  // global names

namespace {
// Struct_AddReferences_obstacle: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_AddReferences_obstacle {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_AddReferences_mesh: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_AddReferences_mesh {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_ObstacleTaskData_unk58_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_ObstacleTaskData_unk58_el {
    unsigned long long unk00;           // 00
    unsigned char _pad_8[0x10];         // 08
};
}

namespace {
// Struct_1404d5d20_unk40: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1404d5d20_unk40 {
    unsigned char _pad_0[0xC];
    unsigned int hasFailed;  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_1404d5d20_unk40_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404d5d20_unk40_el {
    unsigned char _pad_0[0xC];
    unsigned char hasFailed[0xC];  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_1404d5a30_unk10: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1404d5a30_unk10 {
    unsigned char _pad_0[0x10];
    int formID;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1404d5d20_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404d5d20_unk10 {
    unsigned char _pad_0[0x10];
    unsigned int formID;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d5d20_unk10) == 0x14, "Struct_1404d5d20_unk10 layout");
}

namespace {
}

namespace {
// Struct_1404d5d20_helper: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d5d20_helper {
    unsigned char _pad_0[0x28];
    unsigned char refBase[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d5d20_helper) == 0x30, "Struct_1404d5d20_helper layout");
}

namespace {
// Struct_1404d5d20_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d5d20_newRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d5d20_newRef) == 0xC, "Struct_1404d5d20_newRef layout");
}

namespace {
// Struct_1404d5d20_pathRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d5d20_pathRef {
    unsigned char _pad_0[0x30];
    int refCount;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d5d20_pathRef) == 0x34, "Struct_1404d5d20_pathRef layout");
}

namespace {
// Struct_1404d6860_ownerA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d6860_ownerA {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404d6860_ownerA) == 0x10, "Struct_1404d6860_ownerA layout");
}

namespace {
// Struct_1404d6860_ownerB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d6860_ownerB {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404d6860_ownerB) == 0x10, "Struct_1404d6860_ownerB layout");
}

namespace {
// Struct_1404d5d20_unk70_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404d5d20_unk70_el {
    unsigned long long navMeshInfo;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_1404d5d20_unk70_el) == 0x18, "Struct_1404d5d20_unk70_el layout");
}

namespace {
// Struct_1404d5680_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404d5680_entries {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1404d5680_entries) == 0x18, "Struct_1404d5680_entries layout");
}

namespace {
}

namespace {
// Struct_1404d5d20_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404d5d20_entry {
    Struct_1404d5680_entries* owner;    // 00  src: GUESS (medium)
    unsigned int operationType;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404d5d20_entry) == 0x10, "Struct_1404d5d20_entry layout");
}
extern "C" char vtbl_1418dc000[];
extern "C" char* BSTArrayBase_ctor(char* self /* src: GUESS (medium) */);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* self /* src: GUESS (medium) */);  // 140ce0cb0
extern "C" void dtor_1404d55c0(void*);
namespace {
struct SubA {
    char pad[0x10];
    __forceinline SubA() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~SubA() { dtor_1404d55c0(this); }
};
struct SubB {
    char pad[0x08];
    __forceinline SubB() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~SubB() { dtor_1404d55c0(this); }
};
struct Pair {
    SubA a;
    SubB b;
    __forceinline Pair() {}
    __forceinline ~Pair() { dtor_1404d55c0(this); }
};
struct ObstacleTaskData_1404d5510 {
    void* vftable;
    uint8_t yielding;  // src: GUESS (medium) (header name for offset 08)
    uint8_t pad09[7];
    uint64_t unk10;  // src: GUESS (low)
    uint8_t f18;
    uint8_t pad19[3];
    uint32_t f1c;
    uint64_t unk20;  // src: GUESS (low)
    uint64_t unk28;  // src: GUESS (low)
    uint64_t unk30;  // src: GUESS (low)
    uint64_t unk38;  // src: GUESS (low)
    Pair p1;
    Pair p2;
    Pair p3;
    uint8_t unk88;  // src: GUESS (low)

    __forceinline ObstacleTaskData_1404d5510(uint64_t a2) {
        yielding = 0;
        unk10 = 0;
        f18 = 1;
        f1c = 0;
        vftable = vtbl_1418dc000;
        unk30 = 0;
        unk38 = 0;
        unk28 = a2;
        unk88 = 0;
    }
};
}
extern "C" char DAT_1418dc000[];
extern "C" void BSTArray_Clear_d6960(ObstacleTaskData* self, char freeStorage);  // 1404d6960
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
namespace {
struct RefRelease {
    char* p;
    int arg;
    RefRelease(char* q, int a) : p(q), arg(a) {}
    ~RefRelease() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(arg);
        }
    }
};
}
struct IAllocatorFunctor;
extern "C" void* vtbl_1417e16e8[];
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" bool BSNavmeshInfo_GetNavMesh(char* self, char** out);  // 1411eaa10
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
namespace {
struct HeapAllocFunctor {
    void* vtbl;
    void* alloc;
    __forceinline HeapAllocFunctor(void* a) : vtbl(vtbl_1417e16e8), alloc(a) {}
};

struct Entry {
    char* a;
    int type;
    int f;
    char* b;
};

// refcount lives at +8; A is destroyed through vtable slot 1 (this only), B through slot 0 (this, 1)
__forceinline void relA(char* p) {
    if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
        ((NiRefObject*)p)->DeleteThis();
}
__forceinline void relB(char* p) {
    if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
        ((PolymorphicObject*)p)->DeletingDtor(1);
}
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* DAT_1431df208;
extern "C" char* DAT_1421a05a8;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* NavMesh_ctor(void* self);  // 1404b8f60
extern "C" long long NavMesh_CopyFrom(char* self, char** srcPtr);  // 1404bc2b0
extern "C" int ObstacleTaskData_SortOperationsFunction(const void* a1, const void* a2);  // 1404d5a30
extern "C" void QuickSortRecords_d65d0(long long* records, int (*compare)(const void*, const void*), unsigned lo, unsigned hi);  // 1404d65d0
extern "C" unsigned char BSNavmesh_AddObstacle(void* self, void* a2, void* a3);  // 1411e5ef0
extern "C" unsigned char BSNavmesh_RemoveObstacle_e5fa0(void* self, void* key, void* a3);  // 1411e5fa0
extern "C" unsigned char BSNavmesh_AddClosedDoor(void* self, void* handle, void* objRef);  // 1411e68e0
extern "C" unsigned char BSNavmesh_RemoveClosedDoor(void* self, unsigned a2);  // 1411e6bc0
extern "C" PathingDoor* Pathing_MakePathingDoor(char* self, unsigned int a2);  // 1404db760
extern "C" unsigned long NavMeshObstacleManager_AddProcessedTask(char* self, ObstacleTaskData* item);  // 1404cabe0
namespace {
// refcount at +off; destroyed through vtable slot 0 (this, 1)
struct Struct_ObstacleTaskData_counted {
    unsigned char _pad_0[0x30];
    long refCount;
};  // 30; src: SHAPE
__forceinline void relObj(char* p, int off) {
    if (_InterlockedExchangeAdd((volatile long*)(p + off), -1) == 1)
        ((PolymorphicObject*)p)->DeletingDtor(1);
}
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" unsigned int BSNavmesh_GetUndoDataIndexForObstacle(void* controller, const void* entry);  // 1411e66f0
// 1411e66f0
namespace {

struct RefTarget {
    void (**vtbl)(RefTarget*, uint32_t);
    volatile long refCount;
};

struct SmartPtr {
    RefTarget* ptr;

    __forceinline SmartPtr(RefTarget* p) : ptr(p) {
        if (p) {
            _InterlockedIncrement(&p->refCount);
        }
    }

    __forceinline ~SmartPtr() {
        if (ptr) {
            if (_InterlockedExchangeAdd(&ptr->refCount, -1) == 1) {
                ((PolymorphicObject*)ptr)->DeletingDtor(1);
            }
        }
    }
};

struct BoundsObj {
    char pad00[0x10];
    uint64_t unk10;
    char pad18[0x4C];
    float minX;                         // 0x64
    float minY;                         // 0x68
    float minZ;                         // 0x6C
    float maxX;                         // 0x70
    float maxY;                         // 0x74
    float maxZ;                         // 0x78
};

struct Entry_1404d5a30 {
    BoundsObj* obj;
    uint32_t state;
    uint32_t pad0C;
    RefTarget* controller;
};

}

// sub_1404d5510  name: ObstacleTaskData::ObstacleTaskData  // src: LE_MAP (??0ObstacleTaskData@@QAE@PAVBSNavmeshInfo@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Reconstructed ObstacleTaskData constructor (sub_1404d5510)
void* ObstacleTaskData::Construct(uint64_t value /* src: GUESS (low) */) {
    SKD_FN(1404d5510);
    __assume(this != nullptr);
    return new ((void*)this) ObstacleTaskData_1404d5510(value);
}

// sub_1404d55d0  name: ObstacleTaskData::~ObstacleTaskData  // src: LE_MAP (??1ObstacleTaskData@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void ObstacleTaskData::Destruct_1404d55d0() {
    SKD_FN(1404d55d0);
    (*(void**)this) = ObstacleTaskData_vftable;
    ((ObstacleTaskData*)&this->portalSwaps)->ReleaseMembers();
    BSTArray_Clear_d6960((ObstacleTaskData*)&this->operations, 1);
    BSTArrayBase_dtor_e0ca0(&this->operations.size);
    BSTArrayHeapAllocator_dtor(&this->operations);
    {
        RefRelease r30((char*)this->srcMesh, -1);  // src: GUESS (low)
        RefRelease r38((char*)this->newNavMesh, 1);  // src: GUESS (low)
    }
    return this->Destruct();
}

namespace obstacle_operations {

// src: GUESS (medium) (that the second kind cancels the first)
enum { kAdd = 0x10,
       kTakeAway = 0x20,
       kUnk30 = 0x30,
       kUnk40 = 0x40,
       kKind = 0x30 };

struct Operation {  // ObstacleTaskNavMeshOperation; src: FO4_PDB
    char* obstacle;  // counted, like the mesh
    int kind;
    int unk0C;  // retail copies whatever is there
    char* mesh;

    __forceinline Operation(char* obstacle, int kind, char* mesh) : obstacle(obstacle), kind(kind), mesh(mesh) { AddReferences(); }
    __forceinline Operation(const Operation& other) : obstacle(other.obstacle), kind(other.kind), unk0C(other.unk0C), mesh(other.mesh) { AddReferences(); }
    __forceinline ~Operation() {
        if (mesh)
            relB(mesh);
        if (obstacle)
            relA(obstacle);
    }
    __forceinline void AddReferences() const {
        if (obstacle)
            _InterlockedIncrement((volatile long*)&((Struct_AddReferences_obstacle*)obstacle)->unk08[0]);
        if (mesh)
            _InterlockedIncrement((volatile long*)&((Struct_AddReferences_mesh*)mesh)->unk08[0]);
    }
};
static_assert(sizeof(Operation) == 0x18, "retail layout");

struct Operations {  // BSTArray<ObstacleTaskNavMeshOperation>
    Operation* data;
    unsigned int capacity;
    unsigned int unk0C;
    unsigned int size;

    template <class IsWanted>
    __forceinline bool Has(char* const& obstacle, IsWanted isWanted) const {
        for (unsigned int i = 0; i < size; ++i)
            if (data[i].obstacle == obstacle && isWanted(data[i].kind))
                return true;
        return false;
    }

    __forceinline void Remove(unsigned int index) {
        if (size == 1) {
            if (data) {
                data[0].~Operation();
                size = 0;
            }
            return;
        }
        data[index].~Operation();
        BSTArrayBase_MoveItems(&size, (char*)data, (int)index, (int)(index + 1), (int)(size - index - 1), sizeof(Operation));
        --size;
    }

    // false: there is another kind of operation for the obstacle
    __forceinline bool DropAdding(char* const& obstacle) {
        bool isFree = true;
        for (unsigned int i = 0; i < size; ++i) {
            if (data[i].obstacle != obstacle)
                continue;
            if ((data[i].kind & kKind) == kAdd)
                Remove(i--);
            else
                isFree = false;
        }
        return isFree;
    }

    __forceinline void Append(const Operation& operation) {
        HeapAllocFunctor allocator(this);
        const unsigned int index = BSTArrayBase_AddUninitialized(&size, (IAllocatorFunctor*)&allocator, capacity, sizeof(Operation));
        new (&data[index]) Operation(operation);
    }
};

struct MeshPointer {
    char* p;
    __forceinline MeshPointer() : p(nullptr) {}
    __forceinline ~MeshPointer() {
        if (p)
            relB(p);
    }
};

}  // namespace obstacle_operations

// sub_1404d5680  name: ObstacleTaskData::AddOperation  // src: FO4_PDB (order: between 1404d55d0 and 1404d5d20; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 737, here 933)
// Notes what is to be done with an obstacle on the navigation mesh. The same thing is not noted twice. Taking an obstacle away also drops the note to put it
// there, but is refused if something else is noted for it.
// locals: src: GUESS (confidence: high) (named from their use)
char ObstacleTaskData::AddOperation(Struct_1404cdfb0* key /* src: GUESS (high) */, int kind /* src: GUESS (high) */) {
    SKD_FN(1404d5680);
    using namespace obstacle_operations;
    Operations& operations = *(Operations*)&this->operations;
    char* const& obstacle = *(char**)&key->obstacle;
    switch (kind) {
    case kAdd:
    case kAdd | 1:
        if (operations.Has(obstacle, [](int other) { return (other & kKind) == kAdd; })) return false;
        break;
    case kTakeAway:
    case kTakeAway | 1:
        if (!operations.DropAdding(obstacle)) return false;
        break;
    case kUnk30:
    case kUnk40:
        if (operations.Has(obstacle, [kind](int other) { return other == kind; })) return false;
        break;
    default:
        return false;
    }

    MeshPointer mesh;
    if (!BSNavmeshInfo_GetNavMesh((char*)this->info, &mesh.p)) return false;
    const Operation operation(obstacle, kind, mesh.p);
    operations.Append(operation);
    return true;
}

// sub_1404d5d20  name: ObstacleTaskData::Process  // src: LE_MAP (?Process@ObstacleTaskData@@UAEXXZ, matched by vtable slot 0x2 of ObstacleTaskData; was: ObstacleTaskData::Process (src: FNV_XBOX_PDB))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404d5d20: rebuilds an obstacle task's per-entry results.  Under alloc tag 0x4f: fetches the owner's
// path object (sub_1411eaa10 -> +0x30), creates a fresh 0x140-byte helper (kept as a refcounted pointer at
// +0x38), sorts the 24-byte entry array (+0x40, size +0x50) and re-evaluates every entry by kind
// (0x10/0x11, 0x20/0x21, 0x30, 0x40), storing "failed" at entry+0xc.  Finally calls sub_1404cabe0.
unsigned int ObstacleTaskData::Process_1404d5d20() {
    SKD_FN(1404d5d20);
    unsigned int savedTag = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x4f;
    if (BSNavmeshInfo_GetNavMesh((char*)this->info, (char**)&this->srcMesh)) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        char* scratchRef = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x140, 0, false);  // src: GUESS (low)
        Struct_1404d5d20_helper* helper = (Struct_1404d5d20_helper*)(scratchRef ? (char*)NavMesh_ctor(scratchRef) : 0);  // src: GUESS (medium)
        Struct_1404d5d20_newRef* newRef = (Struct_1404d5d20_newRef*)(helper ? (char*)&helper->refBase : 0);  // src: GUESS (medium)
        char* oldRef = (char*)this->newNavMesh;  // src: GUESS (medium)
        if ((char*)newRef != oldRef) {
            if (newRef)
                _InterlockedIncrement((volatile long*)&newRef->refCount);
            this->newNavMesh = newRef;
            if (oldRef)
                relObj(oldRef, offsetof(NiRefObject, _refCount));
        }
        char* sourceMesh = (char*)this->srcMesh;  // src: GUESS (low)
        char* targetMesh = (char*)this->newNavMesh;  // src: GUESS (low)
        Struct_1404d5d20_pathRef* pathRef = (Struct_1404d5d20_pathRef*)(targetMesh ? targetMesh - 0x28 : 0);  // src: GUESS (medium)
        if (pathRef)
            _InterlockedIncrement((volatile long*)&pathRef->refCount);
        NavMesh_CopyFrom(sourceMesh ? sourceMesh - 0x28 : 0, (char**)&pathRef);
        unsigned entryCount = this->operations.size;  // src: GUESS (medium)
        if (entryCount > 1)
            QuickSortRecords_d65d0((long long*)&this->operations, ObstacleTaskData_SortOperationsFunction, 0, entryCount - 1);
        for (unsigned i = 0; i < this->obstacleCount; ++i)
            ((Struct_1404d5d20_unk70_el*)this->obstacles)[i].navMeshInfo = 0;
        for (unsigned j = 0; j < this->portalSwaps.size; ++j)
            *(uint64_t*)&((Struct_ObstacleTaskData_unk58_el*)(*(void**)&this->portalSwaps))[j] = 0;
        for (unsigned k = 0; k < this->operations.size; ++k) {
            size_t off = 0x18ull * k;
            Struct_1404d5d20_entry* entry = (Struct_1404d5d20_entry*)((char*)(*(void**)&this->operations) + off);  // src: GUESS (medium)
            unsigned char ok;  // src: GUESS (low)
            switch (entry->operationType) {
            case 0x10:
            case 0x11:
                ok = BSNavmesh_AddObstacle(this->newNavMesh, entry, &this->portalSwaps);
                break;
            case 0x20:
            case 0x21:
                ok = BSNavmesh_RemoveObstacle_e5fa0(this->newNavMesh, entry, &this->portalSwaps);
                break;
            case 0x30: {
                Struct_1404d5680_entries* owner = entry->owner;  // src: GUESS (medium)
                PathingDoor* formRef = Pathing_MakePathingDoor(Pathing_pInstance, ((Struct_1404d5d20_unk10*)owner->unk10)->formID);  // src: GUESS (medium)
                scratchRef = (char*)formRef;
                if (formRef)
                    _InterlockedIncrement((volatile long*)&formRef->_refCount);
                ok = BSNavmesh_AddClosedDoor(this->newNavMesh, &scratchRef, (char*)(*(void**)&this->operations) + off);
                ((Struct_1404d5d20_unk40*)((char*)(*(void**)&this->operations) + off))->hasFailed = (ok == 0);
                if (scratchRef)
                    relObj(scratchRef, offsetof(NiRefObject, _refCount));
                continue;
            }
            case 0x40: {
                Struct_1404d5680_entries* owner = entry->owner;  // src: GUESS (medium)
                ok = BSNavmesh_RemoveClosedDoor(this->newNavMesh, ((Struct_1404d5d20_unk10*)owner->unk10)->formID);
                break;
            }
            default:
                continue;
            }
            ((Struct_1404d5d20_unk40*)((char*)(*(void**)&this->operations) + off))->hasFailed = (ok == 0);
        }
        for (unsigned m = 0; m < this->obstacleCount; ++m)
            ((Struct_1404d5d20_unk70_el*)this->obstacles)[m].navMeshInfo = (uint64_t)this->info;
        if (this->portalSwaps.size) {
            unsigned q = 0;
            do {
                *(uint64_t*)&((Struct_ObstacleTaskData_unk58_el*)(*(void**)&this->portalSwaps))[q++].unk00 = (uint64_t)this->info;
            } while (q < this->portalSwaps.size);
        }
        if (pathRef)
            relObj((char*)pathRef, offsetof(Struct_ObstacleTaskData_counted, refCount));
    } else {
        for (unsigned q = 0; q < this->operations.size; ++q)
            *(uint32_t*)&((Struct_1404d5d20_unk40_el*)(*(void**)&this->operations))[q].hasFailed[0] = 1;
    }
    NavMeshObstacleManager_AddProcessedTask(NavMeshObstacleManager_pInstance, this);
    core1_tlsAllocTag = savedTag;
    return savedTag;
}

// sub_1404d6860  name: ObstacleTaskData::`scalar deleting destructor'  // src: LE_MAP (??_GObstacleTaskData@@UAEPAXI@Z, matched by vtable slot 0x0 of ObstacleTaskData; was: ObstacleTaskData::~ObstacleTaskData (src: FNV_XBOX_PDB))
ObstacleTaskData* ObstacleTaskData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404d6860);
    (*(void**)this) = ObstacleTaskData_vftable;
    ((ObstacleTaskData*)&this->portalSwaps)->ReleaseMembers();
    BSTArray_Clear_d6960((ObstacleTaskData*)&this->operations, 1);
    BSTArrayBase_dtor_e0ca0(&this->operations.size);
    BSTArrayHeapAllocator_dtor(&this->operations);
    Struct_1404d6860_ownerA* ownerA = (Struct_1404d6860_ownerA*)this->newNavMesh;  // src: GUESS (low)
    // interlocked release of a refcounted owner; last reference triggers its vfunc 0
    if (ownerA && _InterlockedExchangeAdd((volatile long*)&ownerA->refCount, -1) == 1)
        ((PolymorphicObject*)ownerA)->DeletingDtor(1);
    Struct_1404d6860_ownerB* ownerB = (Struct_1404d6860_ownerB*)this->srcMesh;  // src: GUESS (low)
    if (ownerB && _InterlockedExchangeAdd((volatile long*)&ownerB->refCount, -1) == 1)
        ((PolymorphicObject*)ownerB)->DeletingDtor(1);
    this->Destruct();
    if ((flags & 1) != 0)  // bit 0 set: free the object after teardown
        operator_delete_sized(this, 0x90);
    return this;
}

// sub_1404d5a30  name: ObstacleTaskData::SortOperationsFunction  // src: LE_MAP (?SortOperationsFunction@ObstacleTaskData@@SAHABVObstacleTaskNavMeshOperation@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404d5a30: compares two entries by state (+0x8), controller priority, and bounding volume
// static
int ObstacleTaskData::SortOperationsFunction(void* lhs__p, void* rhs__p) {
    SKD_FN(1404d5a30);
    const Entry_1404d5a30* lhs /* src: GUESS (medium) */ = (const Entry_1404d5a30*)lhs__p;
    const Entry_1404d5a30* rhs /* src: GUESS (medium) */ = (const Entry_1404d5a30*)rhs__p;
    int order = 0;  // src: GUESS (medium) -- -1/0/1 comparison result

    switch (lhs->state) {
    case 0x10:
    case 0x11:
        switch (rhs->state) {
        case 0x10:
        case 0x11:
            order = ((Struct_1404d5a30_unk10*)lhs->obj->unk10)->formID -
                    ((Struct_1404d5a30_unk10*)rhs->obj->unk10)->formID;
            break;
        case 0x20:
        case 0x21:
        case 0x40:
            return 1;
        case 0x30:
            return -1;
        default:
            break;
        }
        break;

    case 0x20:
    case 0x21:
        switch (rhs->state) {
        case 0x10:
        case 0x11:
        case 0x30:
            return -1;
        case 0x20:
        case 0x21: {
            SmartPtr controllerRef(lhs->controller);  // src: GUESS (medium)
            if (controllerRef.ptr) {
                int lhsPriority = BSNavmesh_GetUndoDataIndexForObstacle(controllerRef.ptr, lhs);  // src: GUESS (low)
                int rhsPriority = BSNavmesh_GetUndoDataIndexForObstacle(controllerRef.ptr, rhs);  // src: GUESS (low)
                order = rhsPriority - lhsPriority;
            }
            break;
        }
        case 0x40:
            return 1;
        default:
            break;
        }
        break;

    case 0x30:
        order = (rhs->state != 0x30) ? 1 : 0;
        break;

    case 0x40:
        order = (rhs->state != 0x40) ? -1 : 0;
        break;

    default:
        break;
    }

    if (order == 0) {
        // tie-break on bounding volume; state 0x20/0x21 sorts in reverse
        const BoundsObj* lhsBounds = lhs->obj;  // src: GUESS (medium)
        float lhsVolume = ((lhsBounds->maxY - lhsBounds->minY) * (lhsBounds->maxX - lhsBounds->minX)) * (lhsBounds->maxZ - lhsBounds->minZ);  // src: GUESS (medium)

        const BoundsObj* rhsBounds = rhs->obj;  // src: GUESS (medium)
        float rhsVolume = ((rhsBounds->maxY - rhsBounds->minY) * (rhsBounds->maxX - rhsBounds->minX)) * (rhsBounds->maxZ - rhsBounds->minZ);  // src: GUESS (medium)

        if (lhsVolume < rhsVolume) {
            order = 1;
        } else {
            order = (lhsVolume > rhsVolume) ? -1 : 0;
        }

        if (lhs->state == 0x20 || lhs->state == 0x21) {
            order = -order;
        }
    }

    return order;  // src: GUESS (low)
}
