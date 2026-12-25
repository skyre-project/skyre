// ni_stream_read.h -- reading values from a NIF stream, as retail inlined it in every LoadBinary.
#pragma once
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"

namespace ni_stream {

using ReadFn = unsigned (*)(NiBinaryStream* stream, void* out, unsigned bytes, unsigned* componentSizes, unsigned componentCount);

// componentSizes tells the stream how to swap the bytes of each component
static __forceinline void ReadBytes(NiStream& stream, void* out, unsigned bytes, unsigned* componentSizes, unsigned componentCount)
{
    NiBinaryStream* const input = stream.iStr;
    input->_absoluteCurrentPos += ((ReadFn)input->_readFn)(input, out, bytes, componentSizes, componentCount);
}

template <class T> static __forceinline void ReadArray(NiStream& stream, T* values, unsigned count)
{
    unsigned size = sizeof(T);
    ReadBytes(stream, values, count * sizeof(T), &size, 1);
}

template <class T> static __forceinline void Read(NiStream& stream, T& value) { ReadArray(stream, &value, 1); }

}  // namespace ni_stream
