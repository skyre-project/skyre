// ScreenShot: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ScreenShot.h
#include "types/ScreenShot.h"
#include "types/INISettingCollection.h"
#include "types/Struct_1401bb0c0.h"
#include "global_names.h"  // global names
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <new>
#include "skd_ints.h"
#include "polymorphic_object.h"
extern "C" __declspec(dllimport) int strcpy_s(char* dst, unsigned long long cap, const char* src);
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" INISettingCollection* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30
extern "C" long long BSGraphics_Renderer_SaveRenderTargetToFile(void* a, long long b, void* c, unsigned int d);  // 14100e6d0
extern "C" char DAT_143331f40[];
extern "C" void* DAT_1420b6458;
extern "C" int DAT_1420b6470;
struct MemoryManager;
namespace {
struct BSFile;
}
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" BSFile* BSFile_ctor_be730(BSFile* self /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */, int mode /* src: GUESS (medium) */, unsigned long long a4 /* src: GUESS (low) */, char a5 /* src: GUESS (low) */);  // 140ebe730
extern "C" unsigned int BSResource_DeleteFile(const void* path /* src: GUESS (medium) */);  // 140ec0250
// 140ec0250
namespace {

static __forceinline void* MMAlloc(size_t size /* src: GUESS (medium) */) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

static __forceinline void MMFree(void* p /* src: GUESS (medium) */) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(p, false);
}

struct BSFile {
    void** vftable;
    uint32_t pad08;
    uint32_t pad0C;
    void* pad10;
    uint32_t(__fastcall* pWrite)(BSFile*, const void*, uint32_t, uint32_t*, uint32_t);
    char pad20[0x180 - 0x20];

    static void* operator new(size_t s) {
        return MMAlloc(s);
    }
    static void operator delete(void* p) noexcept {
        MMFree(p);
    }

    __forceinline BSFile(const char* name, int mode, unsigned long long a4, char a5) {
        BSFile_ctor_be730(this, name, mode, a4, a5);
    }
};

#pragma pack(push, 1)
struct BmpHeader {
    uint16_t bfType;
    uint32_t bfSize;
    uint32_t bfReserved;
    uint32_t bfOffBits;
    uint32_t biSize;
    int32_t biWidth;
    int32_t biHeight;
    uint16_t biPlanes;
    uint16_t biBitCount;
    uint32_t biCompression;
    uint32_t biSizeImage;
    int32_t biXPelsPerMeter;
    int32_t biYPelsPerMeter;
    uint32_t biClrUsed;
    uint32_t biClrImportant;
};
#pragma pack(pop)

}

// sub_140665c30  name: ScreenShot::TakeScreenShot  // src: LE_MAP (?TakeScreenShot@ScreenShot@@YAXPBD@Z, matched by unique string "ScreenShot: File '%s' created.")
// sub_140665c30: build screenshot filename (copy or format), call sub_14100e6d0, and log/notify when Source is null.
// static
__int64 ScreenShot::TakeScreenShot(const char* Source, unsigned int fileType /* src: GUESS (low) */) {
    SKD_FN(140665c30);
    char filePath[272];  // src: GUESS (medium) -- screenshot output path
    char message[280];  // src: GUESS (medium) -- HUD notification text
    __int64 ret;  // src: GUESS (low)
    if (Source) {
        strcpy_s(filePath, 0x104u, Source);
    } else {
        // Auto-named screenshot: tga for type 2, png otherwise.
        const char* fmt = "%s%d.tga";  // src: GUESS (high)
        if (fileType != 2)
            fmt = "%s%d.png";
        crt_sprintf_s_18990(filePath, 0x104u, fmt, sScreenShotBaseName_Display, iScreenShotIndex_Display);
    }
    ret = BSGraphics_Renderer_SaveRenderTargetToFile(BSGraphics_gRenderer, 0x4c, filePath, fileType);  // src: GUESS (low)
    if (!Source) {
        crt_sprintf_s_18990(message, 0x104u, "ScreenShot: File '%s' created.", filePath);
        SendHUDMessage_ShowHUDMessage(message, 0, true);
        ++iScreenShotIndex_Display;
        INISettingCollection* obj = SettingT_INIPrefSettingCollection_InitCollection();  // src: GUESS (medium) -- INISettingCollection instance
        ret = (__int64)obj;
        // Null check is on obj + 8 (byte offset), kept as char* arithmetic.
        if ((char*)obj->subKey) {
            ret = ((__int64 (*)(void*, bool))(*(INISettingCollection_vtbl**)(obj))->OpenHandle)(obj, true);
            if ((unsigned char)ret) {
                obj->WriteAllSettings();
                return ((__int64 (*)(void*))(*(INISettingCollection_vtbl**)(obj))->CloseHandle)(obj);
            }
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_1406660b0  name: ScreenShot::SaveToFile  // src: LE_MAP (?SaveToFile@ScreenShot@@YAXPBEABV?$BSTPoint2@IV?$BSTPointDefaultOps@I@@@@PBD@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 6.2 above the next one)
// sub_1406660b0: writes a 24-bit BMP file from an RGB buffer via BSFile
// static
void ScreenShot::SaveToFile(const uint8_t* pixels /* src: GUESS (high) */, const int* dims /* src: GUESS (high) */, const char* path /* src: GUESS (high) */) {
    SKD_FN(1406660b0);
    if (!path || !strlen(path))
        return;

    BSResource_DeleteFile(path);
    BSFile* file = new BSFile(path, 1, 0x2800, 0);  // src: GUESS (medium)

    if (((bool(__fastcall*)(BSFile*, uint64_t, uint64_t))file->vftable[8])(file, 0, 0)) {
        int w = dims[0];  // src: GUESS (medium)
        int h = dims[1];  // src: GUESS (medium)
        int imgSize = w * h * 3;  // src: GUESS (medium)
        uint8_t* buf = (uint8_t*)MMAlloc((int64_t)imgSize);  // src: GUESS (medium)

        // BMP stores rows bottom-up, so walk the source from its last row
        int y = h - 1;  // src: GUESS (medium)
        if (y >= 0) {
            s64 dstOff = 0;  // src: GUESS (medium)
            do {
                for (int x = 0; x < w; ++x) {  // src: GUESS (high)
                    uint32_t srcIdx = (y * w + x) * 3;  // src: GUESS (medium)
                    buf[dstOff] = pixels[srcIdx];
                    buf[dstOff + 1] = pixels[(uint32_t)(srcIdx + 1)];
                    buf[dstOff + 2] = pixels[(uint32_t)(srcIdx + 2)];
                    dstOff += 3;
                }
                --y;
            } while (y >= 0);
        }

        // 0x36 = 14-byte BITMAPFILEHEADER + 40-byte BITMAPINFOHEADER
        BmpHeader hdr;  // src: GUESS (medium)
        hdr.bfType = 0x4D42;
        hdr.bfSize = imgSize + 0x36;
        hdr.bfReserved = 0;
        hdr.bfOffBits = 0x36;
        hdr.biSize = 0x28;
        hdr.biWidth = w;
        hdr.biHeight = h;
        hdr.biPlanes = 1;
        hdr.biBitCount = 24;
        hdr.biCompression = 0;
        hdr.biSizeImage = w * h * 3;
        hdr.biXPelsPerMeter = 0;
        hdr.biYPelsPerMeter = 0;
        hdr.biClrUsed = 0;
        hdr.biClrImportant = 0;

        uint32_t count = 1;  // src: GUESS (medium)
        file->pad08 += file->pWrite(file, &hdr, 0x36, &count, 1);

        count = 1;
        file->pad08 += file->pWrite(file, buf, w * h * 3, &count, 1);

        MMFree(buf);
    }

    ((PolymorphicObject*)file)->DeletingDtor(1);
}
