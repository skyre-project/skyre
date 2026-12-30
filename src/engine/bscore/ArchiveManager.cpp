// ArchiveManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ArchiveManager.h
#include "types/ArchiveManager.h"
#include "types/MemoryManager.h"
#include "types/Struct_140eb53b0.h"
#include <string.h>
#include <stdint.h>
#include <intrin.h>
#include "ref_counted_inc_dec_release.h"
#include "skd_ints.h"
#include "types/NiRefObject.h"
#include "types/Struct_140eb3600.h"
#include "types/Struct_1401f2c80.h"
#include "types/Archive.h"
#include "types/Struct_140eb4ba0.h"
#include "ref_release.h"
#include "global_names.h"  // global names
#include <windows.h>
#include <stddef.h>
struct Opaque_140eb46a0_cachedPtr;
extern "C" void* DAT_1433017d8;
extern "C" void* DAT_1433017e0;
namespace {
// Struct_140eb50b0_DAT_1433016c8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eb50b0_DAT_1433016c8 {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eb50b0_DAT_1433016c8) == 0x14, "Struct_140eb50b0_DAT_1433016c8 layout");
}
extern "C" void* DAT_1433016c8;
extern "C" void* DAT_1433016a0;
extern "C" unsigned int FileFinder_Exist(void* ctx, const char* path, void* out, unsigned int flags, int depth);
extern "C" bool MemoryManager_UnregisterArchive(void* p);
namespace {
// Struct_140eb51b0_release_ref_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140eb51b0_release_ref_p {
    unsigned char _pad_0[0x180];
    unsigned char ctl[0x8];  // 180  src: GUESS (low)
};
static_assert(sizeof(Struct_140eb51b0_release_ref_p) == 0x188, "Struct_140eb51b0_release_ref_p layout");
}
// Opaque_140eb51b0_refA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eb51b0_refA;
// Opaque_140eb51b0_refB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eb51b0_refB;
struct Arr {
    void** data;
    char pad[8];
    unsigned count;
};
struct Ctl {
    void** vt;
    long volatile rc;
};
extern "C" void BSTArrayBase_dtor_e0ca0(void*);
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);
extern "C" void BSTArrayHeapAllocator_dtor(void*);
extern "C" void operator_delete_sized(void*, unsigned long long);
extern "C" void* DAT_1433016b8;
extern "C" void* DAT_1433016c0;
extern "C" void* DAT_1433017f0[];
namespace {
__forceinline void release_ref(Struct_140eb51b0_release_ref_p* p) {  // src: GUESS (low) (ref-count release helper)
    if (p) {
        Ctl* ctl = (Ctl*)p->ctl;  // src: GUESS (medium) (refcount block at +0x180)
        if (_InterlockedExchangeAdd(&ctl->rc, -1) == 1)
            ((void (*)(void*))((const NiRefObject_vtbl*)ctl->vt)->DeleteThis)(ctl);  // class: GUESS (confidence: medium) (read, not recorded)
    }
}
__forceinline void free_mem(void* p, unsigned sz) {
    reinterpret_cast<void (*)(void*, unsigned)>(operator_delete_sized)(p, sz);
}
__forceinline void call_ca0(void* p) {
    BSTArrayBase_dtor_e0ca0(p);
}
__forceinline void call_f30(void* p) {
    BSTArrayHeapAllocator_dtor(p);
}
}
// Archive in sub_140eb53b0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
namespace {
// Struct_140eb53b0_newArc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb53b0_newArc {
    unsigned char _pad_0[0x188];
    int _refCount;  // 188  src: GUESS (low) (field of Archive)
};
static_assert(sizeof(Struct_140eb53b0_newArc) == 0x18C, "Struct_140eb53b0_newArc layout");
}
namespace {
// Struct_140eb53b0_oldArc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb53b0_oldArc {
    unsigned char _pad_0[0x180];
    unsigned char unk180[0x8];  // 180  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140eb53b0_oldArc) == 0x188, "Struct_140eb53b0_oldArc layout");
}
extern "C" char* ArchiveManager_TrimFileName(void*);
extern "C" unsigned int ArchiveManager_GetArchiveTypeFromFileExtension_b7230(const char*);
extern "C" void BSHash_MakeDirAndFile(const char*, void*, void*);
extern "C" bool Archive_FindDirectory(void*, void*, void*, const char*);
extern "C" unsigned long long Archive_FindFileInDirectory(void* arc, unsigned long long folder, void* hash, void* outIndex, const char* name, char anyCase);
extern "C" long long Archive_GetFile(void*, unsigned long long, unsigned long long, long long, void*);
extern "C" char* DAT_1433017e8;
namespace {
struct ArcRef {
    char* p;
    ~ArcRef() noexcept {
        if (p) RcDecNN(p + 0x180);
    }
};
}
extern "C" char* ArchiveManager_GetArchiveForFile(char* path, unsigned mask);
namespace {
// Struct_140eb5c00_currentRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb5c00_currentRef {
    unsigned char _pad_0[0x188];
    int refCount;  // 188  src: GUESS (medium)
    unsigned char _pad_18C[0x4];
    unsigned char fileList[0x8];  // 190  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140eb5c00_currentRef) == 0x198, "Struct_140eb5c00_currentRef layout");
}
namespace {
// Struct_140eb5c00_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb5c00_entry {
    unsigned char _pad_0[0x190];
    unsigned char fileList[0x8];  // 190  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140eb5c00_entry) == 0x198, "Struct_140eb5c00_entry layout");
}
namespace {
// Struct_140eb5c00_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb5c00_newRef {
    unsigned char _pad_0[0x188];
    int refCount;  // 188  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eb5c00_newRef) == 0x18C, "Struct_140eb5c00_newRef layout");
}
namespace {
// Struct_140eb5c00_DAT_1433016c8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eb5c00_DAT_1433016c8 {
    unsigned char _pad_0[0x10];
    unsigned int archiveCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eb5c00_DAT_1433016c8) == 0x14, "Struct_140eb5c00_DAT_1433016c8 layout");
}
extern "C" char BSArchive_IsFileEntryInArchive(void* self /* src: GUESS (medium) */, unsigned long long addr /* src: GUESS (medium) */);
namespace {
// Drops one reference on obj (+0x188); the last release runs the vtable destructor slot.
__forceinline void relref(char* obj /* src: GUESS (medium) */) {
    if (_InterlockedExchangeAdd((volatile long*)(obj + 0x188), -1) == 1)
        ((NiRefObject*)(obj + 0x180))->DeleteThis();
}
struct RefHold {
    char* ref;  // src: GUESS (medium)
    explicit RefHold(char* q) : ref(q) {}
    ~RefHold() {
        if (ref) relref(ref);
    }
};
}
struct Archive;
namespace {
// Struct_140eb5d20_DAT_1433016c8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eb5d20_DAT_1433016c8 {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eb5d20_DAT_1433016c8) == 0x14, "Struct_140eb5d20_DAT_1433016c8 layout");
}
struct Hash;
extern "C" void* crt_strrchr_a97fe(const char* s, int c);
extern "C" __declspec(dllimport) int strcpy_s(char* d, unsigned long long n, const char* s);
extern "C" void* ArchiveManager_AddArchiveToFileList(Archive* obj, unsigned int n, void* z, void* keyIn, const void* hashPrefix, void* pathList, const char* dest);
// sub_140eb71f0: opens a path into an 8-byte stack out-object (via sub_140ec4230, GetPathComponent), then returns whether sub_140eba9e0 reports success (result == 0).
// Opaque_140eb71f0_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eb71f0_target;
extern "C" void* BSHash_ctor(void* out, const char* path, int mode);
extern "C" int BSHash_WildCardCompare(void* a, void* b);
extern "C" char DAT_1420ce990[];
extern "C" int DAT_1420ce984;
extern "C" int DAT_1420ce988;
extern "C" int DAT_1420ce98c;
extern "C" void Archive_DeleteDirectoryStringArray(Archive* self);
extern "C" void Archive_DeleteFilenameStringArray(Archive* self, bool keepList);
namespace {
// Struct_140eb4e20_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eb4e20_obj {
    unsigned char _pad_0[0x188];
    unsigned char refCount[0x8];  // 188  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140eb4e20_obj) == 0x190, "Struct_140eb4e20_obj layout");
}
// Opaque_140eb4e20_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eb4e20_obj;
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
namespace {
struct BArr {
    void** data;
    unsigned cap;
    char pad[4];
    unsigned count;
};
struct BFunctor {
    void* vt;
    void* owner;
};
}
namespace {
// Struct_140eb6770_slash: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb6770_slash {
    unsigned char _pad_0[0x1];
    unsigned char fileName[0x102];         // 01  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk103[0x5];          // 103  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140eb6770_slash) == 0x108, "Struct_140eb6770_slash layout");
}
namespace {
// Struct_140eb6770_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eb6770_p {
    unsigned char _pad_0[0x1B8];
    unsigned char directoryEntries[0x50];         // 1B8  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of Archive)
    unsigned char archiveFlags;               // 208  src: GUESS (low) (field of Archive)
};
static_assert(sizeof(Struct_140eb6770_p) == 0x209, "Struct_140eb6770_p layout");
}
namespace {
// Struct_140eb6770_folderEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140eb6770_folderEntry {
    unsigned char _pad_0[0x8];
    unsigned int fileCount;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned long long fileList;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140eb6770_folderEntry) == 0x18, "Struct_140eb6770_folderEntry layout");
}
extern "C" char* Archive_GetFileString(void* self, unsigned long long sec, unsigned long long blk);
namespace {

struct ArchiveRef {
    char* p;
    __forceinline ArchiveRef() : p(nullptr) {}
    __forceinline explicit ArchiveRef(char* a) : p(a) {
        if (a) {
            _InterlockedIncrement((volatile long*)(a + 0x188));
        }
    }
    __forceinline ~ArchiveRef() {
        if (p) {
            char* base = p + 0x180;
            if (_InterlockedExchangeAdd((volatile long*)(base + 8), -1) == 1) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
    __forceinline void reset(char* a) {
        if (p != a) {
            char* old = p;
            p = a;
            if (a) {
                _InterlockedIncrement((volatile long*)(a + 0x188));
            }
            if (old) {
                char* base = old + 0x180;
                if (_InterlockedExchangeAdd((volatile long*)(base + 8), -1) == 1) {
                    ((NiRefObject*)base)->DeleteThis();
                }
            }
        }
    }
};

__forceinline void assignGlobalRef(char** globalPtr, char* a) {
    char* old = *globalPtr;
    if (old != a) {
        if (a) {
            _InterlockedIncrement((volatile long*)(a + 0x188));
        }
        *globalPtr = a;
        if (old) {
            char* base = old + 0x180;
            if (_InterlockedExchangeAdd((volatile long*)(base + 8), -1) == 1) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
}

struct ArchiveArray {
    char** data;
    uint64_t unk08;
    uint32_t size;
};

}
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);

// sub_140eb46a0  name: ArchiveManager::Shutdown  // src: FO4_PDB (order: between 140eb4450 and 140eb4740; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 133, here 139)
// sub_140eb46a0: free two cached MM pointers (globals 0x1433017d8 / 0x1433017e0) via the MM singleton, lazy-initialising it first.
// static
void ArchiveManager::Shutdown() {
    SKD_FN(140eb46a0);
    try {
        Opaque_140eb46a0_cachedPtr* cachedPtr = (Opaque_140eb46a0_cachedPtr*)(ArchiveManager_sArchiveInvalidationFile);  // src: GUESS (medium)
        if (cachedPtr) {
            // once-flag value 2 means the MM singleton is already initialised
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            MemoryManager_Instance_cbuffer.Deallocate(cachedPtr, false);
        }
        cachedPtr = (Opaque_140eb46a0_cachedPtr*)(ArchiveManager_sMasterArchiveList);
        if (cachedPtr) {
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            MemoryManager_Instance_cbuffer.Deallocate(cachedPtr, false);
        }
    } catch (...) {
        throw;
    }
}

// sub_140eb50b0  name: ArchiveManager::CloseArchive  // src: LE_MAP (?CloseArchive@ArchiveManager@@SA_NPBD@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140eb50b0: resolve Source via sub_140eb3a20, scan DAT_1433016c8 table for a name match (stricmp at +0x64), dispatch to sub_140eb4ed0.
// static
char ArchiveManager::CloseArchive(const char* Source) {
    SKD_FN(140eb50b0);
    char Destination[280];
    if (!ArchiveManager_pArchiveList)
        return 0;
    strcpy_s(Destination, 0x104, Source);
    if (!FileFinder_pFinder || !FileFinder_Exist(FileFinder_pFinder, Source, Destination, 1u, -1))
        return 0;
    Struct_140eb53b0* match = 0;  // src: GUESS (medium) first table entry whose name equals the resolved path
    if (ArchiveManager_pArchiveList) {
        unsigned count = ((Struct_140eb50b0_DAT_1433016c8*)ArchiveManager_pArchiveList)->count;  // src: GUESS (medium) entry count at +0x10
        if (count) {
            long long* entry = *(long long**)ArchiveManager_pArchiveList;  // src: GUESS (medium) cursor over entry array
            long long* entryEnd = (long long*)((char*)*(long long**)ArchiveManager_pArchiveList + 8 * count);  // src: GUESS (medium) one past last entry
            if (*(long long**)ArchiveManager_pArchiveList != entryEnd) {
                do {
                    if (match)
                        break;
                    if (*entry) {
                        if (!_stricmp((const char*)(*entry + 0x64), Destination))
                            match = (Struct_140eb53b0*)*entry;
                    }
                    ++entry;
                } while (entry != entryEnd);
            }
        }
    }
    return MemoryManager_UnregisterArchive(match);
}

// sub_140eb51b0  name: ArchiveManager::CloseAll  // src: FO4_PDB (order: between 140eb4740 and 140eb6d10; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 551, here 505)
// Shutdown: releases global ref-counted arrays and the paired 9-slot table, then frees containers.
// static
void ArchiveManager::CloseAll() {
    SKD_FN(140eb51b0);
    Arr* arrMain = (Arr*)ArchiveManager_pArchiveList;  // src: GUESS (low) (global array, first)
    if (arrMain) {
        if (arrMain->data) {
            unsigned remaining = arrMain->count;  // src: GUESS (low) (loop counter)
            if (remaining) {
                void** entry = arrMain->data;  // src: GUESS (low) (cursor into data)
                do {
                    release_ref((Struct_140eb51b0_release_ref_p*)*entry);
                    ++entry;
                } while (--remaining);
            }
            BSTArrayHeapAllocator_Deallocate(arrMain);
            arrMain->count = 0;
        }
        call_ca0(&arrMain->count);
        call_f30(arrMain);
        free_mem(arrMain, 0x18);
        ArchiveManager_pArchiveList = 0;
    }

    Arr* arrSecond = (Arr*)ArchiveManager_pInvalidateFileNameHashes;  // src: GUESS (low) (global array, second)
    if (arrSecond) {
        for (unsigned i = 0; i < arrSecond->count; ++i, arrSecond = (Arr*)ArchiveManager_pInvalidateFileNameHashes)
            free_mem(arrSecond->data[i], 8);
        if (arrSecond->data) {
            BSTArrayHeapAllocator_Deallocate(arrSecond);
            arrSecond->count = 0;
        }
        call_ca0(&arrSecond->count);
        call_f30(arrSecond);
        free_mem(arrSecond, 0x18);
    }

    Arr* arrThird = (Arr*)ArchiveManager_pInvalidateDirectoryHashes;  // src: GUESS (low) (global array, third)
    if (arrThird) {
        for (unsigned j = 0; j < arrThird->count; ++j, arrThird = (Arr*)ArchiveManager_pInvalidateDirectoryHashes)
            free_mem(arrThird->data[j], 8);
        if (arrThird->data) {
            BSTArrayHeapAllocator_Deallocate(arrThird);
            arrThird->count = 0;
        }
        call_ca0(&arrThird->count);
        call_f30(arrThird);
        free_mem(arrThird, 0x18);
    }

    for (unsigned k = 0; k < 9; ++k) {
        Opaque_140eb51b0_refA* refA = (Opaque_140eb51b0_refA*)g_ArchiveManager_OpenMasterArchives_b4740_pBSArchiveFile[k];  // src: GUESS (low) (paired table slot k)
        if (refA) {
            g_ArchiveManager_OpenMasterArchives_b4740_pBSArchiveFile[k] = 0;
            release_ref((Struct_140eb51b0_release_ref_p*)refA);
        }
        Opaque_140eb51b0_refB* refB = (Opaque_140eb51b0_refB*)g_ArchiveManager_OpenMasterArchives_b4740_pBSArchiveFile[k + 9];  // src: GUESS (low) (paired table slot k+9)
        if (refB) {
            g_ArchiveManager_OpenMasterArchives_b4740_pBSArchiveFile[k + 9] = 0;
            release_ref((Struct_140eb51b0_release_ref_p*)refB);
        }
    }
}

// sub_140eb53b0  name: ArchiveManager::GetFile  // src: LE_MAP (?GetFile@ArchiveManager@@SAPAVArchiveFile@@PBDIW4ARCHIVE_TYPE@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140eb53b0 -- archive lookup by path: normalise the path (sub_140ec4a80), derive the hash parts, then try the
// current/default archive (global DAT_1433017e8, ref-held for the call) filtered by the type mask (+0x1b0); if that
// archive doesn't resolve it, walk the registered archive list (DAT_1433016c8: {data*, ?, count}) until one does,
// making it the new default (ref-counted swap), and open the file from it. Returns the opened file or 0.
// static
long long ArchiveManager::GetFile(char* path /* src: GUESS (medium) */, s64 openArg /* src: GUESS (low) */, int typeMask /* src: GUESS (medium) */) {
    SKD_FN(140eb53b0);
    long long result = 0;  // src: GUESS (medium)
    unsigned long long archiveFolder = 0;  // src: GUESS (low)
    u64 fileIndex = 0;  // src: GUESS (medium)
    char* normPath = ArchiveManager_TrimFileName(path);  // src: GUESS (medium)
    if (typeMask == 0xffff) typeMask = ArchiveManager_GetArchiveTypeFromFileExtension_b7230(normPath);
    u64 hashKey;  // src: GUESS (low)
    unsigned long long hashParts[2];  // src: GUESS (low)
    BSHash_MakeDirAndFile(normPath, &hashKey, hashParts);
    ArcRef g;
    Archive* defaultArc = (Archive*)ArchiveManager_spLastArchive;  // src: GUESS (medium)
    if (defaultArc) _InterlockedIncrement((volatile long*)&defaultArc->_refCount);
    g.p = (char*)defaultArc;
    if (defaultArc && ((unsigned short)typeMask & F_(unsigned short, defaultArc, 0x1b0)) &&
        Archive_FindDirectory(defaultArc, &hashKey, &archiveFolder, normPath) &&
        Archive_FindFileInDirectory(defaultArc, archiveFolder, hashParts, &fileIndex, normPath, 0)) {
        result = Archive_GetFile(defaultArc, archiveFolder, fileIndex, openArg, normPath);
    } else if ((*(char***)&ArchiveManager_pArchiveList)) {
        unsigned arcCount = F_(unsigned, (*(char***)&ArchiveManager_pArchiveList), 0x10);  // src: GUESS (medium)
        if (arcCount) {
            char** arcIt = *(char***)(*(char***)&ArchiveManager_pArchiveList);  // src: GUESS (medium)
            char** arcEnd = arcIt + arcCount;  // src: GUESS (medium)
            if (arcIt != arcEnd) {
                do {
                    if (result) break;
                    char* arc = *arcIt;  // src: GUESS (medium)
                    if (arc && arc != (char*)defaultArc && ((unsigned short)typeMask & F_(unsigned short, arc, 0x1b0)) &&
                        Archive_FindDirectory(arc, &hashKey, &archiveFolder, normPath) &&
                        Archive_FindFileInDirectory(arc, archiveFolder, hashParts, &fileIndex, normPath, 0)) {
                        Struct_140eb53b0_newArc* newArc = (Struct_140eb53b0_newArc*)*arcIt;  // src: GUESS (medium)
                        Struct_140eb53b0_oldArc* oldArc = (Struct_140eb53b0_oldArc*)ArchiveManager_spLastArchive;  // src: GUESS (medium)
                        if ((char*)oldArc != (char*)newArc) {
                            if (newArc) _InterlockedIncrement((volatile long*)&newArc->_refCount);
                            ArchiveManager_spLastArchive = (char*)newArc;
                            if (oldArc) RcDecNN(&oldArc->unk180);
                        }
                        result = Archive_GetFile(*arcIt, archiveFolder, fileIndex, openArg, normPath);
                    }
                    ++arcIt;
                } while (arcIt != arcEnd);
            }
        }
    }
    return result;
}

// sub_140eb5810  name: ArchiveManager::FindFile  // src: FO4_PDB (order: between 140eb4740 and 140eb6d10; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 20, here 20)
// sub_140eb5810 -- returns (sub_140eb5600(path, mask) != 0); retail forwards rcx/edx untouched.
// static
bool ArchiveManager::FindFile(char* path, unsigned mask) {
    SKD_FN(140eb5810);
    return ArchiveManager_GetArchiveForFile(path, mask) != 0;
}

// sub_140eb5c00  name: ArchiveManager::GetArchiveForFileEntry  // src: LE_MAP (?GetArchiveForFileEntry@ArchiveManager@@SAPAVArchive@@PAVBSFileEntry@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140eb5c00: refcounted find over global object list (swap current ref, return match or null)
// static
long long ArchiveManager::GetArchiveForFileEntry(u64 addr /* src: GUESS (medium) */) {
    SKD_FN(140eb5c00);
    Struct_140eb5c00_currentRef* currentRef = (Struct_140eb5c00_currentRef*)(*(void**)&ArchiveManager_spLastArchive);  // src: GUESS (medium)
    Struct_140eb53b0* result = 0;  // src: GUESS (medium)
    if (currentRef)
        _InterlockedIncrement((volatile long*)&currentRef->refCount);
    RefHold hold(((char*)currentRef));  // src: GUESS (low)
    if (currentRef && BSArchive_IsFileEntryInArchive(&currentRef->fileList, addr)) {
        result = (Struct_140eb53b0*)currentRef;
    } else {
        unsigned count = ((Struct_140eb5c00_DAT_1433016c8*)ArchiveManager_pArchiveList)->archiveCount;  // src: GUESS (medium)
        if (count) {
            char** it = *(char***)ArchiveManager_pArchiveList;  // src: GUESS (medium)
            char** end = it + count;  // src: GUESS (medium)
            if (it != end) {
                do {
                    if (result)
                        break;
                    Struct_140eb5c00_entry* entry = (Struct_140eb5c00_entry*)*it;  // src: GUESS (medium)
                    if (entry && (char*)entry != (char*)currentRef && BSArchive_IsFileEntryInArchive(&entry->fileList, addr)) {
                        Struct_140eb5c00_newRef* newRef = (Struct_140eb5c00_newRef*)*it;  // src: GUESS (medium)
                        char* oldRef = (char*)(*(void**)&ArchiveManager_spLastArchive);  // src: GUESS (medium)
                        if (oldRef != (char*)newRef) {
                            if (newRef)
                                _InterlockedIncrement((volatile long*)&newRef->refCount);
                            (*(void**)&ArchiveManager_spLastArchive) = newRef;
                            if (oldRef)
                                relref(oldRef);
                        }
                        result = (Struct_140eb53b0*)*it;
                    }
                    ++it;
                } while (it != end);
            }
        }
    }
    return (long long)result;
}

// sub_140eb5d20  name: ArchiveManager::AddToFileList  // src: FO4_PDB (order: between 140eb5810 and 140eb6d10; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 549, here 403)
// sub_140eb5d20: resolve path/handler list from a1 and dispatch matched handlers, then notify manager.
// static
void ArchiveManager::AddToFileList(Struct_140eb3600* nodeList /* src: GUESS (medium) */, char* basePath /* src: GUESS (medium) */, char* sourcePath /* src: GUESS (medium) */, int flagMask /* src: GUESS (low) */) {
    SKD_FN(140eb5d20);  // src: GUESS (confidence: low) (read off the code: nodeList -> Struct_140eb3600)
    char dirBuf[272];  // copy of sourcePath, truncated at last separator (src: GUESS (low))
    if ((*(char**)&ArchiveManager_pArchiveList)) {
        char* normalizedBase = ArchiveManager_TrimFileName(basePath);  // SkyDataPrefix-style strip (sub_140ec4a80 = SkipDataPrefix)  // src: GUESS (medium)
        strcpy_s(dirBuf, 0x104, sourcePath);
        Struct_1401f2c80* lastSep = (Struct_1401f2c80*)crt_strrchr_a97fe(dirBuf, 0x5c);  // src: GUESS (medium)
        if (lastSep)
            lastSep->textAfterSeparator = 0;
        if (flagMask == 0xFFFF)
            flagMask = ArchiveManager_GetArchiveTypeFromFileExtension_b7230(normalizedBase);  // GetFileTypeFromExtension
        void** matches = 0;  // src: GUESS (medium)
        int hashOut[2];  // hash out: sub_140ec44d0 writes two dwords (src: GUESS (low))
        long long hashIn;
        BSHash_MakeDirAndFile(normalizedBase, hashOut, &hashIn);  // ComputeBSAFolderHash  // src: GUESS (low)
        unsigned nodeCount = 0;  // src: GUESS (medium)
        Struct_140eb3600* node = nodeList;  // src: GUESS (medium)
        if (nodeList) {
            do {
                unsigned step = nodeCount + 1;  // src: GUESS (low)
                if (!node->fileName)
                    step = nodeCount;
                nodeCount = step;
                node = (Struct_140eb3600*)node->next;
            } while (node);
        }
        unsigned handlerCount = ((Struct_140eb5d20_DAT_1433016c8*)(*(char**)&ArchiveManager_pArchiveList))->count;  // src: GUESS (medium)
        if (handlerCount) {
            long long* it = *(long long**)(*(char**)&ArchiveManager_pArchiveList);  // src: GUESS (medium)
            long long* end = it + handlerCount;
            if (it != end) {
                while (!matches) {
                    Archive* handler = (Archive*)*it;  // src: GUESS (medium)
                    if (handler && ((unsigned short)flagMask & handler->archiveType) != 0)
                        matches = (void**)ArchiveManager_AddArchiveToFileList(handler, nodeCount, 0, hashOut, &hashIn, nodeList, dirBuf);  // BSA::CollectMatchingFilePaths  // src: GUESS (low)
                    if (++it == end) {
                        if (!matches)
                            return;
                        break;
                    }
                }
                if (nodeCount) {
                    void** cursor = matches;  // src: GUESS (low)
                    do {
                        ((void (*)(void* p, unsigned long long n))operator_delete_sized)(*cursor++, 8);
                        --nodeCount;
                    } while (nodeCount);
                }
                if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));  // MemoryManager::OneTimeInit
                MemoryManager_Instance_cbuffer.Deallocate(matches, false);  // MemoryManager::Deallocate
            }
        }
    }
}

// sub_140eb71f0  name: ArchiveManager::WildCardMatch  // src: FO4_PDB (order: between 140eb6d10 and 140eb74b0; same size, bytes alike, no other candidate close, callees or strings agree; FO4 size 49, here 49)
// sub_140eb71f0: opens a path into an 8-byte stack out-object (via sub_140ec4230, GetPathComponent), then returns whether sub_140eba9e0 reports success (result == 0).
// static
bool ArchiveManager::WildCardMatch(const char* path /* src: GUESS (high) */, void* target__p) {
    SKD_FN(140eb71f0);
    Opaque_140eb71f0_target* target /* src: GUESS (low) */ = (Opaque_140eb71f0_target*)target__p;
    alignas(8) char openedObj[8];  // sub_140ec4230 -> sub_140ec4350 reads/writes a qword // src: GUESS (medium)
    BSHash_ctor(openedObj, path, 0);
    return BSHash_WildCardCompare(target, openedObj) == 0;
}

// sub_140eb7230  name: ArchiveManager::GetArchiveTypeFromFileExtension  // src: FO4_PDB (?GetArchiveTypeFromFileExtension@ArchiveManager@@SA?AW4ARCHIVE_TYPE@@PEBD@Z, matched within its source file (tools: small pool), confidence: medium: score 17.5, gap 6.1)
// sub_140eb7230 -- file-extension lookup: binary-searches the 29-entry (ext[4], value) table at DAT_1420ce990 for the
// last 3 chars of `path` (case-insensitive); returns the value or 0x100 when unknown.
// static
unsigned ArchiveManager::GetArchiveTypeFromFileExtension(const char* path /* src: GUESS (high) */) {
    SKD_FN(140eb7230);
    s64 len = -1;  // src: GUESS (medium) (string length, found by scanning for the NUL)
    do {
        len = len + 1;
    } while (path[len] != 0);
    unsigned lo = 0;  // src: GUESS (medium) (lower bound of binary search)
    const char* ext = path - 3 + len;  // src: GUESS (medium) (candidate extension, last 3 chars)
    unsigned hi = 0x1d;  // src: GUESS (medium) (upper bound, 29 entries)
    if (*ext == '.') {
        ext = ext + 1;
    } else if (ext[1] == '.') {
        ext = ext + 2;
    }
    unsigned cnt, mid;  // src: GUESS (medium) (range size and midpoint index)
    int cmp;  // src: GUESS (medium) (result of case-insensitive string compare)
    do {
        cnt = hi - lo;
        mid = (cnt >> 1) + lo;
        cmp = _stricmp(ext, ArchiveManager_ArchiveTypeExtensionsMap + (unsigned long long)mid * 8);
        unsigned nextLo = mid;  // src: GUESS (low) (next lower bound if the search moves right)
        if (cmp < 1) {
            hi = mid;
            nextLo = lo;
            if (-1 < cmp) break;
        }
        lo = nextLo;
    } while (1 < cnt);
    if (cmp == 0) return *(unsigned*)(ArchiveManager_ArchiveTypeExtensionsMap + (unsigned long long)mid * 8 + 4);
    return 0x100;
}

// sub_140eb73b0  name: ArchiveManager::CleanupArchiveStringsAfterStartup  // src: LE_MAP (?CleanupArchiveStringsAfterStartup@ArchiveManager@@SAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Iterates the global actor-list array and calls sub_140eb92d0/sub_140eb93b0 per entry based on flag globals.
// static
void ArchiveManager::CleanupArchiveStringsAfterStartup() {
    SKD_FN(140eb73b0);
    Struct_140eb4ba0* actorList = (Struct_140eb4ba0*)(*(char**)&ArchiveManager_pArchiveList);  // src: GUESS (low)
    if (actorList) {
        unsigned count = actorList->unk10;  // src: GUESS (medium)
        if (count) {
            char** entry = (char**)actorList->unk00;  // src: GUESS (medium)
            char** end = entry + count;  // src: GUESS (medium)
            if (entry != end) {
                do {
                    bool skipPrimary;  // src: GUESS (medium)
                    if (g_ArchiveManager_int == 1)
                        skipPrimary = (((Archive*)(*entry))->flags.flag & 8) != 0;
                    else
                        skipPrimary = g_ArchiveManager_int != 0;
                    if (!skipPrimary)
                        Archive_DeleteDirectoryStringArray((Archive*)*entry);
                    bool skipSecondary;  // src: GUESS (medium)
                    if (g_ArchiveManager_int_2 == 1)
                        skipSecondary = (((Archive*)(*entry))->flags.flag & 0x10) != 0;
                    else
                        skipSecondary = g_ArchiveManager_int_2 != 0;
                    if (!skipSecondary) {
                        Archive* actor = (Archive*)(*entry);  // src: GUESS (medium)
                        bool keepActorList;  // src: GUESS (medium)
                        if (ArchiveManager_iRetainFilenameOffsetTable == 1)
                            keepActorList = (actor->flags.flag & 0x20) != 0;
                        else
                            keepActorList = ArchiveManager_iRetainFilenameOffsetTable != 0;
                        Archive_DeleteFilenameStringArray(actor, keepActorList);
                    }
                    ++entry;
                } while (entry != end);
            }
        }
    }
}

// sub_140ec4a80  name: ArchiveManager::TrimFileName  // src: FO4_PDB (ArchiveManager::TrimFileName, Diaphora partial match (Same constants, ratio 0.842), agrees with candidate rank 1)
// sub_140ec4a80 -- skip an optional leading backslash and a leading "Data\" / "data\" prefix.
// static
char* ArchiveManager::TrimFileName(char* apFileName /* name src: FO4_PDB */) {
    SKD_FN(140ec4a80);
    char* body = apFileName + 1;  // src: GUESS (medium)
    if (*apFileName != 0x5c) body = apFileName;
    if (strncmp(body, "Data\\", 5) == 0 || strncmp(body, "data\\", 5) == 0) return body + 5;
    return body;  // src: GUESS (low)
}

// sub_140eb4e20  name: ArchiveManager::RegisterGlobalRefCountedObject  // src: GUESS (confidence: low) (appends obj to global BSTArray via grow helper, then InterlockedIncrement at +0x188)
// Append a ref-counted object to the global BSTArray at DAT_1433016c8 (grow via sub_140ce0ab0, then AddRef).
void ArchiveManager::RegisterGlobalRefCountedObject() {
    SKD_FN(140eb4e20);
    Opaque_140eb4e20_obj* obj /* src: GUESS (medium) */ = (Opaque_140eb4e20_obj*)this;
    try {
        BArr* arr = (BArr*)ArchiveManager_pArchiveList;  // src: GUESS (medium)
        if (arr) {
            void** elems = arr->data;  // src: GUESS (medium)
            __int64 count64 = (__int64)(unsigned)arr->count;  // src: GUESS (medium)
            unsigned idx = 0;  // src: GUESS (medium)
            // idx = current element count, computed as a pointer-span in 8-byte slots
            if (arr->count)
                idx = (((__int64)(elems + count64)) - (__int64)elems) >> 3;
            BFunctor functor;  // src: GUESS (medium)
            functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            functor.owner = arr;
            bool grew = BSTArrayBase_InsertUninitialized(&arr->count, &functor, elems, arr->cap, idx, 8);  // src: GUESS (medium)
            functor.vt = BSTArrayBase_IAllocatorFunctor_vftable;
            if (grew) {
                arr->data[idx] = obj;
                // AddRef on the appended object (refcount at +0x188)
                if (obj)
                    _InterlockedIncrement((volatile long*)((Struct_140eb4e20_obj*)obj)->refCount);
            }
        }
    } catch (...) {
        throw;
    }
}

// sub_140eb6770  name: ArchiveManager::ResolveArchiveFilePath  // src: GUESS (confidence: medium) (hashes the path, binary-searches cached archive folder tables by key, then copies the resolved direc)
// sub_140eb6770: resolves the full archive path for a file and copies the resolved directory/filename into a2
bool ArchiveManager::ResolveArchiveFilePath(char* outPath /* src: GUESS (high) */, unsigned int archiveFlags /* src: GUESS (medium) */) {
    SKD_FN(140eb6770);
    unsigned int blockIdx = 0;  // src: GUESS (medium)
    unsigned long long sectionIdx = 0;  // src: GUESS (medium)
    char* resolvedPath = ArchiveManager_TrimFileName(((char*)this));  // src: GUESS (medium)

    size_t len = strlen(resolvedPath);
    if (archiveFlags == 0xFFFF && resolvedPath[len - 1] != '\\') {
        archiveFlags = (unsigned short)ArchiveManager_GetArchiveTypeFromFileExtension_b7230(resolvedPath);
    }

    u64 pathHash = 0;  // src: GUESS (medium)
    BSHash_ctor(&pathHash, resolvedPath, 1);

    Struct_140eb6770_folderEntry* folderEntry = nullptr;
    ArchiveRef foundArc;
    Archive* lastArcRaw = (Archive*)ArchiveManager_spLastArchive;
    ArchiveRef lastArc(((char*)lastArcRaw));

    if (lastArcRaw && (archiveFlags & lastArcRaw->archiveType) != 0 && (lastArcRaw->archiveFlags & 1) == 0) {
        unsigned long long cachedIdx = lastArcRaw->lastDirectoryIndex;
        unsigned long long count = lastArcRaw->directories;
        if (cachedIdx < count) {
            unsigned long long cachedKey = *(unsigned long long*)((uintptr_t)lastArcRaw->directoryEntries + 0x18 * cachedIdx);
            if (pathHash == cachedKey) {
                sectionIdx = cachedIdx;
                goto found_in_last;
            }
        }
        lastArcRaw->lastFileIndex = ~0ULL;
        if ((unsigned int)count != 0) {
            unsigned int lo = 0;
            unsigned int hi = count;
            uintptr_t table = (uintptr_t)lastArcRaw->directoryEntries;
            unsigned int span;
            do {
                span = hi - lo;
                unsigned int mid = lo + (span >> 1);
                unsigned long long midKey = *(unsigned long long*)(table + 0x18ULL * mid);
                if (pathHash < midKey) {
                    hi = mid;
                } else if (pathHash <= midKey) {
                    sectionIdx = mid;
                    lastArcRaw->lastDirectoryIndex = mid;
                    goto found_in_last;
                } else {
                    lo = mid;
                }
            } while (span >= 2);
        }
    }

    {
        ArchiveArray* arr = (ArchiveArray*)ArchiveManager_pArchiveList;
        uint32_t arrSize = arr->size;
        if (!arrSize) {
            return false;
        }
        char** it = arr->data;
        char** end = it + arrSize;
        if (it == end) {
            return false;
        }
        while (!folderEntry) {
            Archive* cur = (Archive*)*it;
            if (cur && cur != lastArcRaw && (archiveFlags & cur->archiveType) != 0 && (cur->archiveFlags & 1) == 0) {
                unsigned long long cachedIdx = cur->lastDirectoryIndex;
                unsigned long long count = cur->directories;
                if (cachedIdx < count) {
                    unsigned long long cachedKey = *(unsigned long long*)((uintptr_t)cur->directoryEntries + 0x18 * cachedIdx);
                    if (pathHash == cachedKey) {
                        sectionIdx = cachedIdx;
                        goto found_in_loop;
                    }
                }
                cur->lastFileIndex = ~0ULL;
                if ((unsigned int)count != 0) {
                    unsigned int lo = 0;
                    unsigned int hi = count;
                    uintptr_t table = (uintptr_t)cur->directoryEntries;
                    for (;;) {
                        unsigned int span = hi - lo;
                        unsigned int mid = lo + (span >> 1);
                        unsigned long long midKey = *(unsigned long long*)(table + 0x18ULL * mid);
                        if (pathHash < midKey) {
                            hi = mid;
                        } else if (pathHash <= midKey) {
                            sectionIdx = mid;
                            cur->lastDirectoryIndex = mid;
                            cur = (Archive*)*it;
                            goto found_in_loop;
                        } else {
                            lo = mid;
                        }
                        if (span < 2) {
                            break;
                        }
                    }
                }
                goto next_iter;

            found_in_loop:
                assignGlobalRef(&ArchiveManager_spLastArchive, (char*)cur);
                foundArc.reset(*it);
                folderEntry = (Struct_140eb6770_folderEntry*)(*(uintptr_t*)((Struct_140eb6770_p*)foundArc.p)->directoryEntries + 0x18 * sectionIdx);
            }
        next_iter:
            ++it;
            blockIdx = 0;
            if (it == end) {
                break;
            }
        }
        goto after_search;
    }

found_in_last:
    _InterlockedIncrement((volatile long*)&lastArcRaw->_refCount);
    foundArc.p = (char*)lastArcRaw;
    folderEntry = (Struct_140eb6770_folderEntry*)((uintptr_t)lastArcRaw->directoryEntries + 0x18 * sectionIdx);

after_search:
    if (!foundArc.p || !folderEntry) {
        return false;
    }
    unsigned int fileCount = folderEntry->fileCount;
    if (!fileCount) {
        return false;
    }
    unsigned char noLock = ((Struct_140eb6770_p*)foundArc.p)->archiveFlags & 0x20;
    if (!noLock) {
        EnterCriticalSection((LPCRITICAL_SECTION)(foundArc.p + 0x1E0));
        fileCount = folderEntry->fileCount;
    }

    unsigned int minVal = 0xFFFFFFFFu;
    uintptr_t fileList = folderEntry->fileList;
    for (unsigned int i = 0; i < fileCount; ++i) {
        unsigned int val = *(unsigned int*)(fileList + 0x10ULL * i + 8) & 0x3FFFFFFFu;
        unsigned int nextIdx = i;
        if (val >= minVal) {
            nextIdx = blockIdx;
        }
        blockIdx = nextIdx;
        if (val >= minVal) {
            val = minVal;
        }
        minVal = val;
    }

    const char* fileName = Archive_GetFileString(foundArc.p, sectionIdx, blockIdx);  // src: GUESS (medium)
    strcpy_s(outPath, 0x104u, resolvedPath);
    Struct_140eb6770_slash* slash = (Struct_140eb6770_slash*)strrchr(outPath, '\\');
    if (!slash) {
        return false;
    }
    strcpy_s((char*)&slash->fileName, outPath - (char*)slash + 0x103, fileName);
    if (!noLock) {
        LeaveCriticalSection((LPCRITICAL_SECTION)(foundArc.p + 0x1E0));
    }
    return true;
}

// sub_140eb72f0  name: ArchiveManager::GetArchiveTypeFromFileExtension  // src: FO4_PDB (order: between 140eb71f0 and 140eb73a0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 145, here 156)
// Case-insensitive binary search over an 8-byte-stride table; returns the value stored 4 bytes into the matched entry.
// static
long long ArchiveManager::GetArchiveTypeFromFileExtension_140eb72f0(const char* name /* src: GUESS (high) */) {
    SKD_FN(140eb72f0);
    int lo = 0;  // src: GUESS (medium)
    const char* key = name;  // src: GUESS (medium)
    int hi = 0x1D;  // src: GUESS (medium)  // 29 table entries
    unsigned span;  // src: GUESS (low)
    unsigned mid;  // src: GUESS (low)
    int cmp;  // src: GUESS (medium)
    // Skip a leading "." or ".." path component before searching.
    if (*name == 0x2E) {
        key = name + 1;
    } else if (name[1] == 0x2E) {
        key = name + 2;
    }
    do {
        span = hi - lo;
        mid = lo + ((unsigned)(hi - lo) >> 1);
        cmp = _stricmp(key, ArchiveManager_ArchiveTypeExtensionsMap + 8 * mid);
        if (cmp <= 0) {
            if (cmp >= 0)
                break;
            hi = lo + ((unsigned)(hi - lo) >> 1);
        } else {
            lo += (unsigned)(hi - lo) >> 1;
        }
    } while (span >= 2);
    if (cmp)
        return 0x100;
    return *(unsigned*)(ArchiveManager_ArchiveTypeExtensionsMap + 8 * mid + 4);
}
