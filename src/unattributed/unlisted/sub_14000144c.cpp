// name: Xma2FormatIsValid  // src: GUESS (confidence: medium) (the checks match the XMA2WAVEFORMATEX validation of xma2defs.h: cbSize 34, 16 bits, NumStreams = (channels+1)/2, BytesPerBlock <= XMA_READBUFFER_MAX_BYTES)
// sub_14000144c: checks that an XMA2 wave format header is consistent (block align, bits, stream count, channel mask,
// block size limit, play and loop ranges inside the encoded samples). Returns 1 when it is valid, else 0.

#include <cstddef>
#include <cstdint>

namespace {
// Struct_14000144c_xma2Format: the XMA2 wave format header as this function reads it; src: SHAPE (layout matches XMA2WAVEFORMATEX)
struct Struct_14000144c_xma2Format {
    uint16_t formatTag;                 // 00  // src: GUESS (confidence: medium) (WAVEFORMATEX.wFormatTag)
    uint16_t channels;                  // 02  // src: GUESS (confidence: medium) (WAVEFORMATEX.nChannels)
    uint32_t samplesPerSec;             // 04  // src: GUESS (confidence: medium)
    uint32_t avgBytesPerSec;            // 08  // src: GUESS (confidence: medium)
    uint16_t blockAlign;                // 0C  // src: GUESS (confidence: medium) (must be 2 * channels)
    uint16_t bitsPerSample;             // 0E  // src: GUESS (confidence: medium) (must be 16)
    uint16_t extraSize;                 // 10  // src: GUESS (confidence: medium) (cbSize, must be 34)
    uint16_t numStreams;                // 12  // src: GUESS (confidence: medium) (must be (channels + 1) / 2)
    uint32_t channelMask;               // 14  // src: GUESS (confidence: medium) (bit count must equal channels when set)
    uint32_t samplesEncoded;            // 18  // src: GUESS (confidence: medium) (play and loop ranges must fit in it)
    uint32_t bytesPerBlock;             // 1C  // src: GUESS (confidence: medium) (nonzero, at most 0x7FF800)
    uint32_t playBegin;                 // 20  // src: GUESS (confidence: medium)
    uint32_t playLength;                // 24  // src: GUESS (confidence: medium)
    uint32_t loopBegin;                 // 28  // src: GUESS (confidence: medium)
    uint32_t loopLength;                // 2C  // src: GUESS (confidence: medium)
    uint8_t loopCount;                  // 30  // src: GUESS (confidence: medium)
    uint8_t encoderVersion;             // 31  // src: GUESS (confidence: medium) (must be at least 3)
    uint16_t blockCount;                // 32  // src: GUESS (confidence: medium) (must be nonzero)
};
static_assert(sizeof(Struct_14000144c_xma2Format) == 0x34, "Struct_14000144c_xma2Format layout");
static_assert(offsetof(Struct_14000144c_xma2Format, extraSize) == 0x10, "extraSize offset");
static_assert(offsetof(Struct_14000144c_xma2Format, bytesPerBlock) == 0x1C, "bytesPerBlock offset");
static_assert(offsetof(Struct_14000144c_xma2Format, encoderVersion) == 0x31, "encoderVersion offset");
static_assert(offsetof(Struct_14000144c_xma2Format, blockCount) == 0x32, "blockCount offset");
}

extern "C" int sub_14000144c(const Struct_14000144c_xma2Format* format /* src: GUESS (high) */) {
    const uint16_t channels = format->channels;
    bool valid = format->blockAlign == 2 * channels;
    if (format->bitsPerSample != 16)
        valid = false;

    if (format->extraSize != 0x22)
        return 0;

    if (format->encoderVersion < 3)
        valid = false;
    if (format->blockCount == 0)
        valid = false;
    if (format->bytesPerBlock == 0 || format->bytesPerBlock > 0x7FF800u)
        valid = false;

    if (format->channelMask != 0) {
        uint16_t bitCount = 0;
        for (uint32_t mask = format->channelMask; mask != 0; mask &= mask - 1)
            ++bitCount;
        if (bitCount != channels)
            valid = false;
    }

    if (format->numStreams != (channels + 1) / 2)
        valid = false;
    if (format->playBegin + format->playLength > format->samplesEncoded)
        valid = false;
    if (format->loopBegin + format->loopLength > format->samplesEncoded)
        valid = false;

    return valid ? 1 : 0;
}
