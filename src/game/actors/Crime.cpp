// Crime: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Crime.h
#include "types/Crime.h"
#include "types/Struct_1407b6cb0.h"
#include <windows.h>
#include <stdint.h>
#include "types/TESObjectWEAP.h"
#include "types/ProcessLists.h"
#include "types/Struct_140645ef0.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "field_vcall_ref_extra_handle.h"
#include "types/AIProcess.h"
#include "types/Struct_140339670.h"
#include "types/Struct_1407b6e80.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "types/ActorAlarmRecord.h"
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include <stddef.h>
#include "types/TESValueForm.h"
#include "array_element.h"
#include "types/Struct_14074cec0.h"

namespace {
// Struct_1407b73d0_unk28_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407b73d0_unk28_el {
    unsigned char unk00[0x4];  // 00
};
}
namespace {
// Struct_1407b6cb0_subobj28: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407b6cb0_subobj28 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407b6cb0_subobj28) == 0x18, "Struct_1407b6cb0_subobj28 layout");
}
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" unsigned int* BSReadWriteLock_ctor(void* p);  // 140ce3230
namespace {
// Struct_1407b6d60_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407b6d60_self {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    char unk10;                         // 10
    unsigned char _pad_11[0x7];
    void* unk18;  // 18
    unsigned char _pad_20[0x20];
    void* unk40;  // 40
    unsigned char _pad_48[0x4];
    char unk4C;  // 4C
    unsigned char _pad_4D[0x13];
    unsigned long long unk60;           // 60
    char unk68;                         // 68
    unsigned char _pad_69[0x1];
    unsigned short unk6A;  // 6A
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1407b6d60_self) == 0x70, "Struct_1407b6d60_self layout");
}
extern "C" ProcessLists* DAT_14219e570;
extern "C" char* DAT_1421a05d0;
extern "C" unsigned DAT_14324430c;
extern "C" int Calendar_GetYear(Struct_140645ef0*);
extern "C" unsigned sub_140645fa0(Struct_140645ef0*);
extern "C" char Calendar_GetDay(Struct_140645ef0*);  // 140645fc0
namespace {
// Struct_1407b7180_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407b7180_self {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
    unsigned char _pad_30[0x8];
    unsigned int unk38;  // 38
    unsigned char _pad_3C[0x30];
    unsigned char lock[0x4];  // 6C  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (Crime::Lock)
};
static_assert(sizeof(Struct_1407b7180_self) == 0x70, "Struct_1407b7180_self layout");
}
BSA33_DEFINE_LOCKG(LockG, BSReadWriteLock_LockForRead, BSReadWriteLock_UnlockForRead)
namespace {
// Struct_1407b7210_self: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1407b7210_self {
    int unk00;  // 00
    unsigned char _pad_4[0x24];
    unsigned char unk28[0x44];          // 28
    unsigned char lock[0x8];            // 6C  // src: FO4_PDB (confidence: medium) (Crime::Lock)
};
static_assert(sizeof(Struct_1407b7210_self) == 0x74, "Struct_1407b7210_self layout");
}
namespace {
// Struct_1407b7210_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407b7210_list {
    unsigned* unk00;  // +00
    unsigned int unk08;  // +08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407b7210_list) == 0x18, "Struct_1407b7210_list layout");
}
extern "C" void BSReadWriteLock_LockForWrite(void* lk);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lk);  // 140ce3520
extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* alloc, void* functor, unsigned int size, unsigned int elem);  // 140ce0a20
// 140ce0a20: BSTArrayBase::ReserveSlot
namespace {
struct Lk {
    void* lk;
    explicit Lk(void* p) : lk(p) { BSReadWriteLock_LockForWrite(p); }
    ~Lk() {
        if (lk) BSReadWriteLock_UnlockForWrite(lk);
    }
};
}
namespace {
// Struct_1407b73d0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407b73d0_self {
    unsigned char _pad_0[0x6C];
    unsigned char unk6C[0x4];  // 6C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407b73d0_self) == 0x70, "Struct_1407b73d0_self layout");
}
namespace {
// Struct_1407b73d0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407b73d0_refObj {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x88];          // 70  src: SHAPE (embedded object: address only)
    void* unkF8;                        // F8
};
static_assert(sizeof(Struct_1407b73d0_refObj) == 0x100, "Struct_1407b73d0_refObj layout");
}
#define F_(T, p, o) (*(T*)((char*)(p) + (o)))
extern "C" bool sub_14018ff80(void*, void*);
extern "C" void* sub_140701340(AIProcess*);
extern "C" void AIProcess_SetCrimeReaction(void*, void*);  // 140701320
extern "C" void* ExtraDataList_GetPlayerCrimeList(void*);  // 140164df0
extern "C" void BSSimpleList_RemoveAll_7f600(void*, void*, void*);  // 14017f600
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
// 1415a743c
namespace {
struct Ref {
    char* obj;  // src: GUESS (medium) resolved referenced object
    __forceinline Ref(void* src /* src: GUESS (medium) handle slot address */) : obj(0) { sub_14018ff80(src, &obj); }
    __forceinline ~Ref() {
        if (obj) {
            char* ctrl = obj + 0x20;  // refcount control block (src: GUESS (low))
            if ((_InterlockedDecrement((volatile long*)&((NiRefObject*)ctrl)->_refCount) & 0x3ff) == 0) ((NiRefObject*)ctrl)->DeleteThis();
        }
    }
};
struct Lock {
    void* p;  // src: GUESS (medium) lock object held by the guard
    __forceinline Lock(void* q /* src: GUESS (medium) lock address */) : p(q) { BSReadWriteLock_LockForWrite(q); }
    __forceinline ~Lock() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}
struct AIProcess;
struct BGSStoryEventManager;
struct TESForm;
struct TESObjectREFR;
namespace {
// Struct_1407b7550_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407b7550_actor {
    unsigned char _pad_0[0xF8];
    char* unkF8;  // F8
};
static_assert(sizeof(Struct_1407b7550_actor) == 0x100, "Struct_1407b7550_actor layout");
}
extern "C" float DAT_1420a07a8;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char DAT_1431dfd00[];
extern "C" int DAT_1431dfd68;
extern "C" unsigned DAT_1420b3acc;
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" long long BGSCrimeGoldEvent_ctor(void* out, TESObjectREFR* ref, TESObjectREFR* actor, TESForm* a4, int a5, int a6);  // 140530d70
extern "C" BGSStoryEventManager* BGSStoryEventManager_ctor_32f90(void* queue);  // 140532f90
extern "C" void AtExit_BGSStoryEventManager();  // 14174a530
extern "C" unsigned int BGSStoryEventManager_AddEvent_Impl(BGSStoryEventManager* queue, unsigned int id, void* event);  // 1405339b0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* lock);  // 140ce3510
namespace {
__forceinline void ReleaseRef(TESObjectREFR* r) {
    if (r && (_InterlockedDecrement((volatile long*)&r->_refCount) & 0x3ff) == 0)
        ((NiRefObject*)(&static_cast<BSHandleRefObject&>(*r)))->DeleteThis();
}
}
namespace {
// Struct_1407b7830_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407b7830_self_2 {
    unsigned char unk00[0x4];           // 00  src: SHAPE (embedded object: address only)
    unsigned char unk04[0xC];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x20];          // 28  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x4];           // 48  src: SHAPE (embedded object: address only)
    unsigned char unk4C[0x4];           // 4C  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x4];           // 50  src: SHAPE (embedded object: address only)
    float unk54;                        // 54
    unsigned char unk58[0x10];          // 58  src: SHAPE (embedded object: address only)
    unsigned char unk68[0x2];           // 68  src: SHAPE (embedded object: address only)
    unsigned char unk6A[0x2];           // 6A  src: SHAPE (embedded object: address only)
    unsigned int unk6C;                 // 6C
};
static_assert(sizeof(Struct_1407b7830_self_2) == 0x70, "Struct_1407b7830_self_2 layout");
}
namespace {
// Struct_1407b7830_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407b7830_self {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned char _pad_10[0x8];
    unsigned long long objectStolen;  // 18  // src: FO4_PDB (confidence: medium) (Crime::pObjectStolen)
    unsigned char _pad_20[0x20];
    unsigned long long ownership;  // 40  // src: FO4_PDB (confidence: medium) (Crime::pOwnership)
    unsigned char _pad_48[0x18];
    unsigned long long crimeFaction;  // 60  // src: FO4_PDB (confidence: medium) (Crime::pCrimeFaction)
};
static_assert(sizeof(Struct_1407b7830_self) == 0x68, "Struct_1407b7830_self layout");
}
struct BGSSaveGameBuffer;
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer*, const TESForm*, int);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00
extern "C" void AITimeStamp_SaveGame(void* a1, BGSSaveGameBuffer* a2);  // 140736f90
// 140ce3510
namespace {

__forceinline void SaveData(BGSSaveGameBuffer* buf, const void* src, unsigned n) {
    typedef void (*Fn)(BGSSaveGameBuffer*, const void*, unsigned, unsigned, unsigned);
    ((Fn)(void*)&BGSSaveGameBuffer_SaveDataEndian)(buf, src, n, n, 0);
}

__forceinline void SaveForm(BGSSaveGameBuffer* buf, unsigned long long form) {
    typedef unsigned long long (*Fn)(BGSSaveGameBuffer*, unsigned long long, unsigned);
    ((Fn)(void*)&BGSSaveGameBuffer_SaveFormID_39b00)(buf, form, 0);
}

__forceinline void ReleaseRef_1407b7830(char* p) {
    if (p) {
        char* rc = p + 0x20;
        if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
            ((NiRefObject*)rc)->DeleteThis();
        }
    }
}

struct RefGuard_1407b7830 {
    char* p;
    __forceinline RefGuard_1407b7830() : p(nullptr) {}
    __forceinline ~RefGuard_1407b7830() { ReleaseRef_1407b7830(p); }
};

struct LockGuard {
    unsigned* lock;
    __forceinline LockGuard(unsigned* l) : lock(l) { BSReadWriteLock_LockForRead(l); }
    __forceinline ~LockGuard() {
        if (lock) BSReadWriteLock_UnlockForRead(lock);
    }
};

struct HandleArr {
    unsigned* data;
    unsigned long long pad;
    unsigned size;
};

__forceinline unsigned GetArrSize(const HandleArr* a) {
    return a ? a->size : 0;
}

}
struct BGSLoadGameBuffer;
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420de278[];
extern "C" char desc_1420dba80[];
extern "C" char desc_1420de380[];
extern "C" unsigned DAT_14219e55c;
extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer* s, void* dst, unsigned int n, int elemSize);  // 140637e70
extern "C" void AITimeStamp_LoadGame(void* p, BGSLoadGameBuffer* s);  // 140736ff0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int formId);  // 1401e5860
extern "C" unsigned int* CreateRefHandle(void* out, TESObjectREFR* ref);  // 14017e640
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
// 140ce0d50
namespace {
struct CrimeRecord {
    unsigned f00;                       // +0x00
    unsigned f04;                       // +0x04
    unsigned refHandle;                 // +0x08
    unsigned f0c;                       // +0x0C (form id, sub_140442b40)
    unsigned char f10;                  // +0x10
    char pad11[7];
    void* boundObject;                  // +0x18 TESBoundObject*
    unsigned f20;                       // +0x20
    char pad24[4];
    unsigned* arrData;                  // +0x28 BSTArray<u32>: data
    unsigned arrCapacity;               // +0x30
    char pad34[4];
    unsigned arrSize;  // +0x38
    char pad3c[4];
    void* form40;                       // +0x40 TESForm*
    unsigned f48;                       // +0x48
    unsigned char f4c;                  // +0x4C
    char pad4d[3];
    unsigned f50;                       // +0x50
    unsigned f54;                       // +0x54 (sub_140736ff0)
    unsigned f58;                       // +0x58
    char pad5c[4];
    void* faction;                      // +0x60 TESFaction*
    unsigned char f68;                  // +0x68
    char pad69;
    unsigned short f6a;                 // +0x6A
    unsigned lock;                      // +0x6C spin lock (sub_140ce32d0 / sub_140ce3520)
    char pad70[8];
};
static_assert(offsetof(CrimeRecord, arrData) == 0x28, "arr");
static_assert(offsetof(CrimeRecord, faction) == 0x60, "faction");
static_assert(offsetof(CrimeRecord, lock) == 0x6C, "lock");
static_assert(sizeof(CrimeRecord) == 0x78, "size");

__forceinline void* ReadForm(BGSLoadGameBuffer* loadBuf /* src: GUESS (high) */) {
    int id = 0;  // src: GUESS (high) saved form id
    loadBuf->ReadTag3(&id);
    return TESForm_GetFormByNumericID(id);
}
}
namespace {
// Struct_1407b7de0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407b7de0_self {
    unsigned char _pad_0[0x18];
    char* unk18;                        // 18
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1407b7de0_self) == 0x28, "Struct_1407b7de0_self layout");
}
extern "C" int DAT_1420a8540;

// sub_1407b6cb0  name: Crime::Crime  // src: LE_MAP (??0Crime@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Object constructor: zero/default-init fields at a1 and member ctors at +0x28, +0x38, +0x6C; returns a1.
Struct_1407b6cb0* Crime::Construct_1407b6cb0() {
    SKD_FN(1407b6cb0);
    Struct_1407b6cb0* self = (Struct_1407b6cb0*)this;
    try {
        self->unk08 = 0;
        Struct_1407b6cb0_subobj28* subobj28 = (Struct_1407b6cb0_subobj28*)&self->unk28[0];  // src: GUESS (low)
        BSTArrayHeapAllocator_ctor(subobj28);
        BSTArrayBase_ctor(&subobj28->unk10);
        self->crimeTimeStamp = 0xFF7FFFFFu;
        BSReadWriteLock_ctor(&self->_pad_6C);
    } catch (...) {
        throw;
    }
    *(unsigned*)self = 0;
    self->ecrime = 0xFFFFFFFFu;
    self->unk08 = 0;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk20 = 0;
    self->unk40 = 0;
    self->unk48 = 0;
    self->unk50 = 0;
    self->crimeTimeStamp = 0xFF7FFFFFu;
    self->unk4C = 0;
    self->unk58 = 0;
    self->unk60 = 0;
    self->unk68 = 0;
    self->unk6A = 0;
    return self;
}

// sub_1407b6d60  name: Crime::Crime  // src: LE_MAP (??0Crime@@QAE@W4CRIME_TYPE@PackageNS@@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@V?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BA@$09@@@@PAVTESBoundObject@@HPAVTESForm@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407b6d60 -- record constructor: zero the head, construct the sub-objects at +0x28 / +0x38 /
// +0x6c, fill identity fields from the arguments, take a sequence number from DAT_14219e570+0x18,
// and pack a flags dword at +0x50 from three queries on DAT_1421a05d0.
unsigned* Crime::Construct_1407b6d60(unsigned id /* src: GUESS (medium) record id */, unsigned* p3 /* src: GUESS (low) first identity source */, unsigned* p4 /* src: GUESS (low) second identity source */, TESObjectWEAP* p5 /* src: GUESS (low) stored pointer */, unsigned p6 /* src: GUESS (low) stored dword */, void* p7 /* src: GUESS (low) stored pointer */) {
    SKD_FN(1407b6d60);
    Struct_1407b6d60_self* self = (Struct_1407b6d60_self*)this;
    self->unk08 = 0;
    try {
        ((void (*)(void*))BSTArrayHeapAllocator_ctor)((unsigned*)self + 10);
    } catch (...) { throw; }
    try {
        ((void (*)(void*))BSTArrayBase_ctor)((unsigned*)self + 0xe);
    } catch (...) { throw; }
    ((unsigned*)self)[0x15] = 0xff7fffff;  // float -FLT_MAX bit pattern as an initial sentinel
    ((void (*)(void*))BSReadWriteLock_ctor)((unsigned*)self + 0x1b);
    ((unsigned*)self)[1] = id;
    ((unsigned*)self)[0] = 0;
    ((unsigned*)self)[3] = *p4;
    *(unsigned int*)&self->unk08 = *p3;
    self->unk10 = 0;
    self->unk18 = p5;
    ((unsigned*)self)[8] = p6;
    self->unk40 = p7;
    int seqNum = (ProcessLists_pInstance->nextCrimeNumber);  // src: GUESS (medium) sequence number from global counter
    ProcessLists_pInstance->nextCrimeNumber = seqNum + 1;
    ((unsigned*)self)[0x12] = seqNum;
    self->unk4C = 0;
    ((unsigned*)self)[0x16] = 0;
    self->unk60 = 0;
    Struct_140645ef0* queryObj = (Struct_140645ef0*)Calendar_pInstance;  // src: GUESS (medium) query target for the flag packing below
    int stateA = Calendar_GetYear(queryObj);  // src: GUESS (low) first query result
    unsigned stateB = sub_140645fa0(queryObj);  // src: GUESS (low) second query result
    char stateC = Calendar_GetDay(queryObj);  // src: GUESS (low) third query result
    ((unsigned*)self)[0x14] = (int)stateC | ((stateB | (stateA << 4)) << 9);
    ((unsigned*)self)[0x15] = AITimer_fTimer;
    self->unk68 = 0;
    self->unk6A = 0;
    return (unsigned*)self;
}

// sub_1407b7180  name: Crime::DoesActorKnowaboutCrime  // src: FO4_PDB (order: between 1407b6e80 and 1407b7e30; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 124, here 135)
// sub_1407b7180 -- membership test: under the lock at this+0x6c scan the dword array (data @+0x28, count @+0x38)
// for *key; returns whether it was found.
bool Crime::DoesActorKnowaboutCrime(int* key /* src: GUESS (high) */) {
    SKD_FN(1407b7180);
    Struct_1407b7180_self* self = (Struct_1407b7180_self*)this;
    LockG lockGuard(((char*)&self->lock));  // src: GUESS (medium) -- RAII read lock held for the scan
    bool found = false;  // src: GUESS (high)
    unsigned count = self->unk38;  // src: GUESS (high) -- element count
    int* arr = (int*)self->unk28;  // src: GUESS (high) -- dword array data
    for (unsigned i = 0; i < count; i++) {  // src: GUESS (high)
        if (arr[i] == *key) {
            found = true;
            break;
        }
    }
    return found;
}

// sub_1407b7210  name: Crime::AddtoActorKnowList  // src: FO4_PDB (order: between 1407b7180 and 1407b73d0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 203, here 210)
// sub_1407b7210 -- locked unique-insert: under the lock at this+0x6c, append *v to the uint array at +0x28
// (heap allocator) unless an equal value is already present; bumps the element count at +0 on insert.
void Crime::AddtoActorKnowList(unsigned* value /* src: GUESS (medium) */) {
    SKD_FN(1407b7210);
    Struct_1407b7210_self* self = (Struct_1407b7210_self*)this;
    Lk lockGuard(self->lock);  // src: GUESS (medium)
    Struct_1407b7210_list* list = (Struct_1407b7210_list*)self->unk28;  // src: GUESS (medium)
    int matchIndex = -1;  // src: GUESS (medium)
    unsigned idx = 0;  // src: GUESS (medium)
    unsigned count = *(unsigned int*)&list->unk10;  // src: GUESS (medium)
    bool dup = false;  // src: GUESS (high)
    if (count != 0) {
        do {
            if (matchIndex != -1) {
                dup = true;
                break;
            }
            matchIndex = idx;
            if ((list->unk00)[idx] != *value) matchIndex = -1;
            idx++;
        } while (idx < count);
        if (matchIndex != -1) dup = true;
    }
    if (!dup) {
        struct {
            void* vt;
            void* a;
        } functor;  // src: GUESS (low)
        functor.vt = vtbl_1417e16e8;
        functor.a = list;
        unsigned insertIdx = BSTArrayBase_AddUninitialized(&list->unk10, &functor, list->unk08, 4);  // src: GUESS (medium)
        if (insertIdx != 0xffffffff) (list->unk00)[insertIdx] = *value;
        (self->unk00)++;
    }
}

// sub_1407b73d0  name: Crime::ClearActorKnowList  // src: FO4_PDB (order: between 1407b6e80 and 1407b7e30; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 476, here 377)
// sub_1407b73d0 -- tear-down of a handle list: under a scoped lock at +0x6c, for every handle in the array at +0x28 resolve the
// referenced object, detach it from this owner (clear +0xf8 link, unlink the matching node in its +0x70 chain), drop the reference,
// then zero the count at +0.
void Crime::ClearActorKnowList() {
    SKD_FN(1407b73d0);
    Struct_1407b6e80* self = (Struct_1407b6e80*)this;
    Lock scopedLock((char*)((Struct_1407b73d0_self*)self)->unk6C);  // src: GUESS (medium) guard for the handle list
    unsigned index = 0;  // src: GUESS (high) loop counter over handle array
    if (self->unk38 != 0) {
        do {
            Ref handleRef((char*)ARRAY_ELEMENT(Struct_1407b73d0_unk28_el, self->unk28, index));  // src: GUESS (medium) handle slot
            Struct_1407b73d0_refObj* refObj = (Struct_1407b73d0_refObj*)handleRef.obj;  // src: GUESS (medium) object behind handle
            if (refObj) {
                AIProcess* ownerLink = (AIProcess*)refObj->unkF8;  // src: GUESS (medium) back-link to owner
                if (ownerLink && sub_140701340(ownerLink) == (char*)self) AIProcess_SetCrimeReaction(refObj->unkF8, 0);
                Struct_140339670* chainHead = (Struct_140339670*)ExtraDataList_GetPlayerCrimeList(&refObj->unk70);  // src: GUESS (medium) list head
                if (chainHead) {
                    Struct_140339670* chainNext = chainHead->unk08;  // src: GUESS (medium) second node
                    if (chainNext || chainHead->unk00) {
                        Struct_140339670* node = chainHead;  // src: GUESS (medium) search cursor
                        Struct_140339670* prevNode = chainHead;  // src: GUESS (medium) node before cursor
                        while ((char*)node->unk00 != (char*)self) {
                            prevNode = node;
                            node = node->unk08;
                            if (!node) goto done;
                        }
                        if (node != chainHead) {
                            prevNode->unk08 = node->unk08;
                            node->unk08 = 0;
                            BSSimpleList_RemoveAll_7f600(node, 0, 0);
                            operator_delete_sized(node, 0x10);
                        } else if (chainNext) {
                            chainHead->unk08 = chainNext->unk08;
                            chainHead->unk00 = chainNext->unk00;
                            chainNext->unk08 = 0;
                            BSSimpleList_RemoveAll_7f600(chainNext, 0, 0);
                            operator_delete_sized(chainNext, 0x10);
                        } else {
                            chainHead->unk00 = 0;
                        }
                    }
                }
            }
        done:
            ++index;
        } while (index < self->unk38);
    }
    self->refCount = 0;
}

// sub_1407b7550  name: Crime::ShouldCrimeBeRemoved  // src: FO4_PDB (order: between 1407b6e80 and 1407b7e30; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 663, here 693)
// sub_1407b7550 -- timed check on a combat / alarm record `a1` (game time DAT_14324430c minus the start at +0x54
// must exceed 1). If the player is bound to it (player +0xb18 == a1 with the flag 0x40 at +0xbeb) it is just marked done
// (+0x68). Otherwise, once per record: after DAT_1420a07a8 hours it fires its event -- built by sub_140530d70 from the
// reference (+8), the actor (+0xc), +0x60, +0x58, +4 -- into the lazily constructed queue DAT_1431dfd00
// (sub_1405339b0, id DAT_1420b3acc) and is marked done; before that, under the read lock at +0x6c, it returns true only
// when every actor in its handle list (+0x28, count +0x38) is alive (vfunc 0x4c8(1)) and not owned by this record
// (sub_140701340(process) != a1). An unwritten trap stub until 2026-11-11 (melee fight, attacknpc.txt).
unsigned char Crime::ShouldCrimeBeRemoved() {
    SKD_FN(1407b7550);
    ActorAlarmRecord* record /* src: GUESS (medium) (the a1 record the function checks) */ = (ActorAlarmRecord*)this;
    unsigned char result = 0;  // src: GUESS (medium)
    float elapsed = (*(float*)&AITimer_fTimer) - record->startTime;  // src: GUESS (medium)
    if (!(elapsed > 1.0f))
        return result;
    if ((char*)record == ((char*)g_pPlayer->resistArrestCrime) && ((*(unsigned char*)&g_pPlayer->playerFlags.attemptedYieldInCurrentCombat) & 0x40) != 0) {
        record->reported = 1;
        return result;
    }
    if (record->reported)
        return result;
    if (elapsed >= fKillWitnessesTimerSetting) {
        record->reported = 1;
        TESObjectREFR* actor = 0;  // src: GUESS (medium) [retyped actor -> TESObjectREFR: GUESS (confidence: medium), read off the code]
        sub_14018ff80(&record->criminalHandle, &actor);
        TESObjectREFR* ref = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer(&record->victimHandle, &ref);
        char event[80];  // src: GUESS (medium)
        BGSCrimeGoldEvent_ctor(event, ref, actor, (TESForm*)record->crimeFaction, record->crimeGold, record->crimeType);
        if (Papyrus_Actor_SetRelationshipRank_guard > boot_tls2a08) {
            crt_Init_thread_header(&Papyrus_Actor_SetRelationshipRank_guard);
            if (Papyrus_Actor_SetRelationshipRank_guard == -1) {
                BGSStoryEventManager_ctor_32f90(g_BGSStoryEventManager);
                crt_atexit(AtExit_BGSStoryEventManager);
                crt_Init_thread_footer(&Papyrus_Actor_SetRelationshipRank_guard);
            }
        }
        BGSStoryEventManager_AddEvent_Impl((BGSStoryEventManager*)g_BGSStoryEventManager, BGSCrimeGoldEvent_uiIndex, event);
        ReleaseRef(ref);
        ReleaseRef(actor);
        return result;
    }
    char* lock = (char*)&record->actorHandleLock;  // src: GUESS (medium) (read lock inside the record)
    BSReadWriteLock_LockForRead(lock);
    unsigned n = record->actorHandles.size;  // src: GUESS (medium) (handle list count)
    if (n) {
        bool ok = true;  // src: GUESS (medium)
        unsigned i = 0;  // src: GUESS (medium)
        while (ok) {
            Struct_1407b7550_actor* actor = 0;  // src: GUESS (medium)
            sub_14018ff80(&((unsigned int*)record->actorHandles.data)[i], &actor);
            if (!actor || !((TESObjectREFR*)actor)->IsDead(true))
                ok = false;
            else if (char* proc = actor->unkF8)  // src: GUESS (medium) (actor's current process)
                if (sub_140701340((AIProcess*)proc) == (char*)record)
                    ok = false;
            ReleaseRef((TESObjectREFR*)actor);
            if (++i >= record->actorHandles.size)
                break;
        }
        if (ok)
            result = 1;
    } else {
        result = 1;
    }
    BSReadWriteLock_UnlockForRead(lock);
    return result;
}

// sub_1407b7830  name: Crime::SaveGame  // src: FO4_PDB (order: between 1407b6e80 and 1407b7e30; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 848, here 661)
// sub_1407b7830: serializes a combat/detection entry into BGSSaveGameBuffer
void Crime::SaveGame(BGSSaveGameBuffer* buf) {
    SKD_FN(1407b7830);
    Struct_1407b7830_self* self = (Struct_1407b7830_self*)this;
    SaveData(buf, ((Struct_1407b7830_self_2*)self)->unk00, 4);
    SaveData(buf, ((Struct_1407b7830_self_2*)self)->unk04, 4);
    SaveData(buf, ((Struct_1407b7830_self_2*)self)->unk10, 1);
    SaveData(buf, ((Struct_1407b7830_self_2*)self)->unk20, 4);
    SaveData(buf, ((Struct_1407b7830_self_2*)self)->unk48, 4);
    SaveData(buf, ((Struct_1407b7830_self_2*)self)->unk4C, 1);
    SaveData(buf, ((Struct_1407b7830_self_2*)self)->unk50, 4);
    AITimeStamp_SaveGame(&((Struct_1407b7830_self_2*)self)->unk54, buf);

    {
        unsigned h = self->unk08;
        RefGuard_1407b7830 g;
        BSPointerHandleManagerInterface_GetSmartPointer(&h, &g.p);
        SaveForm(buf, (unsigned long long)g.p);
    }

    {
        unsigned h = self->unk0C;
        buf->WriteObjectHandle(&h, 0);
    }

    SaveForm(buf, self->objectStolen);
    SaveForm(buf, self->ownership);

    {
        LockGuard lg((unsigned*)&((Struct_1407b7830_self_2*)self)->unk6C);
        HandleArr* arr = (HandleArr*)((Struct_1407b7830_self_2*)self)->unk28;
        unsigned count = GetArrSize(arr);
        buf->SaveVariableSizedValue(count, nullptr, nullptr);
        for (unsigned i = 0; i < count; ++i) {
            unsigned h = arr->data[i];
            RefGuard_1407b7830 g;
            sub_14018ff80(&h, &g.p);
            SaveForm(buf, (unsigned long long)g.p);
        }
    }

    SaveData(buf, ((Struct_1407b7830_self_2*)self)->unk58, 4);
    SaveForm(buf, self->crimeFaction);
    SaveData(buf, ((Struct_1407b7830_self_2*)self)->unk68, 1);
    SaveData(buf, ((Struct_1407b7830_self_2*)self)->unk6A, 2);
}

// sub_1407b7ad0  name: Crime::LoadGame  // src: FO4_PDB (order: between 1407b6e80 and 1407b7e30; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 585, here 763)
// sub_1407b7ad0 -- read one 0x78-byte crime record from a BGSLoadGameBuffer (save-game load path):
// plain fields, a ref handle resolved from a saved form id, two form pointers, a u32 BSTArray read under the
// record's spin lock (+0x6C), then the trailing faction / flags. Every read follows the retail order exactly so
// the stream stays aligned for whatever sub_140786a40's caller reads next.
void Crime::LoadGame(BGSLoadGameBuffer* loadBuf /* src: GUESS (high) */) {
    SKD_FN(1407b7ad0);
    CrimeRecord* rec /* src: GUESS (high) */ = (CrimeRecord*)this;
    BGSLoadGameBuffer_LoadDataEndian(loadBuf, &rec->f00, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(loadBuf, &rec->f04, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(loadBuf, &rec->f10, 1, 1);
    BGSLoadGameBuffer_LoadDataEndian(loadBuf, &rec->f20, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(loadBuf, &rec->f48, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(loadBuf, &rec->f4c, 1, 1);
    BGSLoadGameBuffer_LoadDataEndian(loadBuf, &rec->f50, 4, 4);
    AITimeStamp_LoadGame(&rec->f54, loadBuf);

    TESObjectREFR* ref = (TESObjectREFR*)RTDynamicCast_a97da(ReadForm(loadBuf), 0, desc_1420db9f8, desc_1420de278, 0);  // src: GUESS (medium) resolved TESObjectREFR
    unsigned h;  // src: GUESS (medium) ref handle to store
    if (!ref || (ref->_refCount & 0x3ff) != 0) {
        unsigned tmp;  // src: GUESS (low) out handle
        CreateRefHandle(&tmp, ref);
        h = tmp;
    } else {
        h = BSUntypedPointerHandle_16_10_hNull;
    }
    rec->refHandle = h;
    loadBuf->LoadFormID_140442b40(&rec->f0c);

    rec->boundObject = RTDynamicCast_a97da(ReadForm(loadBuf), 0, desc_1420db9f8, desc_1420dba80, 0);
    rec->form40 = ReadForm(loadBuf);

    void* lock = &rec->lock;  // src: GUESS (high) spin lock address
    BSReadWriteLock_LockForWrite(lock);
    unsigned n = loadBuf->ReadVarCount();  // src: GUESS (medium) element count
    bool ok = true;  // src: GUESS (medium) array resize succeeded
    if (n) {
        unsigned size = rec->arrSize;  // src: GUESS (medium) current array size
        if (n != size) {
            unsigned* p;  // src: GUESS (low) write cursor
            if (n > rec->arrCapacity) {
                bool grown = rec->arrCapacity == 0 ? BSTArrayHeapAllocator_Allocate(&rec->arrData, n, 4)
                                                   : BSTArrayHeapAllocator_Reallocate(&rec->arrData, n, size, 0, 0, 4);  // src: GUESS (medium) grow result
                if (!grown) {
                    ok = false;
                } else {
                    size = rec->arrSize;
                    p = rec->arrData + size;
                    for (unsigned i = n - size; i; --i) *p++ = 0;  // src: GUESS (low) zero-fill counter
                }
            } else if (n >= size) {
                p = rec->arrData + size;
                for (unsigned i = n - size; i; --i) *p++ = 0;  // src: GUESS (low) zero-fill counter
            }
        }
    }
    if (ok) rec->arrSize = n;
    for (unsigned i = 0; i < n; ++i) loadBuf->LoadFormID_140442b40(&rec->arrData[i]);  // src: GUESS (low) loop index
    if (lock) BSReadWriteLock_UnlockForWrite(lock);

    BGSLoadGameBuffer_LoadDataEndian(loadBuf, &rec->f58, 4, 4);
    rec->faction = RTDynamicCast_a97da(ReadForm(loadBuf), 0, desc_1420db9f8, desc_1420de380, 0);
    BGSLoadGameBuffer_LoadDataEndian(loadBuf, &rec->f68, 1, 1);
    BGSLoadGameBuffer_LoadDataEndian(loadBuf, &rec->f6a, 2, 2);
}

// sub_1407b7de0  name: Crime::CalculateValueofStolenItem  // src: LE_MAP (?CalculateValueofStolenItem@Crime@@QBEIXZ, matched within its source file (tools: small pool), confidence: medium: score 12.5, gap 10.4)
int Crime::CalculateValueofStolenItem() {
    SKD_FN(1407b7de0);
    Struct_1407b7de0_self* self = (Struct_1407b7de0_self*)this;
    TESObjectWEAP* target = (TESObjectWEAP*)self->unk18;  // src: GUESS (low) (pointer at self+0x18, sub-object)
    if (target != 0) {
        // Byte at target+0x1A holds a '+' marker that short-circuits to the global.
        if (((char*)target)[0x1a] == '+') return iCrimeGoldStealHorse;
        return TESValueForm::GetFormValue(target) * self->unk20;
    }
    return 0;
}

// sub_1407b7810  name: Crime::IsCrimeViolent  // src: FO4_PDB (?IsCrimeViolent@Crime@@QEAA_NXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.9, 7.9 above the next one)
// sub_1407b7810: returns true if *(uint32_t*)(self + 4) is 3 or 4
bool Crime::IsCrimeViolent() {
    SKD_FN(1407b7810);
    const Struct_14074cec0* self = (const Struct_14074cec0*)this;
    return (unsigned int)((const uint32_t)self->unk04 - 3) <= 1;
}
