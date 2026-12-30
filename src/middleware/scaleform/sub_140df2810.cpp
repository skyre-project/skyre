// name: GFxImageCreator::CreateImage  // src: GUESS (confidence: medium) (makes the image info of a loaded image: the image kept for later, or a texture of it at once)
// flags: -Ot
// sub_140df2810: Scaleform GFx default image creation. Depending on the request kind (a2[0]) it either builds a
// 0x40-byte image object around an already-loaded image (kind 1), opens the file through the file opener
// (kind 2: decodes JPEG / PNG / TGA-like / DDS-like by format id, with the "not set" log messages) or builds a
// plain image object (other kinds). Returns the created image object or 0.
#include "types/GString__DataDesc.h"
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a3bdf8.h"
#include <intrin.h>
#include "types/GImageInfo.h"
#include "global_names.h"  // global names

namespace {
// Struct_140df2810_log: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140df2810_log {
    unsigned char _pad_0[0x18];
    unsigned char log[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140df2810_log) == 0x20, "Struct_140df2810_log layout");
}

namespace {
// Struct_140df2810_tex: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140df2810_tex {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140df2810_tex) == 0xC, "Struct_140df2810_tex layout");
}

namespace {
// Struct_140df2810_a2_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140df2810_a2::unk18; class not known)
struct Struct_140df2810_a2_unk18 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0xC];
    unsigned long long unk20;  // 20
};
static_assert(sizeof(Struct_140df2810_a2_unk18) == 0x28, "Struct_140df2810_a2_unk18 layout");
}

namespace {
// Struct_140df2810_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df2810_a2 {
    int sourceType;                          // 00  src: GUESS (medium)
    int unk04;                          // 04
    unsigned char _pad_8[0x10];
    Struct_140df2810_a2_unk18* imageSource;   // 18  src: GUESS (low)
    void* fileOpener;                        // 20  src: GUESS (medium)
    void* renderConfig;                        // 28  src: GUESS (low)
    void* log;                        // 30  src: GUESS (low)
    void* jpgState;                        // 38  src: GUESS (low)
    void* pngState;                        // 40  src: GUESS (low)
    void* heap;                        // 48  src: GUESS (low)
    char unk50;                         // 50
    unsigned char _pad_51[0x7];
};
static_assert(sizeof(Struct_140df2810_a2) == 0x58, "Struct_140df2810_a2 layout");
}

namespace {
// Struct_140df2810_info: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df2810_info {
    unsigned char _pad_0[0x28];
    unsigned short targetWidth;               // 28  src: GUESS (medium)
    unsigned short targetHeight;               // 2A  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140df2810_info) == 0x30, "Struct_140df2810_info layout");
}

namespace {
// Struct_140df2810_res: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df2810_res {
    unsigned char _pad_0[0x18];
    void* renderer;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0xC];
    unsigned int flags;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_140df2810_res) == 0x30, "Struct_140df2810_res layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void* sub_140e6c140(void* mem, int a, int b);
extern "C" void* GImage_ReadDDS(void* file, void* arg);  // 140e6ab70
extern "C" void* GFxImage_ReadTga(void* file, int fmt, void* arg);  // 140e6b3d0
extern "C" GImageInfo* GImageInfo_GImageInfo_WithSize(void* mem, void* img, unsigned w, unsigned h, bool flag);  // 140e6c0e0
extern "C" void* GImageInfo_ctor(void* mem, void* tex, unsigned w, unsigned h);  // 140e6c1a0
extern "C" void GFxLogBase_GFxLog_LogMessage(void* log, const char* fmt, ...);  // 140df3190
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

namespace {
__forceinline void* HeapAlloc40(void* heap) {
    return (*(void* (**)(void*, unsigned, unsigned))(*(char**)heap + 0x50))(heap, 0x40, 0);
}
}

extern "C" void* sub_140df2810(GVClass_141a3bdf8* a1, Struct_140df2810_a2* loadRequest /* src: GUESS (medium) */) {
    void* result = 0;
    unsigned* img = 0;
    void* heap = GMemory_pGlobalHeap;
    if (loadRequest->heap)
        heap = loadRequest->heap;
    unsigned w, h;
    int kind = loadRequest->sourceType;

    if (kind == 1) {
        img = (unsigned int*)loadRequest->imageSource;
        if (img)
            ++img[2];
        w = img[5];
        h = img[6];
        goto create;
    }
    if (kind != 2) {
        void* mem = HeapAlloc40(heap);
        if (mem)
            result = sub_140e6c140(mem, 0, 0);
        goto done;
    }
    {
        void* file = (*(void* (**)(void*, const char*, int, int))(*(char**)loadRequest->fileOpener + 8))(
            loadRequest->fileOpener,
            ((GString__DataDesc*)(loadRequest->imageSource->unk20 & ~3ULL))->Data, 0x21, 0x1b6);
        if (!file)
            goto done;
        void* arg = loadRequest->heap;
        Struct_140df2810_log* log = (Struct_140df2810_log*)loadRequest->log;
        void* pngState = loadRequest->pngState;
        void* jpgState = loadRequest->jpgState;
        int sub = loadRequest->unk04;
        int fmt = loadRequest->imageSource->unk10;
        const char* name = (*(const char* (**)(void*))(*(char**)file + 8))(file);
        void* loaded;
        switch (fmt) {
        case 0xa:
            if (!jpgState) {
                if (log)
                    GFxLogBase_GFxLog_LogMessage(&log->log, "Unable to load JPEG at URL \"%s\" - libjpeg not included\n", name);
                goto afterLoad;
            }
            loaded = (*(void* (**)(void*, void*, void*))(*(char**)jpgState + 0x10))(jpgState, file, arg);
            break;
        case 0xb:
            if (!pngState) {
                if (log)
                    GFxLogBase_GFxLog_LogMessage(&log->log, "Unable to load PNG at URL \"%s\" - GFxPNGState not set\n", name);
                goto afterLoad;
            }
            loaded = (*(void* (**)(void*, void*, void*))(*(char**)pngState + 8))(pngState, file, arg);
            break;
        case 0xd:
            loaded = GFxImage_ReadTga(file, sub == 3 ? 9 : 0, arg);
            break;
        case 0xe:
            loaded = GImage_ReadDDS(file, arg);
            break;
        default:
            if (log) {
                GFxLogBase_GFxLog_LogMessage(&log->log, "Default image loader failed to load '%s'", name);
                RefCountImpl_Release(file);
                goto done;
            }
            goto afterLoad;
        }
        img = (unsigned*)loaded;
    afterLoad:
        if (!img) {
            RefCountImpl_Release(file);
            goto done;
        }
        {
            Struct_140df2810_info* info = (Struct_140df2810_info*)loadRequest->imageSource;
            w = info->targetWidth;
            if (!w)
                w = img[5];
            h = info->targetHeight;
            if (!h)
                h = img[6];
        }
        RefCountImpl_Release(file);
    }
create:
    if (a1->unk18) {
    plain:
        void* mem = HeapAlloc40(heap);
        if (!mem)
            goto done;
        result = GImageInfo_GImageInfo_WithSize(mem, img, w, h, false);
        goto done;
    }
    {
        Struct_140df2810_res* res = (Struct_140df2810_res*)loadRequest->renderConfig;
        if (!res)
            goto done;
        char* src = (char*)res->renderer;
        if (!src)
            goto done;
        unsigned flags = res->flags;
        if (flags & 0x10000)
            goto plain;
        if (loadRequest->unk50 && !(flags & 0x100000)) {
            void* mem = HeapAlloc40(heap);
            if (!mem)
                goto done;
            result = GImageInfo_GImageInfo_WithSize(mem, img, w, h, true);
            goto done;
        }
        Struct_140df2810_tex* tex = (Struct_140df2810_tex*)(*(void* (**)(void*))(*(char**)src + 0x10))(src);
        if (tex) {
            if ((*(char (**)(void*, void*, int))(*(char**)tex + 8))(tex, img + 4, 1)) {
                void* mem = HeapAlloc40(heap);
                if (mem)
                    result = GImageInfo_ctor(mem, tex, w, h);
            }
        }
        if (tex && _InterlockedExchangeAdd((volatile long*)&tex->refCount, -1) == 1)
            (**(void (***)(void*, int))tex)(tex, 1);
    }
done:
    if (img)
        GRefCountNTSImpl_Release(img);
    return result;
}
