// name: ReadDefineTextRecord  // src: GUESS (confidence: medium) (parses SWF DefineText records: bounds rect, style flags, font/color/offset fields, glyph arrays, own)
// sub_140e09aa0: GFx static text character definition reader (SWF DefineText / DefineText2)
#include "types/Struct_140d271d0.h"
#include "types/ScaleformByteBuffer.h"
#include "types/GFxLoadProcess.h"
#include <stdint.h>
#include <stddef.h>
#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e09aa0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e09aa0_self_2 {
    unsigned char _pad_0[0x30];
    unsigned char matrix[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char textRecords[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e09aa0_self_2) == 0x50, "Struct_140e09aa0_self_2 layout");
}

namespace {
// Struct_140e09aa0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e09aa0_unk00_el {
    unsigned char glyphIndex[0x4];           // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char advance[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e09aa0_unk00_el) == 0x8, "Struct_140e09aa0_unk00_el layout");
}

namespace {
// Struct_140e09aa0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e09aa0_self {
    unsigned char _pad_0[0x24];
    float rectTop;                        // 24  src: GUESS (medium)
    float rectRight;                        // 28  src: GUESS (medium)
    float rectBottom;                        // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e09aa0_self) == 0x30, "Struct_140e09aa0_self layout");
}

// Opaque_140e09aa0_fontPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e09aa0_fontPtr;

namespace {
// Struct_140e09aa0_rec_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140e09aa0_rec::unk00; class not known)
struct Struct_140e09aa0_rec_unk00 {
    unsigned char _pad_0[0xC];
    float unk0C;  // 0C
};
static_assert(sizeof(Struct_140e09aa0_rec_unk00) == 0x10, "Struct_140e09aa0_rec_unk00 layout");
}

namespace {
// Struct_140e09aa0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e09aa0_rec {
    Struct_140e09aa0_rec_unk00* gData;  // 00  src: GUESS (low)
    unsigned long long glyphCount;           // 08  src: GUESS (medium)
    unsigned long long glyphCapacity;           // 10  src: GUESS (medium)
    unsigned int fontType;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    void* fontPtr;                        // 20  src: GUESS (low)
    unsigned int color;                 // 28  src: GUESS (low)
    float xOffset;                        // 2C  src: GUESS (low)
    float yOffset;                        // 30  src: GUESS (low)
    float textHeight;                        // 34  src: GUESS (low)
    unsigned short fontId;               // 38  src: GUESS (low)
    unsigned char _pad_3A[0x6];
};
static_assert(sizeof(Struct_140e09aa0_rec) == 0x40, "Struct_140e09aa0_rec layout");
}

extern "C" void GFxResource_AddRef_077d0(void* self);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void GFxLogBase_LogParse_634c0(void*, void*, ...);  // 140d634c0
extern "C" void GFxStream_PopulateBuffer1(char* a);  // 140d78530
extern "C" bool GFxStream_PopulateBuffer(Struct_140d271d0* self, int need);  // 140d78540
extern "C" int GFxStream_ReadMatrix(Struct_140d271d0* self, void* matrix2D);  // 140d78d90
extern "C" int GFxStream_ReadRect(Struct_140d271d0* self, float* rect);  // 140d79150
extern "C" void GFxStream_ReadRgb(Struct_140d271d0* s, unsigned char* out);  // 140d79230
extern "C" __int64 GFxStream_ReadRgba(Struct_140d271d0* self, char* out);  // 140d79300
extern "C" unsigned int ReadSBits(char* a1, int bitCount);  // 140d79400
extern "C" unsigned int GFxStream_ReadUInt(Struct_140d271d0* self, int numBits);  // 140d79a00
extern "C" unsigned char GFxMovieDataDef_LoadTaskData_GetResourceHandle(char* self, char* handle, unsigned* id);  // 140d80f70
extern "C" void GArrayDataBase_Reserve_0a280(ScaleformByteBuffer* buffer, __int64 a2, __int64 count);  // 140e0a280
extern "C" void ResizePooledBuffer(long long* buffer, long long a2, long long count);  // 140e0a3c0

extern "C" char str_141a2fb40[];
extern "C" char str_141a2fc00[];
extern "C" char str_141a2fc20[];
extern "C" char str_141a3cb40[];
extern "C" char str_141a3cb48[];
extern "C" char str_141a3cb60[];
extern "C" char str_141a3cb78[];
extern "C" char str_141a3cb90[];
extern "C" char str_141a3cba0[];
extern "C" char str_141a3cbb0[];
extern "C" char str_141a3cbc8[];
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct FontHandle {
    unsigned int type;
    void* ptr;
};
}

extern "C" void sub_140e09aa0(char* textRec /* src: GUESS (medium) */, GFxLoadProcess* owner /* src: GUESS (medium) */, int version /* src: GUESS (low) */) {
    Struct_140d271d0* reader = (Struct_140d271d0*)*(char**)&owner->pAltStream;  // src: GUESS (medium) stream reader, falls back to owner's embedded one
    Struct_140e09aa0_self* self = (Struct_140e09aa0_self*)textRec;
    if (!reader)
        reader = (Struct_140d271d0*)owner->ProcessInfo.Stream;

    float* rect = (float*)(textRec + 0x20);
    GFxStream_ReadRect(reader, rect);
    GFxLogBase_LogParse_634c0(reader, str_TextRectLFTFRFBF, (double)rect[0], (double)self->rectTop, (double)self->rectRight, (double)self->rectBottom);
    GFxStream_ReadMatrix(reader, ((Struct_140e09aa0_self_2*)self)->matrix);
    GFxLogBase_LogParse_634c0(reader, str_Mat);

    int avail = reader->bufferedSize - (int)reader->bufferPosition;
    reader->unusedBitCount = 0;
    if (avail < 1)
        GFxStream_PopulateBuffer1((char*)reader);
    unsigned int pos = reader->bufferPosition;
    int end = reader->bufferedSize;
    unsigned char* buf = (unsigned char*)reader->buffer;
    int glyphBits = buf[pos];
    unsigned int nextPos = pos + 1;
    reader->bufferPosition = nextPos;

    reader->unusedBitCount = 0;
    if ((int)(end - nextPos) < 1) {
        GFxStream_PopulateBuffer1((char*)reader);
        buf = (unsigned char*)reader->buffer;
        nextPos = reader->bufferPosition;
    }
    int advanceBits = buf[nextPos];
    reader->bufferPosition = nextPos + 1;

    GFxLogBase_LogParse_634c0(reader, str_BeginTextRecords);

    bool hasStyle = false;
    float textHeight = 0.0f;
    float yOffset = 0.0f;
    uint16_t fontId = 0;
    uint16_t savedFontId = 0;
    unsigned int fontType = 0;
    unsigned int tempId = 0;
    Opaque_140e09aa0_fontPtr* fontPtr = nullptr;
    Opaque_140e09aa0_fontPtr* savedFontPtr = nullptr;
    float xOffset = 0.0f;
    unsigned int color = 0;

    for (;;) {
        unsigned int p = reader->bufferPosition;
        int rem = reader->bufferedSize - (int)p;
        reader->unusedBitCount = 0;
        if (rem < 1) {
            GFxStream_PopulateBuffer1((char*)reader);
            p = reader->bufferPosition;
        }
        unsigned int recFlag = ((unsigned char*)reader->buffer)[p];
        reader->bufferPosition = p + 1;
        uint64_t count = recFlag;
        if (!(unsigned char)recFlag)
            break;

        if (!hasStyle) {
            hasStyle = true;
            bool hasColor = ((recFlag >> 2) & 1) != 0;
            bool hasYOffset = ((recFlag >> 1) & 1) != 0;
            bool hasFont = ((recFlag >> 3) & 1) != 0;
            bool hasXOffset = (recFlag & 1) != 0;
            GFxLogBase_LogParse_634c0(reader, str_TextStyleChange);

            if (hasFont) {
                unsigned int fp = reader->bufferPosition;
                int frem = reader->bufferedSize - (int)fp;
                reader->unusedBitCount = 0;
                if (frem < 2) {
                    GFxStream_PopulateBuffer(reader, 2);
                    fp = reader->bufferPosition;
                }
                unsigned char* fbuf = (unsigned char*)reader->buffer;
                uint16_t fid = (fbuf[fp + 1] << 8) | fbuf[fp];
                reader->bufferPosition = fp + 2;
                savedFontId = fid;
                GFxLogBase_LogParse_634c0(reader, str_HasFontFontIdD, (unsigned int)fid);

                tempId = fid;
                FontHandle fh;
                fh.type = 0;
                fh.ptr = nullptr;
                GFxMovieDataDef_LoadTaskData_GetResourceHandle((char*)owner->pLoadData, (char*)&fh, &tempId);
                Opaque_140e09aa0_fontPtr* newPtr = (Opaque_140e09aa0_fontPtr*)fh.ptr;
                if (!fh.type && newPtr) {
                    GFxResource_AddRef_077d0(newPtr);
                    newPtr = (Opaque_140e09aa0_fontPtr*)fh.ptr;
                }
                if (!fontType && fontPtr) {
                    GFxResource_Release_07fb0((void**)fontPtr);
                    newPtr = (Opaque_140e09aa0_fontPtr*)fh.ptr;
                }
                fontType = fh.type;
                fontPtr = newPtr;
                tempId = fontType;
                savedFontPtr = newPtr;
                if (!fontType && newPtr)
                    GFxResource_Release_07fb0((void**)newPtr);
                hasStyle = true;
            }

            if (hasColor) {
                if (version == 11)
                    GFxStream_ReadRgb(reader, (unsigned char*)&color);
                else
                    GFxStream_ReadRgba(reader, (char*)&color);
                GFxLogBase_LogParse_634c0(reader, str_HasColor);
            }

            if (hasXOffset) {
                unsigned int xp = reader->bufferPosition;
                int xrem = reader->bufferedSize - (int)xp;
                reader->unusedBitCount = 0;
                if (xrem < 2) {
                    GFxStream_PopulateBuffer(reader, 2);
                    xp = reader->bufferPosition;
                }
                unsigned char* xbuf = (unsigned char*)reader->buffer;
                int16_t xval = (xbuf[xp + 1] << 8) | xbuf[xp];
                reader->bufferPosition = xp + 2;
                xOffset = xval;
                GFxLogBase_LogParse_634c0(reader, str_XOffsetG, (double)xOffset);
            }

            if (hasYOffset) {
                unsigned int yp = reader->bufferPosition;
                int yrem = reader->bufferedSize - (int)yp;
                reader->unusedBitCount = 0;
                if (yrem < 2) {
                    GFxStream_PopulateBuffer(reader, 2);
                    yp = reader->bufferPosition;
                }
                unsigned char* ybuf = (unsigned char*)reader->buffer;
                int16_t yval = (ybuf[yp + 1] << 8) | ybuf[yp];
                reader->bufferPosition = yp + 2;
                yOffset = yval;
                GFxLogBase_LogParse_634c0(reader, str_YOffsetG, (double)yOffset);
            }

            self = (Struct_140e09aa0_self*)textRec;
            fontId = savedFontId;
            if (hasFont) {
                unsigned int hp = reader->bufferPosition;
                int hrem = reader->bufferedSize - (int)hp;
                reader->unusedBitCount = 0;
                if (hrem < 2) {
                    GFxStream_PopulateBuffer(reader, 2);
                    hp = reader->bufferPosition;
                }
                unsigned char* hbuf = (unsigned char*)reader->buffer;
                int hval = (hbuf[hp + 1] << 8) | hbuf[hp];
                reader->bufferPosition = hp + 2;
                textHeight = hval;
                GFxLogBase_LogParse_634c0(reader, str_TextHeightG, (double)textHeight);
                self = (Struct_140e09aa0_self*)textRec;
                fontId = savedFontId;
            }
        } else {
            ScaleformByteBuffer* arr = (ScaleformByteBuffer*)((Struct_140e09aa0_self_2*)self)->textRecords;
            int allocStat = 0x102;
            hasStyle = false;
            Struct_140e09aa0_rec* rec = (Struct_140e09aa0_rec*)((char* (*)(void*, void*, size_t, int*))GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E)(GMemory_pGlobalHeap, arr, 0x40, &allocStat);
            if (rec) {
                rec->gData = 0;
                rec->glyphCount = 0;
                rec->glyphCapacity = 0;
                rec->fontType = 0;
                rec->fontPtr = 0;
                *(uint64_t*)&rec->xOffset = 0;
                rec->textHeight = 1.0f;
                rec->fontId = 0;

                uint64_t curSize = arr->capacity;
                uint64_t curCap = arr->size;
                uint64_t newSize = curSize + 1;
                if (newSize < curSize) {
                    if (newSize < (curCap >> 1))
                        GArrayDataBase_Reserve_0a280(arr, (__int64)arr, newSize);
                } else if (newSize >= curCap) {
                    GArrayDataBase_Reserve_0a280(arr, (__int64)arr, newSize + (newSize >> 2));
                }
                arr->capacity = (__int64)newSize;
                rec->xOffset = xOffset;
                rec->yOffset = yOffset;
                ((char**)arr->data)[newSize - 1] = (char*)rec;

                if (!fontType && fontPtr)
                    GFxResource_AddRef_077d0(fontPtr);
                if (!rec->fontType) {
                    Opaque_140e09aa0_fontPtr* oldPtr = (Opaque_140e09aa0_fontPtr*)rec->fontPtr;
                    if (oldPtr)
                        GFxResource_Release_07fb0((void**)oldPtr);
                }
                rec->fontType = fontType;
                rec->fontPtr = fontPtr;
                rec->textHeight = textHeight;
                rec->color = color;
                rec->fontId = fontId;

                uint64_t oldGlyphSize = rec->glyphCount;
                if (count < oldGlyphSize) {
                    if (count < (rec->glyphCapacity >> 1))
                        ResizePooledBuffer((long long*)rec, (long long)rec, count);
                } else if (count >= rec->glyphCapacity) {
                    ResizePooledBuffer((long long*)rec, (long long)rec, count + (count >> 2));
                }
                rec->glyphCount = count;
                if (count > oldGlyphSize) {
                    uint32_t* pInit = (uint32_t*)((Struct_140e09aa0_unk00_el*)rec->gData)[oldGlyphSize].glyphIndex;
                    u64 diff = count - oldGlyphSize;
                    if (diff) {
                        do {
                            pInit[0] = 0xffffffff;
                            pInit[1] = 0;
                            pInit += 2;
                            --diff;
                        } while (diff);
                    }
                }

                if ((uint32_t)count) {
                    int gBits = glyphBits;
                    int aBits = advanceBits;
                    for (int64_t i = 0; i < (int64_t)count; ++i) {
                        char* gData = (char*)rec->gData;
                        *(uint32_t*)(gData + i * 8) = GFxStream_ReadUInt(reader, gBits);
                        gData = (char*)rec->gData;
                        *(float*)(gData + i * 8 + 4) = (float)(int)ReadSBits((char*)reader, aBits);
                    }
                    fontPtr = savedFontPtr;
                    fontType = tempId;
                }

                uint64_t nGlyphs = rec->glyphCount;
                uint64_t idx = 0;
                float sum = 0.0f;
                if (nGlyphs >= 4) {
                    float* pAdv = &rec->gData->unk0C;
                    u64 blocks = ((nGlyphs - 4) >> 2) + 1;
                    idx = blocks * 4;
                    do {
                        sum = sum + pAdv[-2] + pAdv[0] + pAdv[2] + pAdv[4];
                        pAdv += 8;
                        --blocks;
                    } while (blocks);
                }
                if (idx < nGlyphs) {
                    float* pAdv = (float*)((Struct_140e09aa0_unk00_el*)rec->gData)[idx].advance;
                    u64 remGlyphs = nGlyphs - idx;
                    do {
                        sum = sum + *pAdv;
                        pAdv += 2;
                        --remGlyphs;
                    } while (remGlyphs);
                }
                fontId = savedFontId;
                xOffset = xOffset + sum;
            }
            GFxLogBase_LogParse_634c0(reader, str_GlyphRecordsCountD, (unsigned int)count);
            hasStyle = false;
            self = (Struct_140e09aa0_self*)textRec;
        }
    }

    GFxLogBase_LogParse_634c0(reader, str_EndTextRecords);
    if (!fontType && fontPtr)
        GFxResource_Release_07fb0((void**)fontPtr);
}
