// name: BSA::FindFileEntryByPath  // src: GUESS (confidence: medium) (looks up folder hash then file hash in archive, returns the file record pointer)
// sub_140eb59e0: find archive file entry by folder/file hash and path
#include "types/BSArchiveFile.h"
#include "types/NiRefObject.h"
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_140eb59e0_folderKey: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eb59e0_folderKey;

extern "C" bool Archive_FindDirectory(void* self, void* key, void* outIndex, const char* path);  // 140eb8380
extern "C" unsigned long long Archive_FindFileInDirectory(void* arc, unsigned long long folder, void* hash, void* outIndex, const char* name, char anyCase);  // 140eb8500

extern "C" char* DAT_1433017f0[18];

namespace {
struct ArchivePtr {
    char* p;
    __forceinline ArchivePtr(char* a) : p(a) {
        if (a) {
            _InterlockedIncrement((volatile long*)(a + 0x188));
        }
    }
    __forceinline ~ArchivePtr() {
        if (p) {
            char* refObj = p + 0x180;
            if (_InterlockedExchangeAdd((volatile long*)(refObj + 8), -1) == 1) {
                ((NiRefObject*)refObj)->DeleteThis();
            }
        }
    }
};
}  // namespace

extern "C" char* sub_140eb59e0(int archiveIndex /* src: GUESS (medium) */, Opaque_140eb59e0_folderKey* folderKey /* src: GUESS (medium) */, unsigned long long* fileKey /* src: GUESS (medium) */, const char* path /* src: GUESS (medium) */) {
    char* result = nullptr;  // src: GUESS (high)
    BSArchiveFile* arch = (BSArchiveFile*)g_ArchiveManager_OpenMasterArchives_b4740_pBSArchiveFile[archiveIndex];  // src: GUESS (medium) [retyped arch -> BSArchiveFile: GUESS (confidence: medium), read off the code]
    if (!arch)
        arch = (BSArchiveFile*)g_ArchiveManager_OpenMasterArchives_b4740_pBSArchiveFile[archiveIndex + 9];  // fallback slot, second bank of archives

    ArchivePtr guard((char*)arch);  // src: GUESS (medium) keeps the archive alive for this scope
    if (arch) {
        unsigned long long folderIdx = 0;  // src: GUESS (high)
        u64 fileIdx = 0;  // src: GUESS (high)
        if (Archive_FindDirectory(arch, folderKey, &folderIdx, path)) {
            if ((uint8_t)Archive_FindFileInDirectory(arch, folderIdx, fileKey, &fileIdx, path, 1)) {
                char* folders = (char*)arch->directoryEntries;  // src: GUESS (medium)
                char* files = *(char**)(folders + folderIdx * 0x18 + 0x10);  // src: GUESS (medium)
                result = files + (fileIdx << 4);
            }
        }
    }

    return result;
}
