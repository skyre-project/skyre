// GImage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GImage.h
#include "types/GImage.h"
#include "types/DecodedImageSurface.h"
#include <string.h>
#include "types/PngReadContext.h"
#include "global_names.h"  // global names
struct GImage;
struct PngReadContext;
extern "C" int strcpy_s(char*, unsigned long long, const char*);
extern "C" int IsPngSignaturePrefix(void* p, int n);
extern "C" long long png_create_read_struct(const char*, void*, void*, long long);
extern "C" long long png_create_info_struct(long long);
extern "C" void png_set_read_fn(PngReadContext*, void*, void*);
extern "C" long long GFxPngReadInfo(void*);
extern "C" GImage* GImage_CreateImage(unsigned int, int, int, void*);
extern "C" int GFxPngReadData(void*, long long);
extern "C" void png_destroy_read_struct(void*, void*, int);
extern "C" void GRefCountNTSImpl_Release(void*);
extern "C" void PngErrorCallback(void* Buf, const char* message);
extern "C" long long png_read_data_869b0(PngReadContext* rcx, long long readBuffer, long long readLength);
extern "C" char str_141a9ce40[];
extern "C" long long* qword_143275AE0;
namespace {
struct Ctx {
    long long h;                        // +0x00
    long long h2;                       // +0x08
    unsigned width;                     // +0x10
    unsigned count;                     // +0x14
    unsigned f18;                       // +0x18
    unsigned fmt;                       // +0x1c
    unsigned f20;                       // +0x20
    unsigned pad;                       // +0x24
    char rest[0x88 - 0x28];
    char name[0x100];
};
}

// sub_1411863d0  name: GImage::ReadPng  // src: LE_MAP (?ReadPng@GImage@@SGPAV1@PAVGFile@@PAVGMemoryHeap@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// sub_1411863d0 - load a decoded image/surface from a stream object.
// Reads the stream's 8-byte header (vfunc 0x50) and validates it, opens a decoder context
// (version "1.2.18"), hooks it to the stream, reads the header info, and from the pixel format
// picks a row stride, builds a surface (sub_140e6a2d0), allocates a row-pointer table from the
// allocator at DAT_143275ae0, lets the decoder fill it (sub_1411861c0), frees the table and
// returns the surface with its refcount bumped on success (else 0).
// static
DecodedImageSurface* GImage::ReadPng(long long* stream /* src: GUESS (high) */, long long heap /* src: GUESS (low) */) {
    SKD_FN(1411863d0);
    DecodedImageSurface* result = 0;  // src: GUESS (high) returned surface or 0
    int stride = 0;  // src: GUESS (medium) bytes per pixel row
    if (!stream)
        return nullptr;
    if (!(*(char (**)(long long*))(*stream + 0x10))(stream))
        return nullptr;
    Ctx ctx;  // src: GUESS (high) decoder context
    char header[8];  // src: GUESS (high) 8-byte stream header
    memset(&ctx, 0, 0x188);
    const char* streamName = (const char*)(*(long long (**)(long long*))(*stream + 8))(stream);  // src: GUESS (medium) stream name
    strcpy_s(ctx.name, 0x100, streamName);
    if ((*(int (**)(long long*, char*, int))(*stream + 0x50))(stream, header, 8) != 8)
        return nullptr;
    if (!IsPngSignaturePrefix(header, 8))
        return nullptr;
    long long decoder = png_create_read_struct(str_1_2_18, &ctx, (void*)PngErrorCallback, 0);  // src: GUESS (medium) decoder handle
    ctx.h = decoder;
    if (!decoder)
        return nullptr;
    ctx.h2 = png_create_info_struct(decoder);
    if (!ctx.h2) {
        png_destroy_read_struct(&ctx, 0, 0);
        return nullptr;
    }
    png_set_read_fn((PngReadContext*)ctx.h, stream, (void*)png_read_data_869b0);
    if (!GFxPngReadInfo(&ctx))
        goto fail;
    unsigned pixelKind;  // src: GUESS (medium) 0 unknown, 1 = 4bpp, 2 = 3bpp
    if (ctx.fmt == 2) {
        pixelKind = 2;
        stride = 3 * ctx.width;
    } else if (ctx.fmt == 6) {
        pixelKind = 1;
        stride = 4 * ctx.width;
    } else {
        pixelKind = 0;
    }
    if (ctx.f20)
        stride = ctx.f20;
    unsigned rowStride = (stride + 3) & 0xFFFFFFFCu;  // src: GUESS (medium) stride rounded up to 4 bytes
    DecodedImageSurface* surface;  // src: GUESS (medium) built surface object
    if (!pixelKind || (surface = (DecodedImageSurface*)GImage_CreateImage(pixelKind, ctx.width, ctx.count, (void*)heap)) == 0) {
    fail:
        png_destroy_read_struct(&ctx, &ctx.h2, 0);
        return nullptr;
    }
    long long pixels = surface->pixels;  // src: GUESS (medium) pixel buffer base
    long long rowTable = (*(long long (**)(long long*, unsigned long long, int))(*qword_143275AE0 + 0x50))(qword_143275AE0, 8ull * ctx.count, 0);  // src: GUESS (high) row-pointer table
    if (rowTable) {
        // fill one pointer per row, each row starting rowStride bytes after the last
        for (unsigned row = 0; row < ctx.count; ++row) {  // src: GUESS (high) row index
            unsigned long long rowOffset = rowStride * row;  // src: GUESS (medium) byte offset of row
            *(long long*)(rowTable + 8ull * row) = pixels + rowOffset;
        }
        int ok = GFxPngReadData(&ctx, rowTable);  // src: GUESS (medium) nonzero when decode succeeded
        png_destroy_read_struct(&ctx, &ctx.h2, 0);
        (*(void (**)(long long*, long long))(*qword_143275AE0 + 0x60))(qword_143275AE0, rowTable);
        if (ok) {
            result = surface;
            ++surface->refCount;
        }
    } else {
        png_destroy_read_struct(&ctx, &ctx.h2, 0);
    }
    GRefCountNTSImpl_Release(surface);
    return result;
}
