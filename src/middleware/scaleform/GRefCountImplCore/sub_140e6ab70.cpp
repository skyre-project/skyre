// name: GImage::ReadDDS  // src: SCALEFORM_SDK (declared in GImage.h (file, heap); reads header and pixels of a DDS file)
// sub_140e6ab70: reads and parses a DDS image stream into a GFxImageBase/GImage object
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void GRefCountNTSImpl_Release(void* obj);  // 140cf3270
extern "C" bool GImage_ReorderDDSChannels(void* img, void* desc);  // 140e6a740
extern "C" void GArrayData_Resize_6baa0(char* self, unsigned long long n);  // 140e6baa0

extern "C" void* DAT_143275ae0;
extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a3fbe8[];

namespace {

struct GFileVtbl {
    void* pad00[2];
    bool (*IsValid)(void*);
    void* pad18;
    int (*Tell)(void*);
    void* pad28;
    int (*GetLength)(void*);
    void* pad38[3];
    int (*Read)(void*, void*, int);
};

struct GFile {
    GFileVtbl* vtbl;
};

struct GMemoryHeapVtbl {
    void* pad00[10];
    void* (*Alloc)(void*, size_t, void*);
    void* pad58;
    void (*Free)(void*, void*);
};

struct GMemoryHeap {
    GMemoryHeapVtbl* vtbl;
};

struct GArrayTmp {
    void* data;
    uint64_t size;
    uint64_t capacity;
};

struct DDSImageInfo {
    uint32_t format;
    uint32_t width;
    uint32_t height;
    uint32_t pitch;
    uint8_t* pData;
    uint32_t dataSize;
    uint32_t mipmapCount;
};

struct DDSPixelFormatInfo {
    uint32_t bitCount;
    uint32_t rMask;
    uint32_t gMask;
    uint32_t bMask;
    uint32_t aMask;
    bool hasAlpha;
};

struct GImageDDS {
    void* vtbl;
    uint32_t refCount;
    uint32_t pad0C;
    uint32_t format;
    uint32_t width;
    uint32_t height;
    uint32_t pitch;
    void* pData;
    uint32_t dataSize;
    uint32_t mipmapCount;
    uint64_t unk30;
    uint64_t unk38;
    uint64_t unk40;
};

}  // namespace

extern "C" void* sub_140e6ab70(GFile* file, GMemoryHeap* heap) {
    if (!file || !file->vtbl->IsValid(file))
        return nullptr;

    GImageDDS* result = nullptr;
    GArrayTmp tmpArr;
    tmpArr.data = nullptr;
    tmpArr.size = 0;
    tmpArr.capacity = 0;

    int fileLen = file->vtbl->GetLength(file);

    uint32_t magic = 0;
    file->vtbl->Read(file, &magic, 4);
    if (magic == 0x20534444) {
        uint32_t headerSize = 0;
        file->vtbl->Read(file, &headerSize, 4);
        uint32_t ddsHeader[60];
        if (headerSize == 0x7C && file->vtbl->Read(file, ddsHeader, 0x78) == 0x78) {
            DDSImageInfo info;
            info.format = 0;
            info.width = 0;
            info.height = 0;
            info.pitch = 0;
            info.pData = nullptr;
            info.dataSize = 0;
            info.mipmapCount = 1;

            GArrayData_Resize_6baa0(reinterpret_cast<char*>(&tmpArr), 0);

            uint32_t flags = ddsHeader[0];
            uint32_t height = info.height;
            if (flags & 2)
                height = ddsHeader[1];
            uint32_t width = info.width;
            if (flags & 4)
                width = ddsHeader[2];
            info.width = width;

            DDSPixelFormatInfo pfInfo;
            *(uint64_t*)&pfInfo.bMask = 0;
            *(uint64_t*)&pfInfo.rMask = 0;
            pfInfo.bitCount = 0;
            pfInfo.hasAlpha = false;
            info.height = height;

            uint32_t pitch;
            if (flags & 8) {
                pitch = ddsHeader[3];
                info.pitch = pitch;
            } else if (flags & 0x80000) {
                pitch = (ddsHeader[3] / height) << 2;
                info.pitch = pitch;
            } else {
                pitch = info.pitch;
            }

            uint32_t mipmaps = info.mipmapCount;
            if (flags & 0x20000)
                mipmaps = ddsHeader[5];
            info.mipmapCount = mipmaps;

            if (flags & 0x1000) {
                if (ddsHeader[17] != 0x20)
                    goto cleanup;
                uint64_t pfFlags = *(uint64_t*)&ddsHeader[18];
                if (pfFlags & 4) {
                    uint64_t fourCC = *(uint64_t*)&ddsHeader[19];
                    if ((uint32_t)fourCC == 0x35545844) {
                        info.format = 12;
                        goto alloc_image;
                    }
                    if ((uint32_t)fourCC == 0x33545844) {
                        info.format = 11;
                        goto alloc_image;
                    }
                    if ((uint32_t)fourCC == 0x31545844) {
                        info.format = 10;
                        goto alloc_image;
                    }
                } else if (pfFlags & 0x42) {
                    uint64_t bitCount64 = *(uint64_t*)&ddsHeader[20];
                    uint32_t bitCount = bitCount64;
                    pfInfo.bitCount = bitCount;
                    if (bitCount == 8) {
                        uint32_t fmt = info.format;
                        if (pfFlags & 2)
                            fmt = 9;
                        info.format = fmt;
                    } else if (bitCount == 24) {
                        info.format = 2;
                    } else if (bitCount == 32) {
                        info.format = 1;
                    }
                    if (!(flags & 8)) {
                        pitch = (bitCount >> 3) * width;
                        info.pitch = pitch;
                    }
                    pfInfo.rMask = ddsHeader[21];
                    pfInfo.gMask = ddsHeader[22];
                    pfInfo.bMask = ddsHeader[23];
                    if (pfFlags & 1) {
                        pfInfo.aMask = ddsHeader[24];
                        pfInfo.hasAlpha = true;
                    }
                }
                if (info.format == 0)
                    goto cleanup;
            }

        alloc_image:
            GMemoryHeap* globalHeap = static_cast<GMemoryHeap*>(GMemory_pGlobalHeap);
            GImageDDS* img = static_cast<GImageDDS*>(globalHeap->vtbl->Alloc(globalHeap, 0x48, nullptr));
            result = img;
            if (!img) {
                result = nullptr;
                goto cleanup;
            }
            img->vtbl = vtbl_1418ef390;
            img->refCount = 1;
            img->unk30 = 0;
            img->unk38 = 0;
            img->unk40 = 0;
            img->vtbl = vtbl_141a3fbe8;
            uint32_t fmt = info.format;
            img->pitch = pitch;
            GMemoryHeap* targetHeap = heap;
            img->pData = nullptr;
            img->dataSize = 0;
            img->format = fmt;
            img->height = height;
            img->width = width;
            img->mipmapCount = mipmaps;
            if (!targetHeap)
                targetHeap = static_cast<GMemoryHeap*>(GMemory_pGlobalHeap);

            int curPos = file->vtbl->Tell(file);
            int remSize = fileLen - curPos;
            void* rawBuf = targetHeap->vtbl->Alloc(targetHeap, (int64_t)remSize, nullptr);
            if (!rawBuf) {
                GRefCountNTSImpl_Release(result);
                result = nullptr;
                goto cleanup;
            }
            if (file->vtbl->Read(file, rawBuf, remSize) != remSize) {
                GRefCountNTSImpl_Release(result);
                GMemoryHeap* gHeap = static_cast<GMemoryHeap*>(GMemory_pGlobalHeap);
                gHeap->vtbl->Free(gHeap, rawBuf);
                result = nullptr;
                goto cleanup;
            }
            result->pData = rawBuf;
            result->dataSize = remSize;
            if (!GImage_ReorderDDSChannels(result, &pfInfo)) {
                GRefCountNTSImpl_Release(result);
                result = nullptr;
            }
        }
    }

cleanup:
    GMemoryHeap* gHeap = static_cast<GMemoryHeap*>(GMemory_pGlobalHeap);
    gHeap->vtbl->Free(gHeap, tmpArr.data);
    return result;
}
