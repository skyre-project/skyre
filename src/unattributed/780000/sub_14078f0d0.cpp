// name: LoadFixedRecordTable18  // src: GUESS (confidence: low) (reads a header, a counted 12-byte record array with version-gated flags, then pads to 18 slots; clas)
// sub_14078f0d0: reads a header (two dwords, a counted array of 12-byte records plus a flag byte per record), then pads the record table up to 0x12 entries.
#include "types/Struct_140399070.h"
#include "types/BGSLoadGameBuffer.h"

namespace {
// Struct_14078f0d0_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14078f0d0_dst {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0xD4];          // 0C  src: SHAPE (embedded object: address only)
    unsigned char recordFlags[0x8];           // E0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14078f0d0_dst) == 0xE8, "Struct_14078f0d0_dst layout");
}
// sub_140637e70 = BGSLoadGameBuffer::LoadDataEndian (name from the known-names list)

extern "C" void* sub_14078f0d0(Struct_140399070* dst /* src: GUESS (medium) */, BGSLoadGameBuffer* loadBuffer /* src: GUESS (medium) */) {
    void* versionResult;  // src: GUESS (low)
    unsigned recordIndex;  // src: GUESS (high)
    unsigned filledCount;  // src: GUESS (medium)
    unsigned recordCount;  // src: GUESS (high)
    char* flagCursor;  // src: GUESS (medium)
    char* recordCursor;  // src: GUESS (medium)
    unsigned remaining;  // src: GUESS (high)

    // header: two dwords, then the record count
    loadBuffer->LoadDataEndian(dst, 4);
    loadBuffer->LoadDataEndian(&dst->unk04, 4);
    recordIndex = 0;
    recordCount = 0;
    loadBuffer->LoadDataEndian(&recordCount, 4);
    filledCount = recordCount;
    if (recordCount) {
        do {
            loadBuffer->LoadDataEndian((char*)&dst->unk08 + 0xC * recordIndex, 4);
            loadBuffer->LoadDataEndian((char*)((Struct_14078f0d0_dst*)dst)->unk0C + 0xC * recordIndex, 4);
            loadBuffer->LoadDataEndian((char*)&dst->unk10 + 0xC * recordIndex, 4);
            versionResult = ((void* (*)(void*))(*(const BGSLoadGameBuffer_vtbl**)(loadBuffer))->GetVersion)(loadBuffer);
            // per-record flag is only read for version >= 0x4A
            if ((unsigned char)(unsigned long long)versionResult >= 0x4A)
                loadBuffer->LoadDataEndian((char*)((Struct_14078f0d0_dst*)dst)->recordFlags + 4 * recordIndex, 4);
            filledCount = recordCount;
            recordIndex = recordIndex + 1;
        } while (recordIndex < recordCount);
    }
    // pad the remaining slots up to 0x12 entries
    if (filledCount < 0x12) {
        flagCursor = (char*)((Struct_14078f0d0_dst*)dst)->recordFlags + 4LL * filledCount;
        recordCursor = (char*)&dst->unk10 + 0xCLL * filledCount;
        remaining = 0x12 - filledCount;
        do {
            loadBuffer->LoadDataEndian(recordCursor - 8, 4);
            loadBuffer->LoadDataEndian(recordCursor - 4, 4);
            loadBuffer->LoadDataEndian(recordCursor, 4);
            versionResult = ((void* (*)(void*))(*(const BGSLoadGameBuffer_vtbl**)(loadBuffer))->GetVersion)(loadBuffer);
            if ((unsigned char)(unsigned long long)versionResult >= 0x4A)
                loadBuffer->LoadDataEndian(flagCursor, 4);
            flagCursor += 4;
            recordCursor += 0xC;
            --remaining;
        } while (remaining);
    }
    return versionResult;  // src: GUESS (low)
}
