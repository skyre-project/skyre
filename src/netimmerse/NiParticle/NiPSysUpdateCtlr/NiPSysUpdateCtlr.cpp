// NiPSysUpdateCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysUpdateCtlr.h
#include "types/NiParticleSystem.h"
#include "types/NiObject.h"
#include "types/NiTimeController.h"
#include "types/NiPSysUpdateCtlr.h"
#include "types/NiObjectNET.h"
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include "types/MemoryManager.h"
#include <windows.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140fa2a20_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa2a20_node {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fa2a20_node) == 0x10, "Struct_140fa2a20_node layout");
}

namespace {
struct Struct_140fa27f0_rtti;
}

namespace {
// Struct_140fa27f0_ctlrExtra: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa27f0_ctlrExtra {
    unsigned char _pad_0[0x64];
    float updatePeriod;  // 64  src: GUESS (low)
};
static_assert(sizeof(Struct_140fa27f0_ctlrExtra) == 0x68, "Struct_140fa27f0_ctlrExtra layout");
}

namespace {
// Struct_140fa27f0_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa27f0_rtti {
    unsigned char _pad_0[0x8];
    Struct_140fa27f0_rtti* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fa27f0_rtti) == 0x10, "Struct_140fa27f0_rtti layout");
}

namespace {
// Struct_140fa27f0_ctlr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fa27f0_ctlr {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned char flags;  // 10  src: GUESS (low) (field of NiTimeController)
    unsigned char _pad_11[0x2F];
    void* next;  // 40  src: GUESS (low) (field of NiTimeController)
    unsigned char _pad_48[0x10];
    void* ctlrExtra;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140fa27f0_ctlr) == 0x60, "Struct_140fa27f0_ctlr layout");
}
extern "C" char DAT_141a60c80[];
extern "C" char DAT_14331f130[];
extern "C" void NiObjectNET_SetControllers(void* a, void* b);  // 140eeb360
extern "C" char DAT_14331f120[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
struct NiTimeController;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" NiTimeController* NiTimeController_ctor(NiTimeController*);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_141a60c80[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
// RAII: sets the thread-local allocation tag and restores it on exit
struct TagScope {
    unsigned old;  // src: GUESS (high)
    TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
// raw 0x48-byte NiPSysUpdateCtlr-sized block; the base ctor and vtable are written in place
struct Obj {
    char d[0x48];  // src: GUESS (medium)
    static void* operator new(size_t n) {
        // one-time init of the memory manager before the first allocation
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete(void*) {}
    Obj() {
        NiTimeController_ctor((NiTimeController*)this);
        *(void**)d = vtbl_141a60c80;
        *(unsigned long long*)&((NiPSysUpdateCtlr*)d)->loKeyTime = 0;
    }
};
}

// sub_140fa27c0  name: NiPSysUpdateCtlr::NiPSysUpdateCtlr  // src: FO4_PDB (NiPSysUpdateCtlr::NiPSysUpdateCtlr, name bridge: our GUESS name, sim 1.00, call graph consistent)
NiPSysUpdateCtlr* NiPSysUpdateCtlr::Construct() {
    SKD_FN(140fa27c0);
    this->NiTimeController::Construct();  // NiTimeController base ctor
    (*(void**)this) = NiPSysUpdateCtlr_vftable;
    *(uint64_t*)&this->loKeyTime = 0;  // one qword store clears loKeyTime and hiKeyTime
    return this;
}

// sub_140fa27f0  name: NiPSysUpdateCtlr::Update  // src: FNV_XBOX_PDB (vtable slot 0x27 of NiPSysUpdateCtlr, by order between named slots)
// sub_140fa27f0: refresh cached float state, clear flags, and tail-call vfunc +0x1C0 when not ready.
char NiPSysUpdateCtlr::Update(float* UpdateData /* name src: FO4_PDB */) {
    SKD_FN(140fa27f0);
    static const unsigned negmaxBits = 0xFF7FFFFF;
    this->flags &= 0xFFFD;
    this->flags |= 4;
    NiObjectNET* target = this->target;
    Struct_140fa27f0_ctlrExtra* ctlrExtra = 0;  // src: GUESS (low)
    Struct_140fa27f0_ctlr* match = 0;  // src: GUESS (low)
    *(uint32_t*)&this->loKeyTime = 0xFF7FFFFF;
    *(uint32_t*)&this->hiKeyTime = 0x7F7FFFFF;
    Struct_140fa27f0_ctlr* ctlr = (Struct_140fa27f0_ctlr*)*(char**)&target->controllers;  // src: GUESS (low)
    Struct_140fa27f0_rtti* rtti = 0;  // src: GUESS (low)
    if (ctlr) {
        while (1) {
            rtti = (Struct_140fa27f0_rtti*)((NiObject*)ctlr)->GetRTTI();
            if (rtti)
                break;
        LABEL_5:
            ctlr = (Struct_140fa27f0_ctlr*)ctlr->next;
            if (!ctlr)
                goto LABEL_8;
        }
        while ((char*)rtti != NiPSysEmitterCtlr_ms_RTTI) {
            rtti = rtti->next;
            if (!rtti)
                goto LABEL_5;
        }
        ctlrExtra = (Struct_140fa27f0_ctlrExtra*)ctlr->ctlrExtra;
        match = ctlr;
    }
LABEL_8:
    float lastTime = this->lastTime;
    float curTime = lastTime;  // src: GUESS (medium)
    if (lastTime != *(const float*)&negmaxBits) {
        if (match) {
            if ((match->flags & 6) == 0) {
                float newTime = *UpdateData;  // src: GUESS (medium)
                if ((float)(*UpdateData - lastTime) > ctlrExtra->updatePeriod) {
                    this->lastTime = newTime;
                    curTime = newTime;
                }
            }
        }
    }
    uint16_t flags = this->flags;
    char ready;  // src: GUESS (medium)
    if ((flags & 8) && (curTime != *UpdateData || (flags & 0x80))) {
        if (!(flags & 0x40))
            goto LABEL_20;
        // ComputeScaledTime(this, time): retail loads *timePtr into xmm1 before the call
        float scaled = this->ComputeScaledTime(*UpdateData);  // src: GUESS (medium)
        if (scaled != this->scaledTime || *(signed char*)&this->flags < 0) {
            flags = this->flags;
            this->scaledTime = scaled;
            goto LABEL_20;
        }
    }
    ready = 1;
    goto LABEL_22;
LABEL_20:
    ready = 0;
    this->flags = flags & 0xFF7F;
LABEL_22:
    NiParticleSystem* targetObj = (NiParticleSystem*)this->target;  // src: GUESS (low)
    *(uint64_t*)&this->loKeyTime = 0;
    if (targetObj) {
        if (!ready)
            return ((char (*)(void*, float))(*(const NiParticleSystem_vtbl**)targetObj)->UpdateSystem)(targetObj, this->scaledTime);
    }
    return ready;  // src: GUESS (low)
}

// sub_140fa2960  name: NiPSysUpdateCtlr::SetTarget  // src: FNV_XBOX_PDB (vtable slot 0x28 of NiPSysUpdateCtlr, by order between named slots)
// Refcounted tail-link update: walks the +0x40 chain under obj->+0x38, relinks obj, releases old link.
void NiPSysUpdateCtlr::SetTarget(NiObjectNET* pkTarget /* name src: FO4_PDB */) {
    SKD_FN(140fa2960);
    this->NiTimeController::SetTarget(pkTarget);
    NiObjectNET* target = this->target;
    if (target) {
        // walk to the last controller in the target's chain
        NiTimeController* tail = target->controllers;  // src: GUESS (low)
        NiTimeController* cur = tail->next;  // src: GUESS (low)
        while (cur) {
            tail = cur;
            cur = cur->next;
        }
        if ((void*)tail != (void*)this) {
            NiTimeController* oldLink = tail->next;  // src: GUESS (medium)
            if ((void*)oldLink != (void*)this) {
                // take a reference for the new link, drop the old one
                _InterlockedIncrement((volatile long*)&this->_refCount);
                tail->next = this;
                if (oldLink) {
                    if (_InterlockedExchangeAdd((volatile long*)&oldLink->_refCount, -1) == 1)
                        oldLink->DeleteThis();
                }
            }
            NiObjectNET_SetControllers(this->target, this->next);
            NiTimeController* oldNext = this->next;  // src: GUESS (medium)
            if (oldNext) {
                // release the previous forward link
                this->next = nullptr;
                if (_InterlockedExchangeAdd((volatile long*)&oldNext->_refCount, -1) == 1)
                    oldNext->DeleteThis();
            }
        }
    }
}

// sub_140fa2a20  name: NiPSysUpdateCtlr::TargetIsRequiredType  // src: FNV_XBOX_PDB (vtable slot 0x2e of NiPSysUpdateCtlr, by order between named slots)
// Walks the +0x38 object's list via vtbl[0x10] and +8 links; returns 1 if the global sentinel node is found.
bool NiPSysUpdateCtlr::TargetIsRequiredType() {
    SKD_FN(140fa2a20);
    NiObjectNET* target = this->target;
    if (!target) return 0;
    Struct_140fa2a20_node* node = (Struct_140fa2a20_node*)target->GetRTTI();  // src: GUESS (medium) (walked list head from GetRTTI slot)
    if (!node) return 0;
    while ((char*)node != NiParticleSystem_ms_RTTI) {
        node = (Struct_140fa2a20_node*)node->next;
        if (!node) return 0;
    }
    return 1;
}

// sub_140fa2b20  name: NiPSysUpdateCtlr::`scalar deleting destructor'  // src: LE_MAP (??_GNiPSysUpdateCtlr@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtinherit, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: NiPSysUpdateCtlr::~NiPSysUpdateCtlr (src: FNV_XBOX_PDB))
// Scalar deleting destructor: base dtor, then operator delete(this, 0x48) if flag bit 0 set; returns this.
NiPSysUpdateCtlr* NiPSysUpdateCtlr::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140fa2b20);
    this->dtor();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x48);
    return this;
}

// sub_140fa2a70  name: NiPSysUpdateCtlr::Create  // src: GUESS (confidence: medium) (allocates 0x48-byte object under tag scope, runs base ctor, writes vtable, returns it)
// sub_140fa2a70: NiPSysUpdateCtlr factory: under alloc-tag scope 0x42 allocate 0x48 bytes, run base ctor, zero qword at +0x1c; returns object or null.
// static
void* NiPSysUpdateCtlr::Create() {
    SKD_FN(140fa2a70);
    TagScope g(0x42);  // src: GUESS (medium)
    return new Obj;
}
