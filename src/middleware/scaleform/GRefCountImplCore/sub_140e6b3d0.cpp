// name: GFxImage_ReadTga  // src: GUESS (confidence: medium) (parses an 18-byte TGA header from the GFile a1 (vfunc +0x50 read, +0x58 skip, +0x10 is-valid), accepts colour-mapped (type 1) or true-colour (type 2) images of 8/24/32 bpp, creates the image in format a2 (0 = keep the source format) via sub_140e6a2d0, reads rows bottom-up unless descriptor bit 0x20, swaps BGR(A) to RGB(A), copies the palette and converts with sub_140e69f10)
// sub_140e6b3d0: formats 1 = RGBA32, 2 = RGB24, 9 = A8, 0x64 = paletted 8-bit. Returns the image (refcount kept) or
// 0. Row scratch is a 16 KB stack buffer, else the global heap (DAT_143275ae0 vfunc +0x50/+0x60).
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e6b3d0_img: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e6b3d0_img {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x10];
    int pitch;                          // 1C  src: GUESS (medium)
    char* pixels;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    char* colorMap;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e6b3d0_img) == 0x38, "Struct_140e6b3d0_img layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char* GImage_CreateImage(unsigned fmt, unsigned width, unsigned height, void* alloc);  // 140e6a2d0
extern "C" void GArrayData_Resize_6baa0(void* arr, unsigned long long count);  // 140e6baa0
extern "C" bool ConvertImageScanlines(unsigned char* src, unsigned srcBpp, unsigned srcFmt, unsigned srcPitch,
                                      unsigned char* dst, unsigned dstBpp, unsigned dstFmt, unsigned dstPitch, void* palette);
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

namespace {
struct TgaPalette {  // rbp-0x60
    unsigned first;                     // +0x00 colour map first entry
    unsigned length;                    // +0x04 colour map length
    unsigned char has32;                // +0x08 colour map entries are 32-bit
    unsigned char pad[3];
    unsigned char entries[0x400];  // +0x0c, BGRA order as read
};
static_assert(sizeof(TgaPalette) == 0x40c, "TgaPalette");

__forceinline void** VT(void* o) { return *(void***)o; }
__forceinline unsigned Read(void* f, void* dst, unsigned n) {
    return ((unsigned (*)(void*, void*, unsigned))VT(f)[0x50 / 8])(f, dst, n);
}
__forceinline unsigned char ReadU8(void* f) {
    unsigned char v = 0;
    Read(f, &v, 1);
    return v;
}
__forceinline unsigned short ReadU16(void* f) {
    unsigned short v = 0;
    Read(f, &v, 2);
    return v;
}
}

extern "C" char* sub_140e6b3d0(void* file, unsigned fmt, void* alloc /* src: GUESS (medium) */) {
    unsigned char rowBuf[0x4000];  // rbp+0x3b0
    TgaPalette pal;

    if (!file)
        return 0;
    if (!((bool (*)(void*))VT(file)[0x10 / 8])(file))
        return 0;

    unsigned char idLength = ReadU8(file);
    unsigned char cmapType = ReadU8(file);
    unsigned char imageType = ReadU8(file);
    pal.first = ReadU16(file);
    unsigned cmapLen = ReadU16(file);
    pal.length = cmapLen;
    unsigned cmapBits = ReadU8(file);
    if (cmapBits > 0x20 || !((0x101000001ull >> cmapBits) & 1))
        return 0;
    ReadU16(file);  // x origin
    ReadU16(file);  // y origin
    unsigned width = ReadU16(file);
    unsigned short height = ReadU16(file);
    unsigned char depth = ReadU8(file);
    unsigned char descriptor = ReadU8(file);

    if (cmapType != 0) {
        if (cmapType != 1 || imageType != cmapType)
            return 0;
    } else if (imageType != 2) {
        return 0;
    }
    if (idLength)
        ((void (*)(void*, unsigned))VT(file)[0x58 / 8])(file, idLength);

    unsigned srcFmt = 2;
    unsigned srcPitch;
    if (depth == 8) {
        srcFmt = 0x64;
        srcPitch = width;
    } else if (depth == 0x18) {
        srcPitch = width * 3;
    } else if (depth == 0x20) {
        srcFmt = 1;
        srcPitch = width * 4;
    } else {
        return 0;
    }

    unsigned dstBpp = depth;  // rsp+0x68 (low byte used)
    unsigned dstPitch;  // rsp+0x6c
    if (fmt == 0) {
        if (srcFmt == 0x64) {
            dstBpp = (cmapBits >= 0x20) ? 0x20 : 0x18;
            fmt = (cmapBits < 0x20) + 1;
            dstPitch = (cmapBits < 0x20 ? 3 : 4) * width;
        } else {
            fmt = srcFmt;
            dstPitch = srcPitch;
        }
    } else if (fmt == 1) {
        dstBpp = (dstBpp & ~0xffu) | 0x20;
        dstPitch = width * 4;
    } else if (fmt == 2) {
        dstBpp = (dstBpp & ~0xffu) | 0x18;
        dstPitch = width * 3;
    } else if (fmt == 9 || fmt == 0x64) {
        dstBpp = (dstBpp & ~0xffu) | 8;
        dstPitch = width;
    } else {
        return 0;
    }

    if (cmapType == 1 && imageType == cmapType) {
        if (((cmapBits + 7) >> 3) * cmapLen > 0x400)
            return 0;
        pal.has32 = (cmapBits == 0x20);
        for (unsigned i = 0; i < cmapLen; ++i) {
            unsigned char* e = &pal.entries[i * 4];
            e[2] = ReadU8(file);
            e[1] = ReadU8(file);
            e[0] = ReadU8(file);
            if (cmapBits == 0x20)
                e[3] = ReadU8(file);
            else
                *(unsigned*)e |= 0xff000000;
            cmapLen = pal.length;
        }
    }

    Struct_140e6b3d0_img* img = (Struct_140e6b3d0_img*)GImage_CreateImage(fmt, width, height, alloc);
    if (!img)
        return 0;

    unsigned char* buf;
    if (srcPitch > 0x4000)
        buf = (unsigned char*)((void* (*)(void*, unsigned long long, unsigned long long))VT(GMemory_pGlobalHeap)[0x50 / 8])(
            GMemory_pGlobalHeap, srcPitch, 0);
    else
        buf = rowBuf;

    unsigned row = 0;
    int y = (descriptor & 0x20) ? 0 : (int)height - 1;
    while (row < height) {
        int ay = y < 0 ? -y : y;
        unsigned char* dstRow = (unsigned char*)img->pixels + (unsigned)(ay * img->pitch);
        unsigned char* target = (srcFmt != fmt) ? buf : dstRow;
        if (Read(file, target, srcPitch) != srcPitch)
            break;
        if (srcFmt == 1) {
            for (unsigned k = 0; k < width * 4; k += 4) {
                unsigned char t = target[k];
                target[k] = target[k + 2];
                target[k + 2] = t;
            }
        } else if (srcFmt == 2) {
            for (unsigned k = 0; k < width * 3; k += 3) {
                unsigned char t = target[k];
                target[k] = target[k + 2];
                target[k + 2] = t;
            }
        } else if (fmt == 0x64) {
            GArrayData_Resize_6baa0(&img->colorMap, cmapLen);
            for (unsigned long long k = 0, n = cmapLen; n != 0; k += 4, --n) {
                unsigned char* p = (unsigned char*)img->colorMap + k;
                p[2] = pal.entries[k];
                p[1] = pal.entries[k + 1];
                p[0] = pal.entries[k + 2];
                p[3] = pal.entries[k + 3];
            }
        }
        if (srcFmt != fmt) {
            if (!ConvertImageScanlines(buf, depth, srcFmt, srcPitch, dstRow, (unsigned char)dstBpp, fmt, dstPitch, &pal))
                break;
        }
        cmapLen = pal.length;
        --y;
        ++row;
    }

    if (buf && buf != rowBuf)
        ((void (*)(void*, void*))VT(GMemory_pGlobalHeap)[0x60 / 8])(GMemory_pGlobalHeap, buf);
    char* result = 0;
    if (row >= height) {
        ++img->refCount;
        result = (char*)img;
    }
    GRefCountNTSImpl_Release(img);
    return result;
}
