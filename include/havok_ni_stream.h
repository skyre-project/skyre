// havok_ni_stream.h -- how Bethesda's constraint descriptions (hkConstraintCinfo) are written to and read from a NIF stream: the
// members of the Havok constraint data go through one by one.
// Names src: HAVOK_SDK (hkp*ConstraintData), LE_MAP (LoadBinary, SaveBinary), GUESS (confidence: high) for the helpers (what the code does)
#pragma once
#include <stddef.h>
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/hkpConstraintData.h"
#include "types/hkpConstraintMotor.h"

namespace havok {

template <class Data> struct ConstraintCinfo {  // hkConstraintCinfo
    const void* vtbl;                           // 00
    Data* data;                                 // 08
};

// The stream swaps the bytes of every component if the file has the other byte order.
using StreamFunction = int (*)(NiBinaryStream* stream, void* buffer, unsigned int bytes, int* componentSizes, int numComponents);

__forceinline void ReadBytes(NiStream* stream, void* buffer, unsigned int bytes, int* componentSizes, int numComponents) {
    NiBinaryStream* input = stream->iStr;
    input->_absoluteCurrentPos += ((StreamFunction)input->_readFn)(input, buffer, bytes, componentSizes, numComponents);
}

// Vectors and matrices go through as one component, too.
template <class T> __forceinline void ReadField(NiStream* stream, T* field) {
    int componentSize = sizeof(T);
    ReadBytes(stream, field, sizeof(T), &componentSize, 1);
}
template <class T> __forceinline void WriteField(NiStream* stream, const T* field) {
    int componentSize = sizeof(T);
    NiBinaryStream* output = stream->oStr;
    output->_absoluteCurrentPos += ((StreamFunction)output->_writeFn)(output, (void*)field, sizeof(T), &componentSize, 1);
}

}  // namespace havok

extern "C" void hkConstraintCinfo_LoadBinary(void* cinfo, NiStream* stream);  // 141091110: hkConstraintCinfo::LoadBinary
extern "C" void hkConstraintCinfo_SaveBinary(void* cinfo, NiStream* stream);  // 141091180: hkConstraintCinfo::SaveBinary
extern "C" hkReferencedObject* bhkConstraintManager_LoadBinary(NiStream* stream);  // 1410cf600: reads an object; the caller holds a reference
extern "C" void bhkConstraintManager_SaveBinary(NiStream* stream, const hkReferencedObject* object);  // 1410cf6d0: writes an object
extern "C" hkpConstraintMotor* hkConstraintCinfo_LoadMotor(void* cinfo, NiStream* stream);  // 1410912f0: reads a motor; the caller holds a reference
extern "C" void hkConstraintCinfo_SaveMotor(void* cinfo, const hkpConstraintMotor* motor, NiStream* stream);  // 141091460: writes a motor, or that there is none
extern "C" void hkReferencedObject_RemoveReference(void* object);  // 140aa2770: hkReferencedObject::RemoveReference
