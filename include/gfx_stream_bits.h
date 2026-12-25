// gfx_stream_bits.h -- numbers of any number of bits in the files of Scaleform GFx.
#pragma once
#include "gfx_stream.h"

extern "C" unsigned GFxStream_ReadUInt1(gfx::Stream* stream);  // 140d79970: GFxStream::ReadUInt1
extern "C" unsigned GFxStream_ReadUInt(gfx::Stream* stream, unsigned numBits);  // 140d79a00: GFxStream::ReadUInt

namespace gfx {

// The highest bit is the sign.
__forceinline int ReadSInt(Stream* stream, unsigned numBits) {
    unsigned value = GFxStream_ReadUInt(stream, numBits);
    const unsigned signBit = 1u << (numBits - 1);
    if (value & signBit)
        value |= 0xFFFFFFFFu << numBits;
    return (int)value;
}

}  // namespace gfx
