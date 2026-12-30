// name: BSResource::StreamBuffer<BSResourceNiBinaryStreamPrivate::SBTraits>::LockAtRead  // src: LE_MAP (?LockAtRead@?$StreamBuffer@USBTraits@BSResourceNiBinaryStreamPrivate@@@BSResource@@QAE?AW4ErrorCode@2@AAPAXAAI_K@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f01c20: range lookup on a1 with vfunc-driven commit; sets *a2 (addr) and *a3 (size).
#include "types/BSResourceStreamInfo.h"
#include "skd_ints.h"

namespace {
// Struct_140f01c20_mapState: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f01c20_mapState {
    unsigned long long stream;             // 00  src: GUESS (medium)
    unsigned long long startPosInStream;  // 08  // src: FO4_PDB (confidence: medium) (BSResource::StreamBuffer<BSResourceNiBinaryStreamPrivate::SBTraits>::uiStartPosInStream)
    unsigned long long rangeEnd;             // 10  src: GUESS (low)
    unsigned long long posInStream;       // 18  // src: FO4_PDB (confidence: medium) (BSResource::StreamBuffer<BSResourceNiBinaryStreamPrivate::SBTraits>::uiPosInStream)
    unsigned int chunk;                   // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    unsigned long long buffer;           // 28  src: GUESS (low)
    unsigned int flags;                 // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140f01c20_mapState) == 0x38, "Struct_140f01c20_mapState layout");
}
extern "C" unsigned int sub_140f01c20(Struct_140f01c20_mapState* mapState /* src: GUESS (medium) */, BSResourceStreamInfo* outAddr /* src: GUESS (medium) */, unsigned int* outSize /* src: GUESS (medium) */, u64 addr /* src: GUESS (medium) */) {
    unsigned long long rangeEnd;  // src: GUESS (medium)
    unsigned long long rangeBegin;  // src: GUESS (medium)
    unsigned long long pageAddr;  // src: GUESS (medium)
    unsigned long long delta;  // src: GUESS (medium)
    u64 committed;  // src: GUESS (medium)
    unsigned long long base;  // src: GUESS (low)
    unsigned long long begin;  // src: GUESS (medium)
    unsigned long long end;  // src: GUESS (medium)
    unsigned long long committedOut;  // src: GUESS (medium)
    unsigned int status;  // src: GUESS (medium)
    unsigned int chunk;  // src: GUESS (medium)
    unsigned int sizeAligned;  // src: GUESS (medium)
    unsigned int chunkAligned;  // src: GUESS (medium)
    int rc;  // src: GUESS (medium)

    // Flag bit 0 marks this range as in use.
    mapState->flags |= 1u;
    rangeEnd = mapState->rangeEnd;
    rangeBegin = mapState->startPosInStream;
    status = 0;
    if (rangeEnd != rangeBegin && addr >= rangeBegin && addr < rangeEnd) goto LABEL_16;
    pageAddr = addr & 0xFFFFFFFFFFFFF000ULL;
    if (pageAddr >= rangeBegin && pageAddr < rangeEnd) goto LABEL_16;
    delta = pageAddr - mapState->posInStream;
    if (delta != 0) {
        rc = (*(int (**)(void*, unsigned long long, int, unsigned long long*))(*(char**)mapState->stream + 0x40))((void*)mapState->stream, delta, 1, &mapState->posInStream);
        if (rc) return rc;
    }
    chunk = mapState->chunk;
    sizeAligned = *outSize + 0xFFF;
    committedOut = 0;
    chunkAligned = sizeAligned & 0xFFFFF000u;
    if (chunkAligned && chunkAligned < chunk) chunk = chunkAligned;
    if (*((unsigned char*)mapState->stream + 0x10) & 1) return 8;
    status = (*(unsigned int (**)(void*, unsigned long long, unsigned int, unsigned long long*))(*(char**)mapState->stream + 0x30))((void*)mapState->stream, mapState->buffer, chunk, &committedOut);
    committed = committedOut;
    if (committed) {
        base = mapState->posInStream;
        mapState->startPosInStream = base;
        mapState->posInStream = base + committed;
        mapState->rangeEnd = base + committed;
    }
    if (status) return status;
LABEL_16:
    begin = mapState->startPosInStream;
    end = mapState->rangeEnd;
    if (begin >= end || begin > addr || addr >= end) {
        *outSize = 0;
    } else {
        outAddr->totalSize = addr + mapState->buffer - begin;
        *outSize = *(unsigned int*)&mapState->rangeEnd - (unsigned int)addr;
    }
    return status;  // src: GUESS (low)
}
