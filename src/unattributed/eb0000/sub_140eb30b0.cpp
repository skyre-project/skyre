// name: BSResource::OpenStream  // src: GUESS (confidence: medium) (resolves path via global manager, then wraps the stream object; mode 1 opens directly)
// sub_140eb30b0 - open an archive stream (mode 1 = direct, else resolve then wrap) via the file manager.
#include "types/MemoryManager.h"
#include "types/Struct_14060a920.h"
#include "types/BSFile.h"
#include "fixed_string_form_externs.h"

extern "C" {
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
void* ArchiveManager_GetFile(void* buf, long long arg, unsigned mask);
extern MemoryManager DAT_14369a810;
extern int DAT_14369ac98;
}

extern "C" void* sub_140eb30b0(const Struct_14060a920* name /* src: GUESS (medium) */, unsigned int mode /* src: GUESS (high) */, unsigned int arg /* src: GUESS (medium) */) {
    long long argExt = arg;  // src: GUESS (medium)
    void* result = 0;  // src: GUESS (medium)
    char resolveBuf[784];  // src: GUESS (medium)
    if (FileFinder_pFinder) {
        if (mode == 1) {
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            // MemoryManager::GetThreadScrapHeap - allocate a 0x180-byte stream object
            BSFile* direct = (BSFile*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x180, 0, 0);  // src: GUESS (medium)
            if (direct) return direct->Construct_140ebe730((const char*)name, 1, argExt, 0);
        } else {
            // ResolveFilePath - resolve name into resolveBuf; status 2 means opened from archive
            int resolveStatus = FileFinder_Exist(FileFinder_pFinder, name, resolveBuf, 0, 0xFFFF);  // src: GUESS (medium)
            if (resolveStatus) {
                if (resolveStatus == 2) return ArchiveManager_GetFile(resolveBuf, argExt, 0xFFFF);
                // MemoryManager::Allocate - wrapper object for the resolved path
                BSFile* wrapper = (BSFile*)MemoryManager_Allocate_0b9f0(0x180);  // src: GUESS (medium)
                if (wrapper) result = wrapper->Construct_140ebe730(resolveBuf, mode, argExt, 0);
                (*(void (**)(void*, int, int))(*(char**)result + 0x40))(result, 0, 0);
            }
        }
    }
    return result;
}
