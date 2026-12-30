// name: GFxFontData::Read  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.796, 6 matched callees agree; declared void GFxFontData::Read(GFxLoadProcess *,GFxTagInfo const &))
// sub_140e1b3a0 -- SWF font tag loader (GFx font resource): DefineFont (tag 10), DefineFont2 (0x30) and
// DefineFont3 (0x4b). Reads the glyph offset table, loads every glyph shape (sub_140e2a480) into the glyph array at
// +0x30; for DefineFont2/3 also the flags (+0x1c), name (+0x20), code table (sub_140e1d800) and, with a layout
// block, ascent/descent/leading (+0x10..+0x18), per-glyph advances and bounds (array at +0x50, 12-byte entries) and
// the kerning table (hash at +0x68, keyed by the {code1, code2} pair). Other tags return the tag code.
// a2: the movie-loading context (+0x38 -> heap at +0x38; stream at +0x3e8, else embedded at +0x48);
// a3: the tag header {code, ?, data start, length}.
#include "types/GFxMovieDataDef__LoadTaskData.h"
#include "types/GFxLoadProcess.h"
#include "types/GFxStream.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
#include "types/GFxFontData.h"

namespace {
// Struct_140e090f0_unk48: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140e090f0_unk48 {
    unsigned char _pad_0[0x29];
    unsigned char unk29;  // 29
};
}

namespace {
// Struct_140e1b3a0_unk50_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e1b3a0_unk50_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_140e1b3a0_unk50_el) == 0xC, "Struct_140e1b3a0_unk50_el layout");
}

namespace {
// Struct_140e1b3a0_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e1b3a0_e {
    unsigned char _pad_0[0x4];
    short left;                        // 04  src: GUESS (medium)
    short top;                        // 06  src: GUESS (medium)
    short width;                        // 08  src: GUESS (medium)
    short height;                        // 0A  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e1b3a0_e) == 0xC, "Struct_140e1b3a0_e layout");
}

namespace {
// Struct_140e1b3a0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e1b3a0_s {
    unsigned char _pad_0[0x29];
    unsigned char unk29[0x7];           // 29  src: SHAPE (embedded object: address only)
    unsigned long long fileName;           // 30  src: GUESS (medium)
    unsigned char _pad_38[0x14];
    unsigned char unk4C[0x4];           // 4C  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x4];           // 50  src: SHAPE (embedded object: address only)
    unsigned char unk54[0xC];           // 54  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x8];           // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e1b3a0_s) == 0x68, "Struct_140e1b3a0_s layout");
}

namespace {
// Struct_140e1b3a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e1b3a0_self {
    unsigned char _pad_0[0x10];
    float ascent;                        // 10  src: GUESS (medium)
    float descent;                        // 14  src: GUESS (medium)
    float leading;                        // 18  src: GUESS (medium)
    unsigned int fontFlags;                 // 1C  src: GUESS (medium)
    void* name;                        // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    long long glyphs;                    // 30  src: GUESS (medium)
    unsigned long long glyphCount;           // 38  src: GUESS (medium)
    unsigned char _pad_40[0x10];
    Struct_140e1b3a0_unk50_el* advanceTable;   // 50  src: GUESS (medium)
    unsigned long long advanceCount;           // 58  src: GUESS (medium)
    unsigned char _pad_60[0x8];
    unsigned char kerningPairs[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e1b3a0_self) == 0x70, "Struct_140e1b3a0_self layout");
}
namespace {
struct IntArr {  // ArrayPOD<int>: one stack object (sub_140d6d3a0 resizes it in place)
    int* data;
    unsigned long long size;
    unsigned long long cap;
};

// SWF stream (GFx::Stream): buffer at +0x60, read cursor +0x4c, buffered end +0x50, file offset of the buffer +0x54
inline unsigned rd8(char* s);
}

extern "C" void GFxLogBase_LogParse_634c0(void*, void*, ...);  // 140d634c0: parse log (checks verbosity itself)
extern "C" unsigned long long GFxLogBase_GFxStream_LogError(char* self, long long format, ...);  // 140d63480: error log
extern "C" bool GFxStream_PopulateBuffer(char* self, int need);  // 140d78540
extern "C" bool GFxStream_PopulateBuffer1(char* s);  // 140d78530
extern "C" bool GFxStream_IsVerboseParse(char* s);  // 140d782a0
extern "C" unsigned int GFxStream_ReadUInt(char* self, int numBits);  // 140d79a00: read bits
extern "C" long long GFxStream_SetPosition(char* self, int position);  // 140d79cc0: seek (absolute)
extern "C" unsigned int GFxStream_GetTagEndPosition(const char* stream);  // 140d78120: tag end position
extern "C" char* GFxStream_ReadStringWithLength_79730(char* self, char* heap);  // 140d79730: read a length-prefixed name
extern "C" int GFxStream_ReadRect(char* self, float* rect);  // 140d79150: read a RECT
extern "C" void GArrayDataBase_Reserve_6d3a0(void** self, void* pheapAddr, unsigned long long newCapacity);  // 140d6d3a0
extern "C" void GArrayDataBase_GPtr_GFxShapeBase_Resize(long long* self, unsigned long long a2);  // 140e1ef90: resize the glyph array
extern "C" void GArrayData_Resize_1ef10(void* self, unsigned long long n);  // 140e1ef10: resize the layout array
extern "C" void* GFxShapeBase_ctor(void* self);  // 140e24930
extern "C" void* GFxConstShapeNoStyles_Read(void* self, void* a2, int tagType, int lenInBytes, char withStyle, long long allocator);  // 140e2a480
extern "C" long GFxResource_AddRef_26370(void* self);  // 140e26370: AddRef
extern "C" void GFxResource_Release_2b2b0(void* shape);  // 140e2b2b0: Release
extern "C" void GFxFontData_ReadCodeTable(char* a1, char* a2);  // 140e1d800: read the code table
extern "C" unsigned int* GHashSetBase_Add_17900(long long* table, long long heapOwner, long long item, long long hash);  // 140e17900
extern "C" char vtbl_141a3e130[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_141a3e1c8[];  // "reading DefineFont\n"
extern "C" char DAT_141a3e1e0[];  // "offset[0] = %d\n"
extern "C" char DAT_141a3e1f0[];  // "offset[%d] = %d\n"
extern "C" char DAT_141a3e208[];  // "reading DefineFont2: "
extern "C" char DAT_141a3e220[];  // "reading DefineFont3: "
extern "C" char DAT_141a3e238[];  // "  Name = %s, %d glyphs\n"
extern "C" char DAT_1418c5708[];  // "(none)"
extern "C" char DAT_141a3e250[];  // "Unicode"
extern "C" char DAT_141a3e258[];  // "ShiftJIS"
extern "C" char DAT_141a3e264[];  // "ANSI"
extern "C" char DAT_141a3e270[];  // "  HasLayout = %d, CodePage = %s, Italic = %d, Bold = %d\n"
extern "C" char DAT_141a3e2b0[];  // "  LangCode = %d\n"
extern "C" char DAT_141a3e2c8[];  // "  Ascent = %d, Descent = %d, Leading = %d\n"
extern "C" char DAT_141a3e2f8[];  // "  KerningCount = %d\n"
extern "C" char DAT_141a3e320[];  // "Error: Corrupted file %s, kerning table of the font '%s' is longer than tagLength.\n"
extern "C" char DAT_141a3e378[];  // "     Pair: %d - %d,\tadj = %d\n"

namespace {
inline unsigned rd8(char* s) {
    unsigned p = ((GFxStream*)s)->Pos;
    ((Struct_140e090f0_unk48*)s)->unk29 = 0;
    if ((int)(((GFxStream*)s)->DataSize - p) < 1) {
        GFxStream_PopulateBuffer1(s);
        p = ((GFxStream*)s)->Pos;
    }
    unsigned v = *(unsigned char*)((char*)((GFxStream*)s)->pBuffer + p);
    ((GFxStream*)s)->Pos = p + 1;
    return v;
}
inline unsigned rd16(char* s) {
    unsigned p = ((GFxStream*)s)->Pos;
    ((Struct_140e090f0_unk48*)s)->unk29 = 0;
    if ((int)(((GFxStream*)s)->DataSize - p) < 2) {
        GFxStream_PopulateBuffer(s, 2);
        p = ((GFxStream*)s)->Pos;
    }
    const unsigned char* b = (unsigned char*)((GFxStream*)s)->pBuffer;
    unsigned v = b[p] | ((unsigned)b[p + 1] << 8);
    ((GFxStream*)s)->Pos = p + 2;
    return v;
}
inline unsigned rd32(char* s) {
    unsigned p = ((GFxStream*)s)->Pos;
    ((Struct_140e090f0_unk48*)s)->unk29 = 0;
    if ((int)(((GFxStream*)s)->DataSize - p) < 4) {
        GFxStream_PopulateBuffer(s, 4);
        p = ((GFxStream*)s)->Pos;
    }
    const unsigned char* b = (unsigned char*)((GFxStream*)s)->pBuffer;
    unsigned v = b[p] | ((unsigned)b[p + 1] << 8) | ((unsigned)b[p + 2] << 16) | ((unsigned)b[p + 3] << 24);
    ((GFxStream*)s)->Pos = p + 4;
    return v;
}
inline int tell(char* s) { return *(unsigned*)&((GFxStream*)s)->Pos + *(unsigned*)&((GFxStream*)s)->FilePos - *(unsigned*)&((GFxStream*)s)->DataSize; }

// ArrayPOD push_back with the retail growth rule (grow to n + n/4 once the new size reaches the capacity)
inline void push(IntArr* a, int v) {
    unsigned long long n = a->size + 1;
    if (n >= a->cap) GArrayDataBase_Reserve_6d3a0((void**)a, a, n + (n >> 2));
    a->size = n;
    a->data[n - 1] = v;
}

inline void release_array(int* data) {
    void* heap = GMemory_pGlobalHeap;
    ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, data);
}

// new glyph shape (0x48 bytes from the movie heap), loaded from the stream, stored as glyph i of the array at +0x30
inline void load_glyph(char* self, void* ctx, void* heap, int type, int size, unsigned long long i, void** out) {
    void** shape = (void**)((GMemoryHeap*)heap)->vtbl->Alloc_A((GMemoryHeap*)heap, 0x48, 0);
    if (shape) {
        GFxShapeBase_ctor(shape);
        shape[8] = nullptr;
        shape[0] = vtbl_141a3e130;
    }
    GFxConstShapeNoStyles_Read(shape, ctx, type, size, 0, 0);
    void** glyphs = *(void***)&((GFxFontData*)self)->Glyphs;
    if (shape) GFxResource_AddRef_26370(shape);
    if (glyphs[i]) GFxResource_Release_2b2b0(glyphs[i]);
    glyphs[i] = shape;
    *out = shape;
}
}

extern "C" unsigned long long sub_140e1b3a0(Struct_140e1b3a0_self* self, GFxLoadProcess* ctx, int* tag) {
    Struct_140e1b3a0_s* s = (Struct_140e1b3a0_s*)ctx->pAltStream;
    if (!s) s = (Struct_140e1b3a0_s*)&ctx->ProcessInfo_Stream___vftable;
    void* heap = (void*)((GFxMovieDataDef__LoadTaskData*)((void*)ctx->pLoadData))->pHeap;
    bool ok = true;

    if (*tag == 0xa) {  // DefineFont: offset table + glyph shapes only
        GFxLogBase_LogParse_634c0(s, str_readingDefineFont);
        int base = tell((char*)s);
        IntArr off = {nullptr, 0, 0};
        unsigned first = rd16((char*)s);
        GArrayDataBase_Reserve_6d3a0((void**)&off, &off, 1);
        off.size = 1;
        off.data[0] = first;
        GFxLogBase_LogParse_634c0(s, str_offset0, first);
        long long count = (int)first >> 1;
        for (long long k = 1; k < count; ++k) {
            unsigned v = rd16((char*)s);
            if (!v) {
                ok = false;
                break;
            }
            push(&off, v);
            GFxLogBase_LogParse_634c0(s, str_offset, (int)k, off.data[k]);
        }
        GArrayDataBase_GPtr_GFxShapeBase_Resize(&self->glyphs, count);
        if (ok) {
            for (long long i = 0; i < count; ++i) {
                int at = base + off.data[i];
                GFxStream_SetPosition((char*)s, at);
                int size = i + 1 >= count ? tag[2] + tag[3] - at : off.data[i + 1] - off.data[i];
                void* shape;
                load_glyph((char*)self, ctx, heap, 2, size, i, &shape);
                if (shape) GFxResource_Release_2b2b0(shape);
            }
        } else {
            self->fontFlags |= 0x1000;
        }
        release_array(off.data);
        return 0;
    }
    if (*tag != 0x30 && *tag != 0x4b) return (unsigned)*tag;

    // DefineFont2 / DefineFont3
    GFxLogBase_LogParse_634c0(s, *tag != 0x30 ? str_readingDefineFont3 : str_readingDefineFont2);
    unsigned* flags = &self->fontFlags;
    bool hasLayout = GFxStream_ReadUInt((char*)s, 1) != 0;
    *flags = hasLayout ? *flags | 0x2000 : *flags & ~0x2000u;
    unsigned shiftJis = GFxStream_ReadUInt((char*)s, 1);
    bool smallText = GFxStream_ReadUInt((char*)s, 1) != 0;
    unsigned ansi = GFxStream_ReadUInt((char*)s, 1);
    unsigned f = *flags & ~0x300u;
    if (shiftJis)
        f |= 0x200;
    else if (ansi)
        f |= 0x100;
    *flags = smallText ? f | 0x8000 : f & ~0x8000u;
    bool wideOffsets = GFxStream_ReadUInt((char*)s, 1) != 0;
    *flags = GFxStream_ReadUInt((char*)s, 1) ? *flags | 0x4000 : *flags & ~0x4000u;  // wide codes
    *flags = GFxStream_ReadUInt((char*)s, 1) ? *flags | 1 : *flags & ~1u;  // italic
    *flags = GFxStream_ReadUInt((char*)s, 1) ? *flags | 2 : *flags & ~2u;  // bold
    unsigned lang = rd8((char*)s);
    self->name = GFxStream_ReadStringWithLength_79730((char*)s, (char*)(void*)((GFxMovieDataDef__LoadTaskData*)((void*)ctx->pLoadData))->pHeap);
    unsigned glyphs = rd16((char*)s);
    if (GFxStream_IsVerboseParse((char*)s)) {
        char* name = (char*)self->name;
        GFxLogBase_LogParse_634c0(s, str_NameGlyphs, name ? name : str_none, glyphs);
        unsigned cp = *flags & 0x300;
        char* cpName = cp == 0x200 ? str_ShiftJIS : cp == 0x100 ? str_ANSI
                                                                 : str_Unicode;
        GFxLogBase_LogParse_634c0(s, str_HasLayoutCodePageItalicBold, (unsigned)hasLayout, cpName, *flags & 1, (*flags >> 1) & 1);
        GFxLogBase_LogParse_634c0(s, str_LangCode, lang);
    }

    int base = tell((char*)s);
    IntArr off = {nullptr, 0, 0};
    unsigned count = glyphs;
    if (glyphs) {
        unsigned first = wideOffsets ? rd32((char*)s) : rd16((char*)s);
        if (first) {
            GArrayDataBase_Reserve_6d3a0((void**)&off, &off, 1);
            off.size = 1;
            off.data[0] = first;
        } else {
            ok = false;
            count = 0;
        }
    }
    for (unsigned k = 1; k < count; ++k) push(&off, wideOffsets ? rd32((char*)s) : rd16((char*)s));
    int codeOffset = wideOffsets ? rd32((char*)s) : rd16((char*)s);
    GArrayDataBase_GPtr_GFxShapeBase_Resize(&self->glyphs, glyphs);

    if (ok) {
        int type = *tag == 0x30 ? 0x16 : *tag;
        if (hasLayout) GArrayData_Resize_1ef10(&self->advanceTable, glyphs);
        for (unsigned long long i = 0; i < glyphs; ++i) {
            GFxStream_SetPosition((char*)s, off.data[i] + base);
            int end = i + 1 >= glyphs ? codeOffset : off.data[i + 1];
            void* shape;
            load_glyph((char*)self, ctx, heap, type, end - off.data[i], i, &shape);
            if (hasLayout) {
                float r[4] = {0, 0, 0, 0};  // glyph bounds {x0, y0, x1, y1}
                (*(void (**)(void*, float*))(*(char**)shape + 0x28))(shape, r);
                Struct_140e1b3a0_e* e = (Struct_140e1b3a0_e*)(self->advanceTable)[i].unk00;
                if (r[2] >= r[0] && r[3] >= r[1]) {
                    e->left = (short)(int)(r[0] * 20.0f);
                    e->top = (short)(int)(r[1] * 20.0f);
                    e->width = (short)(int)((r[2] - r[0]) * 20.0f);
                    e->height = (short)(int)((r[3] - r[1]) * 20.0f);
                } else {
                    *(unsigned long long*)&e->left = 0;
                }
            }
            if (shape) GFxResource_Release_2b2b0(shape);
        }
        if (base + codeOffset != tell((char*)s)) {
            release_array(off.data);
            return 0;
        }
    } else {
        int at = codeOffset + base;
        if (at >= (int)GFxStream_GetTagEndPosition((char*)s)) {
            release_array(off.data);
            return 0;
        }
        GFxStream_SetPosition((char*)s, at);
        *flags |= 0x1000;
    }
    GFxFontData_ReadCodeTable((char*)self, (char*)s);

    if (hasLayout) {
        float scale = *tag == 0x4b ? 0.05f : 1.0f;
        self->ascent = (float)(short)rd16((char*)s) * scale;  // ascent
        self->descent = (float)(short)rd16((char*)s) * scale;  // descent
        self->leading = (float)(short)rd16((char*)s) * scale;  // leading
        if (GFxStream_IsVerboseParse((char*)s))
            GFxLogBase_LogParse_634c0(s, str_AscentDescentLeading, (int)self->ascent, (int)self->descent,
                                      (int)self->leading);
        unsigned long long n = self->advanceCount;
        if (n != self->glyphCount) {
            GArrayData_Resize_1ef10(&self->advanceTable, self->glyphCount);
            n = self->advanceCount;
        }
        for (unsigned long long i = 0; i < n; ++i) {
            char* e = (char*)(self->advanceTable)[i].unk00;
            *(float*)e = (float)(int)rd16((char*)s) * scale;  // advance
        }
        float bounds[4] = {0, 0, 0, 0};  // the per-glyph bounds RECTs are read and dropped
        for (unsigned long long c = self->glyphCount; c; --c) GFxStream_ReadRect((char*)s, bounds);
        unsigned kerning = rd16((char*)s);
        if (GFxStream_IsVerboseParse((char*)s)) GFxLogBase_LogParse_634c0(s, str_KerningCount, kerning);
        for (unsigned k = 0; k < kerning; ++k) {
            if (tell((char*)s) >= tag[3] + tag[2]) {
                char* name = (char*)self->name;
                GFxLogBase_GFxStream_LogError((char*)s, (long long)str_ErrorCorruptedFileKerningTableOfTheFont, (s->fileName & ~3ull) + 0xc,
                                              name ? name : "<noname>");
                break;
            }
            unsigned c1, c2;
            if ((*flags >> 0xe) & 1) {
                c1 = rd16((char*)s);
                c2 = rd16((char*)s);
            } else {
                c1 = rd8((char*)s);
                c2 = rd8((char*)s);
            }
            float adj = (float)(short)rd16((char*)s) * scale;
            if (GFxStream_IsVerboseParse((char*)s)) GFxLogBase_LogParse_634c0(s, str_PairAdj, c1 & 0xffff, c2 & 0xffff, (int)adj);
            unsigned key = (c1 & 0xffff) | (c2 << 16);
            void* entry[2] = {&key, &adj};
            const unsigned long long K = 0x1003f;
            unsigned long long h = (unsigned long long)(key & 0xff) +
                                   K * (((key >> 8) & 0xff) + K * (((key >> 16) & 0xff) + K * (key >> 24))) -
                                   0x476F700348970FFBull;
            GHashSetBase_Add_17900((long long*)&self->kerningPairs, (long long)&self->kerningPairs, (long long)entry, h);
        }
    }
    release_array(off.data);
    return 0;
}
