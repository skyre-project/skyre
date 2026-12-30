// Archive: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Archive.h
#include "types/MemoryManager.h"
#include "types/Archive.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stddef.h>
#include "types/BSAFileEntry.h"
#include "skd_ints.h"
#include <stdlib.h>
#include "types/CompressedArchiveFile.h"
#include "types/ArchiveFile.h"
#include "mem_tag_ref8_release_rwlock.h"
#include "global_names.h"  // global names
struct Archive;
struct BSFile;
struct NiFile;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" long DAT_14331c620;
extern "C" char DAT_141a423f0[];
extern "C" char DAT_141a42490[];
extern "C" char DAT_1417fffb8[];
extern "C" void Archive_DeleteDirectoryStringArray(Archive*);  // 140eb92d0
extern "C" void Archive_DeleteFilenameStringArray(Archive*, bool);  // 140eb93b0
extern "C" NiFile* BSFile_Close_beb50(BSFile*);  // 140ebeb50
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
namespace {
struct FileBase {
    char d[0x180];
    __forceinline ~FileBase() { BSFile_Close_beb50((BSFile*)this); }
};
struct RefPart {
    void* vt;
    __forceinline ~RefPart() {
        vt = NiRefObject_vftable;
        _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    }
};
__forceinline void mmFree(void* p) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(p, 0);
}
struct Archive_140eba4d0 : FileBase {
    RefPart ref;  // +0x180
    char pad188[0x230 - 0x188];
    __forceinline ~Archive_140eba4d0() {
        char* s = (char*)this;
        *(void**)s = Archive_vftable;
        ref.vt = Archive_vftable_NiRefObject;
        Archive_DeleteDirectoryStringArray((Archive*)this);
        Archive_DeleteFilenameStringArray((Archive*)this, 0);
        if ((*(unsigned char*)(s + 0x208) & 4) == 0) {
            if (*(char**)(s + 0x1b8)) {
                for (unsigned i = 0; i < *(unsigned*)(s + 0x1a0); ++i) {
                    void* e = *(void**)(*(char**)(s + 0x1b8) + 0x18ull * i + 0x10);
                    mmFree(e);
                }
                void* arr = *(void**)(s + 0x1b8);
                mmFree(arr);
            }
            *(void**)(s + 0x1b8) = 0;
        }
        DeleteCriticalSection((LPCRITICAL_SECTION)(s + 0x1e0));
    }
};
}
extern "C" bool Archive_FindDirectory(void* self, void* key, void* outIndex, const char* path);
extern "C" unsigned long long Archive_FindFileInDirectory(void* arc, unsigned long long folder, void* hash, void* outIndex, const char* name, char anyCase);
extern "C" char* Archive_GetDirectoryString(Archive* s, unsigned long long index);
extern "C" char* Archive_GetFileString(void* self, unsigned long long sec, unsigned long long blk);
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);
extern "C" __declspec(dllimport) int __cdecl _splitpath_s(const char*, char*, size_t, char*, size_t, char*, size_t, char*, size_t);
extern "C" char DAT_1433016b0;
namespace invalidation {
struct Folder {
    u64 hash;                           // 00
    unsigned int count;                 // 08
    BSAFileEntry* files;                // 10
};
static_assert(sizeof(Folder) == 0x18, "Folder layout");

// The names of an invalidation file (sub_140eb6d10 reads them); each begins with its hash.
struct NameList {
    const u64** names;  // 00
    unsigned char pad08[8];
    unsigned int count;  // 10
};
}
extern "C" __declspec(dllimport) int __cdecl _access(const char* path, int mode);
extern "C" __declspec(dllimport) int strcpy_s(char* d, unsigned long long n, const char* s);
extern "C" __declspec(dllimport) int strcat_s(char* d, unsigned long long n, const char* s);
extern "C" bool Archive_PlatformGetLastWriteTime(Archive* self, void* buf);
extern "C" int Archive_InvalidateOlderFilesByPath(Archive* self, const char* a, const char* b, void* buf);
extern "C" invalidation::NameList* DAT_1433016c0;
extern "C" invalidation::NameList* DAT_1433016b8;
extern "C" char DAT_1433016d0[];
extern "C" char DAT_141b58020[];
namespace invalidation {
const unsigned int kMaxPath = 0x104;

__forceinline bool Names(const NameList* list, u64 hash) {
    if (list)
        for (unsigned int i = 0; i < list->count; ++i)
            if (*list->names[i] == hash) return true;
    return false;
}

__forceinline bool IsInDataFolder(const char* path) { return _access(path, 0) != -1; }

// Only the highest bit of the entry's last field stays.
__forceinline void TakeOut(BSAFileEntry& file) { file.sizeAndFlag &= 0x80000000u; }
}
// Opaque_140eb8300_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eb8300_key;
namespace {
// Struct_140eb8380_unk1B8_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eb8380_unk1B8_el {
    unsigned long long nameHash;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_140eb8380_unk1B8_el) == 0x18, "Struct_140eb8380_unk1B8_el layout");
}
struct BSAFileEntry;
namespace {
// Struct_140eb8500_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb8500_rec {
    unsigned char _pad_0[0x8];
    unsigned int count;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned long long fileEntries;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eb8500_rec) == 0x18, "Struct_140eb8500_rec layout");
}
extern "C" bool Archive_CheckInvalidateFile(void* arc, BSAFileEntry* rec, const char* name);
#define F_(T, p, off) (*(T*)((char*)(p) + (off)))
struct ArchiveFile;
namespace {
// Struct_140eb8720_directories_1B8_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eb8720_directories_1B8_el {
    unsigned char _pad_0[0x10];
    char* files;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eb8720_directories_1B8_el) == 0x18, "Struct_140eb8720_directories_1B8_el layout");
}
struct Opaque_140eb8720_created;
namespace {
// Struct_140eb8720_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb8720_record {
    unsigned char _pad_0[0x8];
    unsigned int offset;                 // 08  src: GUESS (medium)
    int size;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eb8720_record) == 0x10, "Struct_140eb8720_record layout");
}
extern "C" void* ArchiveFile_ctor(ArchiveFile*, const char*, Archive*, unsigned int, unsigned int, int);
extern "C" CompressedArchiveFile* CompressedArchiveFile_ctor(void*, const char*, void*, unsigned, unsigned, int);
// 140eb9f70
namespace {
struct PlainFile {
    static void* operator new(size_t) { return MMAlloc(0x190); }
    __forceinline PlainFile(const char* n, void* a, unsigned sz, unsigned off, int f) { ArchiveFile_ctor((ArchiveFile*)this, n, (Archive*)a, sz, off, f); }
    char d[0x190];
};
struct CompFile {
    static void* operator new(size_t) { return MMAlloc(0x1b0); }
    __forceinline CompFile(const char* n, void* a, unsigned sz, unsigned off, int f) { CompressedArchiveFile_ctor(this, n, a, sz, off, f); }
    char d[0x1b0];
};
}
namespace {
// Struct_140eb8aa0_directories_1B8_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eb8aa0_directories_1B8_el {
    unsigned char _pad_0[0x10];
    long long fileEntries;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eb8aa0_directories_1B8_el) == 0x18, "Struct_140eb8aa0_directories_1B8_el layout");
}
// Opaque_140eb8aa0_lookupKey: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eb8aa0_lookupKey;
namespace {
// Struct_140eb8aa0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb8aa0_entry {
    unsigned char _pad_0[0xC];
    unsigned int sizeAndFlag;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eb8aa0_entry) == 0x10, "Struct_140eb8aa0_entry layout");
}
struct Opaque_140eb92d0_primaryBuffer;
struct Opaque_140eb92d0_secondaryBuffer;
#define MM_FREE(p) \
    try { \
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence); \
        MemoryManager_Instance_cbuffer.Deallocate((p), 0); \
    } catch (...) { throw; }
namespace {
// Struct_140eb9500_unk1B8_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eb9500_unk1B8_el {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140eb9500_unk1B8_el) == 0x18, "Struct_140eb9500_unk1B8_el layout");
}
// Opaque_140eb9500_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eb9500_entry;
// Opaque_140eb9500_last: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eb9500_last;
namespace {
// Struct_140eb9500_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140eb9500_self {
    unsigned char _pad_0[0x1A0];
    unsigned int directories;  // 1A0  src: GUESS (low) (field of Archive)
    unsigned char _pad_1A4[0x14];
    Struct_140eb9500_unk1B8_el* directoryEntries;  // 1B8  src: GUESS (low) (field of Archive)
    unsigned char _pad_1C0[0x48];
    char archiveFlags;  // 208  src: GUESS (low) (field of Archive)
    unsigned char _pad_209[0x7];
};
static_assert(sizeof(Struct_140eb9500_self) == 0x210, "Struct_140eb9500_self layout");
}
// sub_140eb90e0: find the section whose [base, base+16*count) range contains ptr; return sub_140eb8db0(self, idx, (ptr-base)>>4) or 0.
namespace {
// Struct_140eb90e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140eb90e0_self {
    unsigned char _pad_0[0x1A0];
    unsigned int sectionCount;  // 1A0  src: GUESS (low)
    unsigned char _pad_1A4[0x14];
    void* sections;  // 1B8  src: GUESS (low)
};
static_assert(sizeof(Struct_140eb90e0_self) == 0x1C0, "Struct_140eb90e0_self layout");
}
extern "C" long long Archive_dtor(void*, unsigned);

// sub_140eba4d0  name: Archive::~Archive  // src: COMMONLIB (vtable slot 0x0: ~Archive() override)
// sub_140eba4d0 -- Archive scalar deleting destructor (BSA archive, 0x230 bytes). The body resets the
// vptrs, closes the open file (sub_140eb92d0) and flushes the name table (sub_140eb93b0), frees
// the per-entry buffers and the entry array (unless flag 4 of +0x208 says the table is
// borrowed), tears down the critical section; then the NiRefObject part (+0x180: reset vptr,
// drop the global live-object counter) and the 0x180-byte file base are destroyed. When bit 0
// of `flags` is set the object is freed.
Archive* Archive::DeletingDtor(unsigned flags) {
    SKD_FN(140eba4d0);
    Archive_140eba4d0* self = (Archive_140eba4d0*)this;
    self->Archive_140eba4d0::~Archive_140eba4d0();
    if (flags & 1) operator_delete_sized(self, 0x230);
    return (Archive*)self;
}

// sub_140eb7f30  name: Archive::DoesFileCollide  // src: FO4_PDB (order: between 140eb74b0 and 140eb8070; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 310, here 314)
const char* Archive::DoesFileCollide(unsigned long long key /* src: GUESS (low) */, unsigned long long hash /* src: GUESS (low) */, const char* path /* src: GUESS (medium) */) {
    SKD_FN(140eb7f30);
    unsigned long long fileIndex = 0;  // src: GUESS (medium)
    unsigned long long folderIndex = 0;  // src: GUESS (medium)
    char dirBuf[272];  // src: GUESS (high)
    char fileBuf[272];  // src: GUESS (high)
    if (!ArchiveManager_bCheckRuntimeCollisions)
        return 0;
    // flags at +0x19c: bit0 and bit1 must both be set before any lookup
    if (!(*(unsigned char*)&this->flags.flag & 1))
        return 0;
    if (!((this->flags.flag >> 1) & 1))
        return 0;
    _splitpath_s(path, nullptr, 0, dirBuf, 0x104, fileBuf, 0x104, nullptr, 0);
    if (!Archive_FindDirectory(this, (unsigned long long*)key, &folderIndex, nullptr))
        return 0;
    if (!(unsigned char)Archive_FindFileInDirectory(this, folderIndex, (unsigned long long*)hash, &fileIndex, nullptr, 0))
        return 0;
    const char* dirName = Archive_GetDirectoryString(this, folderIndex);  // src: GUESS (medium)
    const char* fileName = Archive_GetFileString(this, folderIndex, fileIndex);  // src: GUESS (medium)
    if (_stricmp(dirName, dirBuf))
        return dirName;  // src: GUESS (low)
    if (_stricmp(fileName, fileBuf))
        return fileName;  // src: GUESS (low)
    return 0;
}

// sub_140eb8070  name: Archive::FindNewerAndInvalidate  // src: LE_MAP (?FindNewerAndInvalidate@Archive@@QAEIXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// Takes the files out of the archive that the game has to load from the Data folder: the folders and files that the
// invalidation file names, and those of which a loose copy lies there. An archive that lacks the names of its folders or
// files is compared by the time of writing instead. Returns how many files were taken out.
// locals: src: GUESS (confidence: high) (named from their use)
int Archive::FindNewerAndInvalidate() {
    SKD_FN(140eb8070);
    using namespace invalidation;
    const unsigned kHasFolderAndFileNames = 3;
    if (((unsigned)this->flags.flag & kHasFolderAndFileNames) != kHasFolderAndFileNames) {
        unsigned char lastWriteTime[8];
        Archive_PlatformGetLastWriteTime(this, lastWriteTime);
        return Archive_InvalidateOlderFilesByPath(this, ArchiveManager_sMasterFilePath, str_Empty_19, lastWriteTime);
    }
    int count = 0;
    for (unsigned int i = 0; i < this->directories; ++i) {
        Folder& folder = ((Folder*)this->directoryEntries)[i];
        if (Names(ArchiveManager_pInvalidateDirectoryHashes, folder.hash)) {
            for (unsigned int j = 0; j < folder.count; ++j) TakeOut(folder.files[j]);
            count += folder.count;
            continue;
        }
        char folderPath[272];
        strcpy_s(folderPath, kMaxPath, "Data\\");
        strcat_s(folderPath, kMaxPath, Archive_GetDirectoryString(this, i));
        if (!IsInDataFolder(folderPath)) continue;
        for (unsigned int j = 0; j < folder.count; ++j) {
            BSAFileEntry& file = folder.files[j];
            if (!Names(ArchiveManager_pInvalidateFileNameHashes, file.nameHash)) {
                char filePath[272];
                strcpy_s(filePath, kMaxPath, folderPath);
                strcat_s(filePath, kMaxPath, "\\");
                strcat_s(filePath, kMaxPath, Archive_GetFileString(this, i, j));
                if (!IsInDataFolder(filePath)) continue;
            }
            TakeOut(file);
            ++count;
        }
    }
    return count;
}

// sub_140eb8300  name: Archive::FindFile  // src: FO4_PDB (order: between 140eb8070 and 140eb91e0; same size, bytes alike, no other candidate close; FO4 size 109, here 109)
// sub_140eb8300: bool lookup(arc, key, hash, outIndex, outFile, name) -- find in 380, then 500 (case-sensitive) with *outIndex as folder
bool Archive::FindFile(void* key__p, u64* hash /* src: GUESS (medium) */, u64* outIndex /* src: GUESS (medium) */, u64* outFile /* src: GUESS (medium) */, const char* name /* src: GUESS (high) */) {
    SKD_FN(140eb8300);
    Archive* self /* src: GUESS (high) */ = this;
    Opaque_140eb8300_key* key /* src: GUESS (low) */ = (Opaque_140eb8300_key*)key__p;
    // Folder lookup first; the file lookup only runs if the folder was found.
    return Archive_FindDirectory(self, key, outIndex, name) && (unsigned char)Archive_FindFileInDirectory(self, *outIndex, hash, outFile, name, 0);
}

// sub_140eb8380  name: Archive::FindDirectory  // src: LE_MAP (?FindDirectory@Archive@@QAE_NAAVBSHash@@AAIPBD@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140eb8380 -- BSA reader: find the folder/file record whose 64-bit name hash == *key in the sorted
// table of 0x18-byte records (base +0x1b8, count u32 +0x1a0) of an archive object.  Returns false at once if
// the "invalid" flag (+0x208 bit 0) is set.  First tries the cached last hit (index +0x1d0); on a miss
// invalidates the second cache slot (+0x1d8 = -1) and binary-searches.  On a hit stores the index to
// *outIndex and the cache, and -- when a path is supplied, the global verify flag DAT_1433016b0 is set and
// bit 0 of +0x19c is set -- verifies the record's stored name (sub_140eb8bd0(self, idx)) against the
// directory component of `path` (_splitpath_s) case-insensitively; a mismatch turns the result false.
bool Archive::FindDirectory(u64* key /* src: GUESS (medium) */, u64* outIndex /* src: GUESS (medium) */, const char* path /* src: GUESS (medium) */) {
    SKD_FN(140eb8380);
    Archive* self = this;
    if ((char)self->archiveFlags & 1) return false;
    // cached last hit at +0x1d0
    unsigned long long cachedIndex = self->lastDirectoryIndex;  // src: GUESS (high)
    unsigned recordCount = self->directories;  // src: GUESS (high)
    bool found = false;
    if (cachedIndex < recordCount &&
        *key >= ((Struct_140eb8380_unk1B8_el*)self->directoryEntries)[cachedIndex].nameHash &&
        *key <= ((Struct_140eb8380_unk1B8_el*)self->directoryEntries)[cachedIndex].nameHash) {
        *outIndex = cachedIndex;
        found = true;
    } else {
        // cache miss: invalidate the second cache slot before searching
        self->lastFileIndex = -1;
        if (recordCount != 0) {
            unsigned lo = 0;  // src: GUESS (medium)
            unsigned hi = recordCount;  // src: GUESS (medium)
            unsigned long long keyValue = *key;  // src: GUESS (medium)
            char* records = (char*)self->directoryEntries;  // src: GUESS (medium)
            unsigned span;  // src: GUESS (medium)
            do {
                span = hi - lo;
                unsigned mid = (span >> 1) + lo;  // src: GUESS (medium)
                unsigned long long recordKey =
                    *(unsigned long long*)(records + (unsigned long long)mid * 0x18);  // src: GUESS (medium)
                if (keyValue < recordKey) {
                    hi = mid;
                } else if (keyValue <= recordKey) {
                    *outIndex = mid;
                    self->lastDirectoryIndex = mid;
                    found = true;
                    if (path && ArchiveManager_bCheckRuntimeCollisions && (*(char*)&self->flags.flag & 1)) {
                        // verify the stored record name against the directory part of path
                        char dirName[260];  // src: GUESS (medium)
                        _splitpath_s(path, 0, 0, dirName, 0x104, 0, 0, 0, 0);
                        if (_stricmp(Archive_GetDirectoryString((Archive*)self, mid), dirName) != 0) found = false;
                    }
                    break;
                } else {
                    lo = mid;
                }
            } while (span >= 2);
        }
    }
    return found;
}

// sub_140eb8500  name: Archive::FindFileInDirectory  // src: LE_MAP (?FindFileInDirectory@Archive@@QAE_NIAAVBSHash@@AAIPBD_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140eb8500 -- BSA reader: look up a file entry by hash inside folder `folder` of the open
// archive.  Archive fields: +0x1b8 folder table (0x18-byte records: +8 file count, +0x10 sorted
// array of 16-byte file records {u64 hash @+0, u32 flags @+0xc}), +0x1d8 last-found index cache,
// +0x19c / +0x208 flag bytes.  Fast path: test the cached index first; else binary-search the
// folder's records by 64-bit hash.  A record is accepted when (unless `anyCase` is set) its
// top flag bit matches archive flag bit 3, its low 31 flag bits are non-zero and the verifier
// sub_140eb91e0(archive, record, name) returns 0.  On success the index is stored through
// `outIndex` and the cache updated; when a path was given and the directory-check option is on,
// the stored file name (sub_140eb8db0) must also equal the name part of the path.
unsigned long long Archive::FindFileInDirectory(unsigned long long folder /* src: GUESS (medium) */, unsigned long long* hash /* src: GUESS (medium) */, u64* outIndex /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */, char anyCase /* src: GUESS (medium) */) {
    SKD_FN(140eb8500);
    Archive* arc /* src: GUESS (medium) */ = this;
    unsigned char flags = arc->archiveFlags;  // src: GUESS (medium)
    if ((flags & 1) == 0) {
        unsigned long long cached = arc->lastFileIndex;  // src: GUESS (medium)
        Struct_140eb8500_rec* rec = &((Struct_140eb8500_rec*)arc->directoryEntries)[folder];  // src: GUESS (medium)
        unsigned count = rec->count;  // src: GUESS (medium)
        unsigned long long hiIdx = count;  // src: GUESS (medium)
        unsigned loIdx;  // src: GUESS (medium)
        BSAFileEntry* entry;  // src: GUESS (high)
        if (!(hiIdx <= cached) &&
            (entry = (BSAFileEntry*)(cached * 0x10 + rec->fileEntries), true) &&
            !((anyCase == 0 && (unsigned char)(entry->sizeAndFlag >> 31) != (unsigned char)(flags >> 3 & 1)) ||
              (entry->sizeAndFlag & 0x7fffffff) == 0 ||
              (*hash < entry->nameHash || *hash != entry->nameHash))) {
            char verify = Archive_CheckInvalidateFile(arc, entry, name);  // src: GUESS (medium)
            if (verify == 0) {
                *outIndex = cached;
                return 1;
            }
            return 0;
        }
        if (count == 0) return 0;
        loIdx = 0;
        do {
            unsigned span = (unsigned)hiIdx - loIdx;  // src: GUESS (medium)
            unsigned midIdx = (span >> 1) + loIdx;  // src: GUESS (medium)
            unsigned long long midIdx64 = midIdx;  // src: GUESS (medium)
            entry = (BSAFileEntry*)(midIdx64 * 0x10 + rec->fileEntries);
            if (*hash < entry->nameHash) {
                hiIdx = midIdx64;
            } else {
                loIdx = midIdx;
                if (*hash <= entry->nameHash) {
                    if (anyCase == 0 && (unsigned char)(entry->sizeAndFlag >> 31) != (unsigned char)(flags >> 3 & 1)) return 0;
                    if ((entry->sizeAndFlag & 0x7fffffff) == 0) return 0;
                    if (Archive_CheckInvalidateFile(arc, entry, name) != 0) return 0;
                    *outIndex = midIdx64;
                    arc->lastFileIndex = midIdx64;
                    if (name == 0) return 1;
                    if (ArchiveManager_bCheckRuntimeCollisions == 0) return 1;
                    if ((arc->flags.flag >> 1 & 1) == 0) return 1;
                    char fileNamePart[272];  // src: GUESS (high)
                    _splitpath_s(name, nullptr, 0, nullptr, 0, fileNamePart, 0x104, nullptr, 0);
                    const char* storedName = Archive_GetFileString(arc, folder, midIdx64);  // src: GUESS (medium)
                    return _stricmp(storedName, fileNamePart) == 0 ? 1 : 0;
                }
            }
            if (span < 2) return 0;
        } while (true);
    }
    return 0;
}

// sub_140eb8720  name: Archive::GetFile  // src: LE_MAP (?GetFile@Archive@@QAEPAVArchiveFile@@IIIPBD@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140eb8720 -- archive file-record factory: look up record #idx in folder #folder of the BSA
// (folder table at +0x1b8, 0x18-byte folder entries, 0x10-byte file records), validate the record's
// size word against the archive "compressed" flag (+0x208 bit3), and construct either a plain file
// object (0x190 bytes, sub_140eb9840) or a compressed-archive file (0x1b0 bytes, sub_140eb9f70)
// depending on archive flag +0x19c bit2 XOR record bit 30. Returns null if the record is
// missing/invalid.
void* Archive::GetFile(u64 folderIndex /* src: GUESS (high) */, u64 fileIndex /* src: GUESS (high) */, int openFlags /* src: GUESS (low) */, const char* fileName /* src: GUESS (high) */) {
    SKD_FN(140eb8720);
    Opaque_140eb8720_created* created = 0;  // src: GUESS (high) result stays null when the record is invalid
    Struct_140eb8720_record* record = (Struct_140eb8720_record*)(((Struct_140eb8720_directories_1B8_el*)this->directoryEntries)[folderIndex].files + (fileIndex << 4));  // src: GUESS (high)
    if (record) {
        if ((record->size < 0) == ((this->archiveFlags & 8) != 0)) {
            unsigned dataSize = (unsigned int)record->size & 0x7fffffff;  // src: GUESS (medium) size word without flag bit
            if (dataSize) {
                if (((record->offset >> 0x1e) ^ (unsigned char)(this->flags.flag >> 2)) & 1)
                    return new CompFile(fileName, (char*)this, dataSize, record->offset & 0x3fffffff, openFlags);
                else
                    return new PlainFile(fileName, (char*)this, dataSize, record->offset & 0x3fffffff, openFlags);
            }
        }
    }
    return created;  // src: GUESS (low)
}

// sub_140eb8aa0  name: Archive::InvalidateFile  // src: FO4_PDB (order: between 140eb8a00 and 140eb8b10; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 102, here 104)
// sub_140eb8aa0 -- run lookup helper; on success mask the entry's +0xc word to its top bit within the table at +0x1b8.
bool Archive::InvalidateFile(ptrdiff_t idx /* src: GUESS (medium) */, void* lookupKey__p) {
    SKD_FN(140eb8aa0);
    Opaque_140eb8aa0_lookupKey* lookupKey /* src: GUESS (low) */ = (Opaque_140eb8aa0_lookupKey*)lookupKey__p;
    u64 slotIndex = 0;  // src: GUESS (medium) out-param of sub_140eb8500
    // sub_140eb8500 is BSAFile::FindFileByHash
    if (((char (*)(void*, long long, void*, void*, long long, bool))Archive_FindFileInDirectory)(this, idx, lookupKey, &slotIndex, 0, false)) {
        // table entries are 0x18 bytes; slot is a 16-byte-scaled offset into the backing store
        Struct_140eb8aa0_entry* entry = (Struct_140eb8aa0_entry*)((slotIndex << 4) + ((Struct_140eb8aa0_directories_1B8_el*)this->directoryEntries)[idx].fileEntries);  // src: GUESS (medium)
        entry->sizeAndFlag &= 0x80000000;
        return true;
    }
    return false;
}

// sub_140eb92d0  name: Archive::DeleteDirectoryStringArray  // src: LE_MAP (?DeleteDirectoryStringArray@Archive@@IAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140eb92d0 -- release the two MemoryManager blocks (+0x210, +0x218) owned by a stream/file record and
// clear the "owns buffers" flag (bit 4 of the byte at +0x208). When bit 2 of that byte is set the buffers are
// not owned (borrowed) so only the flag is cleared.
void Archive::DeleteDirectoryStringArray() {
    SKD_FN(140eb92d0);
    if (((char*)this)[0x208] & 4) {
        ((char*)this)[0x208] &= 0xEF;
        return;
    }
    Opaque_140eb92d0_primaryBuffer* primaryBuffer = (Opaque_140eb92d0_primaryBuffer*)(*(void**)&this->directoryStringArray);  // src: GUESS (medium) (first block at +0x210)
    if (primaryBuffer) {
        MM_FREE(primaryBuffer)
    }
    Opaque_140eb92d0_secondaryBuffer* secondaryBuffer = (Opaque_140eb92d0_secondaryBuffer*)(*(void**)&this->directoryStringOffsets);  // src: GUESS (medium) (second block at +0x218)
    if (secondaryBuffer) {
        MM_FREE(secondaryBuffer)
    }
    this->directoryStringArray = 0;
    this->directoryStringOffsets = 0;
    ((char*)this)[0x208] &= 0xEF;
}

// sub_140eb93b0  name: Archive::DeleteFilenameStringArray  // src: LE_MAP (?DeleteFilenameStringArray@Archive@@IAEX_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140eb93b0 -- release the MemoryManager block at +0x220 and, unless `keepList` is set, every pointer in
// the pointer list at +0x228 (element count at +0x1A0) followed by the list storage itself; then clear the
// "owns" flag (bit 5 of the byte at +0x208). When bit 2 of that byte is set only the flag is cleared.
void Archive::DeleteFilenameStringArray(bool keepList /* src: GUESS (medium) */) {
    SKD_FN(140eb93b0);
    if (((char*)this)[0x208] & 4) {
        ((char*)this)[0x208] &= 0xDF;
        return;
    }
    void* block = (void*)this->fileNameStringArray;  // src: GUESS (medium) (owned allocation at +0x220)
    if (block) {
        MM_FREE(block)
    }
    this->fileNameStringArray = 0;
    if (this->fileNameStringOffsets && !keepList) {
        for (unsigned i = 0; i < this->directories; i++) {  // src: GUESS (high) (loop index over list count)
            void* entry = ((void**)this->fileNameStringOffsets)[i];  // src: GUESS (high) (element of pointer list)
            MM_FREE(entry)
        }
        void* list = (void*)this->fileNameStringOffsets;  // src: GUESS (high) (list storage itself)
        MM_FREE(list)
        this->fileNameStringOffsets = 0;
    }
    ((char*)this)[0x208] &= 0xDF;
}

// sub_140eb9500  name: Archive::DeleteFileData  // src: FO4_PDB (?DeleteFileData@Archive@@IEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 8.4)
// sub_140eb9500: if not flagged (+0x208 bit 2) and list at +0x1b8 is non-null, release each entry via the MM, then clear +0x1b8.
void Archive::DeleteFileData() {
    SKD_FN(140eb9500);
    Struct_140eb9500_self* self = (Struct_140eb9500_self*)this;
    // Bit 2 of the flags byte at +0x208 marks the list as not owned here; skip cleanup.
    if (!(self->archiveFlags & 4)) {
        if (self->directoryEntries) {
            for (unsigned entryIndex = 0; entryIndex < self->directories; ++entryIndex) {  // src: GUESS (low)
                Opaque_140eb9500_entry* entry = (Opaque_140eb9500_entry*)(self->directoryEntries)[(size_t)entryIndex].unk10;  // src: GUESS (medium)
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(entry, false);
            }
            Opaque_140eb9500_last* last = (Opaque_140eb9500_last*)self->directoryEntries;  // src: GUESS (medium)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(last, false);
        }
        self->directoryEntries = 0;
    }
}

// sub_140eb90e0  name: Archive::GetFileNameForFileEntry  // src: FO4_PDB (?GetFileNameForFileEntry@Archive@@QEAAPEADPEAVBSFileEntry@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.6, 4.4 above the next one)
// sub_140eb90e0: find the section whose [base, base+16*count) range contains ptr; return sub_140eb8db0(self, idx, (ptr-base)>>4) or 0.
char* Archive::GetFileNameForFileEntry(unsigned long long ptr /* src: GUESS (medium) */) {
    SKD_FN(140eb90e0);
    Struct_140eb90e0_self* self = (Struct_140eb90e0_self*)this;
    unsigned int sectionCount = self->sectionCount;  // src: GUESS (medium)
    unsigned int idx = 0;  // src: GUESS (medium)
    if (!sectionCount)
        return 0;
    // section table entries are 0x18 bytes: block count at +0x08, base address at +0x10
    char* sections = (char*)self->sections;  // src: GUESS (medium)
    for (;;) {
        unsigned long long base = *(unsigned long long*)(sections + 0x18 * (unsigned long long)idx + 0x10);
        if (ptr >= base && ptr < base + 0x10ULL * *(unsigned int*)(sections + 0x18 * (unsigned long long)idx + 8))
            break;
        idx = idx + 1;
        if (idx >= sectionCount)
            return 0;
    }
    if (idx == 0xFFFFFFFFu)
        return 0;
    unsigned long long base = *(unsigned long long*)(sections + 0x18 * (unsigned long long)idx + 0x10);
    unsigned int blk = (ptr - base) >> 4;  // src: GUESS (medium)
    return Archive_GetFileString(self, idx, blk);
}

// sub_140eba4b8  name: Archive::~Archive  // src: COMMUNITY (CrashLogger; the code agrees: this-adjusting thunk that tail-calls the Archive destructor)
// sub_140eba4b8 -- this-adjustor thunk: step back 0x180 bytes to the primary base and tail-call sub_140eba4d0.
long long Archive::dtor(unsigned flags /* src: GUESS (medium) */) {
    SKD_FN(140eba4b8);
    unsigned long long self = (unsigned long long)this;
    return Archive_dtor((void*)(self - 0x180), flags);
}
