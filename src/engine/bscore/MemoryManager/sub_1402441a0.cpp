// name: LoadDwordRowTable  // src: GUESS (confidence: low) (parses header counts from a blob, builds a 0x40 record, copies dword rows, scales last-row floats)
// Builds a 0x40-byte record via sub_140242e90, copies dword rows from a1 into per-row arrays, scales 3 floats of the last row when a3 is set.
#include "types/Struct_140243af0.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_1402441a0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402441a0_result {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0xC];
    char* phonemeRows;                        // 10  src: GUESS (low)
    char* modifierRows;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402441a0_result) == 0x20, "Struct_1402441a0_result layout");
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" unsigned int* LipSynchAnim_ctor(void* p, unsigned int a, unsigned int b, unsigned int c, char d);  // 140242e90
extern "C" void* LipSynchAnim_dtor(void* s, unsigned int flags);  // 140245630
extern "C" float DAT_142079ee0;
extern "C" float DAT_142079ef8;
extern "C" float DAT_142079f10;

extern "C" unsigned* sub_1402441a0(unsigned* src /* src: GUESS (medium) */, unsigned srcSize32 /* src: GUESS (medium) */, char scaleLast /* src: GUESS (medium) */, char hasRowWidth /* src: GUESS (medium) */) {
    u64 srcSize;  // src: GUESS (medium)
    unsigned rowCount;  // src: GUESS (medium)
    unsigned headerB;  // src: GUESS (low)
    unsigned srcOff;  // src: GUESS (medium)
    unsigned rowWidth;  // src: GUESS (medium)
    unsigned rowIdx;  // src: GUESS (high)
    unsigned colIdx;  // src: GUESS (high)
    unsigned floatIdx;  // src: GUESS (high)
    unsigned curOff;  // src: GUESS (medium)
    unsigned* rec;  // src: GUESS (medium)
    Struct_1402441a0_result* result;  // src: GUESS (medium)
    u64 rowByteOff;  // src: GUESS (high) byte offset into the scale row
    float* scaleRow;  // src: GUESS (medium)

    if (!src) return 0;
    if (!srcSize32) return 0;
    srcSize = srcSize32;
    if (srcSize < 4) return 0;
    rowCount = src[0];
    if (rowCount - 1 > 0xF423Fu || srcSize < 8) return 0;
    headerB = src[1];
    srcOff = 8;
    rowWidth = 0x10;
    if (hasRowWidth) {
        if (srcSize < 0xC) return 0;
        rowWidth = src[2];
        srcOff = 0xC;
    }
    rec = (unsigned*)MemoryManager_Allocate_0b9f0(0x40);
    if (rec)
        result = (Struct_1402441a0_result*)LipSynchAnim_ctor(rec, rowCount, headerB, rowWidth, scaleLast);
    else
        result = 0;
    rowIdx = 0;
    if (!rowCount) return &result->unk00;
    for (;;) {
        colIdx = 0;
        if (rowWidth) {
            for (;;) {
                if ((unsigned long long)srcOff + 4 > srcSize) goto fail;
                ((char**)result->phonemeRows)[rowIdx];
                *ARRAY_ELEMENT(unsigned, (((char**)result->phonemeRows)[rowIdx]), colIdx) =
                    *(unsigned*)((char*)src + srcOff);
                srcOff += 4;
                colIdx++;
                if (colIdx >= rowWidth) break;
            }
        }
        if (scaleLast) {
            floatIdx = 0;
            rowByteOff = 0;
            for (;;) {
                curOff = srcOff;
                if ((unsigned long long)curOff + 4 > srcSize) goto fail;
                scaleRow = ((float**)result->modifierRows)[rowIdx];
                *(unsigned*)((char*)scaleRow + rowByteOff) = *(unsigned*)((char*)src + curOff);
                srcOff += 4;
                floatIdx++;
                rowByteOff += 4;
                if (floatIdx >= 0x11) break;
            }
            // Scale the last three floats of the row.
            scaleRow[0xE] = fDialogueHeadPitchExaggeration_Audio * scaleRow[0xE];
            scaleRow[0xF] = fDialogueHeadRollExaggeration_Audio * scaleRow[0xF];
            scaleRow[0x10] = fDialogueHeadYawExaggeration_Audio * scaleRow[0x10];
        }
        rowIdx++;
        if (rowIdx >= rowCount) return &result->unk00;
    }
fail:
    // Input ran short or allocation failed: release the record and report failure.
    if (result) LipSynchAnim_dtor(result, 1);
    return 0;
}
