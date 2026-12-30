// ModManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ModManager.h
#include "types/ModManager.h"
#include "types/NiSourceTexture.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
namespace {
// Struct_140577690_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140577690_ptr {
    unsigned char _pad_0[0x2];
    unsigned char pixelBytes[0x6];  // 02  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140577690_ptr) == 0x8, "Struct_140577690_ptr layout");
}
// Opaque_140577690_freePix: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140577690_freePix;
namespace {
// Struct_140577690_strSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140577690_strSlot {
    unsigned char _pad_0[0x18];
    int isLoaded;                          // 18  src: GUESS (medium)
    int updateCount;                          // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_140577690_strSlot) == 0x20, "Struct_140577690_strSlot layout");
}
namespace {
// Struct_140577690_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140577690_target {
    void* pObjectInterface;                        // 00  src: GUESS (low) (field of GFxValue)
    unsigned int Type;                 // 08  src: GUESS (low) (field of GFxValue)
    unsigned char _pad_C[0x4];
    void* displayObject;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140577690_target) == 0x18, "Struct_140577690_target layout");
}
namespace {
// Struct_140577690_req: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140577690_req {
    void* memberName;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    void* textureName;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned long long bufStart;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    int bufferSize;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x3C];
    void* callback;                        // 70  src: GUESS (medium)
    unsigned long long callbackContext;           // 78  src: GUESS (low)
};
static_assert(sizeof(Struct_140577690_req) == 0x80, "Struct_140577690_req layout");
}
namespace {
struct VObj;
struct Wrapper;
}
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" int stbi_check_png_header(char* stream);  // 140578010
extern "C" int ParsePngFile_79c70(void* a1, int scan, int req_comp);  // 140579c70
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" NiSourceTexture* NiSourceTexture_Create_f3b40(void* arg);  // 140ef3b40
extern "C" Wrapper* BSGraphics_Renderer_CreateTextureFromBuffer(void*, int width, unsigned height, long long data, int kind, unsigned fmt, char dynamic);  // 14100de60
extern "C" long long BSScaleformExternalTexture_SetTexture(volatile long** self, volatile long* newObj);  // 14116f4f0
extern "C" unsigned long long BSScaleformExternalTexture_QGamebryoTexture(char* a);  // 14116f5b0
extern "C" __declspec(noreturn) void std_Xbad_function_call(void);
extern "C" char DAT_141b58020[];
extern "C" int DAT_1432049d4;
extern "C" const char* DAT_1432049e0;
extern "C" char DAT_143331f40[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

__forceinline void MMFree(void* p) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(p, false);
}

struct ScrapBuf {
    unsigned long long ptr;
    __forceinline ScrapBuf(unsigned long long size, unsigned long long align) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, align);
    }
    __forceinline ~ScrapBuf() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

struct TempFixedStr {
    char* data;
    __forceinline TempFixedStr(char** slot, const char* s) : data((char*)slot) {
        BSFixedString_ctor_b0f90(slot, s);
    }
    __forceinline ~TempFixedStr() {
        BSFixedString_Release((clib::BSFixedString*)data);
    }
};

struct GFxVal {
    void* p0;
    unsigned int type;
    unsigned int pad;
    int* p2;
    void* p3;
    __forceinline GFxVal() : p0(nullptr), type(0) {}
    __forceinline ~GFxVal() {
        if ((type >> 6) & 1)
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, p2);
    }
};

struct StbiCtx {
    char pad0[0x10];
    int64_t f10;
    char pad18[0x18];
    int32_t f30;
    char pad34[0x84];
    int64_t cur;
    int64_t end;
    int64_t start;
};

struct DecodeWork {
    StbiCtx* ctx;
    void* b1;
    void* b2;
    char* pixels;
};

}
namespace {
// Struct_1405a31e0_reader_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405a31e0_reader_2 {
    unsigned char _pad_0[0x4728];
    unsigned char marker[0x8];  // 4728  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405a31e0_reader_2) == 0x4730, "Struct_1405a31e0_reader_2 layout");
}
// sub_1405a31e0: bit-reader refill (JPEG-style entropy stream): feeds bytes into the bit buffer at
// reader+0x4720 (count at +0x4724) until more than 0x18 bits are held; a 0xFF byte followed by a non-zero
// marker byte stops the stream (marker saved at +0x4728, hit flag at +0x472c).
// Source object (*reader) layout: +0x10 fill fn, +0x28 fill ctx, +0x30 eof-pending flag, +0x34 buffer size,
// +0x38 buffer, +0xb8 read ptr, +0xc0 end ptr.
namespace {
// Struct_1405a31e0_reader: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405a31e0_reader {
    unsigned char _pad_0[0x4720];
    unsigned int codeBuffer;               // 4720  src: GUESS (medium)
    unsigned int codeBits;               // 4724  src: GUESS (medium)
    unsigned char _pad_4728[0x4];
    unsigned int hasMarker;  // 472C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405a31e0_reader) == 0x4730, "Struct_1405a31e0_reader layout");
}
namespace {
typedef int (*FillFn)(void*, void*, unsigned);

__forceinline unsigned char nextByte(char* src /* src: GUESS (medium) */) {
    unsigned char* readPtr = *(unsigned char**)(src + 0xB8);  // src: GUESS (medium)
    if ((unsigned long long)readPtr >= *(unsigned long long*)(src + 0xC0)) {
        if (*(int*)(src + 0x30)) {
            int fillCount = (*(FillFn*)(src + 0x10))(*(void**)(src + 0x28), src + 0x38, *(unsigned*)(src + 0x34));  // src: GUESS (medium)
            *(char**)(src + 0xB8) = src + 0x38;
            if (fillCount) {
                *(long long*)(src + 0xC0) = (long long)fillCount + (long long)(src + 0x38);
            } else {
                *(int*)(src + 0x30) = 0;
                *(char**)(src + 0xC0) = src + 0x39;
                *(char*)(src + 0x38) = 0;
            }
            unsigned char* refilled = *(unsigned char**)(src + 0xB8);  // src: GUESS (medium)
            unsigned char refilledByte = *refilled;  // src: GUESS (medium)
            *(unsigned char**)(src + 0xB8) = refilled + 1;
            return refilledByte;  // src: GUESS (low)
        }
        return 0;
    }
    unsigned char curByte = *readPtr;  // src: GUESS (medium)
    *(unsigned char**)(src + 0xB8) = readPtr + 1;
    return curByte;  // src: GUESS (low)
}
}
extern "C" void* DAT_143210fb0;
extern "C" void ReleaseGlobalRecordTable(void);  // 140597520
extern "C" void ClearContentDownload(void);  // 1405985d0
extern "C" void ClearMissingContentDownload(void);  // 140597d50

// sub_140577690  name: ModManager::LoadPNGIntoScaleformTexture  // src: FO4_PDB (?LoadPNGIntoScaleformTexture@ModManager@@YAXPEAUDownloadImageRequest@1@PEAVDownloadedTextureData@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.7, gap 5.9)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140577690: decodes an image buffer (3/4-channel, optional vertical flip), uploads texture, and invokes completion callback.
// static
void ModManager::LoadPNGIntoScaleformTexture(void* req__p, void* texture__p, void* target__p) {
    SKD_FN(140577690);
    Struct_140577690_req* req /* src: GUESS (medium) */ = (Struct_140577690_req*)req__p;
    Struct_140577690_strSlot* texture /* src: GUESS (medium) */ = (Struct_140577690_strSlot*)texture__p;
    Struct_140577690_target* target /* src: GUESS (medium) */ = (Struct_140577690_target*)target__p;
    s64 zero = 0;
    const char* defStr = str_Empty_19;

    if (texture) {
        int width = 0;
        int height = 0;
        int heightCopy = 0;
        int comp = 0;

        int64_t bufStart = req->bufStart;
        StbiCtx stbi;
        stbi.f10 = 0;
        stbi.f30 = 0;
        stbi.start = bufStart;
        stbi.cur = bufStart;
        stbi.end = bufStart + req->bufferSize;

        int ok = stbi_check_png_header((char*)&stbi);
        stbi.cur = stbi.start;

        char* pixels = nullptr;
        if (ok) {
            DecodeWork work;
            work.ctx = &stbi;
            Opaque_140577690_freePix* freePix = nullptr;
            if (ParsePngFile_79c70(&work, 0, 0)) {
                pixels = work.pixels;
                freePix = nullptr;
                int* hdr = (int*)work.ctx;
                width = hdr[0];
                height = hdr[1];
                heightCopy = height;
                comp = hdr[3];
            } else {
                freePix = (Opaque_140577690_freePix*)work.pixels;
            }
            MMFree(freePix);
            MMFree(work.b2);
            MMFree(work.b1);
        } else {
            g_ModManager_LoadPNGIntoScaleformTexture_ptr = "unknown image type";
        }

        // Optional vertical flip of the decoded rows.
        if (g_ModManager_LoadPNGIntoScaleformTexture_int && pixels && (height >> 1) > 0) {
            ptrdiff_t rowStride = width * comp;
            int botRow = width * (height - 1);
            uint64_t halfH = (uint32_t)(height >> 1);
            s64 topOff = zero;
            do {
                int x = 0;
                if (width > 0) {
                    s64 topPix = topOff;
                    s64 comp64 = comp;
                    do {
                        if (comp > 0) {
                            int64_t botPix = (botRow + x) * comp;
                            char* pBot = pixels + botPix;
                            ptrdiff_t diff = topPix - botPix;
                            u64 c = (uint32_t)comp;
                            do {
                                uint8_t t = pBot[diff];
                                uint8_t b = *pBot;
                                pBot[diff] = b;
                                *pBot = t;
                                ++pBot;
                                --c;
                            } while (c);
                        }
                        ++x;
                        topPix += comp64;
                    } while (x < width);
                }
                topOff += rowStride;
                botRow -= width;
                --halfH;
            } while (halfH);
        }

        int numPixels = heightCopy * width;
        ptrdiff_t byteSize = (int32_t)(numPixels * 4);
        ScrapBuf scrap((uint64_t)byteSize, 8);

        NiSourceTexture* obj = nullptr;
        {
            const char* name = (const char*)req->textureName;
            const char* s = name ? name : str_Empty_19;
            char* strSlot = (char*)texture;
            TempFixedStr tmp(&strSlot, s);
            obj = NiSourceTexture_Create_f3b40(&strSlot);
        }

        if (comp == 4) {
            crt_memcpy_s_0c240((void*)scrap.ptr, byteSize, pixels, byteSize);
        } else if (comp == 3) {
            // Expand RGB to RGBA with opaque alpha.
            if (numPixels > 0) {
                char* dst = (char*)((Struct_140577690_ptr*)scrap.ptr)->pixelBytes;
                char* src = pixels + 2;
                size_t n = (uint32_t)numPixels;
                do {
                    dst[-2] = src[-2];
                    dst[-1] = src[-1];
                    dst[0] = src[0];
                    dst[1] = 0xFF;
                    dst += 4;
                    src += 3;
                    --n;
                } while (n);
            }
        } else {
            goto skip_upload;
        }

        obj->rendererTexture = BSGraphics_Renderer_CreateTextureFromBuffer(BSGraphics_gRenderer, width, heightCopy, scrap.ptr, 0, 0x1C, 0);
        BSScaleformExternalTexture_SetTexture((volatile long**)texture, (volatile long*)obj);
        BSScaleformExternalTexture_QGamebryoTexture((char*)texture);
        texture->isLoaded = 1;
        ++texture->updateCount;

    skip_upload:
        zero = 0;
        MMFree(pixels);
        defStr = str_Empty_19;
    }

    if (target) {
        uint32_t flags = target->Type & 0x8F;
        if (flags - 6 <= 2) {
            GFxVal val;
            const char* memberName = (const char*)req->memberName;
            const char* memberKey = memberName ? memberName : defStr;
            if (GFxValue_ObjectInterface_GetMember((void**)target->pObjectInterface, (VObj*)target->displayObject, (void*)memberKey, (char*)&val, flags == 8)) {
                const char* textureName = (const char*)req->textureName;
                if (textureName)
                    defStr = textureName;
                const char* argName = defStr;
                bool hasTex = (texture != nullptr);
                int64_t callbackContext = req->callbackContext;
                void* fn = req->callback;
                if (!fn)
                    std_Xbad_function_call();
                (*(void(__fastcall**)(void*, int64_t*, bool*, const char**, GFxVal*))(*(char**)fn + 0x10))(
                    fn, &callbackContext, &hasTex, &argName, &val);
            }
        }
    }
}

// sub_1405a31e0  name: stb_image_jpeg_grow_buffer  // src: GUESS (confidence: medium) (refills the bit buffer and skips the 0xFF 0x00 markers: stb_image's JPEG reader)
// static
unsigned long long ModManager::stb_image_jpeg_grow_buffer(void* reader__p) {
    SKD_FN(1405a31e0);
    Struct_1405a31e0_reader* reader /* src: GUESS (medium) */ = (Struct_1405a31e0_reader*)reader__p;
    u64 outBits;  // src: GUESS (low)
    do {
        int byteVal = 0;  // src: GUESS (medium)
        if (!reader->hasMarker) {
            byteVal = nextByte(*(char**)reader);
            if (byteVal == 0xFF) {
                unsigned char marker = nextByte(*(char**)reader);  // src: GUESS (medium)
                if (marker) {
                    *((unsigned char*)((Struct_1405a31e0_reader_2*)reader)->marker) = marker;
                    reader->hasMarker = 1;
                    return *(unsigned long long*)(*(char**)reader + 0xB8);
                }
            }
        }
        unsigned bitCount = reader->codeBits;  // src: GUESS (medium)
        reader->codeBuffer |= (unsigned)byteVal << (0x18 - bitCount);
        outBits = bitCount + 8;
        reader->codeBits = outBits;
    } while ((int)outBits <= 0x18);
    return outBits;  // src: GUESS (low)
}

// sub_140596750  name: ModManager::ShutdownDownloads  // src: GUESS (confidence: medium) (clears the menu pointer, open request table and current file names; undoes the init that sets the staging path)
// sub_140596750: zero qword global, call two helpers, tail-jump to sub_140597d50.
// static
void ModManager::ShutdownDownloads() {
    SKD_FN(140596750);
    g_MemoryManager_InitWithRootPath_ptr = 0;
    ReleaseGlobalRecordTable();
    ClearContentDownload();
    ClearMissingContentDownload();
}
