// NiPSysResetOnLoopCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysResetOnLoopCtlr.h
#include "types/NiTimeController.h"
#include "types/NiPSysResetOnLoopCtlr.h"
#include "types/NiObjectNET.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140fb8400_targetRaw: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fb8400_targetRaw {
    unsigned char _pad_0[0x190];
    unsigned char isResetRequested;  // 190  src: GUESS (low)
};
static_assert(sizeof(Struct_140fb8400_targetRaw) == 0x191, "Struct_140fb8400_targetRaw layout");
}

namespace {
// Struct_140fb84c0_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fb84c0_rtti {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb84c0_rtti) == 0x10, "Struct_140fb84c0_rtti layout");
}
extern "C" char DAT_141a66800[];
extern "C" float DAT_1417f4248;
namespace {
inline bool bit_of(unsigned v, int n) { return (((unsigned char)v >> n) & 1) != 0; }
}
extern "C" char DAT_14331f120[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct MemoryManager;
struct NiTimeController;
// Opaque_140fb81d0_cloneCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fb81d0_cloneCtx;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_141a66800[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" NiTimeController* NiTimeController_ctor(NiTimeController* self);
// 140ef8230
namespace {

struct TagScope {
    unsigned old;  // src: GUESS (medium) saved allocation tag
    __forceinline TagScope(unsigned tag /* src: GUESS (high) */) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct NiPSysResetOnLoopCtlr_140fb81d0 {
    void* vftable;
    char pad[0x40];
    unsigned int field_48;
    unsigned int pad_4c;

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline NiPSysResetOnLoopCtlr_140fb81d0() {
        NiTimeController_ctor((NiTimeController*)this);
        vftable = vtbl_141a66800;
        field_48 = 0xFF7FFFFF;
    }
};

}
// 140cde250
namespace {
struct TagScope_140fb8310 {
    unsigned old;
    TagScope_140fb8310(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_140fb8310() { core1_tlsAllocTag = old; }
};
}

// sub_140fb83d0  name: NiPSysResetOnLoopCtlr::NiPSysResetOnLoopCtlr  // src: FO4_PDB (NiPSysResetOnLoopCtlr::NiPSysResetOnLoopCtlr, name bridge: our GUESS name, sim 0.91, call graph consistent)
// sub_140fb83d0: NiPSysResetOnLoopCtlr constructor (base ctor, set float +0x48 = -FLT_MAX, set vptr, return this)
NiPSysResetOnLoopCtlr* NiPSysResetOnLoopCtlr::Construct() {
    SKD_FN(140fb83d0);
    this->NiTimeController::Construct();
    // 0xFF7FFFFF is the bit pattern of -FLT_MAX, stored as raw bits into unk48
    *(unsigned int*)&this->lastScaledTime = 0xFF7FFFFF;
    (*(void**)this) = NiPSysResetOnLoopCtlr_vftable;
    return this;
}

// sub_140fb8400  name: NiPSysResetOnLoopCtlr::Update  // src: FNV_XBOX_PDB (vtable slot 0x27 of NiPSysResetOnLoopCtlr, by order between named slots)
// Flag-gated float update: refresh cached value via vfunc 0x158, track max into +0x48, set dirty byte at sub+0x190.
unsigned int NiPSysResetOnLoopCtlr::Update(float* time /* src: GUESS (medium) */) {
    SKD_FN(140fb8400);
    unsigned short flagsIn = this->flags;  // src: GUESS (medium)
    unsigned short newFlags = flagsIn & 0xFFF9;  // src: GUESS (medium)
    bool hasTarget = this->target != nullptr;  // src: GUESS (medium)
    this->flags = newFlags;
    unsigned char ret = 0xF9;  // src: GUESS (low)
    if (hasTarget) {
        ret = (unsigned char)newFlags >> 3;
        if (bit_of(newFlags, 3)) {
            if (*time != this->lastTime || (ret = (unsigned char)newFlags >> 7, bit_of(newFlags, 7))) {
                if (bit_of(newFlags, 6)) {
                    // retail: xmm1 = *time (the load shared with the compare above)
                    float scaled = this->ComputeScaledTime(*time);  // src: GUESS (medium)
                    if (scaled == this->scaledTime) {
                        ret = *(unsigned char*)&this->flags >> 7;
                        if (*(signed char*)&this->flags >= 0)
                            return (unsigned int)(unsigned char)((char)ret);
                    }
                    newFlags = this->flags;
                    this->scaledTime = scaled;
                }
                float prevMax = this->lastScaledTime;  // src: GUESS (medium)
                ret = 0x7F;
                float curScaled = this->scaledTime;  // src: GUESS (medium)
                this->flags = newFlags & 0xFF7F;
                if (prevMax == kFloat_NegMax)
                    prevMax = curScaled;
                if (prevMax > curScaled) {
                    Struct_140fb8400_targetRaw* targetRaw = (Struct_140fb8400_targetRaw*)this->target;  // src: GUESS (medium)
                    targetRaw->isResetRequested = 1;
                    curScaled = this->scaledTime;
                }
                this->lastScaledTime = curScaled;
            }
        }
    }
    return (unsigned int)(unsigned char)((char)ret);
}

// sub_140fb84c0  name: NiPSysResetOnLoopCtlr::TargetIsRequiredType  // src: FNV_XBOX_PDB (vtable slot 0x2e of NiPSysResetOnLoopCtlr, by order between named slots)
// sub_140fb84c0: fetch this->+0x38, vcall slot 0x10, walk +8 links until DAT_14331f120; 1 if found else 0.
bool NiPSysResetOnLoopCtlr::TargetIsRequiredType() {
    SKD_FN(140fb84c0);
    NiObjectNET* target = this->target;
    if (!target)
        return 0;
    Struct_140fb84c0_rtti* rtti = (Struct_140fb84c0_rtti*)target->GetRTTI();  // src: GUESS (medium) (RTTI descriptor of the target)
    if (!rtti)
        return 0;
    // walk the RTTI parent chain (+8 link) looking for the required type
    while ((char*)rtti != NiParticleSystem_ms_RTTI) {
        rtti = (Struct_140fb84c0_rtti*)rtti->next;
        if (!rtti)
            return 0;
    }
    return 1;
}

// sub_140fb85c0  name: NiPSysResetOnLoopCtlr::`scalar deleting destructor'  // src: LE_MAP (??_GNiPSysResetOnLoopCtlr@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtinherit, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: NiPSysResetOnLoopCtlr::~NiPSysResetOnLoopCtlr (src: FNV_XBOX_PDB))
// sub_140fb85c0: scalar deleting destructor (base dtor, then optional sized free of 0x50 bytes), returns this
NiPSysResetOnLoopCtlr* NiPSysResetOnLoopCtlr::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140fb85c0);
    this->dtor();
    // bit 0 of flags: the caller asked for the object to be freed
    if (flags & 1)
        operator_delete_sized(this, 0x50);
    return this;
}

// sub_140fb81d0  name: NiPSysResetOnLoopCtlr::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141a66800 (RTTI NiPSysResetOnLoopCtlr) = NiObject::CreateClone in include/RE/N/NiObject.h)
// NiPSysResetOnLoopCtlr::CreateClone (sub_140fb81d0)
void* NiPSysResetOnLoopCtlr::CreateClone_140fb81d0(void* cloneCtx__p) {
    SKD_FN(140fb81d0);
    NiTimeController* src /* src: GUESS (medium) */ = (NiTimeController*)this;
    Opaque_140fb81d0_cloneCtx* cloneCtx /* src: GUESS (medium) */ = (Opaque_140fb81d0_cloneCtx*)cloneCtx__p;
    TagScope scope(0x42);  // src: GUESS (medium) RAII tag around allocation and copy
    NiPSysResetOnLoopCtlr_140fb81d0* obj = new NiPSysResetOnLoopCtlr_140fb81d0();  // src: GUESS (high) new clone instance
    src->CopyMembers((NiTimeController*)obj, (clib::BSTScatterTable*)cloneCtx);
    return obj;
}

// sub_140fb8310  name: NiPSysResetOnLoopCtlr::CreateObject  // src: FO4_PDB (order: between 140fb81d0 and 140fb83d0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 164, here 171)
// sub_140fb8310: cloned from sub_140fb8510 (same instruction shape; address references re-pointed by shapeclone.py)
// Allocates and constructs a NiParticle object (0x50 bytes) under TLS alloc-tag scope 0x42.
// static
NiPSysResetOnLoopCtlr* NiPSysResetOnLoopCtlr::CreateObject() {
    SKD_FN(140fb8310);
    try {
        TagScope_140fb8310 scope(0x42);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiPSysResetOnLoopCtlr* particle = (NiPSysResetOnLoopCtlr*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium)
        if (particle) {
            particle->NiTimeController::Construct();  // src: GUESS (low)
            // first qword is the vtable pointer; +0x48 holds the -FLT_MAX field
            *(void**)particle = NiPSysResetOnLoopCtlr_vftable;
            *(unsigned int*)&particle->lastScaledTime = 0xff7fffff;
        }
        return particle;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
