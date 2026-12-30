// Scaleform__Render__Text__LineBuffer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Scaleform__Render__Text__LineBuffer.h
#include "types/Scaleform__Render__Text__LineBuffer.h"
#include "types/Struct_140e32e40.h"
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "types/Struct_140e339a0.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_140e33360_unk00_el.h"
#include "mem_tag_smart_ptr_rwlock.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e33b60_unk00: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140e33b60_unk00 {
    unsigned char _pad_0[0x16];
    unsigned short height;  // 16  src: GUESS (medium)
    unsigned char _pad_18[0x2];
    unsigned short baseline;  // 1A  src: GUESS (medium)
};
}
// sub_140e32ce0: binary search over sorted entry array at entries for float key keyTime; fills result record at outResult and returns outResult.
namespace {
// Struct_140e32ce0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e32ce0_result {
    void* table;                        // 00  src: GUESS (low)
    long long unk08;                    // 08
    int index;                          // 10  src: GUESS (low)
    int unk14;                          // 14
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_140e32ce0_result) == 0x20, "Struct_140e32ce0_result layout");
}
namespace {
// Struct_140e32ce0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e32ce0_entry {
    int packedFlags;  // 00  src: GUESS (low)
    unsigned char _pad_4[0xC];
    int entryStart;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x2];
    unsigned short shortHeight;               // 16  src: GUESS (low)
    int height;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x1];
    signed char shortLeading;  // 1D  src: GUESS (low)
    unsigned char _pad_1E[0xA];
    short leading;  // 28  src: GUESS (low)
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_140e32ce0_entry) == 0x30, "Struct_140e32ce0_entry layout");
}
namespace {
}
namespace {
// Struct_140e32e40_resultRecord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e32e40_resultRecord {
    long long recordArray;                    // 00  src: GUESS (low)
    long long unk08;                    // 08
    unsigned int index;                 // 10  src: GUESS (low)
    unsigned int unk14;                 // 14
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_140e32e40_resultRecord) == 0x20, "Struct_140e32e40_resultRecord layout");
}
namespace {
// Struct_140e32e40_recordArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e32e40_recordArray {
    long long unk00;                    // 00
    long long unk08;                    // 08
    unsigned char _pad_10[0x78];
    unsigned char unk88;  // 88
    unsigned char _pad_89[0x7];
};
static_assert(sizeof(Struct_140e32e40_recordArray) == 0x90, "Struct_140e32e40_recordArray layout");
}
namespace {
// Struct_140e33470_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e33470_item {
    unsigned int packedSize;  // 00  src: GUESS (low)
    unsigned char _pad_4[0xC];
    int itemBase;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x2];
    unsigned short shortHeight;               // 16  src: GUESS (medium)
    int height;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140e33470_item) == 0x20, "Struct_140e33470_item layout");
}
namespace {
// Struct_140e33810_array: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e33810_array {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140e33810_array) == 0x10, "Struct_140e33810_array layout");
}
extern "C" void GArrayData_Resize_33ae0(void* self, unsigned long long n);  // 140e33ae0
extern "C" void GFxTextLineBuffer_ReleasePartOfLine(void* payload, unsigned int n, void* q);  // 140e336e0
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2
extern "C" void* DAT_143275ae0;
namespace {
}
namespace {
// Struct_140e33b60_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e33b60_node {
    int sizeAndFlags;                          // 00  src: GUESS (low)
    unsigned int glyphCount;                 // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int offsetX;                          // 0C  src: GUESS (medium)
    int offsetY;                          // 10  src: GUESS (medium)
    int intPosA;                          // 14  src: GUESS (low)
    int intPosB;                          // 18  src: GUESS (low)
    unsigned char compactGlyphCount;                // 1C  src: GUESS (medium)
    unsigned char compactLeading;                // 1D  src: GUESS (medium)
    unsigned char _pad_1E[0x8];
    unsigned short scaledSizeC;               // 26  src: GUESS (low)
    unsigned short leading;               // 28  src: GUESS (medium)
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_140e33b60_node) == 0x30, "Struct_140e33b60_node layout");
}
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GFxFontHandle_Release(void* self);  // 140d4fb80
extern "C" void GFxTextLineBuffer_GlyphIterator_UpdateDesc(void* s);  // 140e33f40
extern "C" char* GHighlighterPosIterator_add(void* a, void* b);  // 140e76010
extern "C" bool GHighlighterPosIterator_IsFinished(void* a);  // 140e77690
// 140e77690
namespace {
struct IterState {
    uint16_t* cur;                      // 0x00 (rsp+0x20)
    uintptr_t end;                      // 0x08 (rsp+0x28)
    uintptr_t alignedEnd;               // 0x10 (rsp+0x30)
    uint64_t f18;                       // 0x18 (rsp+0x38) - start of sub-object passed to e77690/e76010
    uint64_t f20;                       // 0x20 (rsp+0x40)
    uint64_t f28;                       // 0x28 (rsp+0x48)
    uint64_t f30;                       // 0x30 (rbp-0x79)
    uint64_t f38;                       // 0x38 (rbp-0x71)
    uint64_t f40;                       // 0x40 (rbp-0x69)
    uint64_t f48;                       // 0x48 (rbp-0x61)
    uint64_t f50;                       // 0x50 (rbp-0x59)
    uint64_t f58;                       // 0x58 (rbp-0x51)
    uint64_t f60;                       // 0x60 (rbp-0x49)
    uint8_t f68;                        // 0x68 (rbp-0x41)
    uint64_t f70;                       // 0x70 (rbp-0x39)
    uint32_t f78;                       // 0x78 (rbp-0x31)
    void* ptrA;                         // 0x80 (rbp-0x29)
    void* ptrB;                         // 0x88 (rbp-0x21)
    uint32_t f90;                       // 0x90 (rbp-0x19)
    uint32_t count;                     // 0x94 (rbp-0x15)
};
}
namespace {
// Struct_140e33360_block: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e33360_block {
    unsigned char _pad_0[0x1A];
    short unk1A;                        // 1A
    char countA;                         // 1C  src: GUESS (low)
    char unk1D;                         // 1D
    unsigned char _pad_1E[0x8];
    unsigned char unk26[0x2];  // 26  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e33360_block) == 0x28, "Struct_140e33360_block layout");
}
namespace {
// Struct_140e33360_moveSrc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e33360_moveSrc {
    unsigned char _pad_0[0x8];
    unsigned char shiftedEntries[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140e33360_moveSrc) == 0x10, "Struct_140e33360_moveSrc layout");
}
// Opaque_140e33360_moveSrc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e33360_moveSrc;

// sub_140e32ce0  name: Scaleform::Render::Text::LineBuffer::FindLineAtYOffset  // src: FO4_PDB (?FindLineAtYOffset@LineBuffer@Text@Render@Scaleform@@QEAA?AVIterator@1234@M@Z, matched within its source file (tools: small pool), confidence: medium: score 14.9, gap 3.3)
// sub_140e32ce0: binary search over sorted entry array at entries for float key keyTime; fills result record at outResult and returns outResult.
void* Scaleform__Render__Text__LineBuffer::FindLineAtYOffset(void* result__p, float keyTime /* src: GUESS (medium) */) {
    SKD_FN(140e32ce0);
    Scaleform__Render__Text__LineBuffer* entries /* src: GUESS (medium) */ = this;
    Struct_140e32ce0_result* result /* src: GUESS (medium) output record */ = (Struct_140e32ce0_result*)result__p;
    Scaleform__Render__Text__LineBuffer* table = entries;  // src: GUESS (medium) sorted entry container
    long long remaining;  // src: GUESS (medium) binary search span
    long long lo;  // src: GUESS (medium) binary search low bound
    long long mid;  // src: GUESS (medium) binary search probe index
    long long index;  // src: GUESS (medium) chosen entry index
    Struct_140e32ce0_entry* entry;  // src: GUESS (medium) probed entry
    Struct_140e32ce0_entry* lastEntry;  // src: GUESS (medium) entry at chosen index
    float entryStart;  // src: GUESS (medium) entry start time (float of +0x10)
    int startOffset;  // src: GUESS (low) probe start field
    int endOffset;  // src: GUESS (low) probe duration term
    int lastStart;  // src: GUESS (low) chosen entry start field
    int lastDuration;  // src: GUESS (low) chosen entry duration term

    if (!table->linesSize)
        goto LABEL_20;
    remaining = table->linesSize;
    lo = 0;
    while (remaining > 0) {
        mid = (remaining >> 1) + lo;
        entry = (Struct_140e32ce0_entry*)((char**)table->linesData)[mid];
        entryStart = entry->entryStart;
        if (keyTime >= entryStart && (entry->packedFlags >= 0
                                          ? (startOffset = entry->height, endOffset = entry->leading)
                                          : (startOffset = entry->shortHeight, endOffset = entry->shortLeading),
                                      (float)((float)((float)startOffset + entryStart) + (float)endOffset) > keyTime) ||
            (int)(float)(entryStart - keyTime) >= 0) {
            remaining >>= 1;
        } else {
            lo = mid + 1;
            remaining += 0xFFFFFFFFFFFFFFFFuLL - (remaining >> 1);
        }
    }
    index = (unsigned int)(lo - 1);
    if (lo != table->linesSize)
        index = (unsigned int)lo;
    lastEntry = (Struct_140e32ce0_entry*)((char**)table->linesData)[index];
    if (keyTime >= (float)lastEntry->entryStart && (lastEntry->packedFlags >= 0
                                                   ? (lastStart = lastEntry->height, lastDuration = lastEntry->leading)
                                                   : (lastStart = lastEntry->shortHeight, lastDuration = lastEntry->shortLeading),
                                               (float)(lastStart + lastEntry->entryStart + lastDuration) > keyTime)) {
        unsigned char flag = (table->geomFlags & 4) != 0;  // src: GUESS (low) flag bit 4 of +0x88
        result->table = table;
        result->unk18 = flag;
        result->index = index;
        result->unk14 = 0;
        result->unk08 = 0;
        return result;
    } else {
    LABEL_20:
        result->table = 0;
        *(long long*)&result->index = 0;
        result->unk18 = 0;
        result->unk08 = 0;
        return result;
    }
}

// sub_140e32e40  name: Scaleform::Render::Text::LineBuffer::FindLineByTextPos  // src: FO4_PDB (?FindLineByTextPos@LineBuffer@Text@Render@Scaleform@@QEAA?AVIterator@1234@_K@Z, matched within its source file (tools: small pool), confidence: medium: score 18.6, gap 9.6)
// sub_140e32e40: binary-search range lookup over a sorted record array; fills result record at a2.
__int64 Scaleform__Render__Text__LineBuffer::FindLineByTextPos(void* resultRecord__p, unsigned __int64 key /* src: GUESS (medium) */) {
    SKD_FN(140e32e40);
    Struct_140e32e40* recordArray /* src: GUESS (medium) */ = (Struct_140e32e40*)this;
    Struct_140e32e40_resultRecord* resultRecord /* src: GUESS (medium) */ = (Struct_140e32e40_resultRecord*)resultRecord__p;
    __int64 remaining;  // src: GUESS (medium) binary-search span
    __int64 lo;  // src: GUESS (medium) lower bound index
    __int64 records;  // src: GUESS (medium) pointer to record pointer table
    __int64 mid;  // src: GUESS (medium) probe index
    int* rec;  // src: GUESS (medium) probed record
    unsigned int recStart;  // src: GUESS (low) record range start
    unsigned int recSpan;  // src: GUESS (low) record range length
    unsigned int index;  // src: GUESS (medium) chosen record index
    int* foundRec;  // src: GUESS (medium) record at chosen index
    unsigned int foundStart;  // src: GUESS (low) found record range start
    unsigned int foundSpan;  // src: GUESS (low) found record range length
    bool flag;  // src: GUESS (low) bit 2 of byte at +0x88

    if (!recordArray->lineCount)
        goto LABEL_29;
    remaining = recordArray->lineCount;
    lo = 0;
    if (remaining > 0) {
        records = (long long)recordArray->lines;
        do {
            mid = (remaining >> 1) + lo;
            rec = ((int**)records)[mid];
            recStart = rec[2];
            recSpan = recStart >> 24;
            if (*rec >= 0) {
                recSpan = recStart >> 24;
            } else {
                recStart &= 0xFFFFFFu;
                if (recStart == 0xFFFFFFu)
                    recStart = 0xFFFFFFFFu;
            }
            if ((int)key >= (int)recStart) {
                if (*rec >= 0)
                    recSpan = rec[8];
                if ((int)key < (int)(recStart + recSpan))
                    goto LABEL_15;
            }
            if ((int)(recStart - key) >= 0) {
            LABEL_15:
                remaining >>= 1;
            } else {
                lo = mid + 1;
                remaining += 0xFFFFFFFFFFFFFFFFuLL - (remaining >> 1);
            }
        } while (remaining > 0);
    }
    index = lo - 1;
    if (lo != (long long)recordArray->lineCount)
        index = lo;
    foundRec = ((int**)recordArray->lines)[(__int64)index];
    foundStart = foundRec[2];
    foundSpan = foundStart >> 24;
    if (*foundRec >= 0) {
        foundSpan = foundStart >> 24;
    } else {
        foundStart &= 0xFFFFFFu;
        if (foundStart == 0xFFFFFFu)
            foundStart = 0xFFFFFFFFu;
    }
    if (key < foundStart)
        goto LABEL_29;
    if (*foundRec >= 0)
        foundSpan = foundRec[8];
    if (key <= (unsigned int)(foundSpan + foundStart)) {
        flag = ((recordArray->unk88) >> 2) & 1;
        resultRecord->recordArray = (__int64)recordArray;
        resultRecord->unk18 = flag;
        resultRecord->index = index;
        resultRecord->unk14 = 0;
        resultRecord->unk08 = 0;
        return (__int64)resultRecord;  // src: GUESS (low)
    } else {
    LABEL_29:
        resultRecord->recordArray = 0;
        *(__int64*)&resultRecord->index = 0;
        resultRecord->unk18 = 0;
        resultRecord->unk08 = 0;
        return (__int64)resultRecord;  // src: GUESS (low)
    }
}

// sub_140e33470  name: Scaleform::Render::Text::LineBuffer::IsLineVisible  // src: FO4_PDB (?IsLineVisible@LineBuffer@Text@Render@Scaleform@@QEBA_NIM@Z, matched within its source file (tools: small pool), confidence: medium: score 12.5, gap 4.7)
// sub_140e33470: checks if a list entry is within the visible vertical bounds
bool Scaleform__Render__Text__LineBuffer::IsLineVisible(unsigned int index /* src: GUESS (high) */, float threshold /* src: GUESS (medium) */) {
    SKD_FN(140e33470);
    Struct_140e32e40* self /* src: GUESS (high) */ = (Struct_140e32e40*)this;
    Struct_140e33470_item* item = (Struct_140e33470_item*)((char**)self->lines)[index];  // entry looked up through the table at offset 0 (src: GUESS (low))
    unsigned int currentIndex = self->unk28;  // src: GUESS (medium)

    if (index == currentIndex) {
        return (self->unk38 - (self->unk30) + 20.0f) >= ((float)item->itemBase + threshold);
    }

    if (index > currentIndex) {
        int itemBase = item->itemBase;  // src: GUESS (medium)
        unsigned char useShortExtra = item->packedSize >> 31;  // src: GUESS (low)
        int extraValue = useShortExtra ? (int)item->shortHeight : item->height;  // src: GUESS (low)
        if ((self->unk38 - (self->unk30) + 20.0f) >= ((float)(itemBase + extraValue) + threshold)) {
            return true;
        }
    }

    return false;
}

// sub_140e33810  name: Scaleform::Render::Text::LineBuffer::RemoveLines  // src: FO4_PDB (?RemoveLines@LineBuffer@Text@Render@Scaleform@@QEAAXII@Z, matched within its source file (tools: small pool), confidence: medium: score 12.6, gap 5.5)
// sub_140e33810: remove `count` entries starting at `start` from a pointer array
// (array = { entries*, length } pair). Each removed entry gets its payload
// released (sub_140e336e0) when a flag bit is set, then goes to the global
// allocator vtbl[12]. Remaining tail is compacted with memmove.
void Scaleform__Render__Text__LineBuffer::RemoveLines(unsigned int start /* src: GUESS (high) */, unsigned int count /* src: GUESS (high) */) {
    SKD_FN(140e33810);
    Struct_140e339a0* array /* src: GUESS (high) */ = (Struct_140e339a0*)this;
    u64 removeCount = count;  // src: GUESS (high)
    unsigned int loopIdx = 0;  // src: GUESS (medium)
    if (count != 0) {
        unsigned long long idx = start;  // src: GUESS (medium)
        do {
            if (array == 0)
                break;
            unsigned long long length = array->size;  // src: GUESS (medium)
            if (length <= idx || (int)idx < 0)
                break;
            unsigned int* entry = *(unsigned int**)&((Struct_140e33360_unk00_el*)array->entries)[(long long)idx].unk00;  // src: GUESS (medium)
            if (entry != 0) {
                unsigned int entryFlags = *entry;  // src: GUESS (medium)
                if ((entryFlags >> 0x1e) & 1) {
                    s64 payloadOffset = ((int)entryFlags < 0) ? 0x1e : 0x2a;  // src: GUESS (low)
                    unsigned int payloadSize, payloadSizeCopy;  // src: GUESS (low)
                    if ((int)entryFlags < 0) {
                        payloadSize = (unsigned char)entry[7];
                        payloadSizeCopy = (unsigned char)entry[7];
                    } else {
                        payloadSize = entry[1];
                        payloadSizeCopy = entry[1];
                    }
                    s64 tailOffset = ((int)entryFlags < 0) ? 0x25 : 0x31;  // src: GUESS (low)
                    GFxTextLineBuffer_ReleasePartOfLine((unsigned char*)entry + payloadOffset, payloadSize,
                                  (void*)((unsigned long long)((char*)&((unsigned long long*)entry)[(unsigned long long)payloadSizeCopy] + tailOffset) & ~7ULL));
                    if ((int)*entry < 0)
                        *((unsigned char*)(entry + 7)) = 0;
                    else
                        entry[1] = 0;
                }
                ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, (void*)entry);
            }
            unsigned long long nextIdx = (int)idx + 1;  // src: GUESS (medium)
            if (length <= idx)
                nextIdx = idx;
            ++loopIdx;
            idx = nextIdx;
        } while (loopIdx < count);
    }

    u64 startIdx = start;  // src: GUESS (medium)
    if ((unsigned long long)array->size == removeCount) {
        GArrayData_Resize_33ae0(array, 0);
        return;
    }
    crt_memmove((void*)&((Struct_140e33360_unk00_el*)array->entries)[(long long)startIdx],
                (const void*)&((Struct_140e33360_unk00_el*)array->entries)[(long long)(startIdx + removeCount)],
                ((long long)array->size - (long long)startIdx - (long long)removeCount) * 8);
    array->size = (long long)array->size - (long long)removeCount;
}

// sub_140e33b60  name: Scaleform::Render::Text::LineBuffer::Scale  // src: FO4_PDB (Scaleform::Render::Text::LineBuffer::Scale, Diaphora partial match (Same constants, ratio 0.701), agrees with candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e33b60: scales node header fields and stream entries by a float factor
bool Scaleform__Render__Text__LineBuffer::Scale(float scaleFactor /* name src: FO4_PDB */) {
    SKD_FN(140e33b60);
    Scaleform__Render__Text__LineBuffer* listObj /* src: GUESS (low) */ = this;
    uint32_t nodeIdx = 0;  // src: GUESS (medium)
    while (true) {
        bool finished = !listObj || (uint64_t)nodeIdx >= listObj->linesSize || (int32_t)nodeIdx < 0;  // src: GUESS (medium)
        if (finished) {
            listObj->geomFlags |= 1u;
            return finished;  // src: GUESS (low)
        }

        Struct_140e33b60_node* node = (Struct_140e33b60_node*)((uintptr_t*)listObj->linesData)[nodeIdx];  // src: GUESS (medium)
        uint32_t isCompact = (uint32_t)node->sizeAndFlags >> 31;  // src: GUESS (medium)

        int32_t widthA = (node->sizeAndFlags < 0) ? (int32_t)(int8_t)node->compactLeading  // src: GUESS (low)
                                           : (int32_t)(int16_t)node->leading;  // src: GUESS (low)
        float scaledWidthA = (float)widthA * scaleFactor;  // src: GUESS (low)

        int32_t posA = (node->sizeAndFlags < 0) ? (int32_t)*(uint16_t*)&node->intPosA  // src: GUESS (low)
                                         : node->intPosA;  // src: GUESS (low)
        float scaledPosA = (float)posA * scaleFactor;  // src: GUESS (low)

        int32_t posB = (node->sizeAndFlags < 0) ? (int32_t)((Struct_140e33b60_unk00*)node)->height  // src: GUESS (low)
                                         : node->intPosB;  // src: GUESS (low)
        float fPosB = posB;  // src: GUESS (low)
        int32_t intWidthA = scaledWidthA;  // src: GUESS (low)
        float scaledPosB = fPosB * scaleFactor;  // src: GUESS (low)

        if (node->sizeAndFlags < 0)
            node->compactLeading = intWidthA;
        else
            node->leading = intWidthA;

        int32_t intPosB = scaledPosB;  // src: GUESS (low)
        int32_t intPosA = scaledPosA;  // src: GUESS (low)
        if ((uint8_t)isCompact) {
            *(uint16_t*)&node->intPosA = intPosA;
            ((Struct_140e33b60_unk00*)node)->height = intPosB;
        } else {
            node->intPosA = intPosA;
            node->intPosB = intPosB;
        }

        uint32_t isCompact2 = (uint32_t)node->sizeAndFlags >> 31;  // src: GUESS (low)
        uint16_t sizeC = (node->sizeAndFlags < 0) ? ((Struct_140e33b60_unk00*)node)->baseline  // src: GUESS (low)
                                           : node->scaledSizeC;  // src: GUESS (low)
        int32_t scaledSizeC = (float)sizeC * scaleFactor;  // src: GUESS (low)
        if (node->sizeAndFlags < 0)
            *(uint16_t*)((uintptr_t)node + 0x1A) = scaledSizeC;
        else
            node->scaledSizeC = scaledSizeC;

        node->offsetX = (float)node->offsetX * scaleFactor;
        node->offsetY = (float)node->offsetY * scaleFactor;

        u64 hdrSize = (uint8_t)isCompact2 ? 0x1E : 0x2A;  // src: GUESS (medium)
        uintptr_t base = (uintptr_t)node + hdrSize;  // src: GUESS (medium)
        uintptr_t recordCount = (uint8_t)isCompact2 ? (uintptr_t)node->compactGlyphCount
                                           : (uintptr_t)node->glyphCount;  // src: GUESS (low)
        uintptr_t aligned = (base + 8 * recordCount + 7) & ~7ULL;  // src: GUESS (low)
        uintptr_t entryCount = (uint8_t)isCompact2 ? (uintptr_t)node->compactGlyphCount
                                           : (uintptr_t)node->glyphCount;  // src: GUESS (low)

        IterState st;
        st.f30 = ~0ULL;
        st.end = base + 8 * entryCount;
        st.f38 = 0;
        st.f40 = ~0ULL;
        st.f48 = 0;
        st.f50 = 0;
        st.f58 = 0;
        st.f60 = 0;
        st.f68 = 0;
        st.f28 = 0;
        st.f20 = 0;
        st.f70 = 0;
        st.f78 = 0;
        st.ptrA = nullptr;
        st.ptrB = nullptr;
        st.f90 = 0;
        st.count = 0;
        st.cur = (uint16_t*)base;
        st.alignedEnd = aligned;

        GFxTextLineBuffer_GlyphIterator_UpdateDesc(&st);

        while (true) {
            uint16_t* entry = st.cur;  // src: GUESS (medium)
            if (!entry || (uintptr_t)entry >= st.end)
                break;

            int32_t delta = entry[1];  // src: GUESS (medium)
            uint16_t entryFlags = entry[3];  // src: GUESS (medium)
            if (entryFlags & 0x40)
                delta = -delta;
            int32_t scaledDelta = (float)delta * scaleFactor;  // src: GUESS (medium)
            if (scaledDelta < 0) {
                entryFlags |= 0x40;
                scaledDelta = -scaledDelta;
            } else {
                entryFlags &= 0xFFBF;
            }
            entry[3] = entryFlags;
            entry[1] = scaledDelta;

            uint16_t word2 = entry[2];  // src: GUESS (medium)
            uint16_t word3 = entry[3];  // src: GUESS (medium)
            float mag = word2 & 0xFFF;  // src: GUESS (low)
            if (word3 & 0x10)
                mag *= 0.0625f;
            float scaledMag = mag * scaleFactor;  // src: GUESS (low)
            uint16_t newWord2;  // src: GUESS (low)
            uint16_t newWord3;  // src: GUESS (low)
            int64_t subUnits;
            if (scaledMag < 256.0f && (subUnits = scaledMag * 16.0f, (subUnits & 0xF) != 0)) {
                newWord2 = word2 ^ ((word2 ^ (uint16_t)subUnits) & 0xFFF);
                newWord3 = word3 | 0x10;
            } else {
                s64 wholeUnits = scaledMag;  // src: GUESS (low)
                newWord2 = word2 ^ ((word2 ^ (uint16_t)wholeUnits) & 0xFFF);
                newWord3 = word3 & 0xFFEF;
            }
            entry[3] = newWord3;
            entry[2] = newWord2;

            if (!st.cur)
                break;
            if ((uintptr_t)st.cur < st.end) {
                uint32_t runCount = st.count;  // src: GUESS (medium)
                if (!runCount) {
                    runCount = st.cur[2] >> 12;
                    st.count = runCount;
                }
                st.cur += 4;
                if ((st.cur[2] & 0xF000) != 0 && runCount != 0 && !GHighlighterPosIterator_IsFinished(&st.f18)) {
                    GHighlighterPosIterator_add(&st.f18, (char*)(uintptr_t)st.count);
                    st.count = 0;
                }
                GFxTextLineBuffer_GlyphIterator_UpdateDesc(&st);
            }
        }

        if (st.ptrB)
            GRefCountNTSImpl_Release(st.ptrB);
        if (st.ptrA)
            GFxFontHandle_Release(st.ptrA);

        if ((uint64_t)nodeIdx < listObj->linesSize)
            ++nodeIdx;
    }
}

// sub_140e33360  name: Scaleform::Render::Text::LineBuffer::InsertNewLine  // src: GUESS (confidence: high) (allocates an 8 or 32 bit line block for glyph and format counts, inserts it at the index)
// sub_140e33360 -- allocate a variable-size block via allocator vfunc[0x70], init header, insert pointer at index `idx` of the array `arr`
unsigned* Scaleform__Render__Text__LineBuffer::InsertNewLine_33360(unsigned idx /* src: GUESS (medium) */, unsigned countA /* src: GUESS (low) */, unsigned countB /* src: GUESS (low) */, int kind /* src: GUESS (medium) */) {
    SKD_FN(140e33360);
    Struct_140e339a0* arr /* src: GUESS (medium) */ = (Struct_140e339a0*)this;
    u64 insertIdx = idx;  // src: GUESS (medium)
    int headerSize = 0x25;  // src: GUESS (low)
    // kind selects one of two header layouts (flag bits 0xc0000000 vs 0x40000000)
    if (kind != 0) headerSize = 0x31;
    unsigned blockSize = ((headerSize + countA * 8) & 0xfffffff8) + countB * 8;  // src: GUESS (low)
    Struct_140e33360_block* block = (Struct_140e33360_block*)((unsigned int* (*)(void*, void*, unsigned int, int))(*(const GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->AllocAutoHeap_E)(GMemory_pGlobalHeap, (long long*)arr + 0x1f, blockSize, 0);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
    blockSize = blockSize & 0xfffffff;
    if (kind == 0) {
        *(unsigned*)block = blockSize | 0xc0000000;
        block->countA = 0;
        block->unk1A = 0;
        block->unk1D = 0;
        ((unsigned*)block)[5] = 0;
    } else {
        *(unsigned*)block = blockSize | 0x40000000;
        ((unsigned*)block)[1] = 0;
        *(unsigned*)block->unk26 = 0;
        ((unsigned*)block)[5] = 0;
        ((unsigned*)block)[6] = 0;
        ((unsigned*)block)[8] = 0;
    }
    ((unsigned*)block)[2] = 0;
    ((unsigned*)block)[3] = 0;
    ((unsigned*)block)[4] = 0;
    if ((int)*(unsigned*)block < 0)
        block->countA = countA;
    else
        ((unsigned*)block)[1] = countA;  // src: GUESS (low)
    ((void (*)(Struct_140e339a0*, unsigned long long))GArrayData_Resize_33ae0)(arr, (long long)arr->size + 1);
    if (insertIdx < (long long)arr->size - 1U) {
        Opaque_140e33360_moveSrc* moveSrc = (Opaque_140e33360_moveSrc*)&((Struct_140e33360_unk00_el*)arr->entries)[insertIdx];  // src: GUESS (medium)
        ((void* (*)(void*, void*, unsigned long long))crt_memmove)(((Struct_140e33360_moveSrc*)moveSrc)->shiftedEntries, moveSrc, ((long long)arr->size - insertIdx) * 8 - 8);
    }
    ((Struct_140e33360_unk00_el*)arr->entries)[insertIdx].unk00 = (unsigned*)block;
    return (unsigned*)block;  // src: GUESS (low)
}
