// NiPSysModifierBoolCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysModifierBoolCtlr.h
#include "types/MemoryManager.h"
#include "types/NiPSysModifierCtlr.h"
#include "types/NiPSysModifierBoolCtlr.h"
#include "types/NiStream.h"
#include "types/NiBoolData.h"
#include "types/NiBoolTimelineInterpolator.h"
#include "types/NiInterpolator.h"
#include <intrin.h>
#include "types/NiBlendBoolInterpolator.h"

namespace {
struct Struct_140fc18f0_cur;
}

// Opaque_140fc0930_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fc0930_result;

// Opaque_140fc1a00_tmpRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fc1a00_tmpRef;

namespace {
// Struct_140fc18f0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc18f0_cur {
    unsigned char _pad_0[0x8];
    Struct_140fc18f0_cur* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc18f0_cur) == 0x10, "Struct_140fc18f0_cur layout");
}
extern "C" void* NiPSysModifierCtlr_LoadBinary(NiPSysModifierCtlr* self /* src: GUESS (high) */, NiStream* stream /* src: GUESS (high) */);  // 140fa0990
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
struct NiStream;
namespace {
struct Guard {
    ~Guard() {}
};
}
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct BSStringPool__Entry;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s /* src: GUESS (low) */);  // 140ee5390
extern "C" void NiPSysModifierCtlr_LinkObject(char* self /* src: GUESS (low) */, char* stream /* src: GUESS (low) */);  // 140fa09e0
extern "C" float DAT_141a53190;
extern "C" __int64 NiBoolInterpolator_ctor_75ae0(void* p, unsigned char flag);  // 140f75ae0
extern "C" char DAT_14331eda8[];
extern "C" long long NiBoolInterpolator_SetPoseValue(void* p, unsigned char b);  // 140f75c00
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char DAT_141a681c0[];
namespace {
struct TmpGuard {
    void** tmpPtr;  // src: GUESS (low)
    __forceinline ~TmpGuard() { BSFixedString_Release((clib::BSFixedString*)tmpPtr); }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* NiPSysModifierCtlr_CopyMembers(void*, void*, void*);  // 140fa0950

// sub_140fc1650  name: NiPSysModifierBoolCtlr::LoadBinary  // src: FO4_PDB (NiPSysModifierBoolCtlr::LoadBinary, vttail_end sim 1.00)
// Dispatch: call sub_140fa0990, then tail-call sub_140ee50f0 if the version field is below 0xA010068.
void NiPSysModifierBoolCtlr::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140fc1650);
    Opaque_140fc0930_result* result = (Opaque_140fc0930_result*)NiPSysModifierCtlr_LoadBinary(this, stream);  // src: GUESS (high) base-class result
    if (stream->nifMaxVersion < 0xA010068u)
        return (void)(reinterpret_cast<void* (*)(char*)>(NiStream_ReadLinkID)((char*)stream));
    return;
}

// sub_140fc1690  name: NiPSysModifierBoolCtlr::LinkObject  // src: FO4_PDB (NiPSysModifierBoolCtlr::LinkObject, vttail_end sim 0.86)
// Lazily allocates a 0x38-byte refcounted object, swaps it into a1+0x48 and releases the previous one.
NiBoolTimelineInterpolator* NiPSysModifierBoolCtlr::LinkObject_140fc1690(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140fc1690);
    Guard g;
    NiBoolTimelineInterpolator* obj;  // src: GUESS (medium)
    NiPSysModifierCtlr_LinkObject((char*)this, (char*)stream);
    if (stream->nifMaxVersion < 0xA010068u) {
        NiBoolData* stateData = (NiBoolData*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (low)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        obj = (NiBoolTimelineInterpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0u, false);  // src: GUESS (low)
        if (obj)
            obj = obj->Construct_140f762b0(stateData);  // src: GUESS (low)
        NiInterpolator* oldInterp = this->interpolator;  // src: GUESS (low)
        if ((void*)oldInterp != obj) {
            if (obj)
                _InterlockedIncrement((volatile long*)&obj->_refCount);
            this->interpolator = obj;
            if (oldInterp) {
                // last reference dropped: destroy the old interpolator
                long refs = _InterlockedExchangeAdd((volatile long*)&oldInterp->_refCount, -1);  // src: GUESS (high)
                if (refs == 1)
                    return (NiBoolTimelineInterpolator*)(((void* (*)(void*))(*(const NiInterpolator_vtbl**)(oldInterp))->DeleteThis)(oldInterp));
            }
        }
    }
    return obj;  // src: GUESS (low)
}

// sub_140fc1790  name: NiPSysModifierBoolCtlr::Update  // src: FNV_XBOX_PDB (vtable slot 0x27 of NiPSysModifierBoolCtlr, by order between named slots)
// sub_140fc1790 -- flag-gated float cache refresh (flags @+0x10, float @+0x30, helper obj @+0x48), then
// two-stage vtable dispatch. Rebuilt from the asm: with bit6 clear the stale flags word is masked and stored.
char NiPSysModifierBoolCtlr::Update(float* time /* src: GUESS (medium) */) {
    SKD_FN(140fc1790);
    unsigned short w = this->flags;  // src: GUESS (medium) (local copy of flags word, reloaded below)
    char result = 0;  // src: GUESS (medium) (return value of the dispatch calls)
    unsigned char out;  // src: GUESS (medium) (out-param of Update6)
    if (w & 0x20) {
        this->scaledTime = kFloat_NegMax_copy3;
        goto L13;
    }
    if (!(w & 8)) goto L11;
    if (*time == this->lastTime) {
        if (!(w & 0x80)) goto L11;
    }
    if (w & 0x40) {
        // retail: xmm1 = *time (the load shared with the compare above)
        float newScaled = this->ComputeScaledTime(*time);  // src: GUESS (medium) (new scaled time)
        if (newScaled == this->scaledTime) {
            if (!(*(unsigned char*)&this->flags & 0x80)) goto L11;
        }
        w = this->flags;
        this->scaledTime = newScaled;
    }
    this->flags = w & 0xFF7F;
    goto L13;
L11: {
    NiInterpolator* helper = this->interpolator;  // src: GUESS (high) (unk48 is the NiInterpolator helper)
    if (!helper) return result;
    result = helper->AlwaysUpdate();
    if (!result) return result;
}
L13: {
    NiInterpolator* helper = this->interpolator;  // src: GUESS (high) (unk48 is the NiInterpolator helper)
    if (helper) {
        result = helper->Update6(this->scaledTime, this->target, &out);
        if (result) return ((char (*)(void*, unsigned char))(*(const NiPSysModifierBoolCtlr_vtbl**)this)->SetTargetBoolValue)(this, out);
    }
}
    return result;
}

// sub_140fc1870  name: NiPSysModifierBoolCtlr::CreatePoseInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x37 of NiPSysModifierBoolCtlr, by order between named slots)
// sub_140fc1870: virtual flag query, lazy MM-singleton init, 0x30-byte alloc, then sub_140f75ae0(obj, flag) or 0.
__int64 NiPSysModifierBoolCtlr::CreatePoseInterpolator() {
    SKD_FN(140fc1870);
    char bValue /* name src: FO4_PDB */;
    ((void (*)(void*, char*))(*(const NiPSysModifierBoolCtlr_vtbl**)this)->GetTargetBoolValue)(this, &bValue);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void* volatile newInterp = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (confidence: medium)
    if (newInterp)
        return NiBoolInterpolator_ctor_75ae0(newInterp, bValue);
    return 0;
}

// sub_140fc18f0  name: NiPSysModifierBoolCtlr::SynchronizePoseInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x38 of NiPSysModifierBoolCtlr, by order between named slots)
// sub_140fc18f0: walk a2 vtable chain to DAT_14331eda8, call a1->vfunc[0x1f0] for a byte, then sub_140f75c00(a2 or null, byte).
void NiPSysModifierBoolCtlr::SynchronizePoseInterpolator(NiInterpolator* obj /* src: GUESS (low) */, uint16_t index) {
    SKD_FN(140fc18f0);
    NiInterpolator* match;  // src: GUESS (medium) (object passed on to sub_140f75c00 when it matches)
    unsigned char bValue /* name src: FO4_PDB */;  // name was: flag (GUESS medium) (byte filled by vf3E and passed to sub_140f75c00)
    if (obj) {
        Struct_140fc18f0_cur* cur = (Struct_140fc18f0_cur*)obj->GetRTTI();  // src: GUESS (medium) (walked list node)
        bool found = false;  // src: GUESS (medium) (set when the chain reaches DAT_14331eda8)
        if (cur) {
            while (cur != (void*)NiBoolInterpolator_ms_RTTI) {
                cur = cur->next;
                if (!cur) break;
            }
            found = (cur != 0);
        }
        match = found ? obj : 0;
    } else {
        match = 0;
    }
    // vtbl slot 0x3E (vf3E) writes the flag byte; the header types it as void*, so the call is cast here
    ((void (*)(void*, unsigned char*))(*(const NiPSysModifierBoolCtlr_vtbl**)this)->GetTargetBoolValue)(this, &bValue);
    return (void)(NiBoolInterpolator_SetPoseValue(match, bValue));
}

namespace {
// a new NiBlendBoolInterpolator from the game heap; the block is given back if the constructor throws
__forceinline NiBlendBoolInterpolator* NewBlend_140f72bc0(bool managerControlled, float weightThreshold, unsigned char arraySize) {
    if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((int*)&MemoryManager_Instance_uiinitFence);
    void* memory = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);
    struct FreeOnThrow {
        void* block;
        ~FreeOnThrow() {
            if (block)
                ((void (*)(void*, unsigned long long))operator_delete_sized)(block, 0x50);
        }
    } guard = { memory };
    NiBlendBoolInterpolator* object = memory ? ((NiBlendBoolInterpolator*)memory)->Construct_140f72bc0(managerControlled, weightThreshold, arraySize) : nullptr;
    guard.block = nullptr;
    return object;
}
}

// sub_140fc1980  name: NiPSysModifierBoolCtlr::CreateBlendInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x39 of NiPSysModifierBoolCtlr, by order between named slots)
// sub_140fc1980: guarded MM alloc of 0x50 bytes, then forwards (ptr, byte, float, byte) to sub_140f72bc0.
// body: MUDCRAB (leaves/FactBfb.cpp)
NiBlendInterpolator* NiPSysModifierBoolCtlr::CreateBlendInterpolator(uint16_t index /* src: GUESS (low) */, bool managerControlled /* src: GUESS (medium) */, bool accumulateAnimations /* src: GUESS (low) */, float weightThreshold /* src: GUESS (medium) */, unsigned char arraySize /* src: GUESS (medium) */) throw(...) {
    SKD_FN(140fc1980);
    return (NiBlendInterpolator*)NewBlend_140f72bc0(managerControlled, weightThreshold, arraySize);
}

// sub_140fc1a00  name: NiPSysModifierBoolCtlr::NiPSysModifierBoolCtlr  // src: FO4_PDB (NiPSysModifierBoolCtlr::NiPSysModifierBoolCtlr, grow rv6 G1+G3 (name deferred to rv8: file was claimed by another lane))
// sub_140fc1a00: NiPSysModifierBoolCtlr-style ctor; temp-string helper, then sets vftable and returns this.
NiPSysModifierBoolCtlr* NiPSysModifierBoolCtlr::Construct_140fc1a00(const char* str /* src: GUESS (medium) */) {
    SKD_FN(140fc1a00);
    void* tmpStr = this;  // src: GUESS (medium)
    {
        TmpGuard g{&tmpStr};  // src: GUESS (low) (RAII release of the temp string)
        Opaque_140fc1a00_tmpRef* tmpRef = (Opaque_140fc1a00_tmpRef*)BSFixedString_ctor_b0f90((char**)&tmpStr, str);  // src: GUESS (medium)
        this->Construct_140fa0c90((char**)tmpRef);  // src: GUESS (low)
    }
    (*(void**)this) = NiPSysModifierBoolCtlr_vftable;
    return this;  // src: GUESS (low)
}

// sub_140fc1a50  name: NiPSysModifierBoolCtlr::NiPSysModifierBoolCtlr  // src: FO4_PDB (NiPSysModifierBoolCtlr::NiPSysModifierBoolCtlr, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.902), agrees with candidate rank 1)
// sub_140fc1a50: NiPSysModifierBoolCtlr-style ctor; calls base ctor sub_140fa0cf0, sets vptr, returns this.
NiPSysModifierBoolCtlr* NiPSysModifierBoolCtlr::Construct_140fc1a50() {
    SKD_FN(140fc1a50);
    this->Construct_140fa0cf0();
    (*(void**)this) = NiPSysModifierBoolCtlr_vftable;  // vptr at offset 0
    return this;
}

// sub_140fc1a90  name: NiPSysModifierBoolCtlr::`scalar deleting destructor'  // src: LE_MAP (??_GNiPSysModifierBoolCtlr@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtinherit, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: NiPSysModifierBoolCtlr::~NiPSysModifierBoolCtlr (src: FNV_XBOX_PDB))
// sub_140fc1a90: deleting-dtor wrapper; runs sub_140fa0ab0(this), frees this (size 0x60) if flag&1, returns this.
NiPSysModifierBoolCtlr* NiPSysModifierBoolCtlr::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140fc1a90);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140fc1640  name: NiPSysModifierBoolCtlr::CopyMembers  // src: FO4_PDB (NiPSysModifierBoolCtlr::CopyMembers; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void* NiPSysModifierBoolCtlr::CopyMembers_140fc1640(void* b, void* c) {
    SKD_FN(140fc1640);
    void* a = (void*)this;
    return NiPSysModifierCtlr_CopyMembers(a, b, c);
}
