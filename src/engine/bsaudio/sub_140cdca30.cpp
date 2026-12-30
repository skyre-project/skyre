// name: BSWaveFile::ParseHeader  // src: GUESS (confidence: medium) (RIFF/RIFX WAVE and XWMA chunk walker, parse record flags)
// sub_140cdca30 -- RIFF/RIFX WAVE / XWMA header parser (BSWaveFile-style): file = file image, fileSize = size,
// rec = parse record {+0 WAVEFORMAT buffer (0x34 bytes), +8 data offset, +0xC data size, +0x10 dpds offset,
// +0x14 dpds count, +0x18/+0x1C loop start/end, +0x20 flags: 1 valid, 2 fmt read, 4 loop, 8 byteswapped (RIFX)}.
// Walks the chunks 'fmt ', 'data', 'smpl', 'dpds', byte-swapping in place for big-endian files.
#include <intrin.h>
#include <stdlib.h>
#include <string.h>
#include "skd_ints.h"

namespace {
// Struct_140cdca30_file: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_140cdca30_file {
    unsigned char _pad_0[0x1C];
    unsigned int loopCount;  // 1C  src: GUESS (medium)
    unsigned char _pad_20[0xC];
    unsigned int loopStart;                 // 2C  src: GUESS (medium)
    unsigned int loopEnd;                 // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140cdca30_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cdca30_rec {
    unsigned char _pad_0[0x8];
    unsigned int dataOffset;                 // 08  src: GUESS (medium)
    unsigned int dataSize;                 // 0C  src: GUESS (medium)
    unsigned int seekTableOffset;                 // 10  src: GUESS (medium)
    unsigned int seekTableCount;                 // 14  src: GUESS (medium)
    unsigned int loopStart;                 // 18  src: GUESS (medium)
    unsigned int loopEnd;                 // 1C  src: GUESS (medium)
    unsigned int flags;                 // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cdca30_rec) == 0x24, "Struct_140cdca30_rec layout");
}

namespace {
// Struct_140cdca30_fmtData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cdca30_fmtData {
    unsigned short formatTag;  // 00  src: GUESS (low)
    unsigned char _pad_2[0x6];
};
static_assert(sizeof(Struct_140cdca30_fmtData) == 0x8, "Struct_140cdca30_fmtData layout");
}

extern "C" void BSWaveFile_ByteSwapSamples(void* data, unsigned int size, unsigned int bits);  // 140cdce30
extern "C" void BSWaveFile_SwapWaveFormatEndian(const void* tag, void* fmt, unsigned int size);  // 140cdceb0

namespace {
inline unsigned bswap32(unsigned v) { return _byteswap_ulong(v); }
inline unsigned short ror16_8(unsigned short v) { return _rotr16(v, 8); }
}

extern "C" void sub_140cdca30(unsigned* file /* src: GUESS (high) */, unsigned fileSize /* src: GUESS (high) */, char* rec /* src: GUESS (high) */) {
    if (!file) return;
    bool chunksOk = true;  // src: GUESS (medium)
    if (fileSize <= 0x2E) return;
#define FL (*(unsigned*)&((Struct_140cdca30_rec*)rec)->flags)
    {
        unsigned f = FL;  // src: GUESS (medium)
        f = (*file == 0x52494646) ? (f | 8) : (f & 0xFFFFFFF7u);
        FL = f;
    }
    if (FL & 8) {
        file[0] = bswap32(file[0]);
        file[1] = bswap32(file[1]);
        file[2] = bswap32(file[2]);
    }
    unsigned form = file[2];  // src: GUESS (medium)
    if (form == 0x414D5758 || form == 0x45564157) {
        unsigned chunkPos = 0xC;  // src: GUESS (medium)
        u64 sizeLimit = fileSize;  // src: GUESS (medium)
        while ((unsigned long long)chunkPos + 8 < sizeLimit) {
            unsigned* chunk = (unsigned*)((char*)file + chunkPos);  // src: GUESS (medium)
            unsigned payloadPos = chunkPos + 8;  // src: GUESS (medium)
            if (FL & 8) {
                chunk[0] = bswap32(chunk[0]);
                chunk[1] = bswap32(chunk[1]);
            }
            unsigned id = chunk[0];  // src: GUESS (medium)
            if (id == 0x20746D66) {
                Struct_140cdca30_fmtData* fmtData = (Struct_140cdca30_fmtData*)((char*)file + payloadPos);  // src: GUESS (medium)
                unsigned short formatTag = fmtData->formatTag;  // src: GUESS (medium)
                if (FL & 8) formatTag = ror16_8(formatTag);
                unsigned fmtSize = chunk[1];  // src: GUESS (medium)
                bool fmtOk;  // src: GUESS (medium)
                if (fmtSize < 0xE) {
                    fmtOk = false;
                } else {
                    switch (formatTag) {
                    case 1: fmtOk = fmtSize >= 0x10; break;
                    case 0x161: fmtOk = fmtSize != 0x28; break;
                    case 0x166: fmtOk = fmtSize == 0x34; break;
                    case 0xFFFE: fmtOk = fmtSize >= 0x28; break;
                    default: fmtOk = false; break;  // src: GUESS (low)
                    }
                }
                if (fmtOk) {
                    if (FL & 8) BSWaveFile_SwapWaveFormatEndian(&formatTag, fmtData, chunk[1]);
                    unsigned copyLen = chunk[1] < 0x34 ? chunk[1] : 0x34;  // src: GUESS (medium)
                    if (copyLen) memcpy_s(*(void**)rec, 0x34, fmtData, copyLen);
                    unsigned haveLen = chunk[1];  // src: GUESS (medium)
                    if (haveLen < 0x34) memset(*(char**)rec + haveLen, 0, 0x34 - haveLen);
                    FL |= 2;
                } else {
                    chunksOk = false;
                }
            } else if (id == 0x61746164) {
                if (FL & 2) {
                    ((Struct_140cdca30_rec*)rec)->dataOffset = payloadPos;
                    ((Struct_140cdca30_rec*)rec)->dataSize = chunk[1];
                    if (FL & 8) {
                        unsigned short t = **(unsigned short**)rec;  // src: GUESS (medium)
                        if (t != 0x166 && t != 0x161)
                            BSWaveFile_ByteSwapSamples((char*)file + payloadPos, chunk[1], (*(unsigned short**)rec)[7]);
                    }
                } else {
                    chunksOk = false;
                }
            } else if (id == 0x6C706D73) {
                unsigned loopCount = ((Struct_140cdca30_file*)((char*)file + payloadPos))->loopCount;  // src: GUESS (medium)
                if (FL & 8) loopCount = bswap32(loopCount);
                if (loopCount) {
                    if (FL & 8) {
                        ((Struct_140cdca30_file*)((char*)file + payloadPos))->loopStart = bswap32(((Struct_140cdca30_file*)((char*)file + payloadPos))->loopStart);
                        ((Struct_140cdca30_file*)((char*)file + payloadPos))->loopEnd = bswap32(((Struct_140cdca30_file*)((char*)file + payloadPos))->loopEnd);
                    }
                    unsigned f = FL;  // src: GUESS (medium)
                    ((Struct_140cdca30_rec*)rec)->loopStart = ((Struct_140cdca30_file*)((char*)file + payloadPos))->loopStart;
                    ((Struct_140cdca30_rec*)rec)->loopEnd = ((Struct_140cdca30_file*)((char*)file + payloadPos))->loopEnd;
                    FL = f | 4;
                }
            } else if (id == 0x73647064) {
                ((Struct_140cdca30_rec*)rec)->seekTableOffset = payloadPos;
                ((Struct_140cdca30_rec*)rec)->seekTableCount = chunk[1] >> 2;
                if (FL & 8) {
                    unsigned* src = (unsigned*)((char*)file + payloadPos);  // src: GUESS (medium)
                    if (src) {
                        unsigned bytes = chunk[1];  // src: GUESS (medium)
                        if (bytes) {
                            unsigned cnt = bytes >> 2;  // src: GUESS (medium)
                            if (cnt) {
                                unsigned* dst = src;  // src: GUESS (medium)
                                u64 left = cnt;  // src: GUESS (medium)
                                do {
                                    unsigned w = *src++;  // src: GUESS (medium)
                                    *dst++ = bswap32(w);
                                    --left;
                                } while (left);
                            }
                        }
                    }
                }
            }
            chunkPos = chunk[1] + payloadPos;
            if (!chunksOk) break;
        }
    }
    bool ok;  // src: GUESS (medium)
    if (chunksOk && (FL & 2) && ((Struct_140cdca30_rec*)rec)->dataSize &&
        (**(unsigned short**)rec != 0x161 || ((Struct_140cdca30_rec*)rec)->seekTableCount))
        ok = true;
    else
        ok = false;
    unsigned f = FL | 1;  // src: GUESS (medium)
    if (!ok) f = FL & 0xFFFFFFFEu;
    FL = f;
#undef FL
}
