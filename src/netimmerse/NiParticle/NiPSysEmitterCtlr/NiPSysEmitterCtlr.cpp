// NiPSysEmitterCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysEmitterCtlr.h
#include "engine_views.h"
#include "types/NiKeyBasedInterpolator.h"
#include "module_tls.h"
#include "types/NiPSysMeshEmitter.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_140f61890.h"
#include "types/NiFloatData.h"
#include "types/MemoryManager.h"
#include "types/NiPSysModifierCtlr.h"
#include "types/NiObject.h"
#include "types/NiInterpolator.h"
#include "types/NiPSysEmitterCtlr.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiStream.h"
#include "types/BSStream.h"
#include "types/NiPSysEmitter.h"
#include <stdint.h>
#include "types/NiBoolInterpolator.h"
#include "types/NiFloatInterpolator.h"
#include "types/NiBlendFloatInterpolator.h"
#include "types/NiBlendBoolInterpolator.h"
#include <new>
#include "types/NiRefObject.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f9aaf0_unk20_el_2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140f9aaf0_unk20_el_2 {
    unsigned char _pad_0[0x18];
    float time;                        // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];         // 1C
};
}

namespace {
// Struct_140f9aaf0_unk20_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140f9aaf0_unk20_el {
    char* interpolator;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];         // 08
};
}

namespace {
// Struct_140f9aaf0_s: the part of an object this function uses; src: SHAPE (a view, passed to methods of NiBlendInterpolator, field names from there)
struct Struct_140f9aaf0_s {
    unsigned char _pad_0[0x1A];
    unsigned char interpCount;                // 1A
    unsigned char singleIdx;                // 1B
    unsigned char _pad_1C[0x4];
    char* interpArray;  // 20
    unsigned char _pad_28[0xC];
    float singleTime;  // 34
};
static_assert(sizeof(Struct_140f9aaf0_s) == 0x38, "Struct_140f9aaf0_s layout");
}

namespace {
// Struct_140f9aaf0_bl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f9aaf0_bl {
    unsigned char _pad_0[0x1A];
    unsigned char interpCount;                // 1A  src: GUESS (medium)
    unsigned char singleIndex;                // 1B  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    char* interpArray;                        // 20  src: GUESS (medium)
    char* singleInterpolator;                        // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f9aaf0_bl) == 0x30, "Struct_140f9aaf0_bl layout");
}

namespace {
struct Struct_140f9aaf0_data;
}
namespace {
// Struct_140f9aaf0_a: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f9aaf0_a {
    unsigned char _pad_0[0x20];
    Struct_140f9aaf0_data* keyData;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f9aaf0_a) == 0x28, "Struct_140f9aaf0_a layout");
}

namespace {
// Struct_140f9aaf0_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f9aaf0_target {
    unsigned char _pad_0[0x18C];
    float lastUpdateTime;  // 18C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f9aaf0_target) == 0x190, "Struct_140f9aaf0_target layout");
}

namespace {
// Struct_140f9bbb0_particleSystem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f9bbb0_particleSystem {
    unsigned char _pad_0[0x168];
    void* modifiers;  // 168  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f9bbb0_particleSystem) == 0x170, "Struct_140f9bbb0_particleSystem layout");
}

namespace {
// Struct_140f9bbb0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f9bbb0_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char getRtti[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f9bbb0_unk00) == 0x18, "Struct_140f9bbb0_unk00 layout");
}

namespace {
struct Struct_140f9bc50_listNode;
}
namespace {
// Struct_140f9bc50_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f9bc50_target {
    unsigned char _pad_0[0x168];
    Struct_140f9bc50_listNode* modifiers;  // 168  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f9bc50_target) == 0x170, "Struct_140f9bc50_target layout");
}

namespace {
// Struct_140f9bbb0_chainHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f9bbb0_chainHead {
    unsigned char _pad_0[0x8];
    Struct_140f9bbb0_chainHead* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f9bbb0_chainHead) == 0x10, "Struct_140f9bbb0_chainHead layout");
}

namespace {
// Struct_140f9bc50_chain: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f9bc50_chain {
    unsigned char _pad_0[0x8];
    Struct_140f9bc50_chain* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f9bc50_chain) == 0x10, "Struct_140f9bc50_chain layout");
}

namespace {
// Struct_140f9bc50_handler: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f9bc50_handler {
    unsigned char _pad_0[0x10];
    char* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f9bc50_handler) == 0x18, "Struct_140f9bc50_handler layout");
}

namespace {
struct Struct_140f9bc50_listNode;
}

// Opaque_140f9aa50_r: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f9aa50_r;

namespace {
// Struct_140f9aaf0_keys: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f9aaf0_keys {
    float time;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140f9aaf0_keys) == 0x8, "Struct_140f9aaf0_keys layout");
}

namespace {
// Struct_140f9bc50_listNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f9bc50_listNode {
    Struct_140f9bc50_listNode* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_140f9bc50_handler* handler;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140f9bc50_listNode) == 0x18, "Struct_140f9bc50_listNode layout");
}

namespace {
// Struct_140f9a270_ptrs: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f9a270_ptrs {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140f9a270_ptrs) == 0x10, "Struct_140f9a270_ptrs layout");
}

namespace {
// Struct_140f9bbb0_entryNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f9bbb0_entryNode {
    void* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_140f9bbb0_entryNode* entryNode;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140f9bbb0_entryNode) == 0x18, "Struct_140f9bbb0_entryNode layout");
}

namespace {
// Struct_140f9aaf0_data: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f9aaf0_data {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    Struct_140f9aaf0_keys* keys;       // 18  src: GUESS (low)
    int type;                          // 20  src: GUESS (low)
    unsigned char stride;                // 24  src: GUESS (low)
    unsigned char _pad_25[0x3];
};
static_assert(sizeof(Struct_140f9aaf0_data) == 0x28, "Struct_140f9aaf0_data layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141a5f028[];
struct BSStringPool__Entry;
extern "C" __declspec(dllimport) int rand(void);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiPSysModifierCtlr_ctor_a0cf0(void* p);  // 140fa0cf0
namespace {
struct TagScope {
    char* tls;
    unsigned old;
    TagScope(char* t) : tls(t) {
        old = ((ModuleTls*)tls)->memContext;
        ((ModuleTls*)tls)->memContext = 0x42;
    }
    ~TagScope() { ((ModuleTls*)tls)->memContext = old; }
};
}
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
extern "C" void NiPSysModifierCtlr_RegisterStreamables();  // 140fa09f0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
namespace {
struct TmpStr {
    char* v;
    ~TmpStr() { BSFixedString_Release((clib::BSFixedString*)this); }
};
}
extern "C" char DAT_14331ed58[];
extern "C" char DAT_14331ec38[];
extern "C" char DAT_14331ebb8[];
extern "C" char DAT_141a52960[];
extern "C" char DAT_141a53190[];
extern "C" char DAT_1417f4248[];
extern "C" char DAT_141b5be14[];
extern "C" unsigned char NiBlendInterpolator_GetHighestWeightedIndex(char* self);  // 140f5c9a0
extern "C" void NiBlendInterpolator_ComputeNormalizedWeights(char* self);  // 140f5c720
extern "C" unsigned long long NiBoolKey_GenInterp(float t, char* keys, int type, unsigned long long count, int* last, unsigned char stride);  // 140f8fe00
namespace {

__forceinline bool isKindOf(char* obj /* src: GUESS (medium) */, char* rtti /* src: GUESS (medium) */) {
    RttiLink* r = (RttiLink*)((char* (*)(char*))(*(const NiObject_vtbl**)obj)->GetRTTI)(obj);  // class: GUESS (confidence: medium) (read, not recorded)
    if (!r) return false;
    while ((char*)r != rtti) {
        r = r->base;
        if (!r) return false;
    }
    return true;
}

__forceinline float keyT(char* keys, unsigned i, unsigned char stride) { return *(float*)(keys + i * (unsigned)stride); }
__forceinline bool keyOn(char* keys, unsigned i, unsigned char stride) { return *(keys + i * (unsigned)stride + 4) != 0; }

typedef bool (*Get148)(char*, float, void*, float*);
typedef void (*Get150)(char*, float, void*, char*);
typedef bool (*Bool1f8)(char*, int);

}
extern "C" void NiSingleInterpController_GuaranteeTimeRange(char* a);  // 140f630b0
extern "C" void NiStricmp();  // 140eacd90
extern "C" const char* DAT_1420cf3f8;
extern "C" const char* DAT_1420cf400;
extern "C" unsigned short DAT_141a5318c;
extern "C" NiFloatInterpolator* NiFloatInterpolator_ctor_61650(void* object /* src: GUESS (low) */, float startTime /* src: GUESS (low) */);  // 140f61650
extern "C" NiBoolInterpolator* NiBoolInterpolator_ctor_75ae0(void* object /* src: GUESS (low) */, int value /* src: GUESS (low) */);  // 140f75ae0
extern "C" NiBlendFloatInterpolator* NiBlendFloatInterpolator_ctor_689d0(void* self, unsigned char a, float f, unsigned char b);  // 140f689d0
extern "C" NiBlendBoolInterpolator* NiBlendBoolInterpolator_ctor_72bc0(void* self, unsigned char a, float f, unsigned char b);  // 140f72bc0
namespace {
struct Inner {
    void* a;
    void* b;
    __forceinline Inner() : a(0), b(0) {}
};
struct Base {
    void* self;
    __forceinline Base(void* s) : self(s) { NiPSysModifierCtlr_ctor_a0cf0(s); }
    ~Base() {}
};
struct Mid : Base {
    __forceinline Mid(void* s) : Base(s) { *(void**)s = NiPSysEmitterCtlr_vftable; }
};
}
extern "C" char DAT_14331eda8[];
extern "C" char DAT_14331f1a0[];
extern "C" void NiSingleInterpController_TargetIsRequiredType(char* a);  // 140f63140
extern "C" void crt_NiFree(char* a);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
struct MemoryManager;
struct NiPSysModifierCtlr;
// 140fa0cf0
namespace {
struct TagScope_140f9a970 {
    unsigned old;
    TagScope_140f9a970(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_140f9a970() { core1_tlsAllocTag = old; }
};
}
// sub_140f9b770: returns DAT_1420cf3f8 for index 0, DAT_1420cf400 for index 1, or nullptr.
struct Opaque_140f9b770_a1;
namespace {
// Struct_140f9b820_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f9b820_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f9b820_vtbl) == 0x10, "Struct_140f9b820_vtbl layout");
}
namespace {
// Struct_140f9b820_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f9b820_self {
    unsigned char _pad_0[0x48];
    void* primaryInterpolator;  // 48  src: GUESS (low)
    unsigned char _pad_50[0x10];
    void* secondaryInterpolator;  // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_140f9b820_self) == 0x68, "Struct_140f9b820_self layout");
}
namespace {
struct RefObj {
    Struct_140f9b820_vtbl* vtbl;
    volatile long refCount;
};
}
// 140fa0cf0
namespace {
struct TagScope_140f9bf90 {
    unsigned old;
    TagScope_140f9bf90(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_140f9bf90() { core1_tlsAllocTag = old; }
};
}

// sub_140f9a270  name: NiPSysEmitterCtlr::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// Allocates and initializes a 0x90-byte emitter controller under a TLS tag scope; seeds a random float field.
NiPSysEmitterCtlr* NiPSysEmitterCtlr::CreateClone(void* cloning /* src: GUESS (medium) */) {
    SKD_FN(140f9a270);
    ModuleTlsBlock** tlsArr = (ModuleTlsBlock**)__readgsqword(0x58);
    char* tls /* src: GUESS (medium) */ = (char*)tlsArr[g_tls_index];
    TagScope tag /* src: GUESS (low) */ (tls);

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);

    NiPSysEmitterCtlr* clone /* src: GUESS (medium) */ = (NiPSysEmitterCtlr*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x90, 0, false);
    if (clone) {
        NiPSysModifierCtlr_ctor_a0cf0(clone);  // src: GUESS (low)
        *(void**)clone = NiPSysEmitterCtlr_vftable;
        clone->emitterActiveInterpolator = 0;
        clone->lastBirthRateInterpolator = 0;
        *(unsigned int*)&clone->lastScaledTime = 0xff7fffff;
        *(unsigned int*)&clone->fracParticle = 0;
        clone->lastActive = 0;
        Struct_140f9a270_ptrs* ptrs /* src: GUESS (low) */ = (Struct_140f9a270_ptrs*)&clone->emitTimes;
        ptrs->unk00 = 0;
        ptrs->unk08 = 0;
    } else {
        clone = 0;
    }

    ((NiPSysModifierCtlr*)this)->CopyMembers((NiPSysModifierCtlr*)clone, cloning);  // src: GUESS (low)

    // Clone the interpolator at unk60 and swap it into the new object's slot 0x60.
    NiInterpolator* interp /* src: GUESS (medium) */ = this->emitterActiveInterpolator;
    if (interp) {
        NiObject* copy /* src: GUESS (medium) */ = interp->CreateClone(cloning);
        NiInterpolator* prev /* src: GUESS (medium) */ = clone->emitterActiveInterpolator;
        if ((volatile long*)prev != (volatile long*)copy) {
            if (copy)
                _InterlockedIncrement((volatile long*)&copy->_refCount);
            *(void**)&clone->emitterActiveInterpolator = copy;
            if (prev && _InterlockedExchangeAdd((volatile long*)&prev->_refCount, -1) == 1)
                ((NiRefObject*)prev)->DeleteThis();
        }
    }

    if ((((unsigned char)*(char*)&clone->flags) & 6) == 0 && clone->phase == 0.0f)
        clone->phase = (float)rand() * 0.0030518509f;

    return clone;  // src: GUESS (low)
}

// sub_140f9a4a0  name: NiPSysEmitterCtlr::LoadBinary  // src: FO4_PDB (NiPSysEmitterCtlr::LoadBinary, vttail_end sim 1.00)
// sub_140f9a4a0: calls sub_140fa0990((NiPSysModifierCtlr*)a1), then tail-calls sub_140ee50f0(a2).
void NiPSysEmitterCtlr::LinkObject(BSStream* context /* src: GUESS (low) */) {
    SKD_FN(140f9a4a0);
    ((NiPSysModifierCtlr*)this)->NiPSysModifierCtlr::LoadBinary(context);
    NiStream_ReadLinkID((char*)context);
}

// sub_140f9a880  name: NiPSysEmitterCtlr::RegisterStreamables  // src: FO4_PDB (NiPSysEmitterCtlr::RegisterStreamables, obj order: same position between paired neighbours, sim 0.96)
// sub_140f9a880: forward a2 to sub_140fa09f0(a1,a2); if true, invoke vfunc +0xD0 on a1->[0x60] and return 1.
char NiPSysEmitterCtlr::LoadBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f9a880);
    char forwardOk = ((char (*)(void*, void*))NiPSysModifierCtlr_RegisterStreamables)(this, stream);  // src: GUESS (medium)
    if (forwardOk) {
        NiInterpolator* interp = this->emitterActiveInterpolator;  // src: GUESS (low)
        if (interp)
            interp->RegisterStreamables(stream);
        return 1;
    }
    return forwardOk;  // src: GUESS (low)
}

// sub_140f9a8d0  name: NiPSysEmitterCtlr::SaveBinary  // src: LE_MAP (?SaveBinary@NiPSysEmitterCtlr@@UAEXAAVNiStream@@@Z, LE mX pick , LE-FO4 name edge closes with the accepted FO4 pair (lever C))
// sub_140f9a8d0: call sub_140fa0a00, then tail-dispatch vfunc+0x60 of a2 with a1->[0x60]
__int64 NiPSysEmitterCtlr::ForwardToHandler(NiStream* handler /* src: GUESS (low) */) {
    SKD_FN(140f9a8d0);
    // Slot 0x60 of the second argument's vtable is called with this->unk60 as the value argument.
    ((NiPSysModifierCtlr*)this)->LoadBinary_140fa0a00(handler);
    return ((__int64 (*)(void*, __int64))(*(const NiStream_vtbl**)(handler))->SaveLinkID)(handler, (__int64)this->emitterActiveInterpolator);
}

// sub_140f9a910  name: NiPSysEmitterCtlr::IsEqual  // src: FO4_PDB (NiPSysEmitterCtlr::IsEqual, vttail_end sim 0.72)
// Gate on sub_140fa0a40, then compare the +0x60 pointers of both args (vtable +0xE0 check when both set).
char NiPSysEmitterCtlr::IsEqual(NiPSysEmitterCtlr* other /* src: GUESS (low) */) {
    SKD_FN(140f9a910);
    if (!((NiPSysModifierCtlr*)this)->NiPSysModifierCtlr::IsEqual((NiObject*)other))
        return 0;
    NiInterpolator* otherTarget = other->emitterActiveInterpolator;  // src: GUESS (low) pointer at +0x60 of other
    NiInterpolator* selfUnk60 = this->emitterActiveInterpolator;  // src: GUESS (medium) field unk60 of this
    if (otherTarget) {
        if (!selfUnk60)
            return 0;
        // vtable slot 0x1C of the +0x60 object: must report a match
        if (!otherTarget->IsEqual(selfUnk60))
            return 0;
    } else if (selfUnk60) {
        return 0;
    }
    return 1;
}

// sub_140f9aa50  name: NiPSysEmitterCtlr::NiPSysEmitterCtlr  // src: FO4_PDB (NiPSysEmitterCtlr::NiPSysEmitterCtlr, grow rv6 G1+G3 (name deferred to rv8: file was claimed by another lane))
// sub_140f9aa50: NiPSysEmitterCtlr ctor (string temp scope, vftable, zero-init fields)
NiPSysEmitterCtlr* NiPSysEmitterCtlr::Construct_140f9aa50(const char* str /* src: GUESS (medium) */) {
    SKD_FN(140f9aa50);
    {
        TmpStr t;  // src: GUESS (low) string temp, released by its destructor
        t.v = (char*)this;
        Opaque_140f9aa50_r* r = (Opaque_140f9aa50_r*)BSFixedString_ctor_b0f90(&t.v, str);  // src: GUESS (medium) returned string reference
        ((NiPSysModifierCtlr*)this)->Construct_140fa0c90((char**)r);
    }
    (*(void**)this) = NiPSysEmitterCtlr_vftable;
    this->emitterActiveInterpolator = 0;
    this->lastBirthRateInterpolator = 0;
    *(uint32_t*)&this->lastScaledTime = 0xFF7FFFFFu;  // -FLT_MAX sentinel
    *(uint32_t*)&this->fracParticle = 0;
    this->lastActive = 0;
    this->emitTimes = 0;
    *(void**)&this->emitTimeCapacity = 0;
    return this;
}

// sub_140f9aaf0  name: NiPSysEmitterCtlr::Update  // src: FNV_XBOX_PDB (vtable slot 0x27 of NiPSysEmitterCtlr, by order between named slots)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140f9aaf0 -- NiPSysEmitterCtlr::Update(this, float* time). Gates on the controller flags (+0x10:
// 0x08 active, 0x20 reset, 0x40 manager-controlled time via vfunc +0x158, 0x80 force), resolves the
// birth-rate interpolator `a` (vfunc +0x1c0 of the +0x60 interpolator or the blend interpolator's
// sub-interpolator, RTTI DAT_14331ed58) and the emitter-active interpolator `b` (+0x48: RTTI
// DAT_14331ebb8 or the blend interpolator DAT_14331ec38), then either spawns over the elapsed interval
// (sub_140f9bcf0) from `a`'s vfunc +0x150 / `b`'s vfunc +0x148, or walks the bool key array of `a`'s data
// (sub_140f8fe00) emitting particles for every active span between the last and the current time
// (at most 20 spans, wrapping when the time went backwards). +0x70 keeps the last time, +0x78 the
// last active state, +0x68 the last `b`.
void NiPSysEmitterCtlr::Update(float* time) {
    SKD_FN(140f9aaf0);
    float prevTime = this->lastTime;  // src: GUESS (medium)
    if (prevTime > *time) (*(uint32_t*)&this->lastScaledTime) = 0xff7fffffu;
    if (!this->target) return;
    NiPSysMeshEmitter* mgr = this->modifier;  // src: GUESS (medium)
    if (!mgr) return;
    unsigned short fl = this->flags;  // src: GUESS (medium)
    if (fl & 0x20) this->scaledTime = *(float*)kFloat_NegMax_copy3;
    float NEG = *(float*)kFloat_NegMax;  // src: GUESS (low)
    float last = prevTime;  // src: GUESS (low)
    if (prevTime != NEG && !(fl & 6)) {
        float now = *time;  // src: GUESS (medium)
        if (now - prevTime > mgr->lifeSpan) {
            this->lastTime = now;
            last = now;
        }
    }
    if (!(fl & 8)) return;
    if (last == *time && !(fl & 0x80)) return;
    if (fl & 0x40) {
        float v = this->ComputeScaledTime(*time);  // retail +0x9a: movss xmm1,[rdx] stays the argument  // src: GUESS (low)
        if (v == this->scaledTime && !((*(unsigned char*)&this->flags >> 7) & 1)) return;
        fl = this->flags;
        this->scaledTime = v;
    }
    this->flags = fl & 0xff7f;
    if (!this->emitterActiveInterpolator || !this->interpolator) return;

    unsigned char NOKEY = *(unsigned char*)kInt8_255;  // src: GUESS (low)

    // birth-rate time from the +0x60 blend interpolator
    float srcT = NEG;  // src: GUESS (low)
    {
        bool blend = isKindOf((char*)this->emitterActiveInterpolator, NiBlendBoolInterpolator_ms_RTTI);  // src: GUESS (medium)
        Struct_140f9aaf0_s* s = (Struct_140f9aaf0_s*)this->emitterActiveInterpolator;  // src: GUESS (medium)
        if (blend) {
            NiBlendInterpolator_ComputeNormalizedWeights((char*)s);
            unsigned char k = NiBlendInterpolator_GetHighestWeightedIndex((char*)s);  // src: GUESS (low)
            if (k != NOKEY) {
                if (s->interpCount == 1 && k == s->singleIdx)
                    srcT = s->singleTime;
                else
                    srcT = ((Struct_140f9aaf0_unk20_el_2*)s->interpArray)[(unsigned long long)k].time;
            }
        }
    }
    char* a = (char*)this->emitterActiveInterpolator->AsNiBoolInterpolator();  // src: GUESS (medium)
    if (!a) {
        char* s = (char*)this->emitterActiveInterpolator;
        if (s) {
            Struct_140f9aaf0_bl* bl = (Struct_140f9aaf0_bl*)(isKindOf(s, NiBlendBoolInterpolator_ms_RTTI) ? s : 0);  // src: GUESS (medium)
            if (bl) {
                unsigned char k = NiBlendInterpolator_GetHighestWeightedIndex((char*)bl);
                if (k != NOKEY) {
                    if (bl->interpCount == 1 && k == bl->singleIndex)
                        a = bl->singleInterpolator;
                    else
                        a = ((Struct_140f9aaf0_unk20_el*)bl->interpArray)[(unsigned long long)k].interpolator;
                }
            }
        }
    }
    bool haveSrc = srcT != NEG;  // src: GUESS (low)

    // emitter-active time from the +0x48 blend interpolator
    float dstT = NEG;  // src: GUESS (low)
    if (this->interpolator) {
        bool blend = isKindOf((char*)this->interpolator, NiBlendFloatInterpolator_ms_RTTI);  // src: GUESS (medium)
        Struct_140f9aaf0_s* s = (Struct_140f9aaf0_s*)this->interpolator;
        if (blend) {
            NiBlendInterpolator_ComputeNormalizedWeights((char*)s);
            unsigned char k = NiBlendInterpolator_GetHighestWeightedIndex((char*)s);
            if (k != NOKEY) {
                if (s->interpCount == 1 && k == s->singleIdx)
                    dstT = s->singleTime;
                else
                    dstT = ((Struct_140f9aaf0_unk20_el_2*)s->interpArray)[(unsigned long long)k].time;
            }
        }
    }
    char* b = 0;  // src: GUESS (medium)
    {
        char* s = (char*)this->interpolator;
        if (s) b = isKindOf(s, NiFloatInterpolator_ms_RTTI) ? s : 0;
    }
    if (!b) {
        char* s = (char*)this->interpolator;
        if (s) {
            Struct_140f9aaf0_bl* bl = (Struct_140f9aaf0_bl*)(isKindOf(s, NiBlendFloatInterpolator_ms_RTTI) ? s : 0);  // src: GUESS (medium)
            if (bl) {
                unsigned char k = NiBlendInterpolator_GetHighestWeightedIndex((char*)bl);
                if (k != NOKEY) {
                    if (bl->interpCount == 1 && k == bl->singleIndex)
                        b = bl->singleInterpolator;
                    else
                        b = ((Struct_140f9aaf0_unk20_el*)bl->interpArray)[(unsigned long long)k].interpolator;
                }
            }
        }
    }
    bool haveDst = dstT != NEG;  // src: GUESS (low)
    if (!a || !b) {
        this->lastBirthRateInterpolator = nullptr;
        return;
    }
    float tgt = this->scaledTime;  // src: GUESS (medium)
    if (haveSrc || haveDst) tgt = dstT;
    if ((*(unsigned char*)&this->flags & 0x20) && (char*)this->lastBirthRateInterpolator != b) {
        this->lastScaledTime = tgt;
        ((NiInterpolator*)a)->Update6(tgt, this->target, (void*)&this->lastActive);
        *(char**)&this->lastBirthRateInterpolator = b;
        return;
    }
    *(char**)&this->lastBirthRateInterpolator = b;
    Struct_140f9aaf0_data* data = ((Struct_140f9aaf0_a*)a)->keyData;  // src: GUESS (medium)
    unsigned count;  // src: GUESS (medium)
    int type;  // src: GUESS (low)
    unsigned char stride;  // src: GUESS (medium)
    Struct_140f9aaf0_keys* keys;  // src: GUESS (medium)
    if (data) {
        count = data->count;
        type = data->type;
        stride = data->stride;
        keys = data->keys;
        if (count) goto haveKeys;
    } else {
        count = 0;
        type = 0;
        stride = 0;
        keys = 0;
    }
    if (!((Bool1f8)(*(const NiKeyBasedInterpolator_vtbl**)a)->GetChannelPosed)(a, 0)) return;
haveKeys:
    if (((Bool1f8)(*(const NiKeyBasedInterpolator_vtbl**)a)->GetChannelPosed)(a, 0)) {
        // continuous birth rate: spawn over [prev, tgt]
        char active;  // src: GUESS (medium)
        float carryOver = 0.0f;  // src: GUESS (low)
        ((NiInterpolator*)a)->Update6(0.0f, this->target, (void*)&active);
        if (!active) return;
        float prev = this->lastScaledTime;  // src: GUESS (medium)
        float life = ((Struct_140f9aaf0_target*)this->target)->lastUpdateTime;  // src: GUESS (medium)
        this->lastScaledTime = tgt;
        float rate;  // src: GUESS (medium)
        if (((Bool1f8)(*(const NiKeyBasedInterpolator_vtbl**)b)->GetChannelPosed)(b, 0)) {
            float dt = tgt - prev;  // src: GUESS (medium)
            if (prev > tgt) {
                prev = 0.0f;
                dt = tgt;
            }
            if (!((NiInterpolator*)b)->Update5(0.0f, this->target, (void*)&rate)) return;
            this->EmitParticles(dt + life, tgt, prev, carryOver, tgt, rate);
        } else {
            NiFloatData* bd = (NiFloatData*)((Struct_140f9aaf0_a*)b)->keyData;  // src: GUESS (medium)
            unsigned bn = 0;  // src: GUESS (medium)
            unsigned char bs;  // src: GUESS (medium)
            Struct_140f61890* bk;  // src: GUESS (medium)
            if (bd) {
                bn = bd->numKeys;
                bs = bd->keySize;
                bk = (Struct_140f61890*)bd->keys;
            } else {
                bs = 0;
                bk = 0;
            }
            float first = bk->unk00;  // src: GUESS (medium)
            float half = *(float*)kFloat_0p5_copy3;  // src: GUESS (medium)
            float lastK = *(float*)((char*)bk + (bn - 1) * (unsigned)bs);  // src: GUESS (medium)
            if (prev > tgt) {
                carryOver = lastK - prev;
                ((NiInterpolator*)b)->Update5(carryOver * half + prev, this->target, (void*)&rate);
                this->EmitParticles(carryOver + life, lastK, prev, first, lastK, rate);
            }
            float firstKeyTime = bk->unk00;  // src: GUESS (medium)
            float d = tgt - firstKeyTime;  // src: GUESS (medium)
            ((NiInterpolator*)b)->Update5(d * half + firstKeyTime, this->target, (void*)&rate);
            this->EmitParticles(d + life + carryOver, tgt, firstKeyTime, first, tgt, rate);
        }
        return;
    }

    // keyed on/off: walk the active spans between the previous and the current time
    int lastIdx = 0;  // src: GUESS (medium)
    char state = NiBoolKey_GenInterp(tgt, (char*)keys, type, count, &lastIdx, stride);  // src: GUESS (medium)
    float prev = this->lastScaledTime;  // src: GUESS (medium)
    this->lastScaledTime = tgt;
    if (prev == NEG) {
        this->lastActive = state;
        return;
    }
    char cur = this->lastActive;  // src: GUESS (medium)
    float half = *(float*)kFloat_0p5_copy3;  // src: GUESS (medium)
    this->lastActive = state;
    int iter = 0;  // src: GUESS (medium)
    char done = 0;  // src: GUESS (medium)
    do {
        if (iter >= 0x14) return;
        bool wrapped = prev > tgt;  // src: GUESS (medium)
        unsigned i;  // src: GUESS (medium)
        if (cur) {
            i = count;
            while (i) {
                if (prev >= keyT((char*)keys, i - 1, stride) && !keyOn((char*)keys, i - 1, stride)) break;
                --i;
            }
        } else {
            for (i = 0; i < count; ++i) {
                float t = keyT((char*)keys, i, stride);  // src: GUESS (medium)
                if (t > prev && (wrapped || !(t > tgt)) && keyOn((char*)keys, i, stride)) break;
            }
            if (i == count) {
                if (!wrapped) return;
                for (i = 0; i < count; ++i)
                    if (tgt > keyT((char*)keys, i, stride) && keyOn((char*)keys, i, stride)) break;
                if (i == count) return;
            }
        }
        unsigned e = i;  // src: GUESS (medium)
        while (e < count && keyOn((char*)keys, e, stride)) ++e;
        unsigned j = (e != count) ? e : e - 1;  // src: GUESS (medium)
        float ts = keyT((char*)keys, i, stride);  // src: GUESS (medium)
        float te = keyT((char*)keys, j, stride);  // src: GUESS (medium)
        float spanEnd;  // src: GUESS (medium)
        float t0k;  // src: GUESS (medium)
        float rate;  // src: GUESS (medium)
        float x;  // src: GUESS (medium)
        if (wrapped) {
            if (te > prev) {
                t0k = prev;
                spanEnd = keyT((char*)keys, count - 1, stride);
            } else {
                t0k = keys->time;
                if (!(te < tgt)) te = tgt;
                spanEnd = tgt;
            }
            x = (te - ts) * half + ts;
        } else {
            t0k = prev;
            if (te < tgt) {
                x = (te - ts) * half + ts;
                spanEnd = te;
            } else {
                spanEnd = tgt;
                x = tgt;
            }
        }
        ((NiInterpolator*)b)->Update5(x, this->target, (void*)&rate);
        float dt = ((Struct_140f9aaf0_target*)this->target)->lastUpdateTime;  // src: GUESS (medium)
        if (wrapped) dt = dt + (this->hiKeyTime - this->loKeyTime);
        dt = dt + tgt;
        this->EmitParticles(dt - prev, spanEnd, t0k, ts, te, rate);
        if (tgt > keyT((char*)keys, j, stride)) {
            prev = spanEnd;
            cur = NiBoolKey_GenInterp(spanEnd, (char*)keys, type, count, &lastIdx, stride);
        } else {
            done = 1;
        }
        ++iter;
    } while (!done);
}

// sub_140f9b680  name: NiPSysEmitterCtlr::GuaranteeTimeRange  // src: FNV_XBOX_PDB (vtable slot 0x3a of NiPSysEmitterCtlr, by order between named slots)
// sub_140f9b680: calls sub_140f630b0(a), then forwards (a2, a3) to vfunc +0x198 of a->+0x60 if non-null.
void NiPSysEmitterCtlr::GuaranteeTimeRange(float value0 /* src: GUESS (low) */, float endTime /* src: GUESS (medium) */) {
    SKD_FN(140f9b680);
    NiSingleInterpController_GuaranteeTimeRange((char*)this);
    NiInterpolator* v = this->emitterActiveInterpolator;
    if (v) {
        v->GuaranteeTimeRange(value0, endTime);
    }
}

// sub_140f9b6d0  name: NiPSysEmitterCtlr::ResetTimeExtrema  // src: FNV_XBOX_PDB (vtable slot 0x35 of NiPSysEmitterCtlr, by order between named slots)
// sub_140f9b6d0: if flag bit5 clear at +0x10, query bounds from +0x48 and +0x60 via vfunc +0x190 and widen [+0x1c]/[+0x20]; returns flags>>5.
char NiPSysEmitterCtlr::ResetTimeExtrema() {
    SKD_FN(140f9b6d0);
    unsigned char flags = *(unsigned char*)&this->flags;  // src: GUESS (high)
    char ret = flags >> 5;  // src: GUESS (low)
    if ((flags & 0x20) == 0) {
        // Widen the controller's key-time extrema by the bounds of both interpolators.
        NiInterpolator* loInterp = this->interpolator;  // src: GUESS (medium)
        loInterp->GetActiveTimeRange(&this->loKeyTime, &this->hiKeyTime);
        float loTime;  // src: GUESS (medium)
        float hiTime;  // src: GUESS (medium)
        NiInterpolator* hiInterp = this->emitterActiveInterpolator;  // src: GUESS (medium)
        ret = ((char (*)(void*, float*, float*))(*(const NiInterpolator_vtbl**)(hiInterp))->GetActiveTimeRange)(hiInterp, &loTime, &hiTime);
        if (loTime < this->loKeyTime)
            this->loKeyTime = loTime;
        if (hiTime > this->hiKeyTime)
            this->hiKeyTime = hiTime;
    }
    return ret;  // src: GUESS (low)
}

// sub_140f9b7a0  name: NiPSysEmitterCtlr::GetInterpolatorIndex  // src: FNV_XBOX_PDB (vtable slot 0x31 of NiPSysEmitterCtlr, by order between named slots)
// sub_140f9b7a0: case-insensitive compare of id against two globals; returns stricmp result, 1, or a 16-bit global.
int NiPSysEmitterCtlr::GetInterpolatorIndex(const char* id /* src: GUESS (high) */) {
    SKD_FN(140f9b7a0);
    int result = ((int (*)(const char*, const char*))NiStricmp)(id, NiPSysEmitterCtlr_ms_pcBirthRate);  // src: GUESS (medium) case-insensitive compare result
    if (result) {
        if (!((int (*)(const char*, const char*))NiStricmp)(id, NiPSysEmitterCtlr_ms_pcEmitterActive))
            return 1;
        return kInt16_65535;
    }
    return result;
}

// sub_140f9b800  name: NiPSysEmitterCtlr::GetInterpolator  // src: FO4_PDB (NiPSysEmitterCtlr::GetInterpolator, Diaphora best match (Same cleaned assembly, ratio 1.000), agrees with candidate rank 1)
// sub_140f9b800: returns member at +0x48 for index 0, +0x60 for index 1, or 0 otherwise.
NiInterpolator* NiPSysEmitterCtlr::GetInterpolator(uint16_t index) {
    SKD_FN(140f9b800);
    if (!index)
        return this->interpolator;
    if (index == 1)
        return this->emitterActiveInterpolator;
    return nullptr;
}

// sub_140f9b880  name: NiPSysEmitterCtlr::CreatePoseInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x37 of NiPSysEmitterCtlr, by order between named slots)
// Dispatch on 16-bit selector: lazily init MM, alloc 0x30 bytes, call per-case initializer.
void* NiPSysEmitterCtlr::CreatePoseInterpolator(short selector /* src: GUESS (high) */) {
    SKD_FN(140f9b880);
    try {
        if (selector == 0) {
            // lazily init the memory manager once
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            void* block = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium)
            if (block)
                return NiFloatInterpolator_ctor_61650(block, 0.0f);  // src: GUESS (low)
            return block;  // src: GUESS (low)
        }
        if (selector == 1) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            void* block = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium)
            if (block)
                return NiBoolInterpolator_ctor_75ae0(block, 0);  // src: GUESS (low)
            return block;  // src: GUESS (low)
        }
        return nullptr;
    } catch (...) {
        throw;
    }
}

// sub_140f9b950  name: NiPSysEmitterCtlr::CreateBlendInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x39 of NiPSysEmitterCtlr, by order between named slots)
// sub_140f9b950: lazy-init MM alloc of 0x50 bytes, then dispatch to sub_140f689d0 (dx==0) or sub_140f72bc0 (dx==1).
NiBlendFloatInterpolator* NiPSysEmitterCtlr::CreateBlendInterpolator(short index /* src: GUESS (medium) */, unsigned char managerControlled /* src: GUESS (low) */, void* unusedArg /* src: GUESS (low) */, float weightThreshold /* src: GUESS (medium) */, unsigned char arraySize /* src: GUESS (medium) */) {
    SKD_FN(140f9b950);
    void* interp;  // src: GUESS (medium)
    if (index == 0) {
        // one-time init of the memory manager before the first allocation
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        interp = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (low)
        if (interp)
            return NiBlendFloatInterpolator_ctor_689d0(interp, managerControlled, weightThreshold, arraySize);  // src: GUESS (low)
        return (NiBlendFloatInterpolator*)(interp);  // src: GUESS (low)
    }
    if (index == 1) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        interp = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (low)
        if (interp)
            return (NiBlendFloatInterpolator*)(NiBlendBoolInterpolator_ctor_72bc0(interp, managerControlled, weightThreshold, arraySize));  // src: GUESS (low)
        return (NiBlendFloatInterpolator*)(interp);  // src: GUESS (low)
    }
    return 0;
}

// sub_140f9ba30  name: NiPSysEmitterCtlr::ProcessClone  // src: LE_MAP (?ProcessClone@NiPSysEmitterCtlr@@UAEXAAVNiCloningProcess@@@Z, LE mX pick , LE-FO4 name edge closes with the accepted FO4 pair (lever B))
// sub_140f9ba30: call sub_140fa0b70((NiPSysModifierCtlr*)this); if this->m60 then return this->m60->vtbl[0xe8](m60, a2) else return first result
long long NiPSysEmitterCtlr::ProcessClone(NiCloningProcess* cloning /* src: GUESS (high) */) {
    SKD_FN(140f9ba30);
    s64 baseResult = ((NiPSysModifierCtlr*)this)->ProcessClone(cloning);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
    NiInterpolator* interp = this->emitterActiveInterpolator;  // src: GUESS (medium)
    // vtbl slot 0x1D (ProcessClone) is void-returning in the header; the result is read as long long to keep the code identical
    if (interp)
        return ((long long (*)(NiInterpolator*, void*))(*(const NiInterpolator_vtbl**)(interp))->ProcessClone)(interp, cloning);
    return baseResult;  // src: GUESS (low)
}

// sub_140f9ba70  name: NiPSysEmitterCtlr::NiPSysEmitterCtlr  // src: FO4_PDB (NiPSysEmitterCtlr::NiPSysEmitterCtlr, obj order: same position between paired neighbours, sim 0.79)
NiPSysEmitterCtlr* NiPSysEmitterCtlr::Construct_140f9ba70() {
    SKD_FN(140f9ba70);
    Mid m(this);  // src: GUESS (low) -- base ctor runs here, before the field stores
    this->emitterActiveInterpolator = nullptr;
    this->lastBirthRateInterpolator = nullptr;
    *(uint32_t*)&this->lastScaledTime = 0xFF7FFFFF;
    *(uint32_t*)&this->fracParticle = 0;
    this->lastActive = 0;
    new (&this->emitTimes) Inner();
    return this;
}

// sub_140f9bad0  name: NiPSysEmitterCtlr::InterpolatorIsCorrectType  // src: FNV_XBOX_PDB (vtable slot 0x3b of NiPSysEmitterCtlr, by order between named slots)
// sub_140f9bad0: list-membership test on a2's vtable-provided list heads (a3 selects list pair)
char NiPSysEmitterCtlr::InterpolatorIsCorrectType(void* list_owner /* src: GUESS (medium) */, short list_pair /* src: GUESS (medium) */) {
    SKD_FN(140f9bad0);
    void* node;  // src: GUESS (medium)
    (void)((void*)this);
    // list_pair 0 selects the first list pair, 1 the second (needs a non-null owner)
    // list_owner vtable slot 0x10 returns a list head; each node links to the next via [1]
    if (list_pair == 0) {
        if (!list_owner) return 0;
        node = ((NiInterpolator*)list_owner)->GetRTTI();
        while (node) {
            if (node == (void*)NiFloatInterpolator_ms_RTTI) return 1;
            node = ((void**)node)[1];
        }
        node = ((NiInterpolator*)list_owner)->GetRTTI();
        while (node) {
            if (node == (void*)NiBlendFloatInterpolator_ms_RTTI) return 1;
            node = ((void**)node)[1];
        }
        return 0;
    }
    if (list_pair == 1 && list_owner) {
        node = ((NiInterpolator*)list_owner)->GetRTTI();
        while (node) {
            if (node == (void*)NiBoolInterpolator_ms_RTTI) return 1;
            node = ((void**)node)[1];
        }
        node = ((NiInterpolator*)list_owner)->GetRTTI();
        while (node) {
            if (node == (void*)NiBlendBoolInterpolator_ms_RTTI) return 1;
            node = ((void**)node)[1];
        }
    }
    return 0;
}

// sub_140f9bbb0  name: NiPSysEmitterCtlr::InterpTargetIsCorrectType  // src: FNV_XBOX_PDB (vtable slot 0x3c of NiPSysEmitterCtlr, by order between named slots)
char NiPSysEmitterCtlr::InterpTargetIsCorrectType(char* particleSystem /* src: GUESS (low) */) {
    SKD_FN(140f9bbb0);
    Struct_140f9bbb0_entryNode* listEntry;  // src: GUESS (medium)
    Struct_140f9bbb0_entryNode* entryNode;  // src: GUESS (medium)
    Struct_140f9bbb0_chainHead* chainHead;  // src: GUESS (low)
    if (!((NiPSysModifierCtlr*)this)->InterpTargetIsCorrectType(particleSystem))  // class: GUESS (confidence: medium) (read, not recorded)
        goto LABEL_6;
    listEntry = (Struct_140f9bbb0_entryNode*)*(char***)&((Struct_140f9bbb0_particleSystem*)particleSystem)->modifiers;
    if (!listEntry)
        goto LABEL_6;
    for (;;) {
        entryNode = listEntry->entryNode;
        listEntry = (Struct_140f9bbb0_entryNode*)listEntry->next;
        if (entryNode) {
            if ((char*)entryNode->entryNode == (char*)(*(void**)&this->modifierName))
                break;
        }
        if (!listEntry)
            goto LABEL_6;
    }
    chainHead = (Struct_140f9bbb0_chainHead*)(*(char* (**)(void*))((Struct_140f9bbb0_unk00*)entryNode->next)->getRtti)(entryNode);
    if (chainHead) {
        while ((char*)chainHead != NiPSysEmitter_ms_RTTI) {
            chainHead = chainHead->next;
            if (!chainHead)
                return 0;
        }
        return 1;
    }
LABEL_6:
    return 0;
}

// sub_140f9bc50  name: NiPSysEmitterCtlr::TargetIsRequiredType  // src: FNV_XBOX_PDB (vtable slot 0x2e of NiPSysEmitterCtlr, by order between named slots)
// sub_140f9bc50: walks the handler list at this->obj->+0x168 for an entry matching this->+0x50, then checks a sentinel-terminated chain from its vfunc result.
char NiPSysEmitterCtlr::TargetIsRequiredType() {
    SKD_FN(140f9bc50);
    if (!((char (*)(char*))NiSingleInterpController_TargetIsRequiredType)((char*)this))
        return 0;
    Struct_140f9bc50_listNode* listNode = ((Struct_140f9bc50_target*)this->target)->modifiers;  // src: GUESS (medium) handler list head
    if (!listNode)
        return 0;
    Struct_140f9bc50_handler* handler;  // src: GUESS (medium) list entry whose key matches this->unk50
    for (;;) {
        handler = listNode->handler;
        listNode = listNode->next;
        if (handler) {
            if (handler->name == (char*)(*(void**)&this->modifierName))
                break;
        }
        if (!listNode)
            return 0;
    }
    Struct_140f9bc50_chain* chain = (Struct_140f9bc50_chain*)(*(char* (**)(char*))(*(char**)handler + 0x10))((char*)handler);  // src: GUESS (medium) sentinel-terminated chain
    if (chain) {
        while ((char*)chain != NiPSysEmitter_ms_RTTI) {
            chain = chain->next;
            if (!chain)
                return 0;
        }
        return 1;
    }
    return 0;
}

// sub_140f9c0a0  name: NiPSysEmitterCtlr::`scalar deleting destructor'  // src: LE_MAP (??_GNiPSysEmitterCtlr@@UAEPAXI@Z, matched by vtable slot 0x0 of NiPSysEmitterCtlr; was: NiPSysEmitterCtlr::~NiPSysEmitterCtlr (src: FNV_XBOX_PDB))
// Releases the object at +0x60 (refcounted) after sub_140eaca30(+0x80) and before sub_140fa0ab0; optional sub_1415a743c(self,0x90) when a2&1.
NiPSysEmitterCtlr* NiPSysEmitterCtlr::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(140f9c0a0);
    crt_NiFree((char*)this->emitTimes);
    NiInterpolator* interp = this->emitterActiveInterpolator;  // src: GUESS (medium)
    // Drop the interpolator's reference; destroy it when this was the last one.
    if (interp && _InterlockedExchangeAdd((volatile long*)&interp->_refCount, -1) == 1)
        interp->DeleteThis();
    ((NiPSysModifierCtlr*)this)->Destruct();
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x90);
    return this;
}

// sub_140f9a970  name: NiPSysEmitterCtlr::CreateObject  // src: FO4_PDB (NiPSysEmitterCtlr::CreateObject, grow rv6 G3)
// sub_140f9a970: cloned from sub_140f9bf90 (same instruction shape; address references re-pointed by shapeclone.py)
// Allocates and constructs a NiPSysEmitterCtlr (0x90 bytes) under TLS alloc-tag scope 0x42.
// static
NiPSysEmitterCtlr* NiPSysEmitterCtlr::CreateObject() {
    SKD_FN(140f9a970);
    try {
        TagScope_140f9a970 scope(0x42);
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        NiPSysEmitterCtlr* ctlr = (NiPSysEmitterCtlr*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x90, 0, false);  // src: GUESS (medium)
        if (ctlr) {
            ((NiPSysModifierCtlr * (*)(NiPSysModifierCtlr * self)) NiPSysModifierCtlr_ctor_a0cf0)((NiPSysModifierCtlr*)ctlr);  // src: GUESS (low)
            (*(void**)ctlr) = NiPSysEmitterCtlr_vftable;
            ctlr->emitterActiveInterpolator = 0;
            ctlr->lastBirthRateInterpolator = 0;
            *(uint32_t*)&ctlr->lastScaledTime = 0xff7fffff;  // float bits of -FLT_MAX
            *(uint32_t*)&ctlr->fracParticle = 0;
            ctlr->lastActive = 0;
            ctlr->emitTimes = 0;
            *(void**)&ctlr->emitTimeCapacity = 0;
        }
        return ctlr;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140f9b770  name: NiPSysEmitterCtlr::GetInterpolatorID  // src: FO4_PDB (NiPSysEmitterCtlr::GetInterpolatorID, Diaphora partial match (Local affinity, ratio 0.803), agrees with candidate rank 1)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140f9b770: returns DAT_1420cf3f8 for index 0, DAT_1420cf400 for index 1, or nullptr.
void* NiPSysEmitterCtlr::GetInterpolatorID_140f9b770(short index /* src: GUESS (high) */) {
    SKD_FN(140f9b770);
    Opaque_140f9b770_a1* controller = (Opaque_140f9b770_a1*)this;
    (void)controller;
    if (!index)
        return (*(void**)&NiPSysEmitterCtlr_ms_pcBirthRate);
    if (index == 1)
        return (*(void**)&NiPSysEmitterCtlr_ms_pcEmitterActive);
    return nullptr;
}

// sub_140f9b820  name: NiPSysEmitterCtlr::SetInterpolator  // src: FO4_PDB (NiPSysEmitterCtlr::SetInterpolator, Diaphora partial match (Same rare MD Index, ratio 0.930), agrees with candidate rank 1)
// sub_140f9b820: sets refcounted slot +0x48 (index 0) or +0x60 (index 1) on object
void NiPSysEmitterCtlr::SetInterpolator_140f9b820(void* obj__p, unsigned short index) {
    SKD_FN(140f9b820);
    Struct_140f9b820_self* self = (Struct_140f9b820_self*)this;
    RefObj* obj = (RefObj*)obj__p;
    RefObj* old;
    if (index == 0) {
        old = (RefObj*)self->primaryInterpolator;
        if (old == obj)
            return;
        if (obj)
            _InterlockedIncrement(&obj->refCount);
        self->primaryInterpolator = obj;
    } else {
        if (index != 1)
            return;
        old = (RefObj*)self->secondaryInterpolator;
        if (old == obj)
            return;
        if (obj)
            _InterlockedIncrement(&obj->refCount);
        self->secondaryInterpolator = obj;
    }
    if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
        ((NiRefObject*)old)->DeleteThis();
    }
}

// sub_140f9bf90  name: NiPSysEmitterCtlr::Create  // src: GUESS (confidence: medium) (allocates 0x90-byte object, sets vtable, zeroes fields)
// Allocates and constructs a NiPSysEmitterCtlr (0x90 bytes) under TLS alloc-tag scope 0x42.
// static
NiPSysEmitterCtlr* NiPSysEmitterCtlr::Create() {
    SKD_FN(140f9bf90);
    try {
        TagScope_140f9bf90 scope(0x42);
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        NiPSysEmitterCtlr* emitter = (NiPSysEmitterCtlr*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x90, 0, false);  // src: GUESS (medium)
        if (emitter) {
            ((NiPSysModifierCtlr * (*)(NiPSysModifierCtlr * self)) NiPSysModifierCtlr_ctor_a0cf0)((NiPSysModifierCtlr*)emitter);  // src: GUESS (low)
            (*(void**)emitter) = NiPSysEmitterCtlr_vftable;
            emitter->emitterActiveInterpolator = 0;
            emitter->lastBirthRateInterpolator = 0;
            *(uint32_t*)&emitter->lastScaledTime = 0xff7fffff;
            *(uint32_t*)&emitter->fracParticle = 0;
            emitter->lastActive = 0;
            emitter->emitTimes = 0;
            *(void**)&emitter->emitTimeCapacity = 0;
        }
        return emitter;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
