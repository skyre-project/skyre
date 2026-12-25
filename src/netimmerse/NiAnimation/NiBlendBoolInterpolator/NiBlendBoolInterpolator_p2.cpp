// NiBlendBoolInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBlendBoolInterpolator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiBlendBoolInterpolator.cpp.
#include "types/NiBlendInterpolator.h"
#include "types/NiBlendBoolInterpolator.h"
#include "types/NiBoolInterpolator.h"
#include "types/NiInterpolator.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct NiBlendInterpolator;
extern "C" long long NiBlendInterpolator_CopyMembers(NiBlendInterpolator*, NiBlendInterpolator*, void*);  // 140f5b7e0
extern "C" char DAT_141a55908;
extern "C" float DAT_141a52964;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be28;
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141a563d0[];
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x3f; }
    ~TagScope() { *slot = old; }
};
}

// sub_140f729a0  name: NiBlendBoolInterpolator::CopyMembers  // src: FO4_PDB (NiBlendBoolInterpolator::CopyMembers, exact hash of the masked bytes, unique on both sides)
// sub_140f729a0: call sub_140f5b7e0(a1,a2,a3), then copy byte a1+0x48 to a2+0x48 and return it.
__int64 NiBlendBoolInterpolator::CopyMembers(NiBlendBoolInterpolator* pkDest /* name src: FO4_PDB */, __int64 kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f729a0);
    NiBlendInterpolator_CopyMembers(this, pkDest, (void*)kCloning);
    uint8_t flag = this->boolValue;  // src: GUESS (medium)
    pkDest->boolValue = flag;
    return flag;  // src: GUESS (low)
}

// sub_140f72e50  name: NiBlendBoolInterpolator::StoreSingleValue  // src: FO4_PDB (NiBlendBoolInterpolator::StoreSingleValue, Diaphora partial match (Same rare KOKA hash, ratio 0.852), agrees with candidate rank 1)
char NiBlendBoolInterpolator::StoreSingleValue(float fTime /* name src: FO4_PDB */, NiObjectNET* pkInterpTarget /* name src: FO4_PDB */, unsigned char* bValue /* name src: FO4_PDB */) {
    SKD_FN(140f72e50);
    unsigned neg_bits = 0xFF7FFFFFu;  // bit pattern of -FLT_MAX, used as a "no value" sentinel  // src: GUESS (medium)
    if ((this->flags & 1) != 0)
        fTime = this->singleTime;  // header types 0x34 as uint32; read here as float
    if (fTime != *(float*)&neg_bits) {
        NiBoolInterpolator* interp = (NiBoolInterpolator*)(this->singleInterpolator);  // src: GUESS (low)
        if (interp->Update6(fTime, pkInterpTarget, bValue) /* retail +0x2b: xmm1 / r8 / r9 pass through */) {
            this->boolValue = *bValue;
            return 1;
        }
        *bValue = 0;
        this->boolValue = 2;
    }
    return 0;
}

// sub_140f72ec0  name: NiBlendBoolInterpolator::BlendValues  // src: LE_MAP (?BlendValues@NiBlendBoolInterpolator@@IAE_NMPAVNiObjectNET@@AA_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f72ec0: weighted-vote loop over 0x20-byte entries at self->unk20; sets *outFlag and self->unk48 from the ratio vs 0.5.
char NiBlendBoolInterpolator::BlendValues(float time /* src: GUESS (high) */, NiObjectNET* interpTarget /* src: GUESS (medium) */, unsigned char* outFlag /* src: GUESS (medium) */) {
    SKD_FN(140f72ec0);
    float remaining = kFloat_1_copy10;  // src: GUESS (medium)
    float weightedSum = 0.0f;  // src: GUESS (medium)
    unsigned char anyValid = 0;  // src: GUESS (medium)
    unsigned char i = 0;  // src: GUESS (high)

    unsigned char childResult;  // src: GUESS (medium)
    for (; i < (unsigned char)this->arraySize; ++i) {
        char* entries = (char*)this->interpArray;  // src: GUESS (low)
        size_t offset = (size_t)i << 5;  // src: GUESS (low)
        NiInterpolator* child = *(NiInterpolator**)(entries + offset);  // src: GUESS (medium)
        if (child) {
            float weight = *(float*)(entries + offset + 0xC);  // src: GUESS (medium)
            if (weight > 0.0f) {
                float childTime = time;  // src: GUESS (medium)   // retail xmm1 = the time (was an uninitialised local; 2026-11-12)
                if (this->flags & 1)
                    childTime = *(float*)(entries + offset + 0x18);
                if (!(childTime < kFloat_NegMax_copy2 || childTime > kFloat_NegMax_copy2)) {  // retail ucomiss/jz: equal or NaN
                    remaining = remaining - weight;
                } else {
                    char hit = child->Update6(childTime, interpTarget, &childResult);  // the per-child time (retail xmm1 = childTime) (src: GUESS (low))
                    char* curEntries = (char*)this->interpArray;  // src: GUESS (low)
                    if (hit) {
                        anyValid = 1;
                        weightedSum = weightedSum + (float)(int)childResult * *(float*)(curEntries + offset + 0xC);
                    } else {
                        remaining = remaining - *(float*)(curEntries + offset + 0xC);
                    }
                }
            }
        }
    }
    if (anyValid) {
        if (weightedSum / remaining >= kFloat_0p5_copy3) {
            this->boolValue = 1;
            *outFlag = 1;
            return 1;
        }
        this->boolValue = 0;
        *outFlag = 0;
        return 1;
    }
    *outFlag = 0;
    this->boolValue = kInt8_2_copy2;
    return 0;
}

// sub_140f72b00  name: NiBlendBoolInterpolator::CreateObject  // src: FO4_PDB (order: between 140f72ab0 and 140f72c00; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 175, here 180)
// Allocates and initializes a NiBlendBoolInterpolator (0x50 bytes) under the TLS tag guard; returns it or null.
// static
NiBlendBoolInterpolator* NiBlendBoolInterpolator::CreateObject() {
    SKD_FN(140f72b00);
    TagScope scope(&core1_tlsAllocTag);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiBlendBoolInterpolator* interp = (NiBlendBoolInterpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (high)
    if (interp) {
        interp->Construct_140f5ccf0();  // src: GUESS (low)
        *(void**)interp = NiBlendBoolInterpolator_vftable;
        interp->boolValue = kInt8_2_copy2;
        return interp;  // src: GUESS (low)
    }
    return nullptr;
}
