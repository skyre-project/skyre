// name: LoadFrameImages  // src: GUESS (confidence: low) (loops 8 times formatting "Frame_%d.png", resolves each blob, sums its +8 size field)
// Loops 8 times: formats "Frame_%d.png", resolves it via sub_140126df0, accumulates the blob's +8 dword into *totalSize, and releases the name through sub_140cde6a0.
#include "types/MemoryManager.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415e3590_blob: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415e3590_blob {
    unsigned char _pad_0[0x8];
    unsigned int size;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e3590_blob) == 0xC, "Struct_1415e3590_blob layout");
}

struct Blob;

extern "C" char DAT_141b58020[];
extern "C" char DAT_141b59718[];
extern "C" char DAT_14369b000[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" int DAT_14369aff0;

extern "C" void* MarketplaceInterface_LoadInterfaceResource(const char* name /* src: GUESS (medium) */);  // 140126df0
extern "C" void FormatString_27190(void* outStr /* src: GUESS (medium) */, const char* fmt, ...);  // 140127190: BSString::Format

extern "C" void sub_1415e3590(u64* totalSize /* src: GUESS (medium) */) {
    g_MemoryManager_Shutdown_bb9b0_count = 0;
    int frameIndex = 0;  // src: GUESS (high)
    void** frameSlot = (void**)g_MemoryManager_Shutdown_bb9b0_pSlot18;  // src: GUESS (medium)
    do {
        // BSString {data, len|cap}: one object (callee reads +8..+0xb)
        struct {
            void* a;
            unsigned b;
        } nameStorage = {};  // src: GUESS (medium)
        void*& nameStr = nameStorage.a;  // src: GUESS (medium)
        FormatString_27190(&nameStorage, str_FrameDPng, (unsigned)(++frameIndex));  // "Frame_%d.png": one vararg (r8d only)
        const char* namePtr = str_Empty_19;  // src: GUESS (medium)
        void* nameHeapPtr = nameStr;  // src: GUESS (medium)
        if (nameStr)
            namePtr = (const char*)nameStr;
        Blob* blob = (Blob*)MarketplaceInterface_LoadInterfaceResource(namePtr);  // src: GUESS (medium)
        *frameSlot = blob;
        if (blob) {
            ++g_MemoryManager_Shutdown_bb9b0_count;
            *totalSize += ((Struct_1415e3590_blob*)blob)->size;
        }
        if (nameHeapPtr) {
            // Lazily initialise the allocator once before freeing the name
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(nameHeapPtr, false);
            nameStr = nullptr;
        }
        ++frameSlot;
    } while (frameIndex < 8);
}
