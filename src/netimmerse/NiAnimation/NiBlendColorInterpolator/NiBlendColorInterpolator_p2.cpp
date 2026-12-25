// NiBlendColorInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBlendColorInterpolator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiBlendColorInterpolator.cpp.
#include "types/NiKeyBasedInterpolator.h"
#include "types/NiStream.h"
#include "types/BSStream.h"
#include "types/NiBlendInterpolator.h"
#include "types/NiBlendColorInterpolator.h"
#include <intrin.h>
#include <windows.h>
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct NiBlendInterpolator;
struct NiStream;

namespace {
// Struct_140f732e0_DAT_1420cf2d0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f732e0_DAT_1420cf2d0 {
    float unk00;                        // 00
    float unk04;                        // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
};
static_assert(sizeof(Struct_140f732e0_DAT_1420cf2d0) == 0x10, "Struct_140f732e0_DAT_1420cf2d0 layout");
}
extern "C" int NiColorA_LoadBinary_f31c0(void* a1, NiStream* a2);  // 140ef31c0
extern "C" char DAT_1420cf2d0[];
extern "C" char DAT_141a56638[];
extern "C" void NiBlendInterpolator_ComputeNormalizedWeights(NiBlendInterpolator* self);  // 140f5c720
// Opaque_140f6cfe0_cloning: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f6cfe0_cloning;
struct MemoryManager;
extern "C" unsigned int DAT_14369a278;
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140cde250
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    __forceinline ~TagScope() { *slot = old; }
};
}
// 140cde250
namespace {
struct TagScope_140f738a0 {
    unsigned* slot;
    unsigned old;
    TagScope_140f738a0(unsigned* s) : slot(s), old(*s) { *s = 0x3F; }
    ~TagScope_140f738a0() { *slot = old; }
};
}

// sub_140f732e0  name: NiBlendColorInterpolator::LoadBinary  // src: FO4_PDB (NiBlendColorInterpolator::LoadBinary, vttail_end sim 0.96)
// sub_140f732e0: calls two helpers, then sets byte +0x58 if the float quad at +0x48 differs from DAT_1420cf2d0.
void NiBlendColorInterpolator::LoadBinary(NiStream* context__p /* src: GUESS (low) */) {
    SKD_FN(140f732e0);
    BSStream* context = (BSStream*)context__p;
    this->NiBlendInterpolator::LoadBinary(context);
    // Read the color quad at +0x48; the result is returned to the caller.
    __int64 helperResult = NiColorA_LoadBinary_f31c0(&this->colorValueR, context);  // src: GUESS (medium)
    // Flag the object when its color differs from the default color table entry.
    if (((Struct_140f732e0_DAT_1420cf2d0*)g_NiBlendColorInterpolator_float)->unk00 != this->colorValueR || ((Struct_140f732e0_DAT_1420cf2d0*)g_NiBlendColorInterpolator_float)->unk04 != this->colorValueG || ((Struct_140f732e0_DAT_1420cf2d0*)g_NiBlendColorInterpolator_float)->unk08 != this->colorValueB || ((Struct_140f732e0_DAT_1420cf2d0*)g_NiBlendColorInterpolator_float)->unk0C != this->colorValueA) {
        this->validValue = 1;
    }
    return;  // src: GUESS (low)
}

// sub_140f734f0  name: NiBlendColorInterpolator::NiBlendColorInterpolator  // src: FO4_PDB (order: between 140f733c0 and 140f73530; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 73, here 48)
// NiBlendColorInterpolator ctor: base init, vptr store, default 16B block at +0x48, flag byte at +0x58; returns this.
char* NiBlendColorInterpolator::Construct_140f734f0(char param2 /* src: GUESS (low) */, float param3 /* src: GUESS (low) */, unsigned char param4 /* src: GUESS (low) */) {
    SKD_FN(140f734f0);
    this->Construct_140f5cba0(param2, param3, param4);
    (*(void**)this) = NiBlendColorInterpolator_vftable;
    // default 16-byte block copied from a constant table into unk48..unk54
    __m128 block = _mm_loadu_ps((const float*)g_NiBlendColorInterpolator_float);  // src: GUESS (medium)
    _mm_storeu_ps(&this->colorValueR, block);
    this->validValue = 0;
    return reinterpret_cast<char*>(this);
}

// sub_140f73530  name: NiBlendColorInterpolator::Update2  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x26 of NiInterpolator; the name our header has for it from CommonLib; LE: Update)
// Conditional vec4 fetch via vtable+0x130 with fallback to helpers sub_140f5c720/sub_140f736e0; stores float at +0x10.
char NiBlendColorInterpolator::Update(float time /* src: GUESS (medium) */, NiObjectNET* interpTarget /* src: GUESS (medium) */, void* outVec /* src: GUESS (medium) */) {
    SKD_FN(140f73530);

    char handled = 0;  // src: GUESS (medium) return flag
    float savedTime = time;  // src: GUESS (medium) stored to lastTime at exit
    if (((char*)this)[0x1a] == 1) {
        float localTime = time;  // src: GUESS (medium) time used for the child update
        if (((char*)this)[0x18] & 1)
            localTime = this->singleTime;
        unsigned negMaxBits = 0xFF7FFFFFu;  // src: GUESS (medium) -FLT_MAX bit pattern
        if (localTime < *(float*)&negMaxBits || localTime > *(float*)&negMaxBits) {  // retail ucomiss/jz: equal or NaN skips
            NiKeyBasedInterpolator* child = this->singleInterpolator;  // src: GUESS (medium) child interpolator
            // child Update(float time, target, out): the time in xmm1 (was an uninitialised pointer in rdx; 2026-11-12)
            if (child->Update2(localTime, interpTarget, &this->colorValueR)) {
                handled = 1;
                _mm_storeu_ps((float*)outVec, _mm_loadu_ps(&this->colorValueR));
                goto done;
            }
            __m128 zeroVec = _mm_loadu_ps((float*)g_NiBlendColorInterpolator_float);  // src: GUESS (low) default vec4 constant
            _mm_storeu_ps((float*)outVec, zeroVec);
            _mm_storeu_ps(&this->colorValueR, zeroVec);
        }
        handled = 0;
        goto done;
    }
    if (((char*)this)[0x1a]) {
        NiBlendInterpolator_ComputeNormalizedWeights(this);
        handled = this->BlendValues(time, interpTarget, outVec);  // src: GUESS (low)
    }
done:
    this->lastTime = savedTime;
    return handled;  // src: GUESS (low)
}

// sub_140f73600  name: NiBlendColorInterpolator::NiBlendColorInterpolator  // src: FO4_PDB (order: between 140f733c0 and 140f73960; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 73, here 48)
// sub_140f73600: NiBlendColorInterpolator ctor body (base ctor, vptr, +0x48 16-byte init, +0x58 flag = 0)
NiBlendColorInterpolator* NiBlendColorInterpolator::Construct_140f73600() {
    SKD_FN(140f73600);
    this->Construct_140f5ccf0();
    (*(void**)this) = NiBlendColorInterpolator_vftable;
    __m128 initVec = _mm_loadu_ps((const float*)g_NiBlendColorInterpolator_float);  // src: GUESS (low) (16-byte constant loaded into the +0x48 block)
    this->validValue = 0;
    _mm_storeu_ps(&this->colorValueR, initVec);
    return this;
}

// sub_140f732a0  name: NiBlendColorInterpolator::CopyMembers  // src: FO4_PDB (order: between 140f731b0 and 140f732e0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 63, here 47)
unsigned long long NiBlendColorInterpolator::CopyMembers_140f732a0(NiBlendColorInterpolator* dst /* src: GUESS (high) */, void* extra__p) {
    SKD_FN(140f732a0);
    Opaque_140f6cfe0_cloning* extra /* src: GUESS (low) */ = (Opaque_140f6cfe0_cloning*)extra__p;
    this->CopyMembers((char*)dst, (char*)extra);
    // Unaligned 16-byte copy of the float block at 0x48..0x57 (unk48..unk54).
    __m128i block = _mm_loadu_si128((__m128i*)&this->colorValueR);  // this: GUESS (medium)
    _mm_storeu_si128((__m128i*)&dst->colorValueR, block);
    u64 value = this->validValue;  // this: GUESS (medium)
    dst->validValue = value;
    return value;  // this: GUESS (low)
}

// sub_140f73430  name: NiBlendColorInterpolator::CreateObject  // src: FO4_PDB (order: between 140f733c0 and 140f73530; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 205, here 185)
// Allocates and constructs a NiBlendColorInterpolator (0x60 bytes) under a TLS tag scope; returns it or null.
// static
NiBlendColorInterpolator* NiBlendColorInterpolator::CreateObject() {
    SKD_FN(140f73430);
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium)
    unsigned* tagSlot = (unsigned*)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)tlsIndex * 8) + 0x768);  // src: GUESS (medium)
    TagScope tagScope(tagSlot, 0x3F);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiBlendColorInterpolator* interp = (NiBlendColorInterpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium)
    if (interp) {
        interp->Construct_140f5ccf0();
        (*(void**)interp) = NiBlendColorInterpolator_vftable;
        _mm_storeu_ps(&interp->colorValueR, _mm_loadu_ps((float*)g_NiBlendColorInterpolator_float));
        interp->validValue = 0;
    }
    return interp;
}

// sub_140f738a0  name: NiBlendColorInterpolator::Create  // src: GUESS (confidence: medium) (allocates 0x60-byte object via MemoryManager, runs base ctor, sets vtable and defaults, returns poin)
// sub_140f738a0: TLS-tag-guarded MM allocate of 0x60-byte NiBlendColorInterpolator; ctor + init; returns ptr or null.
// static
NiBlendColorInterpolator* NiBlendColorInterpolator::Create() {
    SKD_FN(140f738a0);
    unsigned idx = (*(int*)&g_tls_index);  // src: GUESS (medium) TLS slot index
    char* tls = (char*)__readgsqword(0x58);  // src: GUESS (medium) TLS base
    unsigned* tag = (unsigned*)(*(char**)(tls + (unsigned long long)idx * 8) + 0x768);  // src: GUESS (medium) per-thread tag slot
    TagScope_140f738a0 g(tag);  // src: GUESS (medium) RAII tag restore
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiBlendColorInterpolator* obj = (NiBlendColorInterpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (high) allocated object
    if (obj) {
        obj->Construct_140f5ccf0();
        (*(void**)obj) = NiBlendColorInterpolator_vftable;
        _mm_storeu_ps(&obj->colorValueR, _mm_loadu_ps((const float*)g_NiBlendColorInterpolator_float));
        obj->validValue = 0;
        return obj;
    }
    return nullptr;
}
