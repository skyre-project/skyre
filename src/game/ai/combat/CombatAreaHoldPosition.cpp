// CombatAreaHoldPosition: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatAreaHoldPosition.h
#include "types/CombatController.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "types/CombatAreaHoldPosition.h"
#include "types/NiRefObject.h"
#include "global_names.h"  // global names
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block

namespace {
// Struct_RefGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_14080f590_srcBlock: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14080f590_srcBlock {
    unsigned char _pad_0[0x10];
    unsigned long long locationSpace;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14080f590_srcBlock) == 0x18, "Struct_14080f590_srcBlock layout");
}

namespace {
// Struct_14080f590_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14080f590_self {
    unsigned char _pad_0[0x24];
    unsigned int updateInterval;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_14080f590_self) == 0x28, "Struct_14080f590_self layout");
}

namespace {
// Struct_14080f730_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14080f730_unk10 {
    unsigned char _pad_0[0x1B8];
    float unk1B8;  // 1B8
};
static_assert(sizeof(Struct_14080f730_unk10) == 0x1BC, "Struct_14080f730_unk10 layout");
}

namespace {
// Struct_14080f730_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14080f730_result {
    unsigned char _pad_0[0x10];
    Struct_14080f730_unk10* inventory;  // 10  src: GUESS (low) (field of CombatController)
};
static_assert(sizeof(Struct_14080f730_result) == 0x18, "Struct_14080f730_result layout");
}
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_1419447f8[];
extern "C" char DAT_141944860[];
extern "C" char DAT_141944930[];
extern "C" long DAT_14331c620;
extern "C" unsigned DAT_14324430c;
extern "C" float DAT_1420a1f48;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" unsigned int CombatController_IsFleeing(char* a);  // 140561300
namespace {
struct RefGuard {
    char* p;
    RefGuard(char* q) : p(q) {}
    ~RefGuard() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_p*)p)->unk28[0], -1);
            if (((old - 1) & 0x3ff) == 0)
                ((NiRefObject*)&((Struct_RefGuard_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}
extern "C" char DAT_141944790[];
extern "C" void NiRefObject_dtor_54f30(NiRefObject* self);  // 140854f30
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_14325431c;
extern "C" unsigned DAT_143254318;

// sub_14080f590  name: CombatAreaRadius::CombatAreaRadius  // src: EXE (stores the vtables NiRefObject -> CombatAreaRadius into its object in this order (RTTI))
// Constructs a CombatAreaHoldPosition object (NiRefObject -> CombatAreaRadius -> CombatAreaReference -> HoldPosition chain) at a1.
CombatAreaHoldPosition* CombatAreaHoldPosition::Construct_14080f590(char* owner /* src: GUESS (medium) */, TESObjectREFR* src /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */) {
    SKD_FN(14080f590);
    CombatAreaHoldPosition* self /* src: GUESS (high) */ = this;
    unsigned buf[6];  // src: GUESS (low)
    unsigned tmpVal;  // src: GUESS (low)
    // Copy the source block's position/location data into this object.
    Struct_14080f590_srcBlock* srcBlock = (Struct_14080f590_srcBlock*)src->GetWorldLocation(buf);  // src: GUESS (medium)
    // Each vtable assignment below sets the object's type as the base class is built up.
    *(void**)self = NiRefObject_vftable;
    this->_refCount = 0;
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    *(char**)&this->combatController = owner;
    this->owner = 0;
    this->updateTimer = 0;
    this->priority = 1;
    *(unsigned short*)&self->isEnabled = 0x101;
    *(void**)self = CombatAreaRadius_vftable;
    *(unsigned int*)&self->location.x = ((unsigned*)srcBlock)[0];
    *(unsigned int*)&self->location.y = ((unsigned*)srcBlock)[1];
    *(unsigned int*)&self->location.z = ((unsigned*)srcBlock)[2];
    this->locationSpace = srcBlock->locationSpace;
    this->combatAreaStandardRadius = radius;
    *(void**)self = CombatAreaReference_vftable;
    *(void**)&self->refHandle = 0;
    *(uint32_t*)&this->updateRefTimer.targetTime = 0;
    unsigned* srcPtr = src->GetHandle(&tmpVal);  // src: GUESS (medium)
    this->refHandle = *srcPtr;
    *(unsigned int*)&self->updateTimer = AITimer_fTimer;
    ((Struct_14080f590_self*)self)->updateInterval = 0x3e800000u;
    // Final vtable for the HoldPosition class.
    *(void**)self = CombatAreaHoldPosition_vftable;
    this->priority = 3;
    return self;
}

// sub_14080f730  name: CombatAreaHoldPosition::Update  // src: LE_MAP (?Update@CombatAreaHoldPosition@@UAEXXZ, matched by vtable slot 0xb of CombatAreaHoldPosition)
// Timer-gated refresh of cached handle fields and flag update (sub_14080f730).
__int64 CombatAreaHoldPosition::Update_14080f730() {
    SKD_FN(14080f730);
    float now = (*(float*)&AITimer_fTimer);  // src: GUESS (medium) -- timestamp for the refresh gate
    if (((*(float*)&AITimer_fTimer) - this->updateRefTimer.startTime) > this->updateRefTimer.targetTime) {
        if (this->refHandle) {
            char* handle = 0;  // src: GUESS (medium) -- resolved ref from unk50 handle
            BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&this->refHandle, &handle);
            {
                RefGuard guard(handle);  // src: GUESS (medium) -- releases the resolved ref on scope exit
                if (handle) {
                    if ((unsigned)this->refHandle != this->combatController->attackerHandle) {
                        unsigned out[8];  // src: GUESS (low) -- scratch record buffer for the lookup
                        Struct_14080f590_srcBlock* rec = (Struct_14080f590_srcBlock*)((TESObjectREFR*)handle)->GetWorldLocation(out);  // src: GUESS (low)
                        *(unsigned int*)&this->location.x = ((unsigned*)rec)[0];
                        *(unsigned int*)&this->location.y = ((unsigned*)rec)[1];
                        *(unsigned int*)&this->location.z = ((unsigned*)rec)[2];
                        this->locationSpace = rec->locationSpace;
                    }
                } else {
                    this->isEnabled = 0;
                }
            }
            now = (*(float*)&AITimer_fTimer);
        }
        this->updateRefTimer.startTime = now;
        *(uint32_t*)&this->updateRefTimer.targetTime = 0x3e800000u;
    }
    Struct_14080f730_result* result = (Struct_14080f730_result*)CombatController_IsFleeing((char*)this->combatController);  // src: GUESS (low) -- flag test on the cached ref
    if ((char)(__int64)result ||
        (result = (Struct_14080f730_result*)this->combatController,
         fCombatRangedDistance > result->inventory->unk1B8)) {
        this->isEnabled = 0;
    }
    *(float*)&this->updateTimer = (*(float*)&AITimer_fTimer);
    ((Struct_14080f590_self*)this)->updateInterval = 0x3f800000u;
    return (__int64)result;  // src: GUESS (low)
}

// sub_14080f970  name: CombatAreaHoldPosition::`scalar deleting destructor'  // src: LE_MAP (??_GCombatAreaHoldPosition@@UAEPAXI@Z, matched by vtable slot 0x0 of CombatAreaHoldPosition)
// CombatArea scalar deleting destructor: vftable store, base dtor, conditional sized free (0x60).
CombatAreaHoldPosition* CombatAreaHoldPosition::DeletingDtor(unsigned int freeMemory /* src: GUESS (high) */) {
    SKD_FN(14080f970);
    *((void**)this) = CombatArea_vftable;
    NiRefObject_dtor_54f30(this);
    if ((freeMemory & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x60);
    return this;
}

// sub_140810030  name: CombatAreaHoldPosition::GetObjectType  // src: LE_MAP (?GetObjectType@CombatAreaHoldPosition@@UBEIXZ, matched by vtable slot 0x2 of CombatAreaHoldPosition)
// Thread-safe cached lookup of "CombatAreaHoldPosition" via a TLS-indexed init guard.
unsigned CombatAreaHoldPosition::GetObjectType_140810030() {
    SKD_FN(140810030);
    try {
        unsigned tlsIndex = g_tls_index;  // src: GUESS (medium) TLS slot index for this thread's data
        ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (medium) per-thread data block
        // Fast path: this thread's copy of the guard is already at or past the global state.
        if (CombatAreaHoldPosition_GetObjectType_10030_guard <= tlsBase->initThreadEpoch)
            return CombatAreaHoldPosition_GetObjectType_10030_static_int;
        crt_Init_thread_header(&CombatAreaHoldPosition_GetObjectType_10030_guard);
        // Re-check under the lock: another thread may have finished the hash.
        if (CombatAreaHoldPosition_GetObjectType_10030_guard != -1)
            return CombatAreaHoldPosition_GetObjectType_10030_static_int;
        CombatAreaHoldPosition_GetObjectType_10030_static_int = BSCRC32_Hash("CombatAreaHoldPosition");
        crt_Init_thread_footer(&CombatAreaHoldPosition_GetObjectType_10030_guard);
        return CombatAreaHoldPosition_GetObjectType_10030_static_int;
    } catch (...) {
        throw;
    }
}
