// ActorPackage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorPackage.h
#include "types/ActorPackageData.h"
#include "types/ActorPackage.h"
#include "types/BGSTypedItem.h"
#include "types/Struct_1406e01d0.h"
#include "types/Actor.h"
#include "field_vcall_ref_extra_handle.h"
#include "types/TESPackage.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/NiRefObject.h"
#include "types/TESForm.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSSaveFormBuffer.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "types/Struct_1406e0db0.h"
#include "global_names.h"  // global names
#include "types/ActorValueOwner.h"
namespace {
// Struct_1406e0210_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406e0210_self {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1406e0210_self) == 0x28, "Struct_1406e0210_self layout");
}
extern "C" void BSAutoLock_BSSpinLock_ctor(void* outLock, void* self);  // 140199fa0
extern "C" void* ActorPackage_ClearPackage(Struct_1406e01d0* self, void* info, void* args);  // 1406e0e60
extern "C" void ActorPackage_SetPackageData(Struct_1406e01d0* self, void** n);  // 1406e0f50
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
namespace {
struct Leave {
    volatile unsigned* lock;
    Leave() : lock(0) {}
    ~Leave() {
        if (lock) {
            _mm_lfence();
            if (lock[0] == GetCurrentThreadId()) {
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
struct ActorPackage;
struct CustomActorPackageData;
struct TESObjectREFR;
struct TESPackage;
namespace {
// Struct_1406e0420_activeInst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406e0420_activeInst {
    unsigned char _pad_0[0x20];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
    unsigned short unk28;  // 28
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_1406e0420_activeInst) == 0x30, "Struct_1406e0420_activeInst layout");
}
namespace {
// Struct_1406e0420_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of ActorPackage at the same offsets
struct Struct_1406e0420_self {
    unsigned char _pad_0[0x8];
    void* package;                      // 08  // src: FO4_PDB (confidence: medium) (ActorPackage::pPackage)
    void* data;                        // 10
    unsigned int target;                 // 18
    int currentProcedureIndex;                          // 1C
    float packageStartTime;             // 20  // src: FO4_PDB (confidence: medium) (ActorPackage::fPackageStartTime)
    unsigned int modifiedPackageFlag;                 // 24
    unsigned short modifiedInterruptFlag;               // 28
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_1406e0420_self) == 0x30, "Struct_1406e0420_self layout");
}
extern "C" int DAT_14219e55c;
extern "C" void* DAT_1421a05d0;
extern "C" float Calendar_GetHour(void*);  // 140645fe0
extern "C" CustomActorPackageData* ActorPackageData_CreateActorPackageData(TESPackage*);  // 1406e1000
extern "C" unsigned int* CreateRefHandle(void*, TESObjectREFR*);  // 14017e640
// 14017e640
namespace {
struct RecLockGuard {
    unsigned* l;
    __forceinline RecLockGuard(void* p /* src: GUESS (medium) */) { ((void* (*)(void*, void*))BSAutoLock_BSSpinLock_ctor)(this, p); }
    __forceinline ~RecLockGuard() {
        unsigned* p = l;  // src: GUESS (medium)
        if (p) {
            _mm_lfence();
            if (*p == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    *p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(p + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(p + 1));
                }
            }
        }
    }
};
struct Functor {
    void* arg;  // src: GUESS (medium)
    void* owner;  // src: GUESS (medium)
};
}
struct TESDataHandler;
namespace {
// Struct_1406e0680_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406e0680_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406e0680_unk20) == 0x10, "Struct_1406e0680_unk20 layout");
}
namespace {
// Struct_1406e0680_refHelper: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406e0680_refHelper {
    unsigned char _pad_0[0x20];
    Struct_1406e0680_unk20* unk20;  // 20
};
static_assert(sizeof(Struct_1406e0680_refHelper) == 0x28, "Struct_1406e0680_refHelper layout");
}
namespace {
// Struct_1406e0680_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406e0680_child {
    void* unk00;  // 00
    unsigned char _pad_8[0xC];
    unsigned int unk14;  // 14
    unsigned char _pad_18[0xC];
    char unk24;  // 24
    unsigned char _pad_25[0x3];
};
static_assert(sizeof(Struct_1406e0680_child) == 0x28, "Struct_1406e0680_child layout");
}
namespace {
// Struct_1406e0680_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of ActorPackage at the same offsets
struct Struct_1406e0680_record {
    unsigned char _pad_0[0x8];
    Struct_1406e0680_child* package;    // 08  // src: FO4_PDB (confidence: high) (ActorPackage::pPackage)
    void* data;                        // 10
    unsigned int target;                 // 18
    unsigned char currentProcedureIndex[0x4];           // 1C
    unsigned char packageStartTime[0x4];           // 20
    unsigned char modifiedPackageFlag[0x4];           // 24
    unsigned char modifiedInterruptFlag[0x2];           // 28
    unsigned char actorPackageFlags[0x1];           // 2A
    unsigned char preferredSpeed[0x1];           // 2B only its address is used: extent unknown
};
static_assert(sizeof(Struct_1406e0680_record) == 0x30, "Struct_1406e0680_record layout");
}
extern "C" char* DAT_14219ded8;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" bool TESDataHandler_IsFormIDCreated(TESDataHandler* a, void* b);  // 1401c3680
namespace {
// Struct_1406e0db0_mask: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406e0db0_mask {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned short unk08;               // 08
    unsigned short unk0A;               // 0A
    unsigned char unk0C;                // 0C
    unsigned char _pad_D[0x3];
};
static_assert(sizeof(Struct_1406e0db0_mask) == 0x10, "Struct_1406e0db0_mask layout");
}
namespace {
// Struct_1406e0db0_source: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406e0db0_source {
    unsigned char _pad_0[0x20];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
    unsigned short unk28;  // 28
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_1406e0db0_source) == 0x30, "Struct_1406e0db0_source layout");
}
extern "C" unsigned int TESPackage_QMaxSpeed(void* a);  // 140498860
// sub_1406e01a0 -- default-initialises the 0x2c-byte record embedded at +0x58 of the sub_140732de0 AI record:
// three null qwords, a zero dword, handle 0xffffffff at +0x1c, -1.0f at +0x20, zero qword at +0x24; returns self.
namespace {
// Struct_1406e01a0_self_2: the part of an object this function uses; src: SHAPE (a view, used as ActorPackage by the code it comes from or goes to, field names from there)
struct Struct_1406e01a0_self_2 {
    unsigned char _pad_0[0x24];
    unsigned char modifiedPackageFlag[0x4];  // 24  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406e01a0_self_2) == 0x28, "Struct_1406e01a0_self_2 layout");
}
namespace {
// Struct_1406e01a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of ActorPackage at the same offsets
struct Struct_1406e01a0_self {
    unsigned long long unk00;           // 00
    unsigned long long package;           // 08
    unsigned long long data;           // 10
    unsigned int target;                 // 18
    unsigned int currentProcedureIndex;                 // 1C
    unsigned int packageStartTime;                 // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1406e01a0_self) == 0x28, "Struct_1406e01a0_self layout");
}

// sub_1406e0210  name: ActorPackage::Clear  // src: LE_MAP (?Clear@ActorPackage@@QAEXAAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406e0210 -- under a scoped recursive-lock guard (acquired by sub_140199fa0): notify the owner (this->+0x10)
// through vfunc[2]/vfunc[4] around sub_1406e0e60(this, ownerInfo, {arg, this}), reset sub_1406e0f50(this,0) and
// the cached state fields (+0x18..+0x28 = idle / -1.0f). The guard releases the lock on scope exit.
void ActorPackage::Clear(Actor* arg /* src: GUESS (low) */) {
    SKD_FN(1406e0210);
    Struct_1406e01d0* self = (Struct_1406e01d0*)this;
    Leave g;  // src: GUESS (medium) scope guard for the recursive lock
    BSAutoLock_BSSpinLock_ctor(&g.lock, self);
    // packed argument block passed to sub_1406e0e60: {arg, owner}
    struct {
        void* first;
        void* second;
    } args;  // src: GUESS (low)
    args.first = arg;
    args.second = self;
    BGSTypedItem* info = 0;  // src: GUESS (medium) owner notification info
    if (self->unk10) info = (BGSTypedItem*)((void* (*)(void*))(*(const ActorPackageData_vtbl**)self->unk10)->GetProcedureExecState)(self->unk10);
    ActorPackage_ClearPackage(self, info, &args);
    if (self->unk10) ((ActorPackageData*)self->unk10)->ClearProcedureExecState();
    ActorPackage_SetPackageData(self, 0);
    // reset cached state: 0x18 = idle, 0x1c = -1, 0x20 = -1.0f, 0x24..0x2b = 0
    self->packageStartTime = 0xbf800000;
    self->currentProcedureIndex = 0xffffffff;
    *(unsigned long long*)&self->modifiedPackageFlag = 0;
    self->unk18 = 0;
}

// sub_1406e0420  name: ActorPackage::InitFromPackage  // src: FO4_PDB (order: between 1406e0300 and 1406e0610; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 406, here 462)
// sub_1406e0420 -- switch the controller's active instance (self+8) to `inst`: under self's recursive lock,
// tear down the current one (visit with the {arg,self} functor via sub_1406e0e60, notify the sink at +0x10,
// reset state fields); then if `inst` is set, stamp the timer (sub_140645fe0), attach it (ref-counted at
// +0xdc), load its data (sub_1406e1000 -> sub_1406e0f50), record the owner reference handle and copy its
// id/flags. EH unwind map: lock guard dtor sub_14017b5d0 (x2).
void ActorPackage::InitFromPackage(TESPackage* instance /* src: GUESS (medium) */, TESObjectREFR* ref /* src: GUESS (medium) */, Actor* arg /* src: GUESS (medium) */) {
    SKD_FN(1406e0420);
    Struct_1406e0420_self* self = (Struct_1406e0420_self*)this;
    if (((char*)instance) == (char*)self->package) return;
    RecLockGuard outerLock(((char*)self));  // src: GUESS (medium)
    {
        RecLockGuard innerLock(((char*)self));  // src: GUESS (medium)
        Functor teardownCtx;  // src: GUESS (medium)
        teardownCtx.arg = arg;
        teardownCtx.owner = self;
        ActorPackageData* sink = (ActorPackageData*)self->data;  // src: GUESS (medium)
        ((void (*)(void*, void*, void*))ActorPackage_ClearPackage)(self, sink ? ((void* (*)(void*))(*(ActorPackageData_vtbl**)sink)->GetProcedureExecState)(sink) : 0, &teardownCtx);
        sink = (ActorPackageData*)self->data;
        if (sink) sink->ClearProcedureExecState();
        ((void (*)(ActorPackage*, void*))ActorPackage_SetPackageData)((ActorPackage*)self, 0);
        self->packageStartTime = -1.0f;
        self->currentProcedureIndex = -1;
        *(unsigned long long*)&self->modifiedPackageFlag = 0;
        self->target = 0;
    }
    if (instance) {
        self->packageStartTime = Calendar_GetHour(Calendar_pInstance);
        Functor attachCtx;  // src: GUESS (medium)
        attachCtx.arg = arg;
        attachCtx.owner = self;
        if (((char*)instance) != (char*)self->package) {
            ((void (*)(void*, void*, void*))ActorPackage_ClearPackage)(self, 0, &attachCtx);
            _InterlockedIncrement((volatile long*)&instance->refCount);
            self->package = instance;
        }
        ((void (*)(ActorPackage*, void*))ActorPackage_SetPackageData)((ActorPackage*)self, ActorPackageData_CreateActorPackageData(instance));
        self->currentProcedureIndex = 0;
        int handle;  // src: GUESS (medium)
        if (ref && (ref->_refCount & 0x3ff) == 0)
            handle = BSUntypedPointerHandle_16_10_hNull;
        else
            CreateRefHandle(&handle, ref);
        self->target = handle;
        Struct_1406e0420_activeInst* activeInst = (Struct_1406e0420_activeInst*)self->package;  // src: GUESS (medium)
        self->modifiedPackageFlag = activeInst->unk20;
        self->modifiedInterruptFlag = activeInst->unk28;
    }
}

// sub_1406e0680  name: ActorPackage::SaveGame  // src: LE_MAP (?SaveGame@ActorPackage@@QAEXPAVBGSSaveFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Serializes object fields through a stream/archive vtable and releases a refcounted helper.
long long ActorPackage::SaveGame(BGSSaveFormBuffer* archive /* src: GUESS (medium) */) {
    SKD_FN(1406e0680);
    Struct_1406e0680_record* record /* src: GUESS (low) */ = (Struct_1406e0680_record*)this;
    Actor* version = archive->GetActor();  // src: GUESS (low) [retyped version -> Actor: GUESS (confidence: low), read off the code]
    archive->WriteTag3((unsigned long long)record->package);
    Struct_1406e0680_child* owner = record->package;  // src: GUESS (medium)
    s64 status = 0;  // src: GUESS (low)
    if (owner) {
        if (TESDataHandler_IsFormIDCreated((TESDataHandler*)g_pTESDataHandler, (char*)(unsigned long long)owner->unk14)) {
            Struct_1406e0680_child* child = record->package;  // src: GUESS (medium)
            char flagByte = child->unk24;  // src: GUESS (low)
            bool accepted = ((TESPackage*)child)->IsPackageOwner(version);  // src: GUESS (low)
            char flagValue = flagByte;  // src: GUESS (low)
            if (!accepted) flagValue = 0xFF;  // 0xFF marks "not accepted"
            flagByte = flagValue;
            archive->SaveDataEndian(&flagByte, 1);
            if (flagByte != (char)0xFF) {
                Struct_1406e0680_child* subObj = record->package;  // src: GUESS (medium)
                ((TESForm*)subObj)->SaveGame(archive);
            }
        }
        char* helper = (char*)record->data;  // src: GUESS (medium)
        char helperFlag;  // src: GUESS (medium)
        if (helper)
            helperFlag = (*(char (**)(void*))(*(char**)helper + 8))(helper);
        else
            helperFlag = 0xFF;  // no helper: write the 0xFF sentinel
        archive->SaveDataEndian(&helperFlag, 1);
        if (helperFlag != (char)0xFF) {
            unsigned long long savedState = (*(unsigned long long (**)(void*))(*(char**)archive + 8))(archive);  // src: GUESS (low)
            *(char**)&archive->form = (char*)record->package;
            char* sub = (char*)record->data;  // src: GUESS (low)
            ((ActorPackageData*)sub)->SaveGame(archive);
            *(unsigned long long*)&archive->form = savedState;  // restore the saved archive state
        }
        archive->SaveDataEndian(&record->currentProcedureIndex, 4);
        archive->SaveDataEndian(&record->packageStartTime, 4);
        archive->SaveDataEndian(&record->modifiedPackageFlag, 4);
        archive->SaveDataEndian(&record->modifiedInterruptFlag, 2);
        archive->SaveDataEndian(&record->actorPackageFlags, 1);
        archive->SaveDataEndian(&record->preferredSpeed, 1);
        unsigned handleValue = record->target;  // src: GUESS (low)
        Struct_1406e0680_refHelper* refHolder = 0;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer(&handleValue, &refHolder);
        Struct_1406e0680_refHelper* refHelper = refHolder;  // src: GUESS (low)
        archive->WriteTag3((unsigned long long)refHolder);
        if (refHelper) {
            long old = _InterlockedExchangeAdd((volatile long*)((unsigned long long)refHelper + 0x28), -1);  // src: GUESS (medium)
            unsigned r = old - 1;  // src: GUESS (low)
            status = r;
            if ((r & 0x3FF) == 0)
                ((NiRefObject*)&refHelper->unk20)->DeleteThis();
        }
    }
    return status;  // src: GUESS (low)
}

// sub_1406e0db0  name: ActorPackage::ApplyFlagOverrides  // src: LE_MAP (?ApplyFlagOverrides@ActorPackage@@QAEXPBVBGSPackageFlagOverrides@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.4, 8.5 above the next one)
// Copies flag fields from a source record, calls sub_140498860, and merges optional masked flags from a2.
unsigned int ActorPackage::ApplyFlagOverrides(void* mask__p) {
    SKD_FN(1406e0db0);
    Struct_1406e0db0* self /* src: GUESS (medium) */ = (Struct_1406e0db0*)this;
    Struct_1406e0db0_mask* mask /* src: GUESS (medium) */ = (Struct_1406e0db0_mask*)mask__p;
    Struct_1406e0db0_source* source = (Struct_1406e0db0_source*)self->unk08;  // src: GUESS (medium) (record pointer at +8)
    self->unk24 = source->unk20;
    self->unk28 = source->unk28;
    unsigned int result = TESPackage_QMaxSpeed(source);  // src: GUESS (low) (return value reused as flag byte)
    self->unk2B = result;
    if (mask) {
        // mask clears then sets flag bits in the copied fields
        self->unk24 &= ~mask->unk04;
        self->unk28 &= (unsigned short)~mask->unk0A;
        self->unk24 |= mask->unk00;
        result = mask->unk08;
        self->unk28 |= (unsigned short)result;
        if ((mask->unk00 & 0x2000) != 0) {
            result = mask->unk0C;
            self->unk2B = result;
        }
    }
    return result;
}

// sub_1406e01a0  name: ActorPackage::ActorPackage  // src: FO4_PDB (??0ActorPackage@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 7.4, 5.6 above the next one)
// sub_1406e01a0 -- default-initialises the 0x2c-byte record embedded at +0x58 of the sub_140732de0 AI record:
// three null qwords, a zero dword, handle 0xffffffff at +0x1c, -1.0f at +0x20, zero qword at +0x24; returns self.
char* ActorPackage::Construct_1406e01a0() {
    SKD_FN(1406e01a0);
    Struct_1406e01a0_self* self = (Struct_1406e01a0_self*)this;
    self->unk00 = 0;
    self->package = 0;
    self->data = 0;
    self->target = 0;
    *(unsigned long long*)((Struct_1406e01a0_self_2*)self)->modifiedPackageFlag = 0;
    self->currentProcedureIndex = 0xFFFFFFFFu;
    self->packageStartTime = 0xBF800000u;  // -1.0f
    return (char*)self;
}

// sub_1406e0640  name: ActorPackage::SetProcedureExecState  // src: FO4_PDB (ActorPackage::SetProcedureExecState; confidence: medium; stands at the same place in 1 paired function; size 1.0)
// locals: src: GUESS (confidence: medium) (named from their use)
void ActorPackage::SetProcedureExecState() {
    SKD_FN(1406e0640);
    char* a = (char*)this;
    char* target = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(target) == 0) {
        return;
    }
    char* vtable = *(char**)(target);
    ((void (*)(char*))((const ActorPackageData_vtbl*)vtable)->SetProcedureExecState)(target);
    return;
    // class: GUESS (confidence: medium) (read, not recorded)
}
