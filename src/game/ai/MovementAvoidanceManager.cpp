// MovementAvoidanceManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementAvoidanceManager.h
#include "types/_nested.h"
#include "types/MovementAvoidanceManager.h"
#include <intrin.h>
#include "types/_enums.h"
#include "types/TESForm.h"
#include <windows.h>
#include "types/PlayerCharacter.h"
#include "types/IMovementAvoidanceManager.h"
#include "types/ProcessLists.h"
#include "types/MovementControllerNPC.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

namespace {
// Struct_140793730_outRecs_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140793730_outRecs_el {
    unsigned char avoidanceData[0x2C];          // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140793730_src_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140793730_src_el {
    unsigned char sortRecord[0x30];          // 00  src: GUESS (low)
};
}

namespace {
// Struct_1407935f0_scrapStorage: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407935f0_scrapStorage {
    unsigned char _pad_0[0x10];
    int size;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char sizeBase[0x8];  // 18  src: GUESS (low)
};
}

namespace {
// Struct_140793730_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140793730_data_el {
    unsigned char unk00[0x8];           // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_140793730_data_el) == 0x30, "Struct_140793730_data_el layout");
}

namespace {
// Struct_140793730_rec: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140793730_rec {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x18];
    float radius;                        // 24  src: GUESS (medium)
    unsigned char _pad_28[0x4];
};
static_assert(sizeof(Struct_140793730_rec) == 0x2C, "Struct_140793730_rec layout");
}

namespace {
// Struct_140793730_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140793730_dst {
    unsigned char _pad_0[0x2C];
    float distanceSquared;                        // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_140793730_dst) == 0x30, "Struct_140793730_dst layout");
}

namespace {
// Struct_140793d10_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140793d10_form {
    unsigned char _pad_0[0xC0];
    unsigned char actorState[0x8];           // C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140793d10_form) == 0xC8, "Struct_140793d10_form layout");
}
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void* alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self) throw(...);  // 140ce0ca0
extern "C" void QuickSortRecordsByDistance(char* container, void* ctx, unsigned lo, unsigned hi);  // 140794060
namespace {
// BSScrapArray: {allocator +0, data +8, capacity +0x10, size +0x18}
struct ScrapArray {
    void* alloc;
    Struct_140793730_data_el* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
struct Functor {
    void* vt;
    void* arr;
};
// BSAutoLock<BSSpinLock>: constructed by sub_140199fa0, released inline.
struct LockHold {
    void* rec[2];
    explicit LockHold(char* lk)
    {
        rec[0] = 0;
        rec[1] = 0;
        BSAutoLock_BSSpinLock_ctor(rec, (volatile unsigned long*)lk);
    }
    ~LockHold()
    {
        void* g = rec[0];
        if (g) {
            _mm_lfence();
            if (((clib::BSSpinLock*)g)->owningThread == (unsigned)GetCurrentThreadId()) {
                if (*((unsigned*)g + 1) == 1) {
                    ((clib::BSSpinLock*)g)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)g)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)g)->lockCount);
                }
            }
        }
    }
};
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void MovementAvoidanceManager_GetAvoidancePriorityHelper(MovementAvoidanceManager* self, void* obj, unsigned a2, float f3, float f4, void* out);  // 140793eb0
extern "C" int DAT_1420d45d8;
extern "C" int DAT_1420d45dc;
extern "C" bool Actor_CanDetectActor(void* p, PlayerCharacter* g);  // 1406a2670
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char DAT_14192e690[];
extern "C" char DAT_14192e660[];
extern "C" long long DAT_143230a08;
extern "C" long long DAT_14324f0a8;
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder) throw(...);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self) throw(...);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
namespace {
// Struct_1407934c0_self_2: the part of an object this function uses; src: SHAPE (a view, used as IMovementAvoidanceManager by the code it comes from or goes to, field names from there)
struct Struct_1407934c0_self_2 {
    unsigned char _pad_0[0xC];
    unsigned char trackedActorsLock[0x4];           // 0C  src: SHAPE (embedded object: address only)
};
}
namespace {
// Struct_1407934c0_self: a record only this function uses, as far as it is known; src: SHAPE (used as IMovementAvoidanceManager by the code it comes from or goes to, field names from there)
struct Struct_1407934c0_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char unk08[0x1];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk09[0x3];           // 09  src: SHAPE (embedded object: address only)
    unsigned char _pad_C[0xC];
    unsigned char trackedActors[0x8];           // 18  src: SHAPE (embedded object: address only)
};
}
extern "C" char* BSTArrayHeapAllocator_ctor(void* a) throw(...);
struct ProcessLists;
namespace {
// Struct_1407935f0_scrapSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407935f0_scrapSlot {
    int size;                          // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_1407935f0_scrapSlot) == 0x8, "Struct_1407935f0_scrapSlot layout");
}
namespace {
// Struct_1407935f0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407935f0_owner {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407935f0_owner) == 0x8, "Struct_1407935f0_owner layout");
}
struct ScrapArray_1407935f0;
namespace {
struct EhFrame { ~EhFrame() {} };
}
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);
extern "C" char BSTArray_Assign_94390(void* a, void* b);
extern "C" int sub_1407945f0(ProcessLists* a, void* b);
extern "C" char sub_1407948d0(void* a, void* b);
extern "C" ProcessLists* DAT_14219e570;
extern "C" unsigned int DAT_143230774;
struct Actor;
namespace {
// Struct_140793eb0_gate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140793eb0_gate {
    void* movementController;                        // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140793eb0_gate) == 0x8, "Struct_140793eb0_gate layout");
}
extern "C" char* Actor_QMovementControllerNPC(Actor* a);
extern "C" int DAT_143350b50;
extern "C" int DAT_143350b54;

// sub_140793730  name: MovementAvoidanceManager::GetNClosestActorsWithinRangeOfPoint  // src: LE_MAP (?GetNClosestActorsWithinRangeOfPoint@MovementAvoidanceManager@@UBEIABVNiPoint3@@MPAUAvoidanceData@IMovementAvoidanceManager@@I@Z, matched by vtable slot 0x1 of MovementAvoidanceManager)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140793730 -- collect the 0x2c-byte records of the list at a1 (array pointer +0x18, count +0x28, spin lock
//   +0xc) whose sphere {x,y,z at +0..+8, radius at +0x24} lies within `radius` of the point a2: the squared
//   distance to the record centre must not exceed (record radius + radius)^2. Matches are appended, with that
//   squared distance as a trailing key (+0x2c, 0x30-byte records), to a scrap array, sorted ascending by the key
//   (quicksort sub_140794060) and the first min(a5, count) of them are copied (without the key) into the 0x2c-byte
//   records at a4. Returns the number copied.
unsigned int MovementAvoidanceManager::GetNClosestActorsWithinRangeOfPoint(float* point /* src: GUESS (high) */, float radius /* src: GUESS (high) */, char* outRecs /* src: GUESS (high) */, unsigned int maxCount /* src: GUESS (high) */) {
    SKD_FN(140793730);
    ScrapArray arr;
    arr.alloc = 0;
    arr.data = 0;
    arr.cap = 0;
    BSTArrayBase_ctor((char*)&arr.size);
    char ctx[8];

    {
        LockHold hold((char*)&this->trackedActorsLock);
        unsigned count = this->trackedActorCount;
        Functor allocator;
        allocator.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocator.arr = &arr;
        BSTArrayBase_SetAllocSize(&arr.size, &allocator, arr.cap, count, 0x30);
        Struct_140793730_rec* rec = (Struct_140793730_rec*)(*(void**)&this->trackedActors);
        for (unsigned i = 0; i < count; ++i, ++rec) {
            float x = rec->x;
            float y = rec->y;
            float z = rec->z;
            float dx = point[0] - x;
            float dy = point[1] - y;
            float dz = point[2] - z;
            float distanceSquared = dx * dx + dy * dy;
            distanceSquared = distanceSquared + dz * dz;
            float rr = rec->radius;
            float lim = (rr + radius) * (rr + radius);
            if (distanceSquared > lim)
                continue;
            unsigned w[11];
            for (int k = 0; k < 11; ++k)
                w[k] = ((unsigned*)rec)[k];
            Functor appendAllocator;
            appendAllocator.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
            appendAllocator.arr = &arr;
            unsigned idx = BSTArrayBase_AddUninitialized(&arr.size, &appendAllocator, arr.cap, 0x30);
            appendAllocator.vt = BSTArrayBase_IAllocatorFunctor_vftable;
            if (idx != 0xFFFFFFFFu) {
                Struct_140793730_dst* dst = (Struct_140793730_dst*)(arr.data)[idx].unk00;
                for (int k = 0; k < 11; ++k)
                    ((unsigned*)dst)[k] = w[k];
                dst->distanceSquared = distanceSquared;
            }
        }
    }

    unsigned n = arr.size;
    if (n > 1)
        QuickSortRecordsByDistance((char*)&arr, ctx, 0, n - 1);

    n = arr.size;
    if (maxCount < n)
        n = maxCount;
    char* src = (char*)arr.data;
    for (unsigned i = 0; i < n; ++i) {
        unsigned* d = (unsigned*)&((Struct_140793730_outRecs_el*)outRecs)[i];
        unsigned* s = (unsigned*)&((Struct_140793730_src_el*)src)[i];
        for (int k = 0; k < 11; ++k)
            d[k] = s[k];
    }
    if (arr.data) {
        BSScrapArrayAllocator_Deallocate(&arr);
        arr.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&arr.size);
    return n;
}

// sub_140793d10  name: MovementAvoidanceManager::GetAvoidancePriority  // src: LE_MAP (?GetAvoidancePriority@MovementAvoidanceManager@@UBEXIAAVMovementAvoidancePriority@@@Z, matched by vtable slot 0x3 of MovementAvoidanceManager)
// Looks up an object by key, copies two global dwords into out, and dispatches to sub_140793eb0 when the object's type byte is 0x3e.
long long MovementAvoidanceManager::GetAvoidancePriority(unsigned formID /* src: GUESS (medium) */, int* out /* src: GUESS (medium) */) {
    SKD_FN(140793d10);
    out[0] = MovementAvoidancePriority_MaxPrioritySC;
    out[1] = g_MovementAvoidanceManager_int;
    TESForm* form = TESForm_GetFormByNumericID(formID);  // src: GUESS (medium)
    if (form && form->formType == FormType::kActorCharacter) {
        // sub-object at +0xC0; vtable slots 5 and 9 are called on it
        char* obj = (char*)((Struct_140793d10_form*)form)->actorState;  // src: GUESS (medium)
        float f4 = (*(float (**)(void*))(*(char**)obj + 0x28))(obj);  // src: GUESS (low)
        char* obj2 = (char*)((Struct_140793d10_form*)form)->actorState;  // src: GUESS (medium)
        float f3 = (*(float (**)(void*))(*(char**)obj2 + 0x48))(obj2);  // src: GUESS (low)
        MovementAvoidanceManager_GetAvoidancePriorityHelper(this, form, formID, f3, f4, out);
        __assume(0);
    }
    return (long long)form;
}

// sub_140793dd0  name: MovementAvoidanceManager::GetAvoidancePriority  // src: LE_MAP (?GetAvoidancePriority@MovementAvoidanceManager@@UBEXIMMAAVMovementAvoidancePriority@@@Z, matched by vtable slot 0x2 of MovementAvoidanceManager)
// Stores two globals to *out, looks up key, and dispatches to sub_140793eb0 when the record's type byte is 0x3e.
void* MovementAvoidanceManager::GetAvoidancePriority(unsigned key, float f3, float f4, unsigned int* out) {
    SKD_FN(140793dd0);
    out[0] = (MovementAvoidancePriority_MaxPrioritySC);
    out[1] = (g_MovementAvoidanceManager_int);
    TESForm* form = TESForm_GetFormByNumericID(key);  // src: GUESS (medium) (lookup result, a form record)
    if (form) {
        if (form->formType == 0x3e)  // type byte 0x3e selects the sub-handler
            return ((void* (*)(MovementAvoidanceManager* a1, void* obj, unsigned key, float f3, float f4, unsigned int* out))MovementAvoidanceManager_GetAvoidancePriorityHelper)(this, form, key, f3, f4, out);  // src: GUESS (low)
    }
    return form;  // src: GUESS (low)
}

// sub_140793e60  name: MovementAvoidanceManager::CanActorDetectActorForAvoidance  // src: LE_MAP (?CanActorDetectActorForAvoidance@MovementAvoidanceManager@@UBE_NII@Z, matched by vtable slot 0x4 of MovementAvoidanceManager)
// sub_140793e60: validates a3 against global+0x14, looks up a2, checks type byte 0x3E, then tail-calls sub_1406a2670.
bool MovementAvoidanceManager::CanActorDetectActorForAvoidance(unsigned aiThisActor /* name src: FO4_PDB */, int aiOtherActor /* name src: FO4_PDB */) {
    SKD_FN(140793e60);
    if (aiOtherActor != g_pPlayer->formID)
        return true;
    TESForm* form = TESForm_GetFormByNumericID(aiThisActor);  // src: GUESS (medium)
    if (form == 0)
        return true;
    if (form->formType != 0x3e)
        return true;
    return Actor_CanDetectActor(form, g_pPlayer);
}

namespace {
// the array member at +0x18 is torn down when this guard leaves scope: free its storage if any, clear the count, destroy both base parts
struct AvoidanceArrayScope_140794a90 {
    MovementAvoidanceManager* owner;
    explicit AvoidanceArrayScope_140794a90(MovementAvoidanceManager* m) : owner(m) {}
    ~AvoidanceArrayScope_140794a90() throw(...) {
        if (*(void**)&owner->trackedActors) {
            BSTArrayHeapAllocator_Deallocate((void**)&owner->trackedActors);
            owner->trackedActorCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&owner->trackedActorCount);
        BSTArrayHeapAllocator_dtor(&owner->trackedActors);
    }
};
}

// sub_140794a90  name: MovementAvoidanceManager::`scalar deleting destructor'  // src: LE_MAP (??_GMovementAvoidanceManager@@UAEPAXI@Z, matched by vtable slot 0x0 of MovementAvoidanceManager)
// Dtor-style teardown: resets vtables, releases members at +0x18/+0x28, clears two globals, optional delete (flag bit 0).
// body: MUDCRAB (unmapped/support/MovementAvoidanceManager_794a90.cpp)
MovementAvoidanceManager* MovementAvoidanceManager::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140794a90);
    // Base vtable is installed first; the derived one is restored before the delete path.
    (*(void**)this) = MovementAvoidanceManager_vftable;
    {
        // the array member is destroyed when this scope ends
        AvoidanceArrayScope_140794a90 trackedScope(this);
    }
    g_pMovementAvoidanceManager = 0;
    (*(void**)this) = IMovementAvoidanceManager_vftable;
    IMovementAvoidanceManager_pInstance = 0;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;
}

extern "C" char* SKD_MAY_THROW(140ce0970)(void* base) throw(...);  // BSTArrayBase::BSTArrayBase
extern "C" void sub_140794880(void* manager);  // the destructor of IMovementAvoidanceManager
extern "C" void sub_140794870(void* singleton);  // the destructor of the second singleton
namespace {
struct ManagerVtable {
    const void* vtbl;
};
struct InterfaceSingleton {  // BSTSingletonExplicit<IMovementAvoidanceManager>
    __forceinline InterfaceSingleton();
};
struct InterfaceConstructor : ManagerVtable, InterfaceSingleton {
    __forceinline InterfaceConstructor() { vtbl = IMovementAvoidanceManager_vftable; }
    ~InterfaceConstructor() { sub_140794880(this); }
};
struct ManagerSingleton {  // BSTSingletonExplicit<MovementAvoidanceManager>
    __forceinline ManagerSingleton();
    ~ManagerSingleton() { sub_140794870(this); }
};
struct TrackedActorLock {  // BSReadWriteLock
    unsigned writer;
    unsigned state;
    __forceinline TrackedActorLock() : writer(0), state(0) {}
};
struct TrackedActorAllocator {
    void* data;
    unsigned capacity;
    __forceinline TrackedActorAllocator() { BSTArrayHeapAllocator_ctor(this); }
    ~TrackedActorAllocator() { BSTArrayHeapAllocator_dtor(this); }
};
struct TrackedActorArray : TrackedActorAllocator {
    unsigned size;
    unsigned pad14;
    __forceinline TrackedActorArray() { SKD_MAY_THROW(140ce0970)(&size); }
};
struct ManagerConstructor : InterfaceConstructor, ManagerSingleton {
    TrackedActorLock lock;
    TrackedActorArray trackedActors;
    __forceinline ManagerConstructor() {}
};
__forceinline InterfaceSingleton::InterfaceSingleton() {
    *(void**)&IMovementAvoidanceManager_pInstance = static_cast<InterfaceConstructor*>(this);
}
__forceinline ManagerSingleton::ManagerSingleton() {
    *(void**)&g_pMovementAvoidanceManager = static_cast<ManagerConstructor*>(this);
    ((ManagerVtable*)((char*)this - 9))->vtbl = MovementAvoidanceManager_vftable;  // before the members are built
}
static_assert(offsetof(ManagerConstructor, lock) == 0xC && offsetof(ManagerConstructor, trackedActors) == 0x18, "MovementAvoidanceManager layout");
}

// sub_1407934c0  name: MovementAvoidanceManager::MovementAvoidanceManager  // src: EXE (stores the vtables IMovementAvoidanceManager -> MovementAvoidanceManager into its object in this order (RTTI))
// locals: src: GUESS (confidence: medium) (named from their use)
IMovementAvoidanceManager* MovementAvoidanceManager::Construct() {
    SKD_FN(1407934c0);
    ((ManagerConstructor*)this)->ManagerConstructor::ManagerConstructor();
    return (IMovementAvoidanceManager*)this;
}

// sub_140793560  name: MovementAvoidanceManager::~MovementAvoidanceManager  // src: EXE (stores the vtables MovementAvoidanceManager -> IMovementAvoidanceManager into its object in this order (RTTI))
void** MovementAvoidanceManager::Destruct() {
    SKD_FN(140793560);
    IMovementAvoidanceManager* self = (IMovementAvoidanceManager*)this;
    // install the derived vtable first, then release members before the base vtable
    (*(void**)(self)) = MovementAvoidanceManager_vftable;
    if (*(void**)&self->trackedActors) {
        ((void (*)(void* holder))BSTArrayHeapAllocator_Deallocate)(&self->trackedActors);
        self->trackedActorCount = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->trackedActorCount);
    BSTArrayHeapAllocator_dtor(&self->trackedActors);
    (*(void**)&g_pMovementAvoidanceManager) = 0;
    (*(void**)(self)) = IMovementAvoidanceManager_vftable;
    (*(void**)&IMovementAvoidanceManager_pInstance) = 0;
    return (void**)IMovementAvoidanceManager_vftable;
}

// sub_1407935f0  name: MovementAvoidanceManager::Update  // src: FO4_PDB (MovementAvoidanceManager::Update, grow rv6 G3)
// sub_1407935f0: builds a scrap-array (BSTArray) with lock-guarded setup, releases lock/array on exit.
void MovementAvoidanceManager::Update() {
    SKD_FN(1407935f0);
    EhFrame ehFrame;  // src: GUESS (low)
    int count = ProcessLists_pInstance->numberHighActors;  // src: GUESS (medium)
    // retail v6 is one 0x40-byte stack object; callee sub_140794390 reads this+0x18 through &v6
    alignas(16) unsigned char scrapStorage[0x40];  // src: GUESS (medium)
    unsigned long long (&scrapArr)[2] = *reinterpret_cast<unsigned long long(*)[2]>(scrapStorage);  // src: GUESS (medium)
    int& scrapCount = ((Struct_1407935f0_scrapStorage*)scrapStorage)->size;  // src: GUESS (medium)
    Struct_1407935f0_scrapSlot* scrapSlot = (Struct_1407935f0_scrapSlot*)&((Struct_1407935f0_scrapStorage*)scrapStorage)->sizeBase[0];  // src: GUESS (medium)
    scrapArr[0] = 0;
    scrapArr[1] = 0;
    scrapCount = 0;
    ((char* (*)(void* a))BSTArrayBase_ctor)(scrapSlot);
    void** argPair[2];  // src: GUESS (low)
    argPair[0] = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    argPair[1] = (void**)scrapArr;
    BSTArrayBase_InitialReserve(scrapSlot, argPair, count + 1, 0x2C);
    argPair[0] = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
    void** arrHandle = (void**)scrapArr;  // src: GUESS (low)
    sub_1407945f0(ProcessLists_pInstance, &arrHandle);
    unsigned int flags = hPlayer;  // src: GUESS (low)
    sub_1407948d0(&arrHandle, &flags);
    Struct_1407935f0_owner* guardOwner = 0;  // src: GUESS (low)
    ((void* (*)(void* guard, void* lock))BSAutoLock_BSSpinLock_ctor)(&guardOwner, &this->trackedActorsLock);
    BSTArray_Assign_94390(scrapArr, &this->trackedActors);
    Struct_1407935f0_owner* owner = guardOwner;  // src: GUESS (medium)
    if (owner) {
        _mm_lfence();
        if ((DWORD)owner->owningThread == GetCurrentThreadId()) {
            if (owner->lockCount == 1) {
                owner->owningThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&owner->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&owner->lockCount);
            }
        }
    }
    if (scrapArr[1]) {
        BSScrapArrayAllocator_Deallocate(scrapArr);
        scrapSlot->size = 0;
    }
    ((void (*)())BSTArrayBase_dtor_e0ca0)();
}

// sub_140793eb0  name: MovementAvoidanceManager::GetAvoidancePriorityHelper  // src: FO4_PDB (order: between 140793e60 and 140794a50; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 288, here 199)
int MovementAvoidanceManager::GetAvoidancePriorityHelper(TESObjectREFR* ref /* src: GUESS (high) */, int valueB /* src: GUESS (low) */, float valueF /* src: GUESS (low) */, float threshold /* src: GUESS (low) */, int* outPair /* src: GUESS (high) */) {
    SKD_FN(140793eb0);
    (void)((void*)this);
    if (ref->IsDead(false)) {
        outPair[0] = g_MovementAvoidanceManager_GetAvoidancePriorityHelper_int;
        int deadValue = g_MovementAvoidanceManager_GetAvoidancePriorityHelper_int_2;  // src: GUESS (medium)
        outPair[1] = deadValue;
        return deadValue;  // src: GUESS (low)
    }
    if (*(char**)Actor_QMovementControllerNPC((Actor*)ref)) {
        Struct_140793eb0_gate* gate = (Struct_140793eb0_gate*)Actor_QMovementControllerNPC((Actor*)ref);  // src: GUESS (medium)
        if (((MovementControllerNPC*)gate->movementController)->GetAIDriven() && threshold > 5.0f) {
            int castValue = (int)(long long)valueF;  // src: GUESS (medium)
            outPair[1] = valueB;
            outPair[0] = castValue;
            return castValue;  // src: GUESS (low)
        }
    }
    outPair[0] = MovementAvoidancePriority_MaxPrioritySC;
    int fallbackValue = g_MovementAvoidanceManager_int;  // src: GUESS (medium)
    outPair[1] = fallbackValue;
    return fallbackValue;  // src: GUESS (low)
}
