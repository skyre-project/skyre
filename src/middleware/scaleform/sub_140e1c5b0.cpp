// name: GFxFontDataCompactedSwf::Read  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.625, 11 matched callees agree; declared void GFxFontDataCompactedSwf::Read(GFxLoadProcess *,GFxTagInfo const &))
// sub_140e1c5b0: Scaleform GFx DefineFont2 / DefineFont3 SWF tag reader (GFxFontCompactor path)
#include "types/GString__DataDesc.h"
#include "types/GFxLoadProcess.h"
#include "types/GFxFontDataCompactedSwf.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140d271d0.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e1c5b0_p1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e1c5b0_p1 {
    unsigned char _pad_0[0x48];
    char* compactorParams;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_140e1c5b0_p1) == 0x50, "Struct_140e1c5b0_p1 layout");
}

namespace {
// Struct_140e1c5b0_p2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e1c5b0_p2 {
    unsigned char _pad_0[0x18];
    int nominalSize;                          // 18  src: GUESS (low)
    unsigned char maxVertices;                // 1C  src: GUESS (low)
    unsigned char _pad_1D[0x3];
};
static_assert(sizeof(Struct_140e1c5b0_p2) == 0x20, "Struct_140e1c5b0_p2 layout");
}

namespace {
// Struct_140e1c5b0_p0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e1c5b0_p0 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140e1c5b0_p0) == 0x18, "Struct_140e1c5b0_p0 layout");
}

extern "C" void GString_ctor_fc9d0(void* self);  // 140cfc9d0
extern "C" void GFxLogBase_LogParse_634c0(void*, void*, ...);  // 140d634c0
extern "C" void GArrayDataBase_Reserve_6d3a0(void** self, void* pheapAddr, unsigned long long newCapacity);  // 140d6d3a0
extern "C" int GFxStream_GetTagEndPosition(char* a);  // 140d78120
extern "C" bool GFxStream_IsVerboseParse(char* a);  // 140d782a0
extern "C" void GFxStream_PopulateBuffer1(char* a);  // 140d78530
extern "C" bool GFxStream_PopulateBuffer(Struct_140d271d0* self, int need);  // 140d78540
extern "C" int GFxStream_ReadRect(Struct_140d271d0* self, float* rect);  // 140d79150
extern "C" char GFxStream_ReadStringWithLength_79810(Struct_140d271d0* self, unsigned long long* string);  // 140d79810
extern "C" unsigned int GFxStream_ReadUInt(Struct_140d271d0* self, int numBits);  // 140d79a00
extern "C" long long GFxStream_SetPosition(char* self, int position);  // 140d79cc0
extern "C" void GFxCompactedFont_AcquireFont_18c40(void* self, int offset);  // 140e18c40
extern "C" __int64 GFxSwfPathData_EdgesIterator_ctor(__int64 self, __int64 paths);  // 140e246c0
extern "C" char* sub_140e24780(char* a, char* b);
extern "C" void GFxShapeBase_ctor(void* self);  // 140e24930
extern "C" char* GFxSwfPathData_PathsIterator_ctor(char* self, char* shapeBase);  // 140e24b00
extern "C" long long GFxPathAllocator_dtor(char* self);  // 140e253b0
extern "C" void GFxShapeBase_dtor(void* self);  // 140e25400
extern "C" long long GFxPathAllocator_Clear(void* a1);  // 140e26f70
extern "C" void GFxSwfPathData_PathsIterator_EdgesIterator_GetEdge(void* self, void* a2, int doLines2CurveConv);  // 140e27e20
extern "C" void GFxSwfPathData_PathsIterator_EdgesIterator_GetMoveXY(void* self, float* outX, float* outY);  // 140e28410
extern "C" void* GFxConstShapeNoStyles_Read(void* self, void* a2, int tagType, int lenInBytes, char withStyle, long long allocator);  // 140e2a480
extern "C" void GFxSwfPathData_PathsIterator_ReadNextEdge(char* self);  // 140e2b210
extern "C" void sub_140e7d120(void* self, void* a2);
extern "C" void GFxFontCompactor_dtor(void** a);  // 140e7d410
extern "C" unsigned long long sub_140e7d780(__int64 compactor, unsigned short leftCode, unsigned short rightCode, int kernValue);
extern "C" void sub_140e7d920(char* a, char* b, char* c);
extern "C" void GFxFontCompactor_AssignGlyphCode(long long* self, unsigned int glyphIndex, short glyphCode);  // 140e7d950
extern "C" void GFxFontCompactor_EndFont(void* self);  // 140e7ddc0
extern "C" void GFxFontCompactor_SerializeGlyph(void* self, unsigned char dedupe);  // 140e7e310
extern "C" void GFxFontCompactor_LineTo(void* shape, int pointX, int pointY);  // 140e7ec50
extern "C" void GFxFontCompactor_MoveTo(void* self, int a2, int a3);  // 140e7ed30
extern "C" void ShapePacker_AddQuadraticSegment(void* self, int controlX, int controlY, int anchorX, short anchorY);  // 140e7efa0
extern "C" unsigned long long GFxFontCompactor_StartFont(char* self, char* name, unsigned int flags, unsigned int nominalSize, unsigned int ascent, unsigned int descent, unsigned int leading);  // 140e7f1b0
extern "C" unsigned int sub_140e7f360(char* a);
extern "C" void sub_140e7f3d0(char* self, int firstChar, int secondChar, int adjustment);

extern "C" float DAT_1417ed69c;
extern "C" char DAT_1418c5708[];
extern "C" char vtbl_141a3e130[];
extern "C" char DAT_141a3e208[];
extern "C" char DAT_141a3e220[];
extern "C" char DAT_141a3e238[];
extern "C" char DAT_141a3e250[];
extern "C" char DAT_141a3e258[];
extern "C" char DAT_141a3e264[];
extern "C" char DAT_141a3e270[];
extern "C" char DAT_141a3e2b0[];
extern "C" char DAT_141a3e2c8[];
extern "C" char DAT_141a3e2f8[];
extern "C" char DAT_141a3e378[];
extern "C" char str_141a3e410[];
extern "C" float DAT_141b5bdc0;
extern "C" float DAT_141b5be28;
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct OffsetArray {
    int* data;
    uint64_t size;
    uint64_t capacity;
};

struct ShapePosInfo {
    char pad[0x34];
    unsigned char state;
};

struct EdgeData {
    float coords[4];
    unsigned char isCurve;
    char pad[11];
};

struct PathData {
    void* vtbl;
    uint64_t f1[7];
    uint64_t f8;
    uint64_t f9;
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e1c5b0(GFxFontDataCompactedSwf* a1, GFxLoadProcess* a2, int* a3) {
    Struct_140d271d0* stream = (Struct_140d271d0*)a2->pAltStream;
    if (!stream)
        stream = (Struct_140d271d0*)&a2->ProcessInfo_Stream___vftable;

    int tagType = *a3;
    char hasOffsets = 1;
    if (tagType != 0x30 && tagType != 0x4B)
        return;

    Struct_140e1c5b0_p0* loadStates = (Struct_140e1c5b0_p0*)a2->pLoadStates;
    Struct_140e1c5b0_p1* p1 = (Struct_140e1c5b0_p1*)loadStates->unk10;
    Struct_140e1c5b0_p2* p2 = (Struct_140e1c5b0_p2*)p1->compactorParams;
    int nominalSize = p2->nominalSize;
    unsigned char maxVertices = p2->maxVertices;

    void* compactor[30];
    sub_140e7d120(compactor, &a1->unk28);

    GFxLogBase_LogParse_634c0(stream, (*a3 == 0x30) ? (void*)str_readingDefineFont2 : (void*)str_readingDefineFont3);

    unsigned int bLayout = GFxStream_ReadUInt(stream, 1);
    bool hasLayout = (bLayout != 0);
    unsigned int flags = a1->Flags;
    if (bLayout)
        flags |= 0x2000u;
    else
        flags &= ~0x2000u;
    a1->Flags = flags;

    unsigned int bShiftJIS = GFxStream_ReadUInt(stream, 1);
    GFxStream_ReadUInt(stream, 1);
    unsigned int bAnsi = GFxStream_ReadUInt(stream, 1);
    flags = a1->Flags;
    if (bShiftJIS) {
        flags = (flags & ~0x100u) | 0x200u;
    } else {
        unsigned int ansiFlags = (flags & ~0x200u) | 0x100u;
        flags &= ~0x300u;
        if (bAnsi != 0)
            flags = ansiFlags;
    }
    a1->Flags = flags;

    bool wideOffsets = (GFxStream_ReadUInt(stream, 1) != 0);

    unsigned int bWideCodes = GFxStream_ReadUInt(stream, 1);
    flags = a1->Flags;
    if (bWideCodes)
        flags |= 0x4000u;
    else
        flags &= ~0x4000u;
    a1->Flags = flags;

    unsigned int bItalic = GFxStream_ReadUInt(stream, 1);
    flags = a1->Flags;
    if (bItalic)
        flags |= 1u;
    else
        flags &= ~1u;
    a1->Flags = flags;

    unsigned int bBold = GFxStream_ReadUInt(stream, 1);
    flags = a1->Flags;
    if (bBold)
        flags |= 2u;
    else
        flags &= ~2u;
    a1->Flags = flags;

    int pos = stream->bufferPosition;
    int avail = stream->bufferedSize - pos;
    stream->unusedBitCount = 0;
    if (avail < 1) {
        GFxStream_PopulateBuffer1((char*)stream);
        pos = stream->bufferPosition;
    }
    unsigned char langCode = *(unsigned char*)((char*)stream->buffer + (unsigned int)pos);
    stream->bufferPosition = pos + 1;

    unsigned long long fontName = 0;
    GString_ctor_fc9d0(&fontName);
    GFxStream_ReadStringWithLength_79810(stream, &fontName);

    unsigned int pos2 = stream->bufferPosition;
    int avail2 = stream->bufferedSize - pos2;
    stream->unusedBitCount = 0;
    if (avail2 < 2) {
        GFxStream_PopulateBuffer(stream, 2);
        pos2 = stream->bufferPosition;
    }
    unsigned char* buf = (unsigned char*)stream->buffer;
    int numGlyphs = (buf[pos2 + 1] << 8) | buf[pos2];
    stream->bufferPosition = pos2 + 2;
    a1->NumGlyphs = numGlyphs;

    if (GFxStream_IsVerboseParse((char*)stream)) {
        const char* nameStr = (fontName & ~3ULL) ? ((GString__DataDesc*)(fontName & ~3ULL))->Data : str_none;
        GFxLogBase_LogParse_634c0(stream, str_NameGlyphs, nameStr, (int)a1->NumGlyphs);

        unsigned int f = a1->Flags;
        const char* charSet = str_Unicode;
        if ((f & 0x300) == 0x200)
            charSet = str_ShiftJIS;
        else if ((f & 0x300) == 0x100)
            charSet = str_ANSI;
        GFxLogBase_LogParse_634c0(stream, str_HasLayoutCodePageItalicBold, (int)hasLayout, charSet, (int)(f & 1), (int)((f >> 1) & 1));
        GFxLogBase_LogParse_634c0(stream, str_LangCode, (int)langCode);
    }

    int curPos = stream->bufferPosition;
    int curEnd = stream->bufferedSize;
    int tableCount = a1->NumGlyphs;
    int baseOffset = stream->filePosition + curPos - curEnd;

    int* offsetsData = nullptr;
    uint64_t offsetsSize = 0;
    uint64_t offsetsCap = 0;
    OffsetArray arr = {nullptr, 0, 0};

    if (tableCount) {
        int rem = curEnd - curPos;
        stream->unusedBitCount = 0;
        int firstOff;
        unsigned int nextPos;
        if (wideOffsets) {
            if (rem < 4)
                GFxStream_PopulateBuffer(stream, 4);
            unsigned int p = stream->bufferPosition;
            unsigned char* b = (unsigned char*)stream->buffer;
            firstOff = b[p] | ((b[p + 1] | ((b[p + 2] | (b[p + 3] << 8)) << 8)) << 8);
            nextPos = p + 4;
        } else {
            if (rem < 2)
                GFxStream_PopulateBuffer(stream, 2);
            unsigned int p = stream->bufferPosition;
            unsigned char* b = (unsigned char*)stream->buffer;
            firstOff = b[p] | (b[p + 1] << 8);
            nextPos = p + 2;
        }
        stream->bufferPosition = nextPos;
        if (firstOff) {
            uint64_t newSize = offsetsSize + 1;
            GArrayDataBase_Reserve_6d3a0((void**)&arr, &arr, newSize + (newSize >> 2));
            offsetsData = arr.data;
            offsetsSize = newSize;
            offsetsCap = arr.capacity;
            arr.size = newSize;
            offsetsData[newSize - 1] = firstOff;
        } else {
            hasOffsets = 0;
            tableCount = 0;
        }
    }

    int codeTableOffset;
    if (wideOffsets) {
        if (tableCount > 1) {
            for (uint64_t i = (unsigned int)(tableCount - 1); i; --i) {
                unsigned int p = stream->bufferPosition;
                int rem = stream->bufferedSize - p;
                stream->unusedBitCount = 0;
                if (rem < 4) {
                    GFxStream_PopulateBuffer(stream, 4);
                    p = stream->bufferPosition;
                }
                unsigned char* b = (unsigned char*)stream->buffer;
                uint64_t nextSz = offsetsSize + 1;
                int val = b[p] | ((b[p + 1] | ((b[p + 2] | (b[p + 3] << 8)) << 8)) << 8);
                stream->bufferPosition = p + 4;
                if (nextSz < offsetsSize) {
                    if (nextSz < (offsetsCap >> 1)) {
                        GArrayDataBase_Reserve_6d3a0((void**)&arr, &arr, nextSz);
                        offsetsData = arr.data;
                        offsetsCap = arr.capacity;
                    }
                } else if (nextSz >= offsetsCap) {
                    GArrayDataBase_Reserve_6d3a0((void**)&arr, &arr, nextSz + (nextSz >> 2));
                    offsetsData = arr.data;
                    offsetsCap = arr.capacity;
                }
                arr.size = nextSz;
                offsetsSize = nextSz;
                offsetsData[nextSz - 1] = val;
            }
        }
        unsigned int p = stream->bufferPosition;
        int rem = stream->bufferedSize - p;
        stream->unusedBitCount = 0;
        if (rem < 4) {
            GFxStream_PopulateBuffer(stream, 4);
            p = stream->bufferPosition;
        }
        unsigned char* b = (unsigned char*)stream->buffer;
        int hi = b[p + 1] | ((b[p + 2] | (b[p + 3] << 8)) << 8);
        int lo = b[p];
        stream->bufferPosition = p + 4;
        codeTableOffset = lo | (hi << 8);
    } else {
        if (tableCount > 1) {
            for (uint64_t i = (unsigned int)(tableCount - 1); i; --i) {
                unsigned int p = stream->bufferPosition;
                int rem = stream->bufferedSize - p;
                stream->unusedBitCount = 0;
                if (rem < 2) {
                    GFxStream_PopulateBuffer(stream, 2);
                    p = stream->bufferPosition;
                }
                unsigned char* b = (unsigned char*)stream->buffer;
                uint64_t nextSz = offsetsSize + 1;
                int val = b[p] | (b[p + 1] << 8);
                stream->bufferPosition = p + 2;
                if (nextSz < offsetsSize) {
                    if (nextSz < (offsetsCap >> 1)) {
                        GArrayDataBase_Reserve_6d3a0((void**)&arr, &arr, nextSz);
                        offsetsData = arr.data;
                        offsetsCap = arr.capacity;
                    }
                } else if (nextSz >= offsetsCap) {
                    GArrayDataBase_Reserve_6d3a0((void**)&arr, &arr, nextSz + (nextSz >> 2));
                    offsetsData = arr.data;
                    offsetsCap = arr.capacity;
                }
                arr.size = nextSz;
                offsetsSize = nextSz;
                offsetsData[nextSz - 1] = val;
            }
        }
        unsigned int p = stream->bufferPosition;
        int rem = stream->bufferedSize - p;
        stream->unusedBitCount = 0;
        if (rem < 2) {
            GFxStream_PopulateBuffer(stream, 2);
            p = stream->bufferPosition;
        }
        unsigned char* b = (unsigned char*)stream->buffer;
        int hi = b[p + 1];
        int lo = b[p];
        stream->bufferPosition = p + 2;
        codeTableOffset = lo | (hi << 8);
    }

    GFxFontCompactor_StartFont(
        (char*)compactor,
        ((GString__DataDesc*)(fontName & ~3ULL))->Data,
        a1->Flags,
        nominalSize,
        0,
        0,
        0);

    if (hasOffsets) {
        int allocParams[2];
        allocParams[0] = 0x102;
        int shapeTag = *a3;
        if (shapeTag == 0x30)
            shapeTag = 0x16;
        allocParams[1] = shapeTag;

        GMemoryHeap* heap = GMemory_pGlobalHeap;
        char* rawMem = (char*)heap->vtbl->AllocAutoHeap_E(heap, a1, 0x18, allocParams);
        char* memPool = rawMem ? sub_140e24780(rawMem, (char*)0x1FF0) : nullptr;

        if (a1->NumGlyphs > 0) {
            float scale = kFloat_0p0009765625;
            unsigned int gIdx = 0;
            do {
                unsigned int curIdx = gIdx;
                GFxStream_SetPosition((char*)stream, baseOffset + offsetsData[curIdx]);
                ++gIdx;
                int nextOff = (gIdx < a1->NumGlyphs) ? offsetsData[gIdx] : codeTableOffset;
                int glyphBytes = nextOff - offsetsData[curIdx];

                sub_140e7f360((char*)compactor);
                PathData pathData;
                GFxShapeBase_ctor(&pathData);
                pathData.vtbl = vtbl_141a3e130;
                pathData.f8 = 0;
                GFxConstShapeNoStyles_Read(&pathData, a2, allocParams[1], glyphBytes, 0, (long long)memPool);

                struct {
                    char data[52];
                    unsigned char state;
                    char pad[91];  // retail room 0x90+; sub_140e24b00 touches +0x85
                } shapeIter;
                GFxSwfPathData_PathsIterator_ctor((char*)&shapeIter, (char*)&pathData);

                unsigned char st = shapeIter.state;
                if (st != 1) {
                    do {
                        if (st == 2) {
                            GFxSwfPathData_PathsIterator_ReadNextEdge((char*)&shapeIter);
                        } else {
                            ShapePosInfo* posInfo[3];
                            GFxSwfPathData_EdgesIterator_ctor((__int64)posInfo, (__int64)&shapeIter);
                            float startX, startY;
                            GFxSwfPathData_PathsIterator_EdgesIterator_GetMoveXY(posInfo, &startX, &startY);
                            float fNom = nominalSize;
                            GFxFontCompactor_MoveTo(
                                compactor,
                                fNom * startX * scale,
                                fNom * startY * scale);
                            for (;;) {
                                unsigned char edgeSt = posInfo[0]->state;
                                bool done = (edgeSt == 1) || ((signed char)edgeSt >= 0);
                                if (done)
                                    break;
                                EdgeData edge;
                                GFxSwfPathData_PathsIterator_EdgesIterator_GetEdge(posInfo, &edge, 0);
                                float ax = fNom * edge.coords[2] * scale;
                                float ay = fNom * edge.coords[3] * scale;
                                if (edge.isCurve) {
                                    ShapePacker_AddQuadraticSegment(
                                        compactor,
                                        fNom * edge.coords[0] * scale,
                                        fNom * edge.coords[1] * scale,
                                        ax,
                                        (short)(int)ay);
                                } else {
                                    GFxFontCompactor_LineTo(compactor, ax, ay);
                                }
                            }
                        }
                        st = shapeIter.state;
                    } while (st != 1);
                }
                GFxFontCompactor_SerializeGlyph(compactor, maxVertices);
                GFxPathAllocator_Clear(memPool);
                GFxShapeBase_dtor(&pathData);
            } while (gIdx < a1->NumGlyphs);
        }

        if (memPool) {
            GFxPathAllocator_dtor(memPool);
            void* h = GMemory_pGlobalHeap;
            ((GMemoryHeap*)h)->vtbl->Free((GMemoryHeap*)h, memPool);
        }

        int curStreamOff = stream->filePosition + (int)stream->bufferPosition - stream->bufferedSize;
        if (baseOffset + codeTableOffset != curStreamOff)
            goto cleanup;
    } else {
        int targetPos = baseOffset + codeTableOffset;
        if (targetPos >= GFxStream_GetTagEndPosition((char*)stream))
            goto cleanup;
        GFxStream_SetPosition((char*)stream, targetPos);
        a1->Flags |= 0x1000u;
    }

    GFxLogBase_LogParse_634c0(
        stream,
        str_readingCodeTableAtOffset,
        stream->filePosition + (int)stream->bufferPosition - stream->bufferedSize);

    {
        uint64_t gCount = a1->NumGlyphs;
        if ((a1->Flags & 0x4000) != 0) {
            for (uint64_t i = 0; i < gCount; ++i) {
                unsigned int p = stream->bufferPosition;
                int rem = stream->bufferedSize - p;
                stream->unusedBitCount = 0;
                if (rem < 2) {
                    GFxStream_PopulateBuffer(stream, 2);
                    p = stream->bufferPosition;
                }
                unsigned char* b = (unsigned char*)stream->buffer;
                short code = b[p] | (b[p + 1] << 8);
                stream->bufferPosition = p + 2;
                GFxFontCompactor_AssignGlyphCode((long long*)compactor, i, code);
            }
        } else {
            for (uint64_t i = 0; i < gCount; ++i) {
                unsigned int p = stream->bufferPosition;
                int rem = stream->bufferedSize - p;
                stream->unusedBitCount = 0;
                if (rem < 1) {
                    GFxStream_PopulateBuffer1((char*)stream);
                    p = stream->bufferPosition;
                }
                unsigned char* b = (unsigned char*)stream->buffer;
                short code = b[p];
                stream->bufferPosition = p + 1;
                GFxFontCompactor_AssignGlyphCode((long long*)compactor, i, code);
            }
        }
    }

    if (hasLayout) {
        float layoutScale = (*a3 == 0x4B) ? kFloat_0p05 : kFloat_1_copy10;

        unsigned int p = stream->bufferPosition;
        if (stream->bufferedSize - (int)p < 2) {
            stream->unusedBitCount = 0;
            GFxStream_PopulateBuffer(stream, 2);
            p = stream->bufferPosition;
        } else {
            stream->unusedBitCount = 0;
        }
        unsigned char* b = (unsigned char*)stream->buffer;
        short rawAscent = b[p] | (b[p + 1] << 8);
        stream->bufferPosition = p + 2;
        a1->Ascent = (float)rawAscent * layoutScale;

        p = stream->bufferPosition;
        if (stream->bufferedSize - (int)p < 2) {
            stream->unusedBitCount = 0;
            GFxStream_PopulateBuffer(stream, 2);
            p = stream->bufferPosition;
        } else {
            stream->unusedBitCount = 0;
        }
        b = (unsigned char*)stream->buffer;
        short rawDescent = b[p] | (b[p + 1] << 8);
        stream->bufferPosition = p + 2;
        a1->Descent = (float)rawDescent * layoutScale;

        p = stream->bufferPosition;
        if (stream->bufferedSize - (int)p < 2) {
            stream->unusedBitCount = 0;
            GFxStream_PopulateBuffer(stream, 2);
            p = stream->bufferPosition;
        } else {
            stream->unusedBitCount = 0;
        }
        b = (unsigned char*)stream->buffer;
        short rawLeading = b[p] | (b[p + 1] << 8);
        stream->bufferPosition = p + 2;
        float leading = (float)rawLeading * layoutScale;
        a1->Leading = leading;

        sub_140e7f3d0(
            (char*)compactor,
            ((int)a1->Ascent * nominalSize) / 1024,
            ((int)a1->Descent * nominalSize) / 1024,
            ((int)leading * nominalSize) / 1024);

        if (GFxStream_IsVerboseParse((char*)stream)) {
            GFxLogBase_LogParse_634c0(
                stream,
                str_AscentDescentLeading,
                (int)a1->Ascent,
                (int)a1->Descent,
                (int)a1->Leading);
        }

        uint64_t gCount = a1->NumGlyphs;
        for (uint64_t i = 0; i < gCount; ++i) {
            unsigned int ap = stream->bufferPosition;
            int rem = stream->bufferedSize - ap;
            stream->unusedBitCount = 0;
            if (rem < 2) {
                GFxStream_PopulateBuffer(stream, 2);
                ap = stream->bufferPosition;
            }
            unsigned char* ab = (unsigned char*)stream->buffer;
            int advRaw = ab[ap] | (ab[ap + 1] << 8);
            stream->bufferPosition = ap + 2;
            int advScaled = ((int)((float)advRaw * layoutScale) * nominalSize) / 1024;
            sub_140e7d920((char*)compactor, (char*)(uintptr_t)(unsigned int)i, (char*)(uintptr_t)(unsigned int)advScaled);
        }

        uint64_t bCount = a1->NumGlyphs;
        float dummyRect[4] = {0.0f, 0.0f, 0.0f, 0.0f};
        for (; bCount; --bCount) {
            GFxStream_ReadRect(stream, dummyRect);
        }

        unsigned int kp = stream->bufferPosition;
        int krem = stream->bufferedSize - kp;
        stream->unusedBitCount = 0;
        if (krem < 2) {
            GFxStream_PopulateBuffer(stream, 2);
            kp = stream->bufferPosition;
        }
        unsigned char* kb = (unsigned char*)stream->buffer;
        unsigned int kernCount = kb[kp] | (kb[kp + 1] << 8);
        stream->bufferPosition = kp + 2;

        if (GFxStream_IsVerboseParse((char*)stream)) {
            GFxLogBase_LogParse_634c0(stream, str_KerningCount, kernCount);
        }

        for (uint64_t k = kernCount; k; --k) {
            unsigned int f = a1->Flags;
            stream->unusedBitCount = 0;
            int rem1 = stream->bufferedSize - (int)stream->bufferPosition;
            unsigned short code1, code2;
            unsigned int nextP;
            if ((f & 0x4000) != 0) {
                if (rem1 < 2)
                    GFxStream_PopulateBuffer(stream, 2);
                unsigned int p1 = stream->bufferPosition;
                unsigned char* b1 = (unsigned char*)stream->buffer;
                code1 = b1[p1] | (b1[p1 + 1] << 8);
                stream->bufferPosition = p1 + 2;
                int rem2 = stream->bufferedSize - (p1 + 2);
                stream->unusedBitCount = 0;
                if (rem2 < 2) {
                    GFxStream_PopulateBuffer(stream, 2);
                    b1 = (unsigned char*)stream->buffer;
                }
                unsigned int p2 = stream->bufferPosition;
                code2 = b1[p2] | (b1[p2 + 1] << 8);
                nextP = p2 + 2;
            } else {
                if (rem1 < 1)
                    GFxStream_PopulateBuffer1((char*)stream);
                unsigned int p1 = stream->bufferPosition;
                unsigned char* b1 = (unsigned char*)stream->buffer;
                code1 = b1[p1];
                unsigned int p2 = p1 + 1;
                int rem2 = stream->bufferedSize - p2;
                stream->bufferPosition = p2;
                stream->unusedBitCount = 0;
                if (rem2 < 1) {
                    GFxStream_PopulateBuffer1((char*)stream);
                    b1 = (unsigned char*)stream->buffer;
                    p2 = stream->bufferPosition;
                }
                code2 = b1[p2];
                nextP = p2 + 1;
            }
            int rem3 = stream->bufferedSize - nextP;
            stream->bufferPosition = nextP;
            stream->unusedBitCount = 0;
            if (rem3 < 2) {
                GFxStream_PopulateBuffer(stream, 2);
                nextP = stream->bufferPosition;
            }
            unsigned char* b3 = (unsigned char*)stream->buffer;
            short adjRaw = b3[nextP] | (b3[nextP + 1] << 8);
            stream->bufferPosition = nextP + 2;
            int adj = (float)adjRaw * layoutScale;
            if (GFxStream_IsVerboseParse((char*)stream)) {
                GFxLogBase_LogParse_634c0(stream, str_PairAdj, (int)code1, (int)code2, adj);
            }
            sub_140e7d780((__int64)compactor, code1, code2, (adj * nominalSize) / 1024);
        }
    }

    GFxFontCompactor_EndFont(compactor);
    GFxCompactedFont_AcquireFont_18c40(&a1->CompactedFont, 0);

cleanup: {
    void* h = GMemory_pGlobalHeap;
    ((GMemoryHeap*)h)->vtbl->Free((GMemoryHeap*)h, offsetsData);
}
    GString__DataDesc* strNode = (GString__DataDesc*)(fontName & ~3ULL);
    if (_InterlockedExchangeAdd((volatile long*)(int*)&strNode->RefCount, -1) == 1) {
        void* h = GMemory_pGlobalHeap;
        ((GMemoryHeap*)h)->vtbl->Free((GMemoryHeap*)h, strNode);
    }
    GFxFontCompactor_dtor(compactor);
}
