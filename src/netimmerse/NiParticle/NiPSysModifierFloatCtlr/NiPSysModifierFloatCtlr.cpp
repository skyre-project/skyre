// NiPSysModifierFloatCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysModifierFloatCtlr.h
#include "types/NiRefObject.h"
#include "types/NiInterpolator.h"
#include "types/MemoryManager.h"
#include "types/NiPSysModifierCtlr.h"
#include "types/NiPSysModifierFloatCtlr.h"
#include "types/NiStream.h"
#include "types/NiFloatData.h"
#include "types/NiFloatInterpolator.h"
#include <intrin.h>
#include <stdint.h>
#include "types/NiBlendFloatInterpolator.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140fc0970_newObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fc0970_newObj {
    unsigned char _pad_0[0x8];
    unsigned char _refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiFloatInterpolator)
};
static_assert(sizeof(Struct_140fc0970_newObj) == 0x10, "Struct_140fc0970_newObj layout");
}

namespace {
struct Struct_140fc0bd0_rtti;
}

// Opaque_140fc0930_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fc0930_result;

namespace {
// Struct_140fc0bd0_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc0bd0_rtti {
    unsigned char _pad_0[0x8];
    Struct_140fc0bd0_rtti* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc0bd0_rtti) == 0x10, "Struct_140fc0bd0_rtti layout");
}
struct BSStringPool__Entry;
extern "C" void* NiPSysModifierCtlr_LoadBinary(NiPSysModifierCtlr* self /* src: GUESS (medium) */, NiStream* stream /* src: GUESS (medium) */);  // 140fa0990
extern "C" void NiStream_ReadLinkID(NiStream* self);  // 140ee50f0
struct NiStream;
extern "C" void NiPSysModifierCtlr_LinkObject(char*, char*);  // 140fa09e0
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" NiFloatInterpolator* NiFloatInterpolator_ctor_615f0(void* a, NiFloatData* b);  // 140f615f0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141a53190[];
namespace {
struct Flags {
    unsigned short b0 : 3;
    unsigned short b3 : 1;
    unsigned short b4 : 1;
    unsigned short b5 : 1;
    unsigned short b6 : 1;
    unsigned short b7 : 1;
    unsigned short rest : 8;
};
}
extern "C" void* NiFloatInterpolator_SetPoseValue(void* o, float f);  // 140f61770
extern "C" char DAT_14331ebb8[];
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char DAT_141a67d68[];
namespace {
struct TmpGuard {
    char* v;  // src: GUESS (low)
    ~TmpGuard() { BSFixedString_Release((clib::BSFixedString*)&v); }
};
}
extern "C" char vtbl_141a67d68[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140fc0930  name: NiPSysModifierFloatCtlr::LoadBinary  // src: FO4_PDB (NiPSysModifierFloatCtlr::LoadBinary, vttail_end sim 1.00)
// sub_140fc0930: calls sub_140fa0990; if *(a2+0x100) < 0xA010068 tail-calls sub_140ee50f0(a2), else returns the first result.
void* NiPSysModifierFloatCtlr::LoadBinary_140fc0930(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140fc0930);
    Opaque_140fc0930_result* result = (Opaque_140fc0930_result*)NiPSysModifierCtlr_LoadBinary(this, stream);  // src: GUESS (low)
    if (stream->nifMaxVersion < 0xA010068u)  // version gate: tail-call the legacy path
        return ((void* (*)(char*)) & NiStream_ReadLinkID)((char*)stream);
    return result;
}

// sub_140fc0970  name: NiPSysModifierFloatCtlr::LinkObject  // src: FO4_PDB (NiPSysModifierFloatCtlr::LinkObject, vttail_end sim 0.86)
// sub_140fc0970: lazily resolve a ref-counted object into a->+0x48 when b->+0x100 is below 0xA010068, releasing the old one.
NiFloatInterpolator* NiPSysModifierFloatCtlr::LinkObject_140fc0970(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140fc0970);
    __int64 newObj;  // src: GUESS (medium)
    NiPSysModifierCtlr_LinkObject((char*)this, (char*)stream);
    // Only resolve for files older than 0xA010068; newer versions keep the existing ref.
    if (stream->nifMaxVersion < 0xA010068u) {
        NiFloatData* parentObj = (NiFloatData*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (low)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        newObj = (__int64)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30u, 0, false);  // src: GUESS (low)
        if (newObj)
            newObj = (__int64)NiFloatInterpolator_ctor_615f0((void*)newObj, parentObj);  // src: GUESS (low)
        volatile NiInterpolator* oldRef = this->interpolator;  // src: GUESS (medium)
        if ((volatile int*)oldRef != (volatile int*)newObj) {
            if (newObj)
                _InterlockedIncrement((volatile long*)((Struct_140fc0970_newObj*)newObj)->_refCount);
            this->interpolator = (NiBlendFloatInterpolator*)newObj;
            if (oldRef) {
                // Drop our reference on the old object; destroy it when the count reaches 1.
                newObj = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, 0xFFFFFFFF);
                if ((int)newObj == 1)
                    return (NiFloatInterpolator*)(((long long (*)(void*))(*(const NiRefObject_vtbl**)oldRef)->DeleteThis)((void*)oldRef));
            }
        }
    }
    return (NiFloatInterpolator*)(newObj);  // src: GUESS (low)
}

// sub_140fc0a70  name: NiPSysModifierFloatCtlr::Update  // src: FNV_XBOX_PDB (vtable slot 0x27 of NiPSysModifierFloatCtlr, by order between named slots)
// sub_140fc0a70: NiPSysModifierFloatCtlr-style float state update; flag word at +0x10 (bit3 changed-input, bit5 invalid,
// bit6 has-virtual-value, bit7 dirty); virtual dispatch on +0x158/+0x148/+0x1b8/+0x1f8.
char NiPSysModifierFloatCtlr::Update(float* time /* src: GUESS (medium) */) {
    SKD_FN(140fc0a70);
    Flags flagBits = *(Flags*)&this->flags;  // src: GUESS (medium) [retyped member NiPSysModifierFloatCtlr (member `flags`, uint16_t, same width as Flags): GUESS (confidence: medium), read off the code]
    char ok = 0;  // src: GUESS (medium)
    float outValue;  // src: GUESS (medium)
    if (flagBits.b5) {
        this->scaledTime = *(float*)kFloat_NegMax_copy3;
        goto L13;
    }
    if (!flagBits.b3) goto L11;
    if (*time == this->lastTime) {
        if (!flagBits.b7) goto L11;
    }
    if (!flagBits.b6) goto L10;
    {
        float newScaledTime = this->ComputeScaledTime(*time);  // src: GUESS (medium)  retail: xmm1 = *time (the load shared with the compare above)
        if (newScaledTime != this->scaledTime || ((Flags*)&this->flags)->b7) {
            flagBits = *(Flags*)&this->flags;
            this->scaledTime = newScaledTime;
            goto L10;
        }
    }
L11: {
    NiBlendFloatInterpolator* blend = (NiBlendFloatInterpolator*)(this->interpolator);  // src: GUESS (medium)
    if (!blend) return 0;  // retail returns stale al here (unused virtual result)
    ok = blend->AlwaysUpdate();
    if (!ok) return ok;
}
    goto L13;
L10:
    flagBits.b7 = 0;
    *(Flags*)&this->flags = flagBits;
L13: {
    NiBlendFloatInterpolator* blend = (NiBlendFloatInterpolator*)(this->interpolator);  // src: GUESS (medium)
    if (blend) {
        ok = blend->Update5(this->scaledTime, this->target, &outValue);
        if (ok)
            return ((char (*)(void*, float))(*(const NiPSysModifierFloatCtlr_vtbl**)this)->SetTargetFloatValue)(this, outValue);
    }
}
    return ok;  // src: GUESS (low)
}

// sub_140fc0b50  name: NiPSysModifierFloatCtlr::CreatePoseInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x37 of NiPSysModifierFloatCtlr, by order between named slots)
// sub_140fc0b50: calls vtable slot 0x1f0 for a float, lazily inits a global once-guard, allocates 0x30 bytes from the MM, and forwards the float to sub_140f61650 (0 if alloc fails).
long long NiPSysModifierFloatCtlr::CreatePoseInterpolator() {
    SKD_FN(140fc0b50);
    try {
        float fValue /* name src: FO4_PDB */;  // name was: time (GUESS low) (out-param filled by vf3E)
        ((void (*)(char*, float*))(*(const NiPSysModifierFloatCtlr_vtbl**)this)->GetTargetFloatValue)((char*)this, &fValue);
        // one-time init of the MM global before allocating
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // 0x30-byte allocation from the MM; NULL on failure
        NiFloatInterpolator* block;  // src: GUESS (medium)
        block = (NiFloatInterpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);
        if (block)
            return (long long)block->Construct_140f61650(fValue);
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140fc0bd0  name: NiPSysModifierFloatCtlr::SynchronizePoseInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x38 of NiPSysModifierFloatCtlr, by order between named slots)
// sub_140fc0bd0: resolves object against the DAT_14331ebb8 sentinel chain, fetches a float via self vtbl+0x1F0, then calls sub_140f61770.
void* NiPSysModifierFloatCtlr::SynchronizePoseInterpolator(void* object /* src: GUESS (low) */) {
    SKD_FN(140fc0bd0);
    NiFloatInterpolator* resolved;  // src: GUESS (medium)
    if (object) {
        Struct_140fc0bd0_rtti* rtti = (Struct_140fc0bd0_rtti*)((NiInterpolator*)object)->GetRTTI();  // src: GUESS (medium)
        bool found = false;  // src: GUESS (medium)
        if (rtti) {
            for (;;) {
                if (rtti == (void*)NiFloatInterpolator_ms_RTTI) {
                    found = true;
                    break;
                }
                rtti = rtti->next;
                if (!rtti) break;
            }
        }
        resolved = 0;
        if (found)
            resolved = (NiFloatInterpolator*)object;
    } else {
        resolved = 0;
    }
    float fValue /* name src: FO4_PDB */;  // name was: timeValue (GUESS low)
    ((void (*)(void*, float*))(*(const NiPSysModifierFloatCtlr_vtbl**)this)->GetTargetFloatValue)(this, &fValue);
    return NiFloatInterpolator_SetPoseValue(resolved, fValue);
}

namespace {
// a new NiBlendFloatInterpolator from the game heap; the block is given back if the constructor throws
__forceinline NiBlendFloatInterpolator* NewBlend_140f689d0(bool managerControlled, float weightThreshold, unsigned char arraySize) {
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
    NiBlendFloatInterpolator* object = memory ? ((NiBlendFloatInterpolator*)memory)->Construct_140f689d0(managerControlled, weightThreshold, arraySize) : nullptr;
    guard.block = nullptr;
    return object;
}
}

// sub_140fc0c60  name: NiPSysModifierFloatCtlr::CreateBlendInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x39 of NiPSysModifierFloatCtlr, by order between named slots)
// sub_140fc0c60: lazy-init MM singleton, allocate 0x50 bytes, forward to sub_140f689d0 (else return 0).
// body: MUDCRAB (leaves/FactBfb.cpp)
long long NiPSysModifierFloatCtlr::CreateBlendInterpolator(void* indexArg /* src: GUESS (low) */, bool managerControlled /* src: GUESS (medium) */, void* unusedArg4 /* src: GUESS (low) */, float weightThreshold /* src: GUESS (medium) */, unsigned char arraySize /* src: GUESS (medium) */) throw(...) {
    SKD_FN(140fc0c60);
    return (long long)NewBlend_140f689d0(managerControlled, weightThreshold, arraySize);
}

// sub_140fc0ce0  name: NiPSysModifierFloatCtlr::NiPSysModifierFloatCtlr  // src: FO4_PDB (NiPSysModifierFloatCtlr::NiPSysModifierFloatCtlr, grow rv6 G3 (name deferred to rv8: file was claimed by another lane))
// sub_140fc0ce0: constructs object at a1 from str via sub_140eb0f90/sub_140fa0c90, then sets its vtable.
NiPSysModifierFloatCtlr* NiPSysModifierFloatCtlr::ctor(const char* str /* src: GUESS (high) */) {
    SKD_FN(140fc0ce0);
    {
        TmpGuard g;  // src: GUESS (low)
        g.v = (char*)this;
        // BSFixedString ctor interns str; its result is passed on to sub_140fa0c90.
        char** fixedStr = BSFixedString_ctor_b0f90(&g.v, str);  // src: GUESS (medium)
        ((NiPSysModifierCtlr*)this)->Construct_140fa0c90(fixedStr);
    }
    // Store the vtable pointer at offset 0 (__vftable).
    (*(void**)this) = NiPSysModifierFloatCtlr_vftable;
    return this;
}

// sub_140fc0d30  name: NiPSysModifierFloatCtlr::NiPSysModifierFloatCtlr  // src: FO4_PDB (NiPSysModifierFloatCtlr::NiPSysModifierFloatCtlr, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.902), agrees with candidate rank 1)
// sub_140fc0d30 -- derived ctor (NiPSysModifierFloatCtlr family): base ctor sub_140fa0cf0(this, ...) then install vtbl 141a67d68
NiPSysModifierFloatCtlr* NiPSysModifierFloatCtlr::Construct() {
    SKD_FN(140fc0d30);
    ((NiPSysModifierCtlr*)this)->Construct_140fa0cf0();
    ((void**)this)[0] = vtbl_141a67d68;
    return this;
}

// sub_140fc0d70  name: NiPSysModifierFloatCtlr::`scalar deleting destructor'  // src: LE_MAP (??_GNiPSysModifierFloatCtlr@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtinherit, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: NiPSysModifierFloatCtlr::~NiPSysModifierFloatCtlr (src: FNV_XBOX_PDB))
NiPSysModifierFloatCtlr* NiPSysModifierFloatCtlr::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140fc0d70);
    ((NiPSysModifierCtlr*)this)->Destruct();
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x60);
    return this;
}
