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

    uint64_t extPayload;                      // 18  std::uint64_t  // src: FO4_PDB (confidence: high) BSXAudio2DataSrc::pExtPayload (stores the payload given to InitWithExternalData; cleared in the constructor)
    clib::BV_BSXAudio2DataSrc_format format;  // 20  WAVEFORMATEX (view: our accesses)
    uint16_t unk32;                           // 32  std::uint16_t
    uint32_t unk34;                           // 34  std::uint32_t
    uint32_t xa2FormatData1;                  // 38  std::uint32_t  // src: FO4_PDB (confidence: high) BSXAudio2DataSrc::XA2Format.WavFmt.SubFormat.Data1 (returned by GetTotalSamples for format 0x166 in both games)
    uint32_t unk3C;                           // 3C  std::uint32_t
    uint32_t xa2FormatPlayBegin;              // 40  std::uint32_t  // src: FO4_PDB (confidence: high) BSXAudio2DataSrc::XA2Format.XMA2Fmt.PlayBegin (returned by GetPlayBegin for format 0x166 in both games)
    uint32_t unk44;                           // 44  std::uint32_t
    uint64_t xmaLoopStart;                    // 48  std::uint64_t  // src: GUESS (confidence: high) (returned as loop start for format tag 0x166)
    uint64_t unk50;                           // 50  std::uint64_t
    void* riffDataFormatData;                 // 58  // src: FO4_PDB (confidence: high) BSXAudio2DataSrc::RiffData.rFormatData (points at the inline format from the constructor on and is read for the format tag)
    uint32_t riffDataDataIndex;               // 60  std::uint32_t  // src: FO4_PDB (confidence: high) BSXAudio2DataSrc::RiffData.uiDataIndex (offset of the audio data in the parsed wave block, first of the parsed values)
    uint32_t sourceBytes;                     // 64  std::uint32_t
    uint32_t riffDataDpdsIndex;               // 68  std::uint32_t  // src: FO4_PDB (confidence: high) BSXAudio2DataSrc::RiffData.uiDPDSIndex (offset the decoded packet table is copied from in InitWithExternalData)
    uint32_t riffDataDpdsPackets;             // 6C  std::uint32_t  // src: FO4_PDB (confidence: high) BSXAudio2DataSrc::RiffData.uiDPDSPackets (sizes the packet table and indexes its last entry for total samples)
    uint64_t loopRange;                       // 70  std::uint64_t  // src: GUESS (confidence: medium) (loop start and end dwords, used by GetLoopRange when the loop bit is set)
    uint8_t headerFlags;                      // 78  std::uint8_t  // src: GUESS (confidence: medium) (filled by wave header parse: bit 0 checked for success, bit 2 for a loop)
    unsigned char _pad_79[0x3];
    unsigned char pad7C[4];                   // 7C  std::byte [4]
    uint64_t asyncBufferResultOffset;         // 80  std::uint64_t  // src: FO4_PDB (confidence: medium) BSXAudio2DataSrc::AsyncBuffer.uiResultOffset (first async buffer field before size and buffer, cleared in the constructor)
    uint32_t asyncBufferBufferSize;           // 88  std::uint32_t  // src: FO4_PDB (confidence: high) BSXAudio2DataSrc::AsyncBuffer.uiBufferSize (same rounding to the packet size before the allocation in DoStartAsyncOpen)
    uint32_t pad8C;                           // 8C  std::uint32_t
    uint64_t asyncBufferPacketBuffer;         // 90  std::uint64_t  // src: FO4_PDB (confidence: high) BSXAudio2DataSrc::AsyncBuffer.pPacketBuffer (receives that allocation and is used for the buffered read)
    uint32_t asyncBufferDataRequestSize;      // 98  std::uint32_t  // src: FO4_PDB (confidence: medium) BSXAudio2DataSrc::AsyncBuffer.uiDataRequestSize (next async buffer field in the same order, cleared in the constructor)
    uint32_t unk9C;                           // 9C  std::uint32_t
    uint64_t asyncBufferDataStart;            // A0  std::uint64_t  // src: FO4_PDB (confidence: medium) BSXAudio2DataSrc::AsyncBuffer.pDataStart (last async buffer field, just before the packet table pointer as in FO4)
    void* decodedPacketCumulativeBytes;       // A8  std::uint32_t*
    uint32_t audioBytes;                      // B0  std::uint32_t
    unsigned char padB4[4];                   // B4  std::byte [4]
    void* audioData;                          // B8  std::byte*

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool DoQueuedSyncOpen(uint32_t* reqIn);  // sub_140cdb780
    SKD_METHOD char InitWithExternalData(char* src);    // sub_140cdbff0
    SKD_METHOD BSXAudio2DataSrc* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140cdc8e0
    SKD_METHOD BSXAudio2DataSrc* Construct();           // sub_140cdb520
    __declspec(noinline) void Destruct();                         // sub_140cdb5a0
    SKD_METHOD void GetLoopRange(unsigned* outLoopStart /* src: GUESS (medium) */, unsigned* outLoopEnd /* src: GUESS (medium) */); // sub_140cdc0f0
    SKD_METHOD uint32_t GetTotalSamples();              // sub_140cdc1b0
    SKD_METHOD uint32_t GetPlayBegin();                 // sub_140cdc210
    __declspec(noinline) bool StartReadFromStream(uint32_t* outInfo /* src: GUESS (low) */) throw(...); // sub_140cdc2e0
    SKD_METHOD bool DoFinishAsyncOpen();                // sub_140cdbd80
    SKD_METHOD uint32_t SamplesToMilliseconds(uint32_t value /* src: GUESS (low) */); // sub_140cdc240
    SKD_METHOD uint32_t MillisecondsToSamples(uint32_t sampleRate /* src: GUESS (medium) */); // sub_140cdc280
    __declspec(noinline) bool TestReadFromStream();     // sub_140cdc3d0
    SKD_METHOD bool DoStartAsyncOpen(unsigned* arFileID /* name src: FO4_PDB */); // sub_140cdbb60
    SKD_METHOD void BSXAudio2DataSrc_AlignXMA2SeekSample(unsigned* out); // sub_140cdc2b0
};

static_assert(sizeof(BSXAudio2DataSrc) == 0xC0, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, _refCount) == 0x08, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, flags) == 0x0C, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, stream) == 0x10, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, extPayload) == 0x18, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, format) == 0x20, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, unk32) == 0x32, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, unk34) == 0x34, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, xa2FormatData1) == 0x38, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, unk3C) == 0x3C, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, xa2FormatPlayBegin) == 0x40, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, unk44) == 0x44, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, xmaLoopStart) == 0x48, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, unk50) == 0x50, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, riffDataFormatData) == 0x58, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, riffDataDataIndex) == 0x60, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, sourceBytes) == 0x64, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, riffDataDpdsIndex) == 0x68, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, riffDataDpdsPackets) == 0x6C, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, loopRange) == 0x70, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, headerFlags) == 0x78, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, pad7C) == 0x7C, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, asyncBufferResultOffset) == 0x80, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, asyncBufferBufferSize) == 0x88, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, pad8C) == 0x8C, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, asyncBufferPacketBuffer) == 0x90, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, asyncBufferDataRequestSize) == 0x98, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, unk9C) == 0x9C, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, asyncBufferDataStart) == 0xA0, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, decodedPacketCumulativeBytes) == 0xA8, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, audioBytes) == 0xB0, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, padB4) == 0xB4, "BSXAudio2DataSrc layout");
static_assert(offsetof(BSXAudio2DataSrc, audioData) == 0xB8, "BSXAudio2DataSrc layout");
