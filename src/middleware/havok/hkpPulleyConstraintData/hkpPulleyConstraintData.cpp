// hkpPulleyConstraintData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpPulleyConstraintData.h
#include "types/hkpPulleyConstraintData.h"
#include <stdint.h>
#include <intrin.h>
extern "C" char vtbl_1419f4080[];
struct Opaque_140b7a1d0_a1;

// sub_140b7a110  name: hkpPulleyConstraintData::hkpPulleyConstraintData  // src: LE_MAP (??0hkpPulleyConstraintData@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140b7a110: hkpPulleyConstraintData constructor
hkpPulleyConstraintData* hkpPulleyConstraintData::Construct_140b7a110() {
    SKD_FN(140b7a110);
    __m128 zero = _mm_setzero_ps();
    (*(unsigned int*)&this->memSizeAndFlags) = 0x1FFFF;
    ((*(void**)this)) = vtbl_1419f4080;
    this->userData = 0;
    this->atoms.translations.type = 3;
    this->atoms.pulley.type = 0x14;
    _mm_store_ps((float*)&this->atoms.translations.translationA, zero);
    _mm_store_ps((float*)&this->atoms.translations.translationB, zero);
    _mm_store_ps((float*)&this->atoms.pulley.fixedPivotAinWorld, zero);
    _mm_store_ps((float*)&this->atoms.pulley.fixedPivotBinWorld, zero);
    *(unsigned int*)&this->atoms.pulley.ropeLength = 0;
    this->atoms.pulley.leverageOnBodyB = 1.0f;
    return this;
}

// sub_140b7a1d0  name: hkpPulleyConstraintData::getRuntimeInfo  // src: LE_MAP (?getRuntimeInfo@hkpPulleyConstraintData@@UBEXVhkBool@@AAURuntimeInfo@hkpConstraintData@@@Z, matched by vtable slot 0xc of hkpPulleyConstraintData)
// Sets *a3 to {8, 1} if a2 is true, or zeros the 8-byte slot otherwise.
void hkpPulleyConstraintData::getRuntimeInfo_140b7a1d0(bool wantRuntime, uint32_t* infoOut) {
    SKD_FN(140b7a1d0);
    Opaque_140b7a1d0_a1* self = (Opaque_140b7a1d0_a1*)this;
    (void)self;
    if (wantRuntime) {
        infoOut[1] = 1;
        infoOut[0] = 8;
    } else {
        *(uint64_t*)infoOut = 0;
    }
}
