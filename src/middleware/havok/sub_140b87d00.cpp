// name: ClonePointToPlaneConstraintData  // src: GUESS (confidence: high) (what the code does: creates a hkpPointToPlaneConstraintData and copies the atoms)
// Creates a copy of the constraint's settings.
#include <stddef.h>
#include "havok_thread_heap.h"
#include "types/hkpPointToPlaneConstraintData.h"

extern "C" hkpPointToPlaneConstraintData* hkpPointToPlaneConstraintData_ctor(void* memory);  // 140b73f00: hkpPointToPlaneConstraintData::hkpPointToPlaneConstraintData
extern "C" void hkString_memCpy(void* to, const void* from, unsigned int numBytes);  // 140aa5f70: hkString::memCpy

extern "C" hkpPointToPlaneConstraintData* sub_140b87d00(const hkpPointToPlaneConstraintData* source) {
    constexpr unsigned int kAtomBytes = offsetof(hkpPointToPlaneConstraintData__Atoms, lin) + sizeof(hkpLinConstraintAtom);
    static_assert(kAtomBytes == 0x94, "the atoms without the padding behind them");
    auto* clone = hkpPointToPlaneConstraintData_ctor(havok::AllocateObject<(int)sizeof(hkpPointToPlaneConstraintData)>());
    hkString_memCpy(&clone->atoms, &source->atoms, kAtomBytes);
    return clone;
}
