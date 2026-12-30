// TrapTargetEntry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TrapTargetEntry.h
#include "types/TESObjectREFR.h"
#include "ref_release.h"
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/TrapTargetEntry.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_release_a0_5: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_release_a0_5 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140405eb0_handleObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140405eb0_handleObj {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    int unk28;                          // 28
};
static_assert(sizeof(Struct_140405eb0_handleObj) == 0x2C, "Struct_140405eb0_handleObj layout");
}

namespace {
// Struct_140405eb0_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140405eb0_manager {
    unsigned char _pad_0[0xF78];
    unsigned char unkF78[0x8];  // F78  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140405eb0_manager) == 0xF80, "Struct_140405eb0_manager layout");
}

namespace {
// Struct_1404060e0_eventHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404060e0_eventHolder {
    unsigned char _pad_0[0xF78];
    unsigned char unkF78[0x8];  // F78  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404060e0_eventHolder) == 0xF80, "Struct_1404060e0_eventHolder layout");
}

namespace {
// Struct_140405eb0_other: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140405eb0_other {
    unsigned char _pad_0[0x18];
    char* collidable;                        // 18  src: GUESS (medium)
    unsigned int sourceHandle;                 // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140405eb0_other) == 0x28, "Struct_140405eb0_other layout");
}

namespace {
// Struct_140405eb0_otherBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140405eb0_otherBase {
    unsigned char _pad_0[0x160];
    unsigned char unk160;  // 160
    unsigned char _pad_161[0x7];
};
static_assert(sizeof(Struct_140405eb0_otherBase) == 0x168, "Struct_140405eb0_otherBase layout");
}

namespace {
// Struct_140405eb0_otherRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140405eb0_otherRef {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (low) (field of hkpCollidable)
    unsigned char _pad_21[0x7];
    unsigned char broadPhaseType;  // 28  src: GUESS (medium)
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_140405eb0_otherRef) == 0x30, "Struct_140405eb0_otherRef layout");
}

namespace {
// Struct_1404060e0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404060e0_owner {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (low) (field of hkpCollidable)
    unsigned char _pad_21[0x7];
    char broadPhaseType;  // 28  src: GUESS (medium)
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_1404060e0_owner) == 0x30, "Struct_1404060e0_owner layout");
}

extern "C" char DAT_141863eb8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void crt_global_delete(void* block, unsigned int size) throw(...);  // 141177a80
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
struct BSTEventSource;
struct TargetEntry;
struct TrapEntry;
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0
extern "C" void TrapTargetEntry_CalculateTrapPositionAndVelocity(TargetEntry* a1, TrapEntry* a2, __m128* arkVelocity, __m128* arkPosition);  // 1404062b0
extern "C" int BSTEventSource_TESTrapHitEvent_SendEvent(BSTEventSource* self, void* callbackArg);  // 140409000
extern "C" char DAT_1420ccad8[];
extern "C" char DAT_14209e468[];
namespace {
struct Pay {
    char* p0;
    char* p1;
    int i2;
    char pad[12];
    __m128i a;
    __m128i b;
    int c;
    int d;
    char e;
};

__forceinline void addref_(char* p) {
    _InterlockedIncrement((volatile long*)&((TESObjectREFR*)p)->_refCount);
}

__forceinline void release_(char* p) {
    if (p) {
        char* b = p + 0x20;
        if (((_InterlockedExchangeAdd((volatile long*)&((Struct_release_a0_5*)p)->unk28[0], -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)b)->DeleteThis();
    }
}
}
namespace {
struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline RefPtr(const RefPtr& o) : p(o.p) {
        if (p) {
            _InterlockedIncrement((volatile long*)(p + 0x28));
        }
    }
    __forceinline ~RefPtr() {
        if (p) {
            char* base = p + 0x20;
            refs::Release((BSHandleRefObject*)base);
        }
    }
};

struct alignas(16) EventPayload {
    RefPtr objB;
    RefPtr objA;
    int unk10;
    __m128 vec1;
    __m128 vec2;
    int field40;
    int field44;
    char field48;
};
}

namespace {
// the block of the scalar deleting destructor: freed through the memory manager
struct TrapTargetEntryBlock_1403f7990 {
    static void operator delete(void* block) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(block, true);
    }
};
}

// sub_1403f7990  name: TrapTargetEntry::`scalar deleting destructor'  // src: LE_MAP (??_GTrapTargetEntry@@UAEPAXI@Z, matched by vtable slot 0x0 of TrapTargetEntry)
// bhkTTNode<BSPointerHandle<TESObjectREFR>> scalar dtor/free: set vptr, optional free(0x70), or release via mm.
// body: MUDCRAB (unmapped/support/Obj3f7990.cpp)
TrapTargetEntry* TrapTargetEntry::DeletingDtor(unsigned int flags) noexcept {
    SKD_FN(1403f7990);
    // reset vtable pointer to this class before any free
    *(void**)this = bhkTTNode_BSPointerHandle_TESObjectREFR_BSUntypedPointerHandle_20_6_vftable;
    // bit 1: free the storage; otherwise just return
    if (flags & 1) {
        // bit 4: sized free path, 0x70 bytes
        if (!(flags & 4))
            delete (TrapTargetEntryBlock_1403f7990*)this;
        else
            crt_global_delete(this, 0x70);
    }
    return this;
}

// sub_140405eb0  name: TrapTargetEntry::Run  // src: LE_MAP (?Run@TrapTargetEntry@@UAEXPAVZoneEntry@@AA_N@Z, matched by vtable slot 0x1 of TrapTargetEntry)
// sub_140405eb0: conditional refcounted handoff of a1/a2 into sub_140409000 + vcall +0x2c8; sets *a3=1 when lookup fails.
char TrapTargetEntry::Run(char* other /* src: GUESS (low) */, char* outFailed /* src: GUESS (low) */) {
    SKD_FN(140405eb0);
    TESObjectREFR* handleObj = 0;  // src: GUESS (medium)
    unsigned handle = this->targetHandle;  // src: GUESS (medium)
    char result = BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, (char**)&handleObj);  // src: GUESS (low)
    if (handleObj) {
        Struct_140405eb0_otherRef* otherRef = (Struct_140405eb0_otherRef*)((Struct_140405eb0_other*)other)->collidable;  // src: GUESS (low)
        Struct_140405eb0_otherBase* otherBase;  // src: GUESS (low)
        if (otherRef->broadPhaseType == 1)
            otherBase = (Struct_140405eb0_otherBase*)((char*)otherRef + otherRef->ownerOffset);
        else
            otherBase = 0;
        __m128i posA, posB;  // src: GUESS (low)
        TrapTargetEntry_CalculateTrapPositionAndVelocity(this, (TrapEntry*)other, (__m128*)&posA, (__m128*)&posB);
        float timeScale = *(float*)BSPrecisionTimer_fFrequencyMSRecip;  // src: GUESS (low)
        if ((float)(long long)(BSPrecisionTimer_GetTimer() - this->lastHitEventTime) * timeScale > *(float*)fTrapHitEventDelayMS_Havok) {
            unsigned char flag160;  // src: GUESS (low)
            if (otherBase)
                flag160 = otherBase->unk160;
            else
                flag160 = 0;
            unsigned otherHandle = ((Struct_140405eb0_other*)other)->sourceHandle;  // src: GUESS (medium)
            char* otherObj = 0;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&otherHandle, &otherObj);
            unsigned char flags = this->isHitProcessed & 1;  // src: GUESS (low)
            int counter = this->materialAtHit;  // src: GUESS (low)
            Struct_140405eb0_manager* manager = (Struct_140405eb0_manager*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium)
            Pay pay;
            pay.p0 = otherObj;
            if (otherObj)
                addref_(otherObj);
            pay.p0 = otherObj;
            pay.p1 = (char*)handleObj;
            addref_((char*)handleObj);
            pay.p1 = (char*)handleObj;
            pay.i2 = 2;
            pay.a = posA;
            pay.b = posB;
            pay.c = counter;
            pay.d = flag160;
            pay.e = flags;
            BSTEventSource_TESTrapHitEvent_SendEvent((BSTEventSource*)&manager->unkF78, &pay);
            release_(pay.p1);
            release_(pay.p0);
            release_(otherObj);
            this->lastHitEventTime = BSPrecisionTimer_GetTimer();
        }
        result = ((char (*)(char*, char*, char*))(*(const TESObjectREFR_vtbl**)handleObj)->DoTrap2)((char*)handleObj, other, (char*)this);
    } else {
        *outFailed = 1;
    }
    if (handleObj) {
        char* base = (char*)&(*(unsigned char(*)[8])(&static_cast<BSHandleRefObject&>(*handleObj)));  // src: GUESS (low)
        if (((_InterlockedExchangeAdd((volatile long*)(int*)&handleObj->_refCount, -1) - 1) & 0x3FF) == 0)
            return ((char (*)(char*))(*(const NiRefObject_vtbl**)base)->DeleteThis)(base);
    }
    return result;
}

// sub_1404060e0  name: TrapTargetEntry::DataSetupFinished  // src: LE_MAP (?DataSetupFinished@TrapTargetEntry@@UAEXPAVZoneEntry@@_N@Z, matched by vtable slot 0x2 of TrapTargetEntry)
// Resolves two object handles, computes vectors, and submits a refcounted payload to sub_140409000
void TrapTargetEntry::DataSetupFinished(char* apZone /* name src: FO4_PDB */, char abIsNewlyAdded /* name src: FO4_PDB */) {
    SKD_FN(1404060e0);
    if (!abIsNewlyAdded)
        return;

    RefPtr refA;  // src: GUESS (medium) (handle-resolved object A)
    unsigned handleA /* src: GUESS (medium) */ = this->targetHandle;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handleA, &refA.p);

    if (refA.p) {
        Struct_1404060e0_owner* owner /* src: GUESS (medium) */ = (Struct_1404060e0_owner*)((Struct_140405eb0_other*)apZone)->collidable;
        Struct_140405eb0_otherBase* ownerChild /* src: GUESS (low) */ = (Struct_140405eb0_otherBase*)((owner->broadPhaseType == 1) ? ((char*)owner + (intptr_t)(owner->ownerOffset)) : nullptr);

        __m128 vec1;  // src: GUESS (low) (out vector from sub_1404062b0)
        __m128 vec2;  // src: GUESS (low) (out vector from sub_1404062b0)
        TrapTargetEntry_CalculateTrapPositionAndVelocity(this, (TrapEntry*)apZone, &vec1, &vec2);

        int flag160 /* src: GUESS (low) */ = ownerChild ? (int)(ownerChild->unk160) : 0;

        RefPtr refB;  // src: GUESS (medium) (handle-resolved object B)
        unsigned handleB /* src: GUESS (medium) */ = ((Struct_140405eb0_other*)apZone)->sourceHandle;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handleB, &refB.p);

        char flag08 /* src: GUESS (medium) */ = (this->isHitProcessed) & 1;
        int val50 /* src: GUESS (medium) */ = this->materialAtHit;
        Struct_1404060e0_eventHolder* eventHolder /* src: GUESS (medium) */ = (Struct_1404060e0_eventHolder*)ScriptEventSourceHolder::GetSingleton();

        {
            EventPayload payload{refB, refA, 0, vec1, vec2, val50, flag160, flag08};  // src: GUESS (medium) (refcounted event payload)
            BSTEventSource_TESTrapHitEvent_SendEvent((BSTEventSource*)&eventHolder->unkF78, &payload);
        }
    }
}
