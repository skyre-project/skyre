// name: GFxFontCompactor::SerializeGlyph  // src: GUESS (confidence: medium) (writes a glyph's box and contours into the paged data and uses an equal older glyph when there is one)
// sub_140e7e310: encodes path contours into a paged byte stream and deduplicates segments/glyphs via hash tables
#include "types/Struct_140e7e310.h"
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_140e7e310_unk20_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e7e310_unk20_el {
    unsigned char entries[0x20];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140e7e310_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e7e310_a1 {
    unsigned char _pad_0[0x10];
    unsigned char encoder[0x18];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char glyphHashTable[0x70];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char glyphRecords[0x8];           // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e7e310_a1) == 0xA0, "Struct_140e7e310_a1 layout");
}

namespace {
// Struct_140e7e310_found: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e7e310_found {
    unsigned char _pad_0[0xC];
    unsigned int offset;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e7e310_found) == 0x10, "Struct_140e7e310_found layout");
}

namespace {
// Struct_140e7e310_otherOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e7e310_otherOwner {
    unsigned char _pad_0[0x18];
    void* stream;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e7e310_otherOwner) == 0x20, "Struct_140e7e310_otherOwner layout");
}

extern "C" unsigned char DAT_141a3df20[];

extern "C" long long GFxPathDataDecoder_GArrayPagedLH_POD_ReadUInt30(char* self, unsigned position, int* out);  // 140e1e960
extern "C" void GFxFontCompactor_ContourKeyHashType_Add(void* self, void* heapOwner, void* key);  // 140e7c670
extern "C" void GFxFontCompactor_GlyphKeyHashType_Add(void* self, void* heapOwner, void* key);  // 140e7c7b0
extern "C" char GFxConstShapeNoStyles_IsEqualPath(void* left, unsigned leftPosition, Struct_140e7e310* right, unsigned rightPosition);  // 140e7ee00
extern "C" unsigned long long GFxPathDataEncoder_UpdateUInt32fixlen(void* self, unsigned int position, int number);  // 140e7f4f0
extern "C" void sub_140e7f5b0(void* streamRef, int delta);
extern "C" void GFxPathDataEncoder_WriteLine(void* data, int a2, int a3);  // 140e7f730
extern "C" void GFxPathDataEncoder_WriteQuad(void* data, int cx, int cy, int ax, int ay);  // 140e7fb60
extern "C" void GFxPathDataEncoder_WriteSInt15(void* data, int value);  // 140e809f0
extern "C" void GFxPathDataEncoder_GArrayPagedLH_POD_WriteUInt30(void* stream, unsigned int number);  // 140e80c30
extern "C" void GFxPathDataEncoder_GArrayPagedLH_POD_WriteHLine(void* streamRef, int delta);  // 140e80ff0
extern "C" long long GArrayPagedBase_allocatePage_81170(void* p, unsigned long long page);  // 140e81170
extern "C" void* GArrayPagedBase_GFxFontCompactor_VertexType_allocatePage(unsigned long long* container, unsigned long long page);  // 140e812a0
extern "C" void GFxFontCompactor_ComputeBounds(void* path, int* minX, int* minY, int* maxX, int* maxY);  // 140e81470
extern "C" unsigned int GFxFontCompactor_GlyphEnd(void* self, unsigned int start);  // 140e81930
extern "C" void GFxFontCompactor_NormalizeLastContour(void* self);  // 140e81b20

namespace {

struct BytePageArray {
    uint64_t size;
    uint64_t cap;
    uint64_t pad10;
    uint8_t** pages;
};

struct QwordPageArray {
    uint64_t size;
    uint64_t cap;
    uint64_t pad10;
    uint64_t** pages;
};

struct Point {
    int16_t x;
    int16_t y;
};

struct Contour {
    uint32_t start;
    uint32_t count;
};

struct HashEntry {
    int64_t next;
    uint64_t hash;
    void* owner;
    uint32_t val;
    uint32_t pos;
};

struct HashTable {
    uint64_t count;
    uint64_t mask;
    HashEntry entries[1];
};

struct HashKey {
    void* owner;
    uint32_t hash;
    uint32_t pos;
};

struct RecordEntry {
    uint16_t idx;
    uint16_t pad;
    uint32_t offset;
};

__forceinline void WriteByte(BytePageArray** streamPtr, uint8_t val) {
    BytePageArray* b = *streamPtr;
    uint64_t pos = b->size;
    uint64_t page = pos >> 12;
    if (page >= b->cap) {
        GArrayPagedBase_allocatePage_81170(b, page);
        pos = b->size;
    }
    b->pages[page][pos & 0xFFF] = val;
    b->size++;
}

__forceinline void WriteVarInt15(BytePageArray** streamPtr, int val) {
    uint8_t low = val << 1;
    if ((uint32_t)(val + 0x40) > 0x7F) {
        WriteByte(streamPtr, low | 1);
        WriteByte(streamPtr, val >> 7);
    } else {
        WriteByte(streamPtr, low);
    }
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint64_t sub_140e7e310(Struct_140e7e310* self /* src: GUESS (medium) */, char dedupe /* src: GUESS (medium) */) {
    BytePageArray** streamPtr = (BytePageArray**)((Struct_140e7e310_a1*)self)->encoder;
    RecordEntry rec;
    rec.idx = *(uint16_t*)&self->glyphCount;
    rec.pad = 0;
    uint32_t startPos = (*streamPtr)->size;
    rec.offset = startPos;

    if (self->contourCount != 0) {
        GFxFontCompactor_NormalizeLastContour(self);
    }

    int bound0, bound1, bound2, bound3;
    GFxFontCompactor_ComputeBounds(self, &bound0, &bound1, &bound2, &bound3);
    GFxPathDataEncoder_WriteSInt15(streamPtr, bound0);
    GFxPathDataEncoder_WriteSInt15(streamPtr, bound1);
    GFxPathDataEncoder_WriteSInt15(streamPtr, bound2);
    GFxPathDataEncoder_WriteSInt15(streamPtr, bound3);

    uint64_t numContours = self->contourCount;
    uint8_t cLow = numContours << 1;
    if ((uint32_t)numContours > 0x7F) {
        WriteByte(streamPtr, cLow | 1);
        WriteByte(streamPtr, (uint32_t)numContours >> 7);
    } else {
        WriteByte(streamPtr, cLow);
    }

    bool insertedNew = false;
    if (self->contourCount != 0) {
        uint32_t contourIdx = 0;
        do {
            Contour** contourPages = (Contour**)self->unk68;
            Contour* c = &contourPages[contourIdx >> 6][contourIdx & 0x3F];
            uint32_t ptCount = c->count;
            uint32_t segCount = 0;
            uint32_t j = 1;
            if (ptCount > 1) {
                Point** ptPages = (Point**)self->pointPages;
                uint32_t baseIdx = c->start;
                do {
                    segCount++;
                    uint32_t idx = baseIdx + j;
                    uint32_t nextJ = j + 1;
                    if ((ptPages[idx >> 6][idx & 0x3F].x & 1) == 0) {
                        nextJ = j;
                    }
                    j = nextJ + 1;
                } while (j < ptCount);
            }

            Point** ptPages = (Point**)self->pointPages;
            uint32_t startIdx = c->start;
            Point* startPoint = &ptPages[startIdx >> 6][startIdx & 0x3F];
            int curX = startPoint->x >> 1;
            int curY = startPoint->y;

            WriteVarInt15(streamPtr, curX);
            WriteVarInt15(streamPtr, curY);

            uint32_t segStartPos = (*streamPtr)->size;
            bound3 = segStartPos;
            GFxPathDataEncoder_GArrayPagedLH_POD_WriteUInt30(streamPtr, segCount * 2);

            for (uint32_t i = 1; i < c->count; ++i) {
                uint32_t baseIdx = c->start;
                Point** pages = (Point**)self->pointPages;
                uint32_t idx = baseIdx + i;
                Point* pt = &pages[idx >> 6][idx & 0x3F];
                int px = pt->x >> 1;
                if ((pt->x & 1) != 0) {
                    ++i;
                    uint32_t idx2 = baseIdx + i;
                    int py = pt->y;
                    Point* pt2 = &pages[idx2 >> 6][idx2 & 0x3F];
                    int px2 = pt2->x >> 1;
                    int py2 = pt2->y;
                    GFxPathDataEncoder_WriteQuad(streamPtr, px - curX, py - curY, px2 - px, py2 - py);
                    curX = px2;
                    curY = py2;
                } else {
                    int py = pt->y;
                    if (px == curX) {
                        GFxPathDataEncoder_GArrayPagedLH_POD_WriteHLine(streamPtr, py - curY);
                    } else if (py == curY) {
                        sub_140e7f5b0(streamPtr, px - curX);
                    } else {
                        GFxPathDataEncoder_WriteLine(streamPtr, px - curX, py - curY);
                    }
                    curX = px;
                    curY = py;
                }
            }

            if (dedupe) {
                uint32_t hash = 0;
                uint32_t pos = bound3;
                int hdrLen = GFxPathDataDecoder_GArrayPagedLH_POD_ReadUInt30((char*)&self->encodedBytes, pos, &bound1);
                uint32_t rem = (uint32_t)bound1 >> 1;
                uint32_t readPos = pos + hdrLen;
                if (rem != 0) {
                    BytePageArray* rStream = (BytePageArray*)self->encodedBytes;
                    uint8_t** rPages = rStream->pages;
                    do {
                        uint8_t tmpBuf[16];
                        uint32_t nextPos = readPos + 1;
                        --rem;
                        uint8_t b0 = rPages[readPos >> 12][readPos & 0xFFF];
                        tmpBuf[0] = b0;
                        uint32_t extra = GFxPathDataDecoder_EdgeSizes[b0 & 0xF];
                        uint8_t* dst = &tmpBuf[1];
                        if (extra != 0) {
                            uint64_t cnt = extra;
                            do {
                                *dst++ = rPages[nextPos >> 12][nextPos & 0xFFF];
                                ++nextPos;
                                --cnt;
                            } while (cnt != 0);
                        }
                        uint32_t totalBytes = extra + 1;
                        readPos += totalBytes;
                        if (totalBytes != 0) {
                            const uint8_t* src = tmpBuf;
                            uint64_t cnt = totalBytes;
                            do {
                                hash = (hash * 0x21) ^ *src++;
                                --cnt;
                            } while (cnt != 0);
                        }
                    } while (rem != 0);
                }

                bound1 = rem - 1;
                HashKey key;
                key.owner = self;
                key.hash = hash;
                key.pos = pos;

                HashTable* ht = (HashTable*)self->contourHashTable;
                if (ht != nullptr) {
                    uint64_t bucket = hash & ht->mask;
                    int64_t idx = bucket;
                    HashEntry* entry = &ht->entries[bucket];
                    if (entry->next != -2 && entry->hash == bucket) {
                        while (true) {
                            if (entry->hash == bucket &&
                                GFxConstShapeNoStyles_IsEqualPath(entry->owner, entry->pos, self, pos)) {
                                if (idx >= 0) {
                                    Struct_140e7e310_found* found = (Struct_140e7e310_found*)&((Struct_140e7e310_unk20_el*)self->contourHashTable)[(idx + 1)];
                                    if (found != nullptr) {
                                        BytePageArray* b = *streamPtr;
                                        if ((uint64_t)pos < b->size) {
                                            b->size = pos;
                                        }
                                        GFxPathDataEncoder_GArrayPagedLH_POD_WriteUInt30(streamPtr, (found->offset * 2) | 1);
                                        goto next_contour;
                                    }
                                }
                                break;
                            }
                            idx = entry->next;
                            if (idx == -1) {
                                break;
                            }
                            entry = &((HashTable*)self->contourHashTable)->entries[idx];
                        }
                    }
                }
                GFxFontCompactor_ContourKeyHashType_Add(&self->contourHashTable, &self->contourHashTable, &key);
                insertedNew = true;
            }
        next_contour:
            ++contourIdx;
            bound0 = contourIdx;
        } while ((uint64_t)contourIdx < self->contourCount);
    }

    (self->glyphCount)++;
    if (dedupe && !insertedNew) {
        uint32_t endPos = GFxFontCompactor_GlyphEnd(self, startPos);
        uint32_t hash = 0;
        if (startPos < endPos) {
            uint8_t** rPages = ((BytePageArray*)self->encodedBytes)->pages;
            uint64_t cur = startPos;
            uint64_t count = endPos - startPos;
            do {
                uint8_t b = rPages[cur >> 12][cur & 0xFFF];
                ++cur;
                hash = (hash * 0x21) ^ b;
                --count;
            } while (count != 0);
        }

        HashKey key;
        key.owner = self;
        key.hash = hash;
        key.pos = startPos;

        HashTable** htSlot = (HashTable**)((Struct_140e7e310_a1*)self)->glyphHashTable;
        HashTable* ht = *htSlot;
        if (ht != nullptr) {
            uint64_t bucket = hash & ht->mask;
            int64_t idx = bucket;
            HashEntry* entry = &ht->entries[bucket];
            if (entry->next != -2 && entry->hash == bucket) {
                while (true) {
                    if (entry->hash == bucket) {
                        Struct_140e7e310_otherOwner* otherOwner = (Struct_140e7e310_otherOwner*)entry->owner;
                        uint32_t otherStart = entry->pos;
                        uint32_t otherEnd = GFxFontCompactor_GlyphEnd(otherOwner, otherStart);
                        uint32_t thisEnd = GFxFontCompactor_GlyphEnd(self, startPos);
                        if (otherEnd - otherStart == thisEnd - startPos) {
                            uint32_t compareA = otherStart;
                            uint32_t compareB = startPos;
                            if (compareA < otherEnd) {
                                uint8_t** pages2 = ((BytePageArray*)self->encodedBytes)->pages;
                                uint8_t** pages1 = ((BytePageArray*)otherOwner->stream)->pages;
                                while (pages1[compareA >> 12][compareA & 0xFFF] == pages2[compareB >> 12][compareB & 0xFFF]) {
                                    ++compareA;
                                    ++compareB;
                                    if (compareA >= otherEnd) {
                                        goto match_found;
                                    }
                                }
                                goto next_entry;
                            }
                        match_found:
                            if (idx >= 0) {
                                Struct_140e7e310_found* found = (Struct_140e7e310_found*)&((Struct_140e7e310_unk20_el*)(*htSlot))[(idx + 1)];
                                if (found != nullptr) {
                                    BytePageArray* b = *streamPtr;
                                    if ((uint64_t)startPos < b->size) {
                                        b->size = startPos;
                                    }
                                    rec.offset = found->offset;
                                    goto finish;
                                }
                            }
                            break;
                        }
                    }
                next_entry:
                    idx = entry->next;
                    if (idx == -1) {
                        break;
                    }
                    entry = &(*htSlot)->entries[idx];
                }
            }
        }
        GFxFontCompactor_GlyphKeyHashType_Add(htSlot, htSlot, &key);
    }

finish:
    uint32_t curStreamPos = (*streamPtr)->size;
    self->unkE0 += curStreamPos - startPos;
    GFxPathDataEncoder_UpdateUInt32fixlen(streamPtr, self->unkE4, self->glyphCount);
    GFxPathDataEncoder_UpdateUInt32fixlen(streamPtr, self->unkE4 + 4, self->unkE0);

    QwordPageArray* recArr = (QwordPageArray*)((Struct_140e7e310_a1*)self)->glyphRecords;
    uint64_t rIdx = recArr->size;
    uint64_t rPage = rIdx >> 6;
    if (rPage >= recArr->cap) {
        GArrayPagedBase_GFxFontCompactor_VertexType_allocatePage((unsigned long long*)recArr, rPage);
        rIdx = recArr->size;
    }
    uint64_t packedRec = *(uint64_t*)&rec;
    recArr->pages[rPage][rIdx & 0x3F] = packedRec;
    recArr->size++;
    return packedRec;
}
