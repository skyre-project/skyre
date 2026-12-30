// name: Archive::GetFileByFileEntry  // src: LE_MAP (?GetFileByFileEntry@Archive@@QAEPAVArchiveFile@@PAVBSFileEntry@@IPBD@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140eb8890: validate record flags, allocate 0x190/0x1b0 object via MM, dispatch to matching ctor (9840/9f70).
#include "types/Archive.h"
#include "types/MemoryManager.h"
#include "types/CompressedArchiveFile.h"

// Opaque_140eb8890_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eb8890_result;

namespace {
// Struct_140eb8890_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb8890_record {
    unsigned char _pad_0[0x8];
    unsigned int dataOffset;                 // 08  src: GUESS (medium)
    unsigned int sizeFlags;                 // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140eb8890_record) == 0x10, "Struct_140eb8890_record layout");
}

namespace {
// Struct_140eb8890_archive: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140eb8890_archive {
    unsigned char _pad_0[0x19C];
    int unk19C;  // 19C
    unsigned char _pad_1A0[0x68];
    unsigned char unk208;  // 208
    unsigned char _pad_209[0x7];
};
static_assert(sizeof(Struct_140eb8890_archive) == 0x210, "Struct_140eb8890_archive layout");
}
struct ArchiveFile;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct Archive;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void* sub_140eb8890(Archive* archive /* src: GUESS (low) */, Struct_140eb8890_record* record /* src: GUESS (medium) */, int nameMode /* src: GUESS (medium) */, char* name /* src: GUESS (medium) */) {
    Opaque_140eb8890_result* result = 0;  // src: GUESS (medium)
    if (record) {
        int sizeFlags = record->sizeFlags;  // src: GUESS (medium)
        int signBit = (unsigned)sizeFlags >> 31;  // src: GUESS (medium)
        int archiveBit = (archive->archiveFlags >> 3) & 1;  // src: GUESS (medium)
        if (signBit == archiveBit && (sizeFlags & 0x7fffffff) != 0) {
            if (((((unsigned)(int)record->dataOffset) >> 0x1e) ^ (unsigned char)(((unsigned)(int)archive->flags.flag) >> 2)) & 1) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                CompressedArchiveFile* allocated = (CompressedArchiveFile*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1b0, 0, 0);  // src: GUESS (medium)
                if (allocated) {
                    unsigned size = record->sizeFlags & 0x7fffffff;  // src: GUESS (medium)
                    unsigned offset = record->dataOffset & 0x3fffffff;  // src: GUESS (medium)
                    return allocated->Construct(name, archive, (void*)(unsigned long long)size, offset, nameMode);
                }
            } else {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                ArchiveFile* allocated = (ArchiveFile*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x190, 0, 0);  // src: GUESS (medium) [retyped allocated -> ArchiveFile: GUESS (confidence: medium), read off the code]
                if (allocated) {
                    unsigned size = record->sizeFlags & 0x7fffffff;  // src: GUESS (medium)
                    unsigned offset = record->dataOffset & 0x3fffffff;  // src: GUESS (medium)
                    result = (Opaque_140eb8890_result*)allocated->Construct(name, archive, size, offset, nameMode);
                    return result;
                }
            }
        }
    }
    return result;
}
