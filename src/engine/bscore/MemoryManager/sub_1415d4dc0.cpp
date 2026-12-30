// name: DecodeImageFromMemory  // src: GUESS (confidence: medium) (decodes image bytes to a texture entry, falls back to GMemoryFile)
// Decodes an image from memory via RGB unpack or GMemoryFile fallback and constructs a texture entry.
#include "polymorphic_object.h"
#include "types/DecodedImageSurface.h"
#include "types/MemoryManager.h"
#include "types/Struct_1415d5c60.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415d4dc0_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415d4dc0_ptr {
    unsigned char _pad_0[0x2];
    unsigned char pixels[0x6];  // 02  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1415d4dc0_ptr) == 0x8, "Struct_1415d4dc0_ptr layout");
}

namespace {
// Struct_1415d4dc0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415d4dc0_entry {
    unsigned char _pad_0[0x40];
    int dataSize;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1415d4dc0_entry) == 0x44, "Struct_1415d4dc0_entry layout");
}

namespace {
// Struct_1415d4dc0_stream: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415d4dc0_stream {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char path[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long fileBuffer;                    // 18  src: GUESS (medium)
    int dataSize;                          // 20  src: GUESS (low)
    int unk24;                          // 24
    bool isValid;                         // 28  src: GUESS (medium)
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_1415d4dc0_stream) == 0x30, "Struct_1415d4dc0_stream layout");
}
struct BSScaleformManager;

namespace {
struct RefObj {
    void** vtbl;
    volatile long refCount;
};
}  // namespace

extern "C" char* vector_void_ptr_EmplaceReallocate(void*, char* where, unsigned long long* val);  // 140121b60
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void RefCountImpl_Release(RefObj* p);  // 140cf3250
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" long long* BSScaleformImageLoader_CreateImageFromPixels(long long self, long long* outPtr, long long a3, int a4, int a5);  // 141173510
extern "C" long long GImage_ReadPng_863d0(long long* a1, long long a2);  // 1411863d0
extern "C" long long sub_1415d5110(const char* name, long long* ownerSlot, float a3, float a4);
extern "C" long long* sub_1415d5c60(long long* out, const char* name, unsigned* params);
extern "C" long long stbi_load_main(long long ctx, int* outW, int* outH, int* outComp);  // 1415de580

extern "C" void* vtbl_1418ef390;
extern "C" void* vtbl_141a9aed0;
extern "C" void* DAT_143275ae0;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* DAT_14369add0;
extern "C" char* DAT_14369add8;
extern "C" BSScaleformManager* DAT_14369b060;

namespace {
struct ScrapBuffer {
    unsigned long long ptr;
    __forceinline ScrapBuffer(unsigned long long size, unsigned long long align) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, align);
    }
    __forceinline ~ScrapBuffer() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

struct StreamCtx {
    char pad0[0x10];
    long long f10;
    char pad18[0x18];
    int f30;
    char pad34[0x84];
    long long start;
    long long end;
    long long cur;
};
}  // namespace

extern "C" long long sub_1415d4dc0(const char* path /* src: GUESS (medium) */,
                                   long long data /* src: GUESS (high) */,
                                   int dataSize /* src: GUESS (high) */) {
    Struct_1415d4dc0_entry* entry = 0;  // src: GUESS (medium)
    int width = 0;  // src: GUESS (high)
    int height = 0;  // src: GUESS (high)
    int channels = 0;  // src: GUESS (high)

    StreamCtx ctx;
    ctx.f10 = 0;
    ctx.f30 = 0;
    ctx.cur = data;
    ctx.start = data;
    ctx.end = data + (long long)dataSize;

    long long pixels = stbi_load_main((long long)&ctx, &width, &height, &channels);  // src: GUESS (medium)
    int numPixels = height * width;  // src: GUESS (high)

    ScrapBuffer scrap((long long)(numPixels * 4), 8);  // src: GUESS (medium)

    bool isRgb = false;  // src: GUESS (medium)
    if (channels == 3) {
        if (numPixels > 0) {
            unsigned char* dst = ((Struct_1415d4dc0_ptr*)scrap.ptr)->pixels;
            const unsigned char* src = (const unsigned char*)pixels + 2;
            u64 count = (unsigned int)numPixels;
            do {
                dst[-2] = src[-2];
                dst[-1] = src[-1];
                dst[0] = src[0];
                dst[1] = 0xFF;
                dst += 4;
                src += 3;
                --count;
            } while (count);
        }
        isRgb = true;
    }

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    MemoryManager_Instance_cbuffer.Deallocate((void*)pixels, false);

    if (isRgb) {
        long long texRef = 0;  // src: GUESS (medium)
        BSScaleformImageLoader_CreateImageFromPixels(*(long long*)((long long)BSScaleformManager_pInstance + 0x20), &texRef, scrap.ptr, width, height);
        RefObj* texPtr = (RefObj*)texRef;  // src: GUESS (medium)
        if (texPtr) {
            _InterlockedExchangeAdd(&texPtr->refCount, 1);
            texPtr = (RefObj*)texRef;
        }
        long long texCopy = (long long)texPtr;  // src: GUESS (medium)
        entry = (Struct_1415d4dc0_entry*)sub_1415d5110(path, &texCopy, width, height);  // src: GUESS (low)
        entry->dataSize = dataSize;

        texPtr = (RefObj*)texRef;
        if (texPtr) {
            // Last reference drops here; release through the vtable.
            if (_InterlockedExchangeAdd(&texPtr->refCount, -1) == 1) {
                if (texPtr) {
                    ((PolymorphicObject*)texPtr)->DeletingDtor(1);
                }
            }
        }
    } else if (data) {
        void* heap = GMemory_pGlobalHeap;
        typedef void* (*AllocFn)(void*, unsigned long long, unsigned long long);
        Struct_1415d4dc0_stream* stream = (Struct_1415d4dc0_stream*)(*(AllocFn*)(*(char**)heap + 0x50))(heap, 0x30, 0);  // src: GUESS (medium)
        if (stream) {
            stream->vtbl = &vtbl_1418ef390;
            stream->refCount = 1;
            stream->vtbl = &vtbl_141a9aed0;
            GString_ctor_fc860((void**)&stream->path, path);
            stream->fileBuffer = data;
            stream->dataSize = dataSize;
            stream->unk24 = 0;
            stream->isValid = (path != nullptr && dataSize > 0);
        } else {
            stream = nullptr;
        }

        DecodedImageSurface* image = (DecodedImageSurface*)GImage_ReadPng_863d0((long long*)stream, 0);  // src: GUESS (medium)
        if (image) {
            struct {
                unsigned int w;
                unsigned int h;
                DecodedImageSurface* pImg;  // src: GUESS (confidence: low) (read off the code: pImg -> DecodedImageSurface)
            } info;  // src: GUESS (medium)
            info.pImg = image;
            info.w = image->width;
            info.h = image->height;

            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            Struct_1415d5c60* raw = (Struct_1415d5c60*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, false);  // src: GUESS (medium)
            if (raw) {
                entry = (Struct_1415d4dc0_entry*)sub_1415d5c60((long long*)raw, path, &info.w);  // src: GUESS (low)
            }
            unsigned long long val = (unsigned long long)entry;  // src: GUESS (medium)
            char* cursor = g_EraseElementShiftTail8_vector;  // src: GUESS (medium)
            if (g_vector_void_ptr_EmplaceReallocate_ptr == cursor) {
                vector_void_ptr_EmplaceReallocate(nullptr, cursor, &val);
                entry = (Struct_1415d4dc0_entry*)val;
            } else {
                *(unsigned long long*)cursor = val;
                g_EraseElementShiftTail8_vector += 8;
            }
            entry->dataSize = dataSize;
            GRefCountNTSImpl_Release(image);
        }
        if (stream) {
            RefCountImpl_Release((RefObj*)stream);
        }
    }

    return (long long)entry;  // src: GUESS (low)
}
