// name: NiSourceTexture::Create  // src: GUESS (confidence: medium) (allocates 0x58-byte NiSourceTexture from path, sets ".ddx" flag, registers via manager vfunc +0xD0)
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include <string.h>
#include "types/NiSourceTexture.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

// sub_140ef36a0: allocate/init a 0x58-byte record from a path string, set flags from ext "ddx", and register via vfunc +0xD0.
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a, const char* b);
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char* DAT_14331d7c0;

extern "C" NiSourceTexture* sub_140ef36a0(clib::BSFixedString* path /* src: GUESS (high) */, clib::BSTArray<void>* placement /* src: GUESS (low) */, unsigned char setBit3 /* src: GUESS (low) */, unsigned char setBit4 /* src: GUESS (low) */) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiSourceTexture* allocation = (NiSourceTexture*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58u, 0, 0);  // src: GUESS (high)
    const char* extension = 0;  // src: GUESS (high)
    NiSourceTexture* record;  // src: GUESS (medium)
    if (allocation)
        record = allocation->Construct();
    else
        record = 0;
    *(double*)&record->formatPrefs.pixelLayout = *(double*)placement;
    record->formatPrefs.mipMapped = placement->capacity;
    record->flags &= ~8u;
    record->flags = (0x10 * setBit4) | ((record->flags | (8 * setBit3)) & 0xEF);
    char* cursor = path->data;  // src: GUESS (high)
    int ch = *(signed char*)path->data;  // src: GUESS (medium)
    unsigned char extFlags;  // src: GUESS (medium)
    if (!*(unsigned char*)path->data) {
        extFlags = 0;
    } else {
        do {
            const char* candidate = ++cursor;  // src: GUESS (medium)
            if (ch != 0x2E)
                candidate = extension;
            extension = candidate;
            ch = *(signed char*)cursor;
        } while (*cursor);
        if (extension && !_stricmp(extension, "ddx"))
            extFlags = 0x20;
        else
            extFlags = 0;
    }
    record->flags &= ~0x20u;
    record->flags |= extFlags;
    BSFixedString_assign_b11e0(&record->name, path);
    (*(void (**)(void*, void*))(*(char**)IRendererResourceManager_pInstance + 0xD0))(IRendererResourceManager_pInstance, record);
    return record;
}
