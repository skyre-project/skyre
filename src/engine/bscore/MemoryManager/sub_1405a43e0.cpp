// name: stbi__load_and_postprocess_8bit  // src: GUESS (confidence: medium) ("unknown image type"/"bad req_comp" strings match stb_image; dispatches decoders, converts channels,)
// Reconstructed image-buffer completion routine: dispatch, copy-out, and optional byte-swap of the component buffer.
#include "types/MemoryManager.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1405a43e0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405a43e0_self {
    unsigned char _pad_0[0xB8];
    long long readCursor;  // B8  src: GUESS (low)
};
static_assert(sizeof(Struct_1405a43e0_self) == 0xC0, "Struct_1405a43e0_self layout");
}

// Opaque_1405a1460_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405a1460_data;

extern "C" int sub_1405a4350(MemoryManager* p);
extern "C" long long sub_1405a42f0(MemoryManager* p, void* a2, void* a3, void* a4, unsigned int a5);
extern "C" int ValidatePNGSignature(MemoryManager* p);  // 1405a0e20
extern "C" int ParsePngFile_a51d0(void* p, int scan, int req_comp);  // 1405a51d0
extern "C" unsigned char* ImageConvertChannelFormat(void* p, int img_n, int req_comp, unsigned int a4, unsigned int a5);  // 1405a1460
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" const char* DAT_143211020;
extern "C" int DAT_143211028;

extern "C" long long sub_1405a43e0(MemoryManager* self /* src: GUESS (medium) */, int* outWidth /* src: GUESS (medium) */, int* outHeight /* src: GUESS (medium) */, int* outPitch /* src: GUESS (low) */, unsigned int reqComp /* src: GUESS (medium) */) {
    int copySize = reqComp;  // src: GUESS (low)
    long long retval;  // src: GUESS (medium)
    long long bufBase;  // src: GUESS (low)
    int* hdr;  // src: GUESS (medium)
    const char* errMsg;  // src: GUESS (high)
    int width;  // src: GUESS (medium)
    int height;  // src: GUESS (medium)
    s64 rowOff;  // src: GUESS (low)
    s64 rowsLeft;  // src: GUESS (low)
    int rowStart;  // src: GUESS (low)
    int col;  // src: GUESS (low)
    s64 pixOff;  // src: GUESS (low)
    long long pixBase;  // src: GUESS (low)
    s64 swapOff;  // src: GUESS (low)
    unsigned char* px;  // src: GUESS (low)
    unsigned char tmp;  // src: GUESS (low)
    void* ctx[4];  // src: GUESS (medium)
    int imageTypeOk;  // src: GUESS (medium)

    if (sub_1405a4350(self)) {
        retval = sub_1405a42f0(self, outWidth, outHeight, outPitch, reqComp);  // src: GUESS (low)
        goto L22;
    }
    imageTypeOk = ValidatePNGSignature(self);
    retval = 0;
    ((Struct_1405a43e0_self*)self)->readCursor = ((long long)self->heapsByContext[22]);
    if (!imageTypeOk) {
        errMsg = "unknown image type";
        goto L21;
    }
    ctx[0] = self;
    if (reqComp > 4) {
        errMsg = "bad req_comp";
    L21:
        g_LoadJpegImage_a01a0_ptr = errMsg;
        goto L22;
    }
    if (ParsePngFile_a51d0(ctx, 0, reqComp)) {
        retval = (long long)ctx[3];
        bufBase = 0;
        hdr = (int*)ctx[0];
        if (reqComp) {
            int hdrComp = *(int*)((char*)ctx[0] + 0xC);  // src: GUESS (medium)
            if (reqComp != (unsigned int)hdrComp) {
                Opaque_1405a1460_data* newBuf = (Opaque_1405a1460_data*)ImageConvertChannelFormat(ctx[3], hdrComp, reqComp, *(int*)ctx[0], *(int*)((char*)ctx[0] + 4));  // src: GUESS (low)
                hdr[3] = reqComp;
                retval = (long long)newBuf;
                if (!newBuf)
                    goto L22;
            }
        }
        *outWidth = hdr[0];
        *outHeight = hdr[1];
        if (outPitch)
            *outPitch = hdr[3];
    } else {
        bufBase = (long long)ctx[3];
    }
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate((void*)bufBase, false);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(ctx[2], false);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(ctx[1], false);
L22:
    // Optional vertical flip: swap rows pairwise, then each pixel's bytes in place.
    if (g_stbi_load_and_postprocess_8bit_int && retval) {
        width = *outWidth;
        height = *outHeight;
        if (!reqComp)
            copySize = *outPitch;
        if ((height >> 1) > 0) {
            rowOff = 0;
            rowsLeft = (unsigned int)(height >> 1);
            rowStart = width * (height - 1);
            do {
                col = 0;
                if (width > 0) {
                    pixOff = rowOff;
                    do {
                        if (copySize > 0) {
                            unsigned int n = copySize;  // src: GUESS (low)
                            pixBase = copySize * (rowStart + col);
                            swapOff = pixOff - pixBase;
                            px = (unsigned char*)(pixBase + retval);
                            do {
                                tmp = px[swapOff];
                                px[swapOff] = *px;
                                *px++ = tmp;
                                --n;
                            } while (n);
                        }
                        ++col;
                        pixOff += copySize;
                    } while (col < width);
                }
                rowOff += width * copySize;
                rowStart -= width;
                --rowsLeft;
            } while (rowsLeft);
        }
    }
    return retval;  // src: GUESS (low)
}
