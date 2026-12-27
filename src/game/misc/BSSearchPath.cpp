// BSSearchPath: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSearchPath.h
#include "types/BSSearchPath.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) int strcpy_s(char* dst, unsigned long long n, const char* src);
extern "C" void NiSearchPath_dtor(void* a);  // 140eaefb0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" char* NiSearchPath_ctor(void* a);
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141a43070[];

// sub_140ec3e60  name: BSSearchPath::GetNextSearchPath  // src: FO4_PDB (BSSearchPath::GetNextSearchPath, vtable sim 1.00)
char BSSearchPath::GetNextSearchPath(char* dstBuf /* src: GUESS (medium) */) {
    SKD_FN(140ec3e60);
    if (this->nextPath)
        return 0;
    strcpy_s(dstBuf, 0x104u, (char*)&this->filePath[0]);
    ++this->nextPath;
    return 1;
}

// sub_140ec3f30  name: BSSearchPath::`scalar deleting destructor'  // src: FO4_PDB (BSSearchPath::`scalar deleting destructor', vtable sim 0.74)
// sub_140ec3f30: scalar deleting-dtor shape; runs sub_140eaefb0(this), frees this (size 0x218) if flags&1, returns this.
BSSearchPath* BSSearchPath::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140ec3f30);
    NiSearchPath_dtor(this);
    if (flags & 1)
        operator_delete_sized(this, 0x218u);
    return this;
}

// sub_140ec3eb0  name: BSSearchPath::GetBSSearchPath  // src: FO4_PDB (?GetBSSearchPath@BSSearchPath@@SAPEAVNiSearchPath@@XZ, matched within its source file (tools: small pool), confidence: medium: score 13.6, gap 13.6)
// static
BSSearchPath* BSSearchPath::GetBSSearchPath() {
    SKD_FN(140ec3eb0);
    try {
        // one-time init of the memory manager singleton, guarded by DAT_14369ac98 == 2
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSSearchPath* searchPath = (BSSearchPath*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x218, 0, false);  // src: GUESS (medium)
        if (!searchPath)
            return nullptr;
        NiSearchPath_ctor(searchPath);  // src: GUESS (low)
        // store the vtable pointer at the start of the new object
        *(void**)searchPath = BSSearchPath_vftable;
        return searchPath;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
