// NavMeshObstacleManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NavMeshObstacleManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NavMeshObstacleManager.cpp.
#include "scatter_table_find.h"
#include "types/bhkRefObject.h"
#include "types/TESObjectREFR.h"
#include "ref_release.h"
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/ObstacleTaskData.h"
#include "types/NavMeshObstacleManager.h"
#include "types/NiAVObject.h"
#include "types/hkpEntity.h"
#include "types/TESWorldSpace.h"
#include "types/TESForm.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "skd_ints.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "global_names.h"  // global names

namespace {
// Struct_ScrapArray_1404cea00_elem: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ScrapArray_1404cea00_elem {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30
};
}

// Opaque_1404cea00_keyVal: an object the code only passes on; src: SHAPE (class not known)

// Opaque_1404cea00_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404cea00_out;

// Opaque_1404cea00_outSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404cea00_outSlot;

// Opaque_1404cea00_outSlot2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404cea00_outSlot2;

namespace {
struct IAllocatorFunctor;
struct ScrapArray;
}
extern "C" TESWorldSpace* TESObjectREFR_GetWorldSpace(void** self);  // 1402f3e00
extern "C" void* NavMeshObstacleManager_GetTaskForNavMesh(char* self, unsigned* keyPtr);  // 1404ce6f0
extern "C" void sub_1404cf130(char* obstacleManager, void** refObject);
extern "C" char NavMeshObstacleManager_AddObstaclesFor3DRecursive(NiAVObject* a1, char** a2, unsigned char a3);  // 1404cf2c0
extern "C" char* BSNavmeshReferenceObstacleArray_ctor(char* self);  // 1404d2980
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
namespace {
struct IAllocatorFunctor_1404cea00;
}
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor_1404cea00* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
namespace {
struct ScrapArray_1404cea00;
}
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray_1404cea00* arr);  // 140ce11f0
extern "C" unsigned long long BSNavmesh_QNavmeshInfo(char* a);  // 1411deea0
extern "C" void BSScatterTable_Insert_d24a0(void* a1, unsigned* a2, void* a3, void* a4);  // 1404d24a0
extern "C" void BSTScrapHashMap_Insert_d2680(void* a1, void* a2, void* a3, void* a4);  // 1404d2680
extern "C" char* hkpEntity_isActive(hkpEntity* self, void* out);  // 140b4b240
extern "C" void NavMeshObstacleManager_AddObstacleToUpdateList(char* self, void* a2);  // 1404ca890
extern "C" void GetNavMeshListForObstacle(void* actorHandle, void* scrap);  // 1404d42d0
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
extern "C" float DAT_1420b3270;
extern "C" float DAT_1420b3288;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct IAllocatorFunctor_1404cea00 {
    void** vptr;
    void* alloc;

    __forceinline IAllocatorFunctor_1404cea00(void* a) : vptr(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~IAllocatorFunctor_1404cea00() { vptr = vtbl_1417e1408; }
};

struct ScrapArray_1404cea00 {
    void* allocator;
    char** data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;

    __forceinline ScrapArray_1404cea00() : allocator(nullptr), data(nullptr), cap(0), pad14(0) {
        BSTArrayBase_ctor((char*)&size);
    }

    __forceinline ~ScrapArray_1404cea00() {
        unsigned int cnt = size;
        char** p = data;
        if (p) {
            if (cnt) {
                char** cur = p;
                unsigned long long rem = cnt;
                do {
                    char* elem = *cur;
                    if (elem) {
                        if (_InterlockedExchangeAdd((volatile long*)&((Struct_ScrapArray_1404cea00_elem*)elem)->unk30[0], -1) == 1) {
                            ((PolymorphicObject*)elem)->DeletingDtor(1);
                        }
                    }
                    ++cur;
                    --rem;
                } while (rem);
            }
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};

}

namespace {

// One thing that stands in the way of a navmesh.
struct Obstacle {  // src: FO4_PDB (BSNavmeshObstacleData: names)
    void* vtable;
    int _refCount;
    void* unk10;
    bhkRefObject* collisionObject;  // 18
    unsigned char _pad_20[0x5C];
    float boxMin[3];                    // 7C
    float boxMax[3];                    // 88
    unsigned char _pad_94[0x4];
    bool isActive;                      // 98
    void** navmeshes;                   // A0  BSNavmeshInfo
    unsigned navmeshCapacity;           // A8
    unsigned _pad_AC;
    unsigned navmeshCount;  // B0
};
static_assert(offsetof(Obstacle, navmeshes) == 0xA0, "Obstacle layout");

// What a reference puts in the way, one for each of its bodies.
struct ReferenceObstacles {  // src: FO4_PDB (BSNavmeshReferenceObstacleArray: names)
    void* vtable;
    int _refCount;
    unsigned _pad_0C;
    unsigned sourceFormId;              // 10
    float sourceScale;                  // 14
    Obstacle** obstacles;               // 18
    unsigned capacity;                  // 20
    unsigned _pad_24;
    unsigned count;  // 28

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline ReferenceObstacles() { BSNavmeshReferenceObstacleArray_ctor((char*)this); }
    __forceinline void Clear() {
        if (!this->obstacles) return;
        for (unsigned i = 0, n = this->count; i < n; ++i)
            if (this->obstacles[i]) refs::Release((NiRefObject*)this->obstacles[i]);
        BSTArrayHeapAllocator_Deallocate((void**)&this->obstacles);
        this->count = 0;
    }
};
static_assert(offsetof(ReferenceObstacles, sourceFormId) == 0x10 && sizeof(ReferenceObstacles) == 0x30, "ReferenceObstacles layout");

template <class T>
struct Counted {
    T* object = nullptr;
    __forceinline Counted() {}
    __forceinline explicit Counted(T* it) : object(it) {
        if (it) _InterlockedIncrement((volatile long*)&it->_refCount);
    }
    __forceinline ~Counted() {
        if (object) refs::Release((NiRefObject*)object);
    }
    __forceinline void Set(T* it) {
        T* const old = object;
        if (old == it) return;
        if (it) _InterlockedIncrement((volatile long*)&it->_refCount);
        object = it;
        if (old) refs::Release((NiRefObject*)old);
    }
};

__forceinline void Find(NavMeshObstacleManager* manager, TESForm* reference, Counted<ReferenceObstacles>* found) {
    const auto* const entry = scatter::FindNumber<ReferenceObstacles*>(manager->formIDMap, reference->formID);
    if (entry) found->Set(entry->value);
}

// Looks at the bodies of the reference's model.
void Collect(NavMeshObstacleManager* manager, TESForm* form, Counted<ReferenceObstacles>* made) {
    TESObjectREFR* const reference = (TESObjectREFR*)form;
    made->Set(new ReferenceObstacles());
    made->object->sourceFormId = form->formID;
    made->object->Clear();
    if (reference->Get3D2()) {
        const bool isExterior = TESObjectREFR_GetWorldSpace((void**)form) != nullptr;
        NavMeshObstacleManager_AddObstaclesFor3DRecursive(reference->Get3D2(), (char**)&made->object, isExterior);
    }
    unsigned key = form->formID;
    Opaque_1404cea00_outSlot* place;
    BSScatterTable_Insert_d24a0(SCATTER_BODY(&manager->formIDMap), &key, &made->object, &place);
}

// Small things don't matter: only what is high, or half as high and also long but not wide, or the other way round, stops anybody.
__forceinline bool IsInTheWay(const Obstacle* obstacle) {
    const float minHeight = fObstacleManagerMinHeight_Pathfinding, minWidth = fObstacleManagerMinWidth_Pathfinding;
    const float height = obstacle->boxMax[2] - obstacle->boxMin[2];
    const float width = obstacle->boxMax[1] - obstacle->boxMin[1];
    const float length = obstacle->boxMax[0] - obstacle->boxMin[0];
    return height >= minHeight + minHeight || (height >= minHeight && (length >= minWidth || width < minWidth));
}

// Each navmesh it touches gets the task to cut it out.
void CutOutOfNavmeshes(NavMeshObstacleManager* manager, Counted<Obstacle>* obstacle) {
    const int kAdded = 0x10;  // src: GUESS (low)
    ScrapArray_1404cea00 navmeshes;
    GetNavMeshListForObstacle(&obstacle->object, &navmeshes);
    for (char **navmesh = navmeshes.data, **end = navmesh + navmeshes.size; navmesh != end; ++navmesh) {
        unsigned* const id = (unsigned*)BSNavmesh_QNavmeshInfo(*navmesh + 0x28);
        ((ObstacleTaskData*)manager->GetTaskForNavMesh(id))->AddOperation((Struct_1404cdfb0*)&obstacle->object, kAdded);
        void* const info = (void*)BSNavmesh_QNavmeshInfo(*navmesh + 0x28);
        Obstacle* const it = obstacle->object;
        unsigned index;
        {
            IAllocatorFunctor_1404cea00 allocator(&it->navmeshes);
            index = BSTArrayBase_AddUninitialized(&it->navmeshCount, &allocator, it->navmeshCapacity, sizeof(void*));
        }
        it->navmeshes[index] = info;
    }
}

}  // namespace

// sub_1404cea00  name: NavMeshObstacleManager::ReallyAddObstaclesForReference  // src: LE_MAP (?ReallyAddObstaclesForReference@NavMeshObstacleManager@@AAEXPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// A reference has appeared: finds what it puts in the way of the navmeshes (once, the result is kept), listens to its bodies and has the
// navmeshes below them cut.
// locals: src: GUESS (confidence: high) (named from their use)
void NavMeshObstacleManager::ReallyAddObstaclesForReference(TESForm* reference /* src: GUESS (high) */) {
    SKD_FN(1404cea00);
    Counted<ReferenceObstacles> found;
    Find(this, reference, &found);
    if (!found.object) Collect(this, reference, &found);

    for (unsigned i = 0; i < found.object->count; ++i) {
        Counted<Obstacle> obstacle(found.object->obstacles[i]);
        bhkRefObject* body = obstacle.object->collisionObject;
        Opaque_1404cea00_outSlot2* place;
        BSTScrapHashMap_Insert_d2680(SCATTER_BODY(&this->colObjToObstacleMap), &body, &obstacle.object, &place);
        sub_1404cf130((char*)this, (void**)obstacle.object->collisionObject);
        if (hkpEntity* const entity = (hkpEntity*)obstacle.object->collisionObject->referencedObject) {
            Opaque_1404cea00_out* activeMark;
            if (*hkpEntity_isActive(entity, &activeMark) != 0) NavMeshObstacleManager_AddObstacleToUpdateList((char*)this, obstacle.object->collisionObject);  // it moves: look at it again
        }
        obstacle.object->isActive = IsInTheWay(obstacle.object);
        if (obstacle.object->isActive) CutOutOfNavmeshes(this, &obstacle);
    }
}
