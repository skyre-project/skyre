// name: Scaleform::GFx::GFx_DefineBitsLossless2Loader  // src: FO4_PDB (?GFx_DefineBitsLossless2Loader@GFx@Scaleform@@YAXPEAVLoadProcess@12@AEBUTagInfo@12@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 6.9)
// sub_140e0bbb0: Scaleform GFx DefineBitsLossless/2 tag loader. Reads the tag header (format byte, width, height),
// requires the GFxZlibState (a1->+0x18 ->+0x50), creates the image (sub_140e6a2d0: 2 = RGB/24-bit for TagType 0x14,
// 1 = 32-bit otherwise), inflates the pixel/colour-table data through zlibstate vtbl+0x10 into a temp buffer from the
// global heap (DAT_143275ae0, alloc vtbl+0x50 / free +0x60) and converts it into the image rows (+0x20 data, +0x1c pitch)
// for formats 3 (colour-mapped), 4 (15-bit) and 5 (ARGB); then notifies sub_140df8400(a1, &id, image) and releases.
#include "types/GImage.h"
#include "public_slots.h"
#include "types/GMemoryHeap.h"
#include "types/GFxLoadProcess.h"
#include "types/GFxRasterImage.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_GFxRasterImage_pixels_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_GFxRasterImage_pixels_el {
    signed char unk00;                  // 00
    signed char unk01;                  // 01
    signed char unk02;                  // 02
};
}

namespace {
// Struct_140e0bbb0_dstRow_el: the fields this code uses; src: SHAPE (16 accesses, class not known)
struct Struct_140e0bbb0_dstRow_el {
    signed char unk00;                  // 00
    signed char unk01;                  // 01
    signed char unk02;                  // 02
    signed char unk03;                  // 03
};
}

namespace {
// Struct_GFxRasterImage_pixels_el_2: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_GFxRasterImage_pixels_el_2 {
    signed char unk00;                  // 00
    signed char unk01;                  // 01
    signed char unk02;                  // 02
    signed char unk03;                  // 03
};
}

namespace {
// Struct_140e0bbb0_Stream_a1: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e0bbb0_Stream_a1 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x3A0];         // 48
    char* unk3E8;                       // 3E8
};
static_assert(sizeof(Struct_140e0bbb0_Stream_a1) == 0x3F0, "Struct_140e0bbb0_Stream_a1 layout");
}

namespace {
// Struct_140e0bbb0_stream: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e0bbb0_stream {
    unsigned char _pad_0[0x29];
    char unusedBits;  // 29  src: GUESS (low)
    unsigned char _pad_2A[0x22];
    unsigned int readPos;                 // 4C  src: GUESS (low)
    int dataSize;                          // 50  src: GUESS (medium)
    unsigned char _pad_54[0xC];
    char* buffer;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e0bbb0_stream) == 0x68, "Struct_140e0bbb0_stream layout");
}

// Opaque_140e0bbb0_zlibState: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e0bbb0_zlibState;

namespace {
// Struct_140e0bbb0_zlibOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e0bbb0_zlibOwner {
    unsigned char _pad_0[0x50];
    void* zlibState;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_140e0bbb0_zlibOwner) == 0x58, "Struct_140e0bbb0_zlibOwner layout");
}
extern "C" void* DAT_143275ae0;

extern "C" unsigned short GFxLoadProcess_ReadU16(char* self);  // 140d4faa0
extern "C" void GFxStream_PopulateBuffer1(char* a);  // 140d78530
extern "C" void GFxLogBase_LogParse_2b8b0(void* a, const char* fmt, ...);  // 140d2b8b0
extern "C" long long GFxLogBase_GFxLoadProcess_LogError(long long a1, const char* fmt, ...);  // 140e0ebb0
extern "C" unsigned long long GFxLoadStates_GetBindImageCreator(char* a, unsigned long long b);  // 140df9620
extern "C" GMemoryHeap* GFxMovieDataDef_LoadTaskData_GetImageHeap(char* self);  // 140d80510
extern "C" GImage* GImage_CreateImage(unsigned a, int b, int c, void* alloc);  // 140e6a2d0
extern "C" long long GFxLoadProcess_ReadU8(char* self);  // 140dda710
extern "C" void GFx_ApplyAlphaBleed(GFxRasterImage* image);  // 140e0eed0
extern "C" void GFxLoadProcess_AddImageResource(char* self, unsigned* rid, void* pimage);  // 140df8400
extern "C" void GRefCountNTSImpl_Release(void* self);  // 140cf3270

namespace {
typedef void (*ReadFn)(char* zs, char* stream, char* buf, unsigned size, int fmt, int w, int h);
typedef char* (*AllocFn)(void* heap, long long size, unsigned long long flags);
typedef void (*FreeFn)(void* heap, char* p);

__forceinline char* HeapAlloc(long long size) {
    return ((AllocFn)(*(const GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->Alloc_A)(GMemory_pGlobalHeap, size, 0);  // class: GUESS (confidence: medium) (read, not recorded)
}
__forceinline void HeapFree(char* p) {
    ((FreeFn)(*(const GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->Free)(GMemory_pGlobalHeap, p);  // class: GUESS (confidence: medium) (read, not recorded)
}
__forceinline char* Stream(Struct_140e0bbb0_Stream_a1* a1) {
    char* s = a1->unk3E8;
    if (!s)
        s = (char*)a1->unk48;
    return s;
}
__forceinline void Read(char* zs, char* a1, char* buf, unsigned size, int fmt, int w, int h) {
    ((ReadFn)(*(const GFxZlibSupport_vtbl**)zs)->InflateWrapper)(zs, Stream((Struct_140e0bbb0_Stream_a1*)a1), buf, size, fmt, w, h);  // class: GUESS (confidence: medium) (read, not recorded)
}
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140e0bbb0(GFxLoadProcess* loader /* src: GUESS (medium) */, unsigned* tagInfo /* src: GUESS (medium) */) {
    unsigned short tagId = GFxLoadProcess_ReadU16((char*)loader);  // src: GUESS (medium)
    Struct_140e0bbb0_stream* stream = (Struct_140e0bbb0_stream*)loader->pAltStream;  // src: GUESS (medium)
    if (!stream)
        stream = (Struct_140e0bbb0_stream*)loader->ProcessInfo.Stream;
    unsigned readPos = stream->readPos;  // src: GUESS (medium)
    int avail = stream->dataSize - (int)readPos;  // src: GUESS (medium)
    stream->unusedBits = 0;
    if (avail < 1) {
        GFxStream_PopulateBuffer1((char*)stream);
        readPos = stream->readPos;
    }
    int format = *(unsigned char*)(readPos + stream->buffer);  // src: GUESS (medium)
    stream->readPos = readPos + 1;
    long long width = (unsigned short)GFxLoadProcess_ReadU16((char*)loader);  // src: GUESS (medium)
    int height = (unsigned short)GFxLoadProcess_ReadU16((char*)loader);  // src: GUESS (medium)
    unsigned savedId = tagId;  // src: GUESS (medium)
    GFxLogBase_LogParse_2b8b0(&loader->unk20, "  DefBitsLossless2: tagInfo.TagType = %d, id = %d, fmt = %d, w = %d, h = %d\n",
                              *tagInfo, (unsigned)tagId, format, (int)width, height);
    Struct_140e0bbb0_zlibOwner* zlibOwner = (Struct_140e0bbb0_zlibOwner*)loader->pLoadStates;  // src: GUESS (medium)
    GFxRasterImage* image = nullptr;  // src: GUESS (medium)
    void* heap;  // src: GUESS (medium)
    Opaque_140e0bbb0_zlibState* zlibState = (Opaque_140e0bbb0_zlibState*)zlibOwner->zlibState;  // src: GUESS (medium)
    if (!zlibState) {
        GFxLogBase_GFxLoadProcess_LogError((long long)&loader->unk20, "Error: GFxZlibState is not set - can't load zipped image data\n");
        goto LABEL_67;
    }

    if (GFxLoadStates_GetBindImageCreator((char*)zlibOwner, loader->LoadFlags))
        heap = GMemory_pGlobalHeap;
    else
        heap = GFxMovieDataDef_LoadTaskData_GetImageHeap((char*)loader->pLoadData);
    if (*tagInfo == 0x14) {
        image = (GFxRasterImage*)GImage_CreateImage(2, (int)(unsigned)width, (int)(unsigned)height, heap);
        switch ((unsigned char)format) {
        case 3: {
            long long paletteMax = (unsigned char)GFxLoadProcess_ReadU8((char*)loader);  // src: GUESS (medium)
            int rowStride = ((int)width + 3) & 0xFFFFFFFC;  // src: GUESS (medium)
            int bufSize = (int)(3 * paletteMax) + rowStride * height;  // src: GUESS (medium)
            unsigned readSize = bufSize + 3;  // src: GUESS (medium)
            char* srcBuf = HeapAlloc((long long)bufSize + 3);  // src: GUESS (medium)
            Read((char*)zlibState, (char*)loader, srcBuf, readSize, format, width, height);
            int row = 0;  // src: GUESS (low)
            if (height) {
                long long paletteOff = 3 * (paletteMax + 1);  // src: GUESS (medium)
                int rowSrcOff = 0;  // src: GUESS (medium)
                do {
                    long long col = 0;  // src: GUESS (medium)
                    char* dstRow = (char*)image->pixels + (unsigned)(row * image->pitch);  // src: GUESS (medium)
                    if ((int)width) {
                        long long dstOff = 0;  // src: GUESS (medium)
                        do {
                            long long index = *(unsigned char*)(col + srcBuf + paletteOff + rowSrcOff);  // src: GUESS (medium)
                            dstOff += 3;
                            ++col;
                            *(dstOff + dstRow - 3) = *(char*)&((Struct_GFxRasterImage_pixels_el*)srcBuf)[index].unk00;
                            *(dstOff + dstRow - 2) = *(char*)&((Struct_GFxRasterImage_pixels_el*)srcBuf)[index].unk01;
                            *(dstOff + dstRow - 1) = *(char*)&((Struct_GFxRasterImage_pixels_el*)srcBuf)[index].unk02;
                        } while (col < (int)width);
                    }
                    ++row;
                    rowSrcOff += rowStride;
                } while (row < height);
            }
            HeapFree(srcBuf);
            break;
        }
        case 4: {
            int rowBytes = (2 * (int)width + 3) & 0xFFFFFFFC;  // src: GUESS (medium)
            char* rowBuf = HeapAlloc(rowBytes * height);  // src: GUESS (medium)
            Read((char*)zlibState, (char*)loader, rowBuf, rowBytes * height, format, width, height);
            int row = 0;  // src: GUESS (low)
            if (height) {
                int srcOff = 0;  // src: GUESS (medium)
                do {
                    unsigned char* srcPtr = (unsigned char*)(rowBuf + srcOff);  // src: GUESS (medium)
                    char* dstRow = (char*)image->pixels + (unsigned)(row * image->pitch);  // src: GUESS (medium)
                    if ((int)width) {
                        long long dstOff = 0;  // src: GUESS (medium)
                        long long remaining = (int)width;  // src: GUESS (medium)
                        do {
                            unsigned short lo = *srcPtr;  // src: GUESS (medium)
                            dstOff += 3;
                            unsigned short hi = srcPtr[1];  // src: GUESS (medium)
                            srcPtr += 2;
                            unsigned short pixel16 = lo | (hi << 8);  // src: GUESS (medium)
                            *(dstOff + dstRow - 3) = (pixel16 >> 7) & 0xF8;
                            *(dstOff + dstRow - 2) = (pixel16 >> 2) & 0xF8;
                            *(dstOff + dstRow - 1) = 8 * pixel16;
                            --remaining;
                        } while (remaining);
                    }
                    ++row;
                    srcOff += rowBytes;
                } while (row < height);
            }
            HeapFree(rowBuf);
            break;
        }
        case 5: {
            int rowBytes5 = 4 * (int)width;  // src: GUESS (medium)
            unsigned totalBytes = 4 * (int)width * height;  // src: GUESS (medium)
            char* srcBuf5 = HeapAlloc((long long)(int)totalBytes);  // src: GUESS (medium)
            Read((char*)zlibState, (char*)loader, srcBuf5, totalBytes, format, width, height);
            int row = 0;  // src: GUESS (low)
            if (height) {
                long long remaining = (int)width;  // src: GUESS (medium)
                int srcOff = 0;  // src: GUESS (medium)
                do {
                    char* dstRow = (char*)image->pixels + (unsigned)(row * image->pitch);  // src: GUESS (medium)
                    if (remaining) {
                        long long dstOff = 0;  // src: GUESS (medium)
                        s64 left = remaining;  // src: GUESS (medium)
                        char* srcPtr = srcOff + srcBuf5 + 3;  // src: GUESS (medium)
                        do {
                            char greenByte = srcPtr[-1];  // src: GUESS (medium)
                            dstOff += 3;
                            char blueByte = *srcPtr;  // src: GUESS (medium)
                            char redByte = srcPtr[-2];  // src: GUESS (medium)
                            srcPtr += 4;
                            *(dstOff + dstRow - 3) = redByte;
                            *(dstOff + dstRow - 2) = greenByte;
                            *(dstOff + dstRow - 1) = blueByte;
                            --left;
                        } while (left);
                    }
                    ++row;
                    srcOff += rowBytes5;
                } while (row < height);
            }
            HeapFree(srcBuf5);
            break;
        }
        }
    } else {
        image = (GFxRasterImage*)GImage_CreateImage(1, (int)(unsigned)width, (int)(unsigned)height, heap);
        switch ((unsigned char)format) {
        case 3: {
            long long paletteCount = (unsigned char)GFxLoadProcess_ReadU8((char*)loader);  // src: GUESS (medium)
            int rowStride = ((int)width + 3) & 0xFFFFFFFC;  // src: GUESS (medium)
            int bufSize = rowStride * height + 4 * (int)paletteCount;  // src: GUESS (medium)
            unsigned readSize = bufSize + 4;  // src: GUESS (medium)
            char* srcBuf = HeapAlloc((long long)bufSize + 4);  // src: GUESS (medium)
            Read((char*)zlibState, (char*)loader, srcBuf, readSize, format, width, height);
            int row = 0;  // src: GUESS (low)
            if (height) {
                s64 width64 = (int)width;  // src: GUESS (medium)
                int srcOff = 0;  // src: GUESS (medium)
                do {
                    long long col = 0;  // src: GUESS (medium)
                    char* dstRow = (char*)image->pixels + (unsigned)(row * image->pitch);  // src: GUESS (medium)
                    if (width64) {
                        do {
                            long long index = ((unsigned char*)&((unsigned*)srcBuf)[paletteCount + 1])[srcOff + col];  // src: GUESS (medium)
                            *(char*)&((Struct_140e0bbb0_dstRow_el*)dstRow)[col].unk00 = *(char*)&((Struct_GFxRasterImage_pixels_el_2*)srcBuf)[index].unk00;
                            *(char*)&((Struct_140e0bbb0_dstRow_el*)dstRow)[col].unk01 = *(char*)&((Struct_GFxRasterImage_pixels_el_2*)srcBuf)[index].unk01;
                            *(char*)&((Struct_140e0bbb0_dstRow_el*)dstRow)[col].unk02 = *(char*)&((Struct_GFxRasterImage_pixels_el_2*)srcBuf)[index].unk02;
                            *(char*)&((Struct_140e0bbb0_dstRow_el*)dstRow)[col].unk03 = *(char*)&((Struct_GFxRasterImage_pixels_el_2*)srcBuf)[index].unk03;
                            ++col;
                        } while (col < width64);
                    }
                    ++row;
                    srcOff += rowStride;
                } while (row < height);
            }
            HeapFree(srcBuf);
            break;
        }
        case 4: {
            int rowBytes = (2 * (int)width + 3) & 0xFFFFFFFC;  // src: GUESS (medium)
            char* rowBuf = HeapAlloc(rowBytes * height);  // src: GUESS (medium)
            Read((char*)zlibState, (char*)loader, rowBuf, rowBytes * height, format, width, height);
            int row = 0;  // src: GUESS (low)
            if (height) {
                int srcOff = 0;  // src: GUESS (medium)
                do {
                    long long col = 0;  // src: GUESS (medium)
                    unsigned char* srcPtr = (unsigned char*)(rowBuf + srcOff);  // src: GUESS (medium)
                    char* dstRow = (char*)image->pixels + (unsigned)(row * image->pitch);  // src: GUESS (medium)
                    if ((int)width) {
                        do {
                            unsigned short lo = *srcPtr;  // src: GUESS (medium)
                            unsigned short hi = srcPtr[1];  // src: GUESS (medium)
                            srcPtr += 2;
                            unsigned short pixel16 = lo | (hi << 8);  // src: GUESS (medium)
                            *(char*)&((Struct_140e0bbb0_dstRow_el*)dstRow)[col].unk00 = 0xFF;
                            *(char*)&((Struct_140e0bbb0_dstRow_el*)dstRow)[col].unk01 = (pixel16 >> 7) & 0xF8;
                            *(char*)&((Struct_140e0bbb0_dstRow_el*)dstRow)[col].unk02 = (pixel16 >> 2) & 0xF8;
                            *(char*)&((Struct_140e0bbb0_dstRow_el*)dstRow)[col].unk03 = 8 * pixel16;
                            ++col;
                        } while (col < (int)width);
                    }
                    ++row;
                    srcOff += rowBytes;
                } while (row < height);
            }
            HeapFree(rowBuf);
            break;
        }
        case 5: {
            Read((char*)zlibState, (char*)loader, (char*)image->pixels, 4 * height * (int)width, format, width, height);
            int row = 0;  // src: GUESS (low)
            if (height) {
                do {
                    long long col = 0;  // src: GUESS (medium)
                    char* dstRow = (char*)image->pixels + (unsigned)(row * image->pitch);  // src: GUESS (medium)
                    if ((int)width) {
                        do {
                            char tmp = *(char*)&((Struct_140e0bbb0_dstRow_el*)dstRow)[col].unk00;  // src: GUESS (medium)
                            *(char*)&((Struct_140e0bbb0_dstRow_el*)dstRow)[col].unk00 = *(char*)&((Struct_140e0bbb0_dstRow_el*)dstRow)[col].unk01;
                            *(char*)&((Struct_140e0bbb0_dstRow_el*)dstRow)[col].unk01 = *(char*)&((Struct_140e0bbb0_dstRow_el*)dstRow)[col].unk02;
                            *(char*)&((Struct_140e0bbb0_dstRow_el*)dstRow)[col].unk02 = *(char*)&((Struct_140e0bbb0_dstRow_el*)dstRow)[col].unk03;
                            *(char*)&((Struct_140e0bbb0_dstRow_el*)dstRow)[col].unk03 = tmp;
                            ++col;
                        } while (col < width);
                    }
                    ++row;
                } while (row < height);
            }
            GFx_ApplyAlphaBleed(image);
            break;
        }
        }
    }
LABEL_67: {
    unsigned idCopy = savedId;  // src: GUESS (medium)
    GFxLoadProcess_AddImageResource((char*)loader, &idCopy, image);
    if (image)
        GRefCountNTSImpl_Release(image);
}
}
