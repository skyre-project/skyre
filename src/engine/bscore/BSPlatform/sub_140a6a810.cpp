// name: BSPlatform::InitContentCatalog  // src: GUESS (confidence: medium) (builds "%sContentCatalog.txt" path, allocates a 0x130-byte catalog, swaps it into self+8 and frees t)
// sub_140a6a810: builds "%sContentCatalog.txt", opens a catalog via sub_140a6caa0, swaps it into a1+8 and frees the old one.
#include "types/Struct_140a6caa0.h"
#include "types/MemoryManager.h"
#include <windows.h>

extern "C" void sub_140a769b0(void* self);
extern "C" void* Struct_Struct_6caa0(void* obj, const char* path);
extern "C" long long sub_140a6cb10(void* obj);
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_140a6a810_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a6a810_self {
    unsigned char _pad_0[0x8];
    unsigned char contentCatalog[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk10[0x18];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a6a810_self) == 0x30, "Struct_140a6a810_self layout");
}
extern "C" int BSString_Format_c9390(char* self0, const char* fmt, ...);  // 1401c9390
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char DAT_14332df60[];
extern "C" char DAT_1419b3648[];
extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

typedef void* (*FreeFn)(void*, unsigned);

extern "C" __int64* sub_140a6a810(Struct_140a6a810_self* self /* src: GUESS (low) */) {
    __int64* localCatalogPtr;  // src: GUESS (low) (points at the local catalog slot)
    void** catalogSlot;  // src: GUESS (medium) (self+8 holding the active catalog)
    Struct_140a6caa0* newCatalog;  // src: GUESS (medium)
    const char* catalogPath;  // src: GUESS (medium)
    // one fixed-capacity string object (retail rsp+0x30): inline buffer, ptr +0x108, len/cap +0x110
    struct {
        char buf[264];
        const char* ptr;
        int lencap;
    } pathBuf;  // src: GUESS (low)
    Struct_140a6caa0* tempCatalog;  // src: GUESS (medium)
    Struct_140a6caa0* oldCatalog;  // src: GUESS (high) (swapped out of the slot)
    Struct_140a6caa0* toFree;  // src: GUESS (medium)

    sub_140a769b0(&self->unk10);
    sub_140a769b0(&self->unk28);
    catalogSlot = (void**)&self->contentCatalog;
    if (!*catalogSlot) {
        newCatalog = 0;
        pathBuf.ptr = 0;
        pathBuf.lencap = 0;
        BSString_Format_c9390(pathBuf.buf, str_SContentCatalogTxt, g_Main_RunCameraPath_data);
        catalogPath = pathBuf.ptr ? pathBuf.ptr : str_Empty_19;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        tempCatalog = (Struct_140a6caa0*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x130, 0, false);
        if (tempCatalog)
            newCatalog = (Struct_140a6caa0*)Struct_Struct_6caa0(tempCatalog, catalogPath);
        localCatalogPtr = (__int64*)&tempCatalog;
        if ((void**)catalogSlot == (void**)&tempCatalog) {
            if (!newCatalog)
                return localCatalogPtr;  // src: GUESS (low)
            sub_140a6cb10(newCatalog);
            toFree = newCatalog;
        } else {
            oldCatalog = (Struct_140a6caa0*)*catalogSlot;
            *catalogSlot = newCatalog;
            if (!oldCatalog)
                return localCatalogPtr;  // src: GUESS (low)
            sub_140a6cb10(oldCatalog);
            toFree = oldCatalog;
        }
        return (__int64*)((FreeFn)operator_delete_sized)(toFree, 0x130);
    }
    return localCatalogPtr;  // src: GUESS (low)
}
