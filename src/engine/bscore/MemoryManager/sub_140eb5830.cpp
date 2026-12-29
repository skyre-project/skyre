// name: BSResource_CreateArchiveFile  // src: GUESS (confidence: medium) (looks up archive by index, validates entry flags, news ArchiveFile or CompressedArchiveFile from ent)
// sub_140eb5830: allocate and construct ArchiveFile or CompressedArchiveFile from entry
#include "types/Archive.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MemoryManager;

struct Archive;
struct ArchiveFile;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250: MemoryManager::GetThreadScrapHeap
extern "C" void* ArchiveFile_ctor(ArchiveFile* self, const char* name, Archive* arch, unsigned int offset, unsigned int size, int nameMode);  // 140eb9840: ArchiveFile::ArchiveFile
extern "C" void* CompressedArchiveFile_ctor(char* t, void* fileName, void* archive, void* a4, int a5, int a6);  // 140eb9f70: CompressedArchiveFile::CompressedArchiveFile

extern "C" Archive* DAT_1433017f0[18];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct ArchiveEntry {
    uint64_t unk00;
    uint32_t sizeAndFlags;
    uint32_t offsetAndFlags;
};

struct ArchivePtr {
    Archive* p;
    __forceinline ArchivePtr(Archive* a /* src: GUESS (low) */) : p(a) {
        if (a) {
            _InterlockedIncrement((volatile long*)((char*)a + 0x188));
        }
    }
    __forceinline ~ArchivePtr() {
        if (p) {
            char* refObj = (char*)p + 0x180;  // src: GUESS (medium)
            if (_InterlockedExchangeAdd((volatile long*)(refObj + 8), -1) == 1) {
                ((NiRefObject*)refObj)->DeleteThis();
            }
        }
    }
};
}  // namespace

struct ArchiveFile {
    char pad[0x190];
    static void* operator new(size_t sz /* src: GUESS (high) */) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline ArchiveFile(const char* name /* src: GUESS (medium) */, Archive* arch /* src: GUESS (medium) */, unsigned offset /* src: GUESS (medium) */, unsigned size /* src: GUESS (medium) */, int nameMode /* src: GUESS (medium) */) {
        ArchiveFile_ctor(this, name, arch, offset, size, nameMode);
    }
};

namespace {
struct CompressedArchiveFile {
    char pad[0x1b0];
    static void* operator new(size_t sz /* src: GUESS (high) */) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline CompressedArchiveFile(const char* name /* src: GUESS (medium) */, Archive* arch /* src: GUESS (medium) */, unsigned offset /* src: GUESS (medium) */, unsigned size /* src: GUESS (medium) */, int nameMode /* src: GUESS (medium) */) {
        CompressedArchiveFile_ctor((char*)this, (void*)name, arch, (void*)(uintptr_t)offset, size, nameMode);
    }
};
}  // namespace

extern "C" ArchiveFile* sub_140eb5830(int archiveIndex /* src: GUESS (medium) */, const ArchiveEntry* entry /* src: GUESS (high) */, int nameMode /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */) {
    ArchiveFile* result = nullptr;  // src: GUESS (high)
    u64 highBit = (u64)entry->offsetAndFlags >> 31;  // src: GUESS (medium)
    Archive* arch = g_ArchiveManager_OpenMasterArchives_b4740_pBSArchiveFile[highBit * 9 + archiveIndex];  // src: GUESS (medium)
    ArchivePtr guard(arch);  // src: GUESS (medium)

    if (arch) {
        uint32_t offRaw = entry->offsetAndFlags;  // src: GUESS (medium)
        uint8_t archFlag = (*((uint8_t*)arch + 0x208) >> 3) & 1;  // src: GUESS (medium)
        if ((uint8_t)(offRaw >> 31) == archFlag && (offRaw & 0x7FFFFFFFu) != 0) {
            uint32_t archComp = arch->flags.flag >> 2;  // src: GUESS (low)
            uint32_t entryComp = entry->sizeAndFlags >> 30;  // src: GUESS (low)
            if (((archComp ^ entryComp) & 1) == 0) {
                result = new ArchiveFile(
                    name,
                    arch,
                    entry->offsetAndFlags & 0x7FFFFFFFu,
                    entry->sizeAndFlags & 0x3FFFFFFFu,
                    nameMode);
            } else {
                result = (ArchiveFile*)new CompressedArchiveFile(
                    name,
                    arch,
                    entry->offsetAndFlags & 0x7FFFFFFFu,
                    entry->sizeAndFlags & 0x3FFFFFFFu,
                    nameMode);
            }
        }
    }

    return result;
}
