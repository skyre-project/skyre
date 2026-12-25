// NiPSysEmitterCtlrData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysEmitterCtlrData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysEmitterCtlrData.cpp.
#include <intrin.h>
#include "types/NiPSysEmitterCtlrData.h"
#include "global_names.h"  // global names

// Opaque_140fad900_emitterActiveKeys: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fad900_emitterActiveKeys;
extern "C" char DAT_141a62ea8[];
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_14331e700[];
extern "C" long DAT_14331c620;
extern "C" long long NiAnimationKey_GuaranteeKeyAtStartAndEnd(long long, int, void*, void*, float, float);  // 140f606c0

// sub_140fad900  name: NiPSysEmitterCtlrData::~NiPSysEmitterCtlrData  // src: FO4_PDB (NiPSysEmitterCtlrData::~NiPSysEmitterCtlrData, Diaphora partial match (Local affinity, ratio 0.733), agrees with candidate rank 1)
// sub_140fad900: NiPSysEmitterCtlrData dtor (vptr reset, two table-dispatched releases, base vptr, global refcount dec)
void** NiPSysEmitterCtlrData::Destruct() {
    SKD_FN(140fad900);
    try {
        (*(void**)this) = NiPSysEmitterCtlrData_vftable;
        // Release the birth-rate keys through the type-indexed release table.
        NiFloatKey* birthRateKeys = this->pkBirthRateKeys;  // src: GUESS (medium)
        if (birthRateKeys)
            ((void (*)(void*))((void**)NiAnimationKey_ms_deletes)[this->birthRateKeyType])(birthRateKeys);
        // Emitter-active keys use the same table, offset by 0x1E slots.
        Opaque_140fad900_emitterActiveKeys* emitterActiveKeys = (Opaque_140fad900_emitterActiveKeys*)this->pkEmitterActiveKeys;  // src: GUESS (medium)
        if (emitterActiveKeys)
            ((void (*)(void*))((void**)NiAnimationKey_ms_deletes)[this->emitterActiveKeyType + 0x1E])(emitterActiveKeys);
        (*(void**)this) = NiRefObject_vftable;
        _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    } catch (...) {
        throw;
    }
    return (void**)NiRefObject_vftable;
}

// sub_140fad970  name: NiPSysEmitterCtlrData::GuaranteeKeysAtStartAndEnd  // src: FO4_PDB (NiPSysEmitterCtlrData::GuaranteeKeysAtStartAndEnd, Diaphora partial match (Local affinity, ratio 0.828), agrees with candidate rank 1)
// sub_140fad970: conditional dual dispatch via sub_140f606c0 on a1+0x10 / a1+0x28
__int64 NiPSysEmitterCtlrData::GuaranteeKeysAtStartAndEnd(float deltaTime /* src: GUESS (low) */, float ageScale /* src: GUESS (low) */) {
    SKD_FN(140fad970);
    __int64 keysOut;  // src: GUESS (low)
    long long keysPtr;  // src: GUESS (medium)
    // Birth-rate keys are dispatched first; the active-keys pass runs only when its count is non-zero.
    if (this->numBirthRateKeys) {
        int birthRateKeyType = this->birthRateKeyType;
        keysPtr = (long long)this->pkBirthRateKeys;
        NiAnimationKey_GuaranteeKeyAtStartAndEnd(0, birthRateKeyType, &keysPtr, &this->numBirthRateKeys, deltaTime, ageScale);
        keysOut = keysPtr;
        *(long long*)&this->pkBirthRateKeys = keysPtr;
    }
    if (this->numEmitterActiveKeys) {
        int emitterActiveKeyType = this->emitterActiveKeyType;
        keysPtr = (long long)this->pkEmitterActiveKeys;
        return NiAnimationKey_GuaranteeKeyAtStartAndEnd(5, emitterActiveKeyType, &keysPtr, &this->numEmitterActiveKeys, deltaTime, ageScale);
    }
    return keysOut;  // src: GUESS (low)
}
