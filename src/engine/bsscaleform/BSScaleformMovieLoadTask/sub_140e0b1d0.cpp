// name: GFx_DefineBitsJpeg3Loader::Load  // src: GUESS (confidence: medium) (log string names the loader)
// Reconstruct sub_140e0b1d0: GFx_DefineBitsJpeg3Loader.
#include "types/GFxStream.h"
#include "types/GFxRasterImage.h"
#include "types/Struct_140e0ec50.h"
#include <stdint.h>
#include <stddef.h>
#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct GFxStream;
struct GMemoryHeap;

namespace {
// Struct_140e0b1d0_posStream: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e0b1d0_posStream {
    unsigned char _pad_0[0x4C];
    int bufferPos;                          // 4C  src: GUESS (medium)
    int dataSize;                          // 50  src: GUESS (medium)
    int filePos;                          // 54  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e0b1d0_posStream) == 0x58, "Struct_140e0b1d0_posStream layout");
}

namespace {
// Struct_140e0b1d0_primaryStream: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e0b1d0_primaryStream {
    unsigned char _pad_0[0x4C];
    int bufferPos;                          // 4C  src: GUESS (medium)
    int dataSize;                          // 50  src: GUESS (medium)
    int filePos;                          // 54  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e0b1d0_primaryStream) == 0x58, "Struct_140e0b1d0_primaryStream layout");
}

namespace {
// Struct_140e0b1d0_stateHolder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e0b1d0_stateHolder {
    unsigned char _pad_0[0x48];
    void* jpegSys;                        // 48  src: GUESS (low)
    void* zlib;                        // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_140e0b1d0_stateHolder) == 0x58, "Struct_140e0b1d0_stateHolder layout");
}

extern "C" unsigned short GFxLoadProcess_ReadU16(void* self);  // 140d4faa0
extern "C" void GFxLogBase_LogParse_2b8b0(void*, void*, ...);  // 140d2b8b0
extern "C" unsigned int GFxLoadProcess_ReadU32(void* self);  // 140e0ec50
extern "C" long long GFxLogBase_GFxLoadProcess_LogError(long long a1, const char* fmt, ...);  // 140e0ebb0
extern "C" unsigned long long GFxLoadStates_GetBindImageCreator(void* a, const void* b);  // 140df9620
extern "C" GMemoryHeap* GFxMovieDataDef_LoadTaskData_GetImageHeap(void* self);  // 140d80510
extern "C" int GFxStream_SyncFileStream(GFxStream* self);  // 140d79d80
extern "C" long long GFxStream_SetPosition(GFxStream* self, int position);  // 140d79cc0
extern "C" void GFx_ApplyAlphaBleed(GFxRasterImage* image);  // 140e0eed0
extern "C" void GFxLoadProcess_AddImageResource(void* self, void* rid, void* pimage);  // 140df8400
extern "C" void GRefCountNTSImpl_Release(void* self);  // 140cf3270

extern "C" GMemoryHeap* DAT_143275ae0;

// sub_140df9620  name: GFxLoadStates::GetBindImageCreator  // src: GUESS (confidence: medium) (returns the bind states' image creator unless a load flag or the creator says to keep image data)
extern "C" void sub_140e0b1d0(Struct_140e0ec50* self /* src: GUESS (medium) */) {
    unsigned int charId = GFxLoadProcess_ReadU16(self);  // src: GUESS (medium)
    Struct_140e0b1d0_primaryStream* primaryStream = (Struct_140e0b1d0_primaryStream*)self->overrideStream;  // src: GUESS (medium)
    char* defStream = (char*)&self->unk48;  // src: GUESS (medium) (fallback stream when 0x3E8 is unset)
    if (!primaryStream) {
        primaryStream = (Struct_140e0b1d0_primaryStream*)defStream;
    }
    int curPos = primaryStream->filePos - primaryStream->dataSize + primaryStream->bufferPos;  // src: GUESS (medium)
    GFxLogBase_LogParse_2b8b0(&self->logBase[0], "  GFx_DefineBitsJpeg3Loader: charid = %d pos = %d\n", charId, curPos);

    unsigned int alphaOff = GFxLoadProcess_ReadU32(self);  // src: GUESS (medium)
    Struct_140e0b1d0_posStream* posStream = (Struct_140e0b1d0_posStream*)self->overrideStream;  // src: GUESS (medium)
    Struct_140e0b1d0_stateHolder* stateHolder = (Struct_140e0b1d0_stateHolder*)self->unk18;  // src: GUESS (medium)
    if (!posStream) {
        posStream = (Struct_140e0b1d0_posStream*)defStream;
    }
    int targetPos = posStream->filePos - posStream->dataSize + posStream->bufferPos + (int)alphaOff;  // src: GUESS (medium)

    GFxRasterImage* img = nullptr;  // src: GUESS (medium)
    void* zlib = stateHolder->zlib;  // src: GUESS (medium)
    if (!zlib) {
        GFxLogBase_GFxLoadProcess_LogError((long long)&self->logBase[0], "Error: GFxZlibState is not set - can't load zipped image data\n");
    } else {
        void* jpegSys = stateHolder->jpegSys;  // src: GUESS (medium)
        if (!jpegSys) {
            GFxLogBase_GFxLoadProcess_LogError((long long)&self->logBase[0], "Error: Jpeg System is not installed - can't load jpeg image data\n");
        } else {
            GMemoryHeap* heap;  // src: GUESS (medium)
            if (GFxLoadStates_GetBindImageCreator(stateHolder, (char*)(uintptr_t)self->unk340)) {
                heap = GMemory_pGlobalHeap;
            } else {
                heap = GFxMovieDataDef_LoadTaskData_GetImageHeap(self->unk38);
            }
            GFxStream* seekStream = (GFxStream*)self->overrideStream;  // src: GUESS (medium)
            if (!seekStream) {
                seekStream = (GFxStream*)defStream;
            }
            GFxStream_SyncFileStream(seekStream);
            void* file = seekStream->pInput;  // src: GUESS (medium)
            seekStream->ResyncFile = 1;
            img = (GFxRasterImage*)(*(char* (**)(void*, void*, void*))(*(char**)jpegSys + 0x30))(jpegSys, file, heap);

            GFxStream* targetStream = (GFxStream*)self->overrideStream;  // src: GUESS (medium)
            if (!targetStream) {
                targetStream = (GFxStream*)defStream;
            }
            GFxStream_SetPosition(targetStream, targetPos);

            int numPixels = (int)img->height * (int)img->width;  // src: GUESS (medium)
            int64_t allocSize = numPixels;  // src: GUESS (medium)
            uint8_t* alphaBuf = ((uint8_t* (*)(void*, int64_t, uint64_t))GMemory_pGlobalHeap->vtbl->Alloc_A)(
                GMemory_pGlobalHeap, allocSize, 0);  // src: GUESS (medium)

            char* alphaStream = (char*)self->overrideStream;  // src: GUESS (medium)
            if (!alphaStream) {
                alphaStream = defStream;
            }
            (*(void (**)(void*, char*, uint8_t*, int))(*(char**)zlib + 0x10))(zlib, alphaStream, alphaBuf, numPixels);

            if (numPixels > 0) {
                for (s64 i = 0; i < allocSize; ++i) {  // src: GUESS (medium)
                    uint8_t a = alphaBuf[i];  // src: GUESS (medium)
                    uint8_t* dst = (uint8_t*)img->pixels;  // src: GUESS (medium)
                    dst[i * 4 + 3] = a;  // writes alpha into the RGBA image
                }
            }
            GFx_ApplyAlphaBleed(img);
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, alphaBuf);
        }
    }

    unsigned int idOut = charId;  // src: GUESS (medium)
    GFxLoadProcess_AddImageResource(self, &idOut, img);
    if (img) {
        GRefCountNTSImpl_Release(img);
    }
}
