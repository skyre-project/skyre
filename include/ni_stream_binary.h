// ni_stream_binary.h -- reading and writing plain values in NIF files. Every class with a LoadBinary or SaveBinary uses these
// templates; the compiler made one function of them for each type and source file.
// The stream gets the size of one component beside the number of bytes: with it, it can swap the bytes of each component when
// the file comes from a console. Names src: LE_MAP (NiStreamLoadBinary, NiStreamSaveBinary, NiStreamLoadEnum, NiStreamSaveEnum)
#pragma once
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"

using NiStreamFunction = unsigned (*)(NiBinaryStream* stream, void* buffer, unsigned bytes, unsigned* componentSizes, unsigned componentCount);

// a record: one size for each of its components, or none if the bytes are never swapped
__forceinline void NiStreamRead(NiStream& stream, void* buffer, unsigned bytes, unsigned* componentSizes, unsigned componentCount) {
    NiBinaryStream* const input = stream.iStr;
    input->_absoluteCurrentPos += ((NiStreamFunction)input->_readFn)(input, buffer, bytes, componentSizes, componentCount);
}
__forceinline void NiStreamWrite(NiStream& stream, const void* buffer, unsigned bytes, unsigned* componentSizes, unsigned componentCount) {
    NiBinaryStream* const output = stream.oStr;
    output->_absoluteCurrentPos += ((NiStreamFunction)output->_writeFn)(output, (void*)buffer, bytes, componentSizes, componentCount);
}

template <class T> __forceinline void NiStreamLoadBinary(NiBinaryStream& stream, T* values, unsigned count) {
    unsigned componentSize = sizeof(T);
    const unsigned bytes = count * componentSize;
    stream._absoluteCurrentPos += ((NiStreamFunction)stream._readFn)(&stream, values, bytes, &componentSize, 1);
}
template <class T> __forceinline void NiStreamLoadBinary(NiBinaryStream& stream, T& value) { NiStreamLoadBinary(stream, &value, 1); }
template <class T> __forceinline void NiStreamLoadBinary(NiStream& stream, T* values, unsigned count) { NiStreamLoadBinary(*stream.iStr, values, count); }
template <class T> __forceinline void NiStreamLoadBinary(NiStream& stream, T& value) { NiStreamLoadBinary(*stream.iStr, &value, 1); }

template <class T> __forceinline void NiStreamSaveBinary(NiBinaryStream& stream, const T* values, unsigned count) {
    unsigned componentSize = sizeof(T);
    const unsigned bytes = count * componentSize;
    stream._absoluteCurrentPos += ((NiStreamFunction)stream._writeFn)(&stream, (void*)values, bytes, &componentSize, 1);
}
template <class T> __forceinline void NiStreamSaveBinary(NiBinaryStream& stream, const T& value) { NiStreamSaveBinary(stream, &value, 1); }
template <class T> __forceinline void NiStreamSaveBinary(NiStream& stream, const T* values, unsigned count) { NiStreamSaveBinary(*stream.oStr, values, count); }
template <class T> __forceinline void NiStreamSaveBinary(NiStream& stream, const T& value) { NiStreamSaveBinary(*stream.oStr, &value, 1); }

// An enumeration is always four bytes in the file.
template <class Stream, class Enum> __forceinline void NiStreamLoadEnum(Stream& stream, Enum& value) {
    int number;
    NiStreamLoadBinary(stream, number);
    value = (Enum)number;
}

// A value of which only the size is known.
template <int kBytes> struct NiStreamBlock {
    unsigned char bytes[kBytes];
};
