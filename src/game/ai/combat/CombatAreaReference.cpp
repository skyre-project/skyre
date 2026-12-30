// CombatAreaReference: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatAreaReference.h
#include "types/CombatController.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <windows.h>
#include "types/CombatAreaReference.h"
#include <stdint.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "types/NiRefObject.h"
#include "global_names.h"  // global names
#include "types/CombatAreaHoldPosition.h"

namespace {
// Struct_14080ed10_info: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14080ed10_info {
    unsigned char _pad_0[0x10];
    unsigned long long locationSpace;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14080ed10_info) == 0x18, "Struct_14080ed10_info layout");
}

namespace {
// Struct_14080ed10_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14080ed10_self {
    unsigned char _pad_0[0x24];
    unsigned int updateInterval;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_14080ed10_self) == 0x28, "Struct_14080ed10_self layout");
}

namespace {
// Struct_14080ef80_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14080ef80_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14080ef80_unk20) == 0x10, "Struct_14080ef80_unk20 layout");
}

namespace {
// Struct_14080f0b0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14080f0b0_obj {
    unsigned char _pad_0[0x28];
    unsigned int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14080f0b0_obj) == 0x2C, "Struct_14080f0b0_obj layout");
}

// Opaque_14080ed10_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14080ed10_owner;

namespace {
// Struct_14080ef80_outPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14080ef80_outPtr {
    unsigned char _pad_0[0x20];
    Struct_14080ef80_unk20* handleRefObject;      // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14080ef80_outPtr) == 0x30, "Struct_14080ef80_outPtr layout");
}
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_1419447f8[];
extern "C" char DAT_141944860[];
extern "C" long dword_14331c620;
struct Struct_14017be10;
extern "C" float DAT_14324430c;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, Struct_14017be10* out);  // 14017ebe0
namespace {
struct RefGuard {
    char* h;  // src: GUESS (medium) reference handle owned by this guard
    // Drops the reference taken by sub_14017ebe0; frees via vtable slot 1 when the count reaches zero.
    __forceinline ~RefGuard() {
        if (h) {
            long remaining = _InterlockedExchangeAdd((volatile long*)(h + 0x28), -1) - 1;  // src: GUESS (medium) post-decrement count
            if ((remaining & 0x3ff) == 0)
                ((NiRefObject*)(h + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" void AITimer_SaveGame(float* self, BGSSaveGameBuffer* stream);  // 140736e90
extern "C" void CombatObject_SaveGame();  // 140854f80
extern "C" void BGSWorldLocation_SaveGame(void* self, BGSSaveGameBuffer* stream);  // 1402a1070
extern "C" void CombatObject_LoadGame();  // 140854f90
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, long long refr);  // 14017e640
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void AITimer_LoadGame(float* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" void BGSWorldLocation_LoadGame(void* self, BGSLoadGameBuffer* stream);  // 1402a10c0
extern "C" void* RTDynamicCast_a97da(void* obj, long from, void* rtti_from, void* rtti_to, int flags);  // 1415a97da
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420db9f8[];
extern "C" int DAT_14219e55c;
extern "C" char DAT_141944790[];
extern "C" void NiRefObject_dtor_54f30(NiRefObject*);  // 140854f30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_14080f690_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14080f690_self {
    unsigned char _pad_0[0x24];
    unsigned int updateInterval;  // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_14080f690_self) == 0x28, "Struct_14080f690_self layout");
}
namespace {
// Struct_14080f690_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14080f690_a3 {
    unsigned int x;                 // 00  src: GUESS (medium)
    unsigned int y;                 // 04  src: GUESS (medium)
    unsigned int z;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long locationSpace;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14080f690_a3) == 0x18, "Struct_14080f690_a3 layout");
}
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_1419447f8[];
extern "C" char vtbl_141944860[];
extern "C" char vtbl_141944930[];
extern "C" volatile long DAT_14331c620;
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_14325430c;
extern "C" unsigned DAT_143254308;
extern "C" char DAT_141944e00[];
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

// sub_14080ed10  name: CombatAreaRadius::CombatAreaRadius  // src: EXE (stores the vtables NiRefObject -> CombatAreaRadius into its object in this order (RTTI))
CombatAreaReference* CombatAreaReference::Construct_14080ed10(Opaque_14080ed10_owner* owner /* src: GUESS (medium) */, TESObjectREFR* src /* src: GUESS (medium) */, float scale /* src: GUESS (low) */) {
    SKD_FN(14080ed10);
    CombatAreaReference* self /* src: GUESS (high) */ = this;
    char buf[24];  // src: GUESS (medium) out buffer for first helper
    unsigned outVal;  // src: GUESS (medium) out slot for second helper
    // sub_1402f0b70 is TESObjectREFR::GetWorldLocation; its result fills the location block at +0x30.
    Struct_14080ed10_info* info = (Struct_14080ed10_info*)src->GetWorldLocation(buf);  // src: GUESS (medium)
    // Vtable is written in stages; the final value at +0x0 is DAT_141944860.
    *(void**)self = NiRefObject_vftable;
    this->_refCount = 0;
    _InterlockedIncrement(&dword_14331c620);
    *(void**)&this->combatController = owner;
    this->owner = nullptr;
    this->updateTimer = 0;
    this->priority = 1;
    *(unsigned short*)&self->isEnabled = 0x101;
    *(void**)self = CombatAreaRadius_vftable;
    *(unsigned int*)&self->location.x = ((unsigned*)info)[0];
    *(unsigned int*)&self->location.y = ((unsigned*)info)[1];
    *(unsigned int*)&self->location.z = ((unsigned*)info)[2];
    this->locationSpace = info->locationSpace;
    this->combatAreaStandardRadius = scale;
    *(void**)self = CombatAreaReference_vftable;
    *(unsigned long long*)&self->refHandle = 0;
    *(uint32_t*)&this->updateRefTimer.targetTime = 0;
    // sub_1402f60c0 is TESObjectREFR::GetHandle; the handle is stored at +0x50.
    this->refHandle = *src->GetHandle(&outVal);
    *(float*)&self->updateTimer = AITimer_fTimer;
    ((Struct_14080ed10_self*)self)->updateInterval = 0x3E800000;
    return self;
}

// sub_14080ee90  name: CombatAreaReference::Update  // src: LE_MAP (?Update@CombatAreaReference@@UAEXXZ, matched by vtable slot 0xb of CombatAreaReference)
// sub_14080ee90: refresh cached handle fields when the timer threshold elapses, release the ref, reset timer.
void CombatAreaReference::RefreshCachedReference() {
    SKD_FN(14080ee90);
    if ((AITimer_fTimer - this->updateRefTimer.startTime) > this->updateRefTimer.targetTime) {
        if (this->refHandle) {
            char* h = 0;  // src: GUESS (medium) acquired handle, released by RefGuard
            BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&this->refHandle, (Struct_14017be10*)&h);
            {
                RefGuard g = {h};  // src: GUESS (medium) scope guard for h
                if (h) {
                    if (this->refHandle != (int)this->combatController->attackerHandle) {
                        char buf[32];  // src: GUESS (low) scratch output for sub_1402f0b70
                        Struct_14080ed10_info* r = (Struct_14080ed10_info*)((TESObjectREFR*)h)->GetWorldLocation(buf);  // src: GUESS (low) result block
                        *(unsigned int*)&this->location.x = ((unsigned*)r)[0];
                        *(unsigned int*)&this->location.y = ((unsigned*)r)[1];
                        *(unsigned int*)&this->location.z = ((unsigned*)r)[2];
                        this->locationSpace = r->locationSpace;
                    }
                } else {
                    this->isEnabled = 0;
                }
            }
        }
        this->updateRefTimer.startTime = AITimer_fTimer;
        *(uint32_t*)&this->updateRefTimer.targetTime = 0x3e800000u;
    }
}

// sub_14080ef80  name: CombatAreaReference::SaveGame  // src: LE_MAP (?SaveGame@CombatAreaReference@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0x3 of CombatAreaReference +1 more)
// sub_14080ef80: serialize fields of a1 into stream a2 (with refcounted sub-object release), tail-calls sub_140736e90.
void CombatAreaReference::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(14080ef80);
    CombatObject_SaveGame();
    stream->WriteTag3((unsigned long long)this->owner);
    stream->SaveDataEndian(&this->priority, 4u);
    stream->SaveDataEndian(&this->isEnabled, 1u);
    stream->SaveDataEndian(&this->isActive, 1u);
    AITimer_SaveGame((float*)&this->updateTimer, stream);
    BGSWorldLocation_SaveGame(&this->location.x, stream);
    stream->SaveDataEndian(&this->combatAreaStandardRadius, 4u);
    unsigned handleId = this->refHandle;  // src: GUESS (low)
    Struct_14080ef80_outPtr* outPtr = 0;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer(&handleId, (Struct_14017be10*)&outPtr);
    Struct_14080ef80_outPtr* subObj = outPtr;  // src: GUESS (medium)
    stream->WriteTag3((unsigned long long)outPtr);
    if (subObj) {
        // drop the reference taken by sub_14017ebe0; release when count hits zero
        long prevCount = _InterlockedExchangeAdd((volatile long*)&subObj->refCount, -1);  // src: GUESS (medium)
        if (((unsigned)(prevCount - 1) & 0x3ffu) == 0)
            ((NiRefObject*)&subObj->handleRefObject)->DeleteThis();
    }
    AITimer_SaveGame(&this->updateRefTimer.startTime, stream);
}

// sub_14080f0b0  name: CombatAreaReference::LoadGame  // src: LE_MAP (?LoadGame@CombatAreaReference@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0x4 of CombatAreaReference +1 more)
// sub_14080f0b0: init a record from a stream (fields at +0x10..+0x54), with a dynamic-cast-based default.
void CombatAreaReference::Load(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(14080f0b0);
    uint32_t formId;  // src: GUESS (medium)
    int refHandle;  // src: GUESS (low)
    TESForm* obj;  // src: GUESS (medium)
    int value;  // src: GUESS (low)
    CombatObject_LoadGame();
    this->combatController = 0;
    formId = 0;
    stream->ReadTag3((int*)&formId);
    this->owner = TESForm_GetFormByNumericID(formId);
    stream->LoadDataEndian(&this->priority, 4);
    stream->LoadDataEndian(&this->isEnabled, 1);
    stream->LoadDataEndian(&this->isActive, 1);
    AITimer_LoadGame((float*)&this->updateTimer, stream);
    BGSWorldLocation_LoadGame(&this->location.x, stream);
    stream->LoadDataEndian(&this->combatAreaStandardRadius, 4);
    formId = 0;
    stream->ReadTag3((int*)&formId);
    obj = TESForm_GetFormByNumericID(formId);
    // Fall back to the default form when the lookup misses or the flags say it is unusable.
    obj = (TESForm*)RTDynamicCast_a97da(obj, 0, (void*)TESForm_TypeDescriptor, (void*)TESObjectREFR_TypeDescriptor, 0);
    // 0x3FF: low-bit flag mask at +0x28 marks the form as unusable.
    if (!obj || (((Struct_14080f0b0_obj*)obj)->refCount & 0x3FF) != 0) {
        CreateRefHandle((unsigned*)&refHandle, (long long)obj);
        value = refHandle;
    } else {
        value = BSUntypedPointerHandle_16_10_hNull;
    }
    this->refHandle = value;
    AITimer_LoadGame(&this->updateRefTimer.startTime, stream);
}

// sub_14080f8f0  name: CombatAreaReference::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// CombatArea scalar deleting destructor: set vftable, base dtor, optional sized delete (flag bit 0).
CombatAreaReference* CombatAreaReference::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14080f8f0);
    *(void**)this = CombatArea_vftable;
    NiRefObject_dtor_54f30(this);  // src: GUESS (low)
    // bit 0 requests freeing the 0x60-byte object after destruction
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x60);
    return this;  // src: GUESS (low)
}

// sub_14080f690  name: CombatAreaReference::CombatAreaReference  // src: EXE (stores the vtables NiRefObject -> CombatAreaRadius -> CombatAreaReference into its object in this order (RTTI))
// locals: src: GUESS (confidence: medium) (named from their use)
// CombatAreaHoldPosition constructor
CombatAreaHoldPosition* CombatAreaReference::Construct_14080f690(CombatController* ownerController /* src: GUESS (medium) */, void* a3__p, float standardRadius /* src: GUESS (medium) */) {
    SKD_FN(14080f690);
    CombatAreaHoldPosition* self = (CombatAreaHoldPosition*)this;
    const Struct_14080f690_a3* spec = (const Struct_14080f690_a3*)a3__p;
    (*(void**)self) = vtbl_1417fffb8;
    self->_refCount = 0;
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);

    (*(void**)self) = vtbl_1419447f8;
    self->combatController = ownerController;
    self->owner = 0;
    self->updateTimer = 0;
    self->priority = 1;
    *(uint16_t*)&self->isEnabled = 0x101;
    *(uint32_t*)&self->location.x = spec->x;
    *(uint32_t*)&self->location.y = spec->y;
    *(uint32_t*)&self->location.z = spec->z;
    self->locationSpace = spec->locationSpace;
    _ReadWriteBarrier();

    (*(void**)self) = vtbl_141944860;
    self->combatAreaStandardRadius = standardRadius;
    *(uint64_t*)&self->refHandle = 0;
    *(uint32_t*)&self->updateRefTimer.targetTime = 0;
    _ReadWriteBarrier();

    (*(void**)self) = vtbl_141944930;
    *(float*)&self->updateTimer = AITimer_fTimer;
    ((Struct_14080f690_self*)self)->updateInterval = 0x3e800000;
    self->priority = 3;
    return self;
}

// sub_140810130  name: CombatAreaReference::GetObjectType  // src: LE_MAP (?GetObjectType@CombatAreaReference@@UBEIXZ, matched by vtable slot 0x2 of CombatAreaReference)
unsigned CombatAreaReference::GetObjectType_140810130() {
    SKD_FN(140810130);
    try {
        unsigned tlsSlot = g_tls_index;  // src: GUESS (medium) (index into the per-thread slot table)
        char** tls = (char**)__readgsqword(0x58);  // src: GUESS (medium) (TEB ThreadLocalStoragePointer)
        unsigned threadOffset = 0x2a08;  // src: GUESS (low) (fixed offset of this module's thread data)
        // Fast path: the per-thread guard already says the id is initialised.
        if (CombatAreaReference_GetObjectType_10130_guard <= *(int*)(tls[tlsSlot] + threadOffset))
            return CombatAreaReference_GetObjectType_10130_static_int;
        crt_Init_thread_header(&CombatAreaReference_GetObjectType_10130_guard);
        // Another thread finished initialising while we waited for the lock.
        if (CombatAreaReference_GetObjectType_10130_guard != -1)
            return CombatAreaReference_GetObjectType_10130_static_int;
        CombatAreaReference_GetObjectType_10130_static_int = BSCRC32_Hash(str_CombatAreaReference);
        crt_Init_thread_footer(&CombatAreaReference_GetObjectType_10130_guard);
        return CombatAreaReference_GetObjectType_10130_static_int;
    } catch (...) {
        throw;
    }
}
