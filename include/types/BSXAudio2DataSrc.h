// BSXAudio2DataSrc -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsaudio/BSXAudio2DataSrc.cpp, src/engine/bsaudio/BSXAudio2DataSrc_p3.cpp;
// keep it in step with the class file.
// REAL BASES: BSAudioDataSrc (the family header of BSAudioDataSrc<BSXAudio2DataSrc>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSAudioDataSrc=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSAudioDataSrc.h"

struct BSXAudio2DataSrc;

struct BSXAudio2DataSrc_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSXAudio2DataSrc* self, unsigned int flags);
};
static_assert(sizeof(BSXAudio2DataSrc_vtbl) == 0x8, "BSXAudio2DataSrc vtable");

struct BSXAudio2DataSrc : public BSAudioDataSrc {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSXAudio2DataSrc();                 // slot 000

    // flat union member was: const BSXAudio2DataSrc_vtbl* vtbl;            // classhdr: vtable access

    uint64_t externalLoad;                    // 18  std::uint64_t  // src: GUESS (confidence: high) (set by InitWithExternalData; destructor decrements its use count)
    clib::BV_BSXAudio2DataSrc_format format;  // 20  WAVEFORMATEX (view: our accesses)
    uint16_t unk32;                           // 32  std::uint16_t
    uint32_t unk34;                           // 34  std::uint32_t
    uint32_t xmaTotalSamples;                 // 38  std::uint32_t  // src: GUESS (confidence: high) (returned as total samples and loop end for format tag 0x166)
    uint32_t unk3C;                           // 3C  std::uint32_t
    uint32_t xmaPlayBegin;                    // 40  std::uint32_t  // src: GUESS (confidence: high) (returned by GetPlayBegin for format tag 0x166)
    uint32_t unk44;                           // 44  std::uint32_t
    uint64_t xmaLoopStart;                    // 48  std::uint64_t  // src: GUESS (confidence: high) (returned as loop start for format tag 0x166)
    uint64_t unk50;                           // 50  std::uint64_t
    void* waveFormat;                         // 58  // src: GUESS (confidence: high) (points at the wave format; callers read the format tag through it)
    uint32_t dataOffset;                      // 60  std::uint32_t  // src: GUESS (confidence: high) (offset of the audio data from the start of the loaded wave block)
    uint32_t sourceBytes;                     // 64  std::uint32_t
    uint32_t seekTableOffset;                 // 68  std::uint32_t  // src: GUESS (confidence: high) (offset in the wave block the seek table is copied from)
    uint32_t seekTableEntryCount;             // 6C  std::uint32_t  // src: GUESS (confidence: high) (sizes the decoded packet byte table; its last entry gives the total length)
    uint64_t loopRange;                       // 70  std::uint64_t  // src: GUESS (confidence: medium) (loop start and end dwords, used by GetLoopRange when the loop bit is set)
    uint8_t headerFlags;                      // 78  std::uint8_t  // src: GUESS (confidence: medium) (filled by wave header parse: bit 0 checked for success, bit 2 for a loop)
    unsigned char _pad_79[0x3];
    unsigned char pad7C[4];                   // 7C  std::byte [4]
    uint64_t unk80;                           // 80  std::uint64_t
    uint32_t audioBufferSize;                 // 88  std::uint32_t  // src: GUESS (confidence: high) (rounded byte size used to allocate the buffer in DoStartAsyncOpen)
    uint32_t pad8C;                           // 8C  std::uint32_t
    uint64_t audioBuffer;                     // 90  std::uint64_t  // src: GUESS (confidence: medium) (allocated in DoStartAsyncOpen, receives the audio data, freed in dtor)
    uint32_t unk98;                           // 98  std::uint32_t
    uint32_t unk9C;                           // 9C  std::uint32_t
    uint64_t unkA0;                           // A0  std::uint64_t
    void* decodedPacketCumulativeBytes;       // A8  std::uint32_t*
    uint32_t audioBytes;                      // B0  std::uint32_t
    unsigned char padB4[4];                   // B4  std::byte [4]
    void* audioData;                          // B8  std::byte*

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool DoQueuedSyncOpen(uint32_t* reqIn);  // sub_140cdb780
    SKD_METHOD char InitWithExternalData(char* src);    // sub_140cdbff0
    SKD_METHOD BSXAudio2DataSrc* DeletingDtor(char a2);       // sub_140cdc8e0
    SKD_METHOD BSXAudio2DataSrc* Construct();           // sub_140cdb520
    SKD_METHOD void Destruct();                         // sub_140cdb5a0
    SKD_METHOD void GetLoopRange(unsigned* outLoopStart /* src: GUESS (medium) */, unsigned* outLoopEnd /* src: GUESS (medium) */); // sub_140cdc0f0
    SKD_METHOD uint32_t GetTotalSamples();              // sub_140cdc1b0
    SKD_METHOD uint32_t GetPlayBegin();                 // sub_140cdc210
    SKD_METHOD bool StartReadFromStream(uint32_t* outInfo /* src: GUESS (low) */); // sub_140cdc2e0
    SKD_METHOD bool DoFinishAsyncOpen();                // sub_140cdbd80
    SKD_METHOD uint32_t SamplesToMilliseconds(uint32_t value /* src: GUESS (low) */); // sub_140cdc240
    SKD_METHOD uint32_t MillisecondsToSamples(uint32_t a2); // sub_140cdc280
    SKD_METHOD bool TestReadFromStream();               // sub_140cdc3d0
    SKD_METHOD bool DoStartAsyncOpen(unsigned* arFileID /* name src: FO4_PDB */); // sub_140cdbb60
    SKD_METHOD void BSXAudio2DataSrc_AlignXMA2SeekSample(unsigned* out); // sub_140cdc2b0
};

static_assert(sizeof(BSXAudio2DataSrc) == 0xC0, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, _refCount) == 0x08, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, flags) == 0x0C, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, stream) == 0x10, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, externalLoad) == 0x18, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, format) == 0x20, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, unk32) == 0x32, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, unk34) == 0x34, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, xmaTotalSamples) == 0x38, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, unk3C) == 0x3C, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, xmaPlayBegin) == 0x40, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, unk44) == 0x44, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, xmaLoopStart) == 0x48, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, unk50) == 0x50, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, waveFormat) == 0x58, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, dataOffset) == 0x60, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, sourceBytes) == 0x64, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, seekTableOffset) == 0x68, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, seekTableEntryCount) == 0x6C, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, loopRange) == 0x70, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, headerFlags) == 0x78, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, pad7C) == 0x7C, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, unk80) == 0x80, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, audioBufferSize) == 0x88, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, pad8C) == 0x8C, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, audioBuffer) == 0x90, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, unk98) == 0x98, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, unk9C) == 0x9C, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, unkA0) == 0xA0, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, decodedPacketCumulativeBytes) == 0xA8, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, audioBytes) == 0xB0, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, padB4) == 0xB4, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, audioData) == 0xB8, "BSXAudio2DataSrc layout");
