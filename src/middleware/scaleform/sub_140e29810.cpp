// name: GFxShapeBase::Read  // src: GUESS (confidence: medium) (reads a SWF shape: styles when it has them, then every edge and style record, and keeps the packed data)
// flags: -Ot -GS
// sub_140e29810 -- SWF shape loader (GFx shape data, used for glyphs and DefineShape): copies the shape record bytes
// into a compact heap buffer ({header byte, size, optional fill/line style counts, records, path/style-set counts})
// stored at +0x40, walking the records through a nested stream to count paths and style sets, re-packing any
// "new styles" blocks in place. With a5 the bounds (+8), styles (a6 fills, a7 lines) and flags come first.
// Written from the retail asm (the Hex-Rays view of the counters is unreliable).
//   self: shape (+0x38 flags byte, vfunc[2] sets bounds, vfunc[13] receives the max line width)
//   ctx:  movie-loading context (+0x38 -> heaps; stream at +0x3e8, else embedded at +0x48)
//   tag: SWF tag code (0x4b = DefineFont3: coordinates in 1/20 units), len: byte length of the shape data
//   fills / lines: style arrays {data, u64 count} (0x38 / 0x20-byte entries), heap: allocator (default ctx heap)
#include "types/Struct_140e279d0.h"
#include "types/Struct_140e05a40.h"
#include "types/GFxStream.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e29810_unk38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e29810_unk38 {
    unsigned char _pad_0[0x30];
    char* pathAllocator;                        // 30  src: GUESS (medium)
    void* heap;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e29810_unk38) == 0x40, "Struct_140e29810_unk38 layout");
}

namespace {
// Struct_140e29810_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e29810_ctx {
    unsigned char _pad_0[0x48];
    unsigned char stream[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e29810_ctx) == 0x50, "Struct_140e29810_ctx layout");
}

namespace {
// Struct_140e29810_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e29810_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x58];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk68[0x8];           // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e29810_unk00) == 0x70, "Struct_140e29810_unk00 layout");
}

namespace {
// Struct_140e29810_buf_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e29810_buf_2 {
    unsigned char _pad_0[0x1];
    unsigned char packedSize[0x7];  // 01  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e29810_buf_2) == 0x8, "Struct_140e29810_buf_2 layout");
}

namespace {
// Struct_140e29810_strm: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e29810_strm {
    unsigned char _pad_0[0x29];
    unsigned char unusedBits;  // 29  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e29810_strm) == 0x2A, "Struct_140e29810_strm layout");
}

namespace {
// Struct_140e29810_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e29810_e {
    unsigned char _pad_0[0x8];
    unsigned short lineWidth;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x12];
    float miterLimit;  // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_140e29810_e) == 0x20, "Struct_140e29810_e layout");
}

namespace {
// Struct_140e29810_buf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e29810_buf {
    unsigned int recordHeader;                 // 00  src: GUESS (low)
    unsigned short unk04;               // 04
    unsigned char _pad_6[0x2];
};
static_assert(sizeof(Struct_140e29810_buf) == 0x8, "Struct_140e29810_buf layout");
}

namespace {
// Struct_140e29810_fills: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e29810_fills {
    char* styles;                        // 00  src: GUESS (medium)
    unsigned long long styleCount;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e29810_fills) == 0x10, "Struct_140e29810_fills layout");
}

namespace {
// Struct_140e29810_parent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e29810_parent {
    unsigned char _pad_0[0x10];
    void* file;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x11];
    unsigned char unusedBits;  // 29  src: GUESS (medium)
    unsigned char _pad_2A[0x6];
    unsigned long long fileName;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x14];
    unsigned int bufferPos;                 // 4C  src: GUESS (medium)
    unsigned int bufferDataSize;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140e29810_parent) == 0x58, "Struct_140e29810_parent layout");
}

namespace {
// Struct_140e29810_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e29810_self {
    Struct_140e29810_unk00* vtbl;      // 00  src: GUESS (medium)
    unsigned char bounds[0x30];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char shapeFlags;                // 38  src: GUESS (medium)
    unsigned char _pad_39[0x7];
    void* buffer;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140e29810_self) == 0x48, "Struct_140e29810_self layout");
}
extern "C" void GFxLogBase_LogParse_634c0(void*, void*, ...);  // 140d634c0: parse log
extern "C" void GFxLogBase_LogParseShape(void*, const char*, ...);  // 140e291c0: shape-parse log
extern "C" long long GFxLogBase_GFxStream_LogWarning(char* self, long long format, ...);  // 140d81700: error log
extern "C" int GFxStream_ReadRect(char* self, float* rect);  // 140d79150: read a RECT
extern "C" bool GFxStream_PopulateBuffer1(char* s);  // 140d78530
extern "C" int GFx_ReadFillStyles(char* styles, Struct_140e05a40* process, int tagType);  // 140e277e0: read fill styles
extern "C" unsigned int GFx_ReadLineStyles(Struct_140e279d0* a1, Struct_140e05a40* process, unsigned int tagType);  // read line styles
extern "C" unsigned __int64 GFxPathAllocator_AllocMemoryBlock(char* self, unsigned int sizeForCurrentPage, unsigned int sizeInNewPage);  // 140e26770: alloc
extern "C" char GFxPathAllocator_ReallocLastBlock(char* self, long long ptr, unsigned int oldSize, unsigned int newSize);  // 140e2b240: shrink
extern "C" unsigned int GFxStream_ReadToBuffer(char* self, char* destination, unsigned int size);  // 140d798a0: read bytes
extern "C" void* GFxStream_GetPLog(char* s);  // 140d78110
extern "C" void* GFxStream_ctor_77e70(void* self, void* pbuffer, int bufSize, void* pheap, void* plog, void* pparseControl);  // 140d77e70: stream ctor
extern "C" void GFxStream_dtor(void* self);  // 140d77f50: stream dtor
extern "C" unsigned int GFxStream_ReadUInt(char* self, int numBits);  // 140d79a00: read unsigned bits
extern "C" unsigned int ReadSBits(char* a1, int bitCount);  // 140d79400: read signed bits
extern "C" unsigned int GFxStream_ReadUInt1(char* self);  // 140d79970: read one bit
extern "C" long long GFxStream_SetPosition(char* self, int position);  // 140d79cc0: seek
extern "C" bool GFxStream_TestParseFlagsBit4(char* s);  // 140d782d0
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long size);  // 1415a97f2: memmove thunk

namespace {
inline int tell(char* s) { return *(unsigned*)&((GFxStream*)s)->Pos + *(unsigned*)&((GFxStream*)s)->FilePos - *(unsigned*)&((GFxStream*)s)->DataSize; }
inline double sc(int v, float s) { return (float)v * s; }
}

extern "C" void sub_140e29810(Struct_140e29810_self* self, Struct_140e05a40* ctx, int tag, int len, char withStyles, Struct_140e29810_fills* fills, Struct_140e279d0* lines,
                              char* heap) {
    if (!heap) heap = ((Struct_140e29810_unk38*)ctx->loadTaskData)->pathAllocator;
    Struct_140e29810_parent* parent = (Struct_140e29810_parent*)ctx->overrideStream;
    if (!parent) parent = (Struct_140e29810_parent*)((Struct_140e29810_ctx*)ctx)->stream;

    int consumed = 0;
    if (withStyles) {
        int start = tell((char*)parent);
        self->shapeFlags |= 0x10;
        GFxStream_ReadRect((char*)parent, (float*)&self->bounds);
        if (((unsigned)(tag - 0x4b) & ~8u) != 0) {
            (*(void (**)(char*, void*))(self->vtbl)->unk10)((char*)self, &self->bounds);
        } else {  // DefineShape4 / DefineFont3 style: an edge-bounds RECT and a flags byte follow
            alignas(16) float r[4] = {0, 0, 0, 0};
            GFxStream_ReadRect((char*)parent, r);
            (*(void (**)(char*, void*))(self->vtbl)->unk10)((char*)self, r);
            unsigned p = parent->bufferPos;
            parent->unusedBits = 0;
            if ((int)(parent->bufferDataSize - p) < 1) {
                GFxStream_PopulateBuffer1((char*)parent);
                p = parent->bufferPos;
            }
            parent->bufferPos = p + 1;
        }
        GFx_ReadFillStyles((char*)fills, ctx, tag);
        GFx_ReadLineStyles(lines, ctx, tag);
        consumed = tell((char*)parent) - start;
    }

    unsigned shapeLen = len - consumed;  // bytes of shape records (checked bound)
    unsigned curLen = shapeLen;  // shrinks when style blocks are re-packed
    unsigned char hdr = tag > 2 ? 4 : 0;
    unsigned total = shapeLen + 1;
    if (withStyles) {
        if (fills && fills->styleCount) {
            hdr |= 1;
            total += 2;
        }
        if (lines && lines->lineStyleCount) {
            hdr |= 2;
            total += 2;
        }
    }
    total += 8;
    unsigned lenBytes = total < 0x100 ? 1 : total < 0x10000 ? 2
                                        : total < 0x1000000 ? 3
                                                            : 4;
    total += lenBytes;
    hdr |= (unsigned char)(((lenBytes - 1) & 3) << 3);
    Struct_140e29810_buf* buf = (Struct_140e29810_buf*)GFxPathAllocator_AllocMemoryBlock(heap, total, total);
    ((unsigned char*)buf)[0] = hdr;
    char* data = (char*)((Struct_140e29810_buf_2*)buf)->packedSize + lenBytes;
    if (hdr & 1) {
        unsigned long long c = fills->styleCount;
        data[0] = c;
        data[1] = (c >> 8) & 0x7f;
        data += 2;
    }
    if (hdr & 2) {
        unsigned long long c = lines->lineStyleCount;
        data[0] = c;
        data[1] = (c >> 8) & 0x7f;
        data += 2;
    }
    parent->unusedBits = 0;
    GFxStream_ReadToBuffer((char*)parent, data, shapeLen);

    float scale = 1.0f;
    if (tag == 0x4b) {
        scale = 0.05f;
        self->shapeFlags |= 2;
    }
    void* file = parent->file;
    void* heap38 = ((Struct_140e29810_unk38*)ctx->loadTaskData)->heap;
    void* handle = GFxStream_GetPLog((char*)parent);
    alignas(16) char strm[0x270];  // nested GFx stream over the copied records (one stack object)
    GFxStream_ctor_77e70(strm, data, shapeLen, heap38, handle, file);
    ((Struct_140e29810_strm*)strm)->unusedBits = 0;
    ctx->overrideStream = strm;

    int fillBits = GFxStream_ReadUInt(strm, 4);
    int lineBits = GFxStream_ReadUInt(strm, 4);
    if (withStyles) GFxLogBase_LogParse_634c0(strm, "  ShapeCharacter read: nfillbits = %d, nlinebits = %d\n", fillBits, lineBits);

    int x = 0, y = 0;  // pen position
    int edges = 0;  // edge records since the last style change
    unsigned paths = 0;  // R14
    int subpaths = 0;  // R15: paths in the current style set
    unsigned styleSets = 0;
    int fillBase = 0, lineBase = 0;
    bool corrupt = false;

    for (;;) {
        if (!GFxStream_ReadUInt1(strm)) {
            unsigned f = GFxStream_ReadUInt(strm, 5);
            if (!f) break;  // end of shape
            if (f & 1) {  // moveto
                if (edges > 0) {
                    ++subpaths;
                    ++paths;
                    edges = 0;
                }
                int nb = GFxStream_ReadUInt(strm, 5);
                x = ReadSBits(strm, nb);
                y = ReadSBits(strm, nb);
                if (GFxStream_TestParseFlagsBit4(strm)) GFxLogBase_LogParseShape(strm, "  ShapeCharacter read: moveto %4g %4g\n", sc(x, scale), sc(y, scale));
            }
            if ((f & 2) && fillBits > 0) {
                if (edges > 0) {
                    ++subpaths;
                    ++paths;
                    edges = 0;
                }
                int v = GFxStream_ReadUInt(strm, fillBits);
                if (GFxStream_TestParseFlagsBit4(strm))
                    GFxLogBase_LogParseShape(strm, "  ShapeCharacter read: fill0 = %d\n", v > 0 ? v + fillBase : v);
            }
            if ((f & 4) && fillBits > 0) {
                if (edges > 0) {
                    ++subpaths;
                    ++paths;
                    edges = 0;
                }
                int v = GFxStream_ReadUInt(strm, fillBits);
                if (GFxStream_TestParseFlagsBit4(strm))
                    GFxLogBase_LogParseShape(strm, "  ShapeCharacter read: fill1 = %d\n", v > 0 ? v + fillBase : v);
            }
            if ((f & 8) && lineBits > 0) {
                if (edges > 0) {
                    ++subpaths;
                    ++paths;
                    edges = 0;
                }
                int v = GFxStream_ReadUInt(strm, lineBits);
                if (v > 0) v += lineBase;
                if (GFxStream_TestParseFlagsBit4(strm)) GFxLogBase_LogParseShape(strm, "  ShapeCharacter read: line = %d\n", v);
            }
            if (f & 0x10) {  // new fill/line styles: read them, then re-pack the record bytes in place
                GFxLogBase_LogParse_634c0(strm, "  ShapeCharacter read: more fill styles\n");
                if (subpaths > 0) ++styleSets;
                subpaths = 0;
                if (edges > 0) {
                    subpaths = 1;
                    ++paths;
                }
                edges = 0;
                fillBase = fills ? (int)fills->styleCount : 0;
                lineBase = lines ? (int)lines->lineStyleCount : 0;
                int fEnd = GFx_ReadFillStyles((char*)fills, ctx, tag);
                int fPos = tell(strm);
                int lEnd = GFx_ReadLineStyles(lines, ctx, tag);
                int lPos = tell(strm);
                if (fPos != fEnd) {
                    if (fPos < fEnd || (unsigned)fPos > shapeLen) {
                        corrupt = true;
                        break;
                    }
                    int n = lEnd - fPos;
                    crt_memmove(data + fEnd, data + fPos, n);
                    lEnd = fEnd + n;
                }
                if (lEnd != lPos) {
                    if (lEnd > lPos || (unsigned)lPos > shapeLen) {
                        corrupt = true;
                        break;
                    }
                    crt_memmove(data + lEnd, data + lPos, (int)(curLen - lPos));
                    curLen += lEnd - lPos;
                }
                GFxStream_SetPosition(strm, lEnd);
                fillBits = GFxStream_ReadUInt(strm, 4);
                lineBits = GFxStream_ReadUInt(strm, 4);
            }
        } else {
            ++edges;
            unsigned straight = GFxStream_ReadUInt1(strm);
            int nb = (int)GFxStream_ReadUInt(strm, 4) + 2;
            if (!straight) {  // curved edge: control delta, anchor delta
                int cx = ReadSBits(strm, nb);
                int cy = ReadSBits(strm, nb);
                int ax = ReadSBits(strm, nb);
                int ay = ReadSBits(strm, nb);
                int nx = x + ax + cx;
                int dy = cy + ay;
                if (GFxStream_TestParseFlagsBit4(strm))
                    GFxLogBase_LogParseShape(strm, "  ShapeCharacter read: curved edge   = %4g %4g - %4g %4g - %4g %4g\n", sc(x, scale),
                                             sc(y, scale), sc(x + cx, scale), sc(y + cy, scale), sc(nx, scale), sc(y + dy, scale));
                y += dy;
                x = nx;
            } else {
                int dx = 0, dy;
                if (GFxStream_ReadUInt1(strm)) {  // general line
                    dx = ReadSBits(strm, nb);
                    dy = ReadSBits(strm, nb);
                } else {
                    unsigned vert = GFxStream_ReadUInt1(strm);
                    int v = ReadSBits(strm, nb);
                    if (vert) {
                        dy = v;
                    } else {
                        dx = v;
                        dy = 0;
                    }
                }
                int nx = x + dx, ny = dy + y;
                if (GFxStream_TestParseFlagsBit4(strm))
                    GFxLogBase_LogParseShape(strm, "  ShapeCharacter read: straight edge = %4g %4g - %4g %4g\n", sc(x, scale),
                                             sc(y, scale), sc(nx, scale), sc(ny, scale));
                y = ny;
                x = nx;
            }
        }
        if ((unsigned)tell(strm) > shapeLen) {
            corrupt = true;
            break;
        }
    }

    if (!corrupt) {
        if (edges > 0) {
            ++paths;
            ++subpaths;
        }
        unsigned sets = styleSets + (subpaths > 0 ? 1 : 0);
        unsigned base = total - shapeLen + curLen;
        unsigned m = paths < sets ? sets : paths;
        unsigned w, cb;
        unsigned char bits;
        if (m < 0x100) {
            w = 2;
            cb = 1;
            bits = 0;
        } else if (m < 0x10000) {
            w = 4;
            cb = 2;
            bits = 0x20;
        } else if (m < 0x1000000) {
            w = 6;
            cb = 3;
            bits = 0x40;
        } else {
            w = 8;
            cb = 4;
            bits = 0x60;
        }
        unsigned newTotal = base - 8 + w;
        unsigned char* q = (unsigned char*)buf + newTotal - w;
        for (unsigned i = 0, sh = 0; i < cb; ++i, sh += 8) *q++ = sets >> sh;
        for (unsigned i = 0, sh = 0; i < cb; ++i, sh += 8) *q++ = paths >> sh;
        if (total > newTotal) GFxPathAllocator_ReallocLastBlock(heap, (long long)buf, total, newTotal);
        ((unsigned char*)buf)[0] |= bits;
        unsigned char* h = ((Struct_140e29810_buf_2*)buf)->packedSize;
        for (unsigned i = 0, sh = 0; i < lenBytes; ++i, sh += 8) *h++ = newTotal >> sh;
    } else {
        GFxLogBase_GFxStream_LogWarning(strm, (long long)"Error: Corrupted shape detected in file %s\n",
                                        (parent->fileName & ~3ull) + 0xc);
        buf->recordHeader = 0;
        buf->unk04 = 0;
        if (total > 6) GFxPathAllocator_ReallocLastBlock(heap, (long long)buf, total, 6);
    }

    self->buffer = buf;
    ctx->overrideStream = nullptr;
    unsigned char fl = self->shapeFlags & 0xfe;
    self->shapeFlags = fl;
    if (fills) {
        unsigned long long n = fills->styleCount;
        const char* e = fills->styles;
        for (unsigned long long i = 0; i < n; ++i, e += 0x38) {
            if (*e) {
                self->shapeFlags = fl | 1;
                break;
            }
        }
    }
    if (self->shapeFlags & 0x40) {  // track the widest line style
        float mw = 1.0f;
        if (lines) {
            unsigned long long n = lines->lineStyleCount;
            const Struct_140e29810_e* e = (Struct_140e29810_e*)lines->lineStyles;
            for (unsigned long long i = 0; i < n; ++i, ++e) {
                float v = (e->miterLimit * 0.1f) * (float)e->lineWidth;
                mw = mw > v ? mw : v;
            }
        }
        (*(void (**)(char*, float))(self->vtbl)->unk68)((char*)self, mw);
    }
    GFxStream_dtor(strm);
}
