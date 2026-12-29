// ArchiveManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ArchiveManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ArchiveManager.cpp.
#include "types/ArchiveManager.h"
#include "types/MemoryManager.h"
#include <string.h>
#include "skd_ints.h"
#include <stdint.h>
#include "types/NiRefObject.h"
#include "types/BSFile.h"
#include "types/Archive.h"
#include <stdio.h>
#include <io.h>
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_1420ce981;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char* DAT_1433017e0;
extern "C" char DAT_1433016d0[];
extern "C" int DAT_1433017d4;
struct MemoryManager;
extern "C" const char DAT_141b58020[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" __declspec(dllimport) int strcpy_s(char* dst, unsigned long long size, const char* src);
extern "C" char DAT_1420ce980;
extern "C" void* DAT_1433017d8;
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
extern "C" char* crt_strstr_a97e6(const char*, const char*);
extern "C" int crt_sprintf_s_18990(char*, size_t, const char*, ...);
extern "C" void ArchiveManager_LoadInvalidationFile(const void*);
extern "C" Archive* ArchiveManager_OpenArchive(const char*, int, int);
struct BSFile;
namespace {
// Struct_140eb4740_arc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eb4740_arc {
    unsigned char _pad_0[0x180];
    char* unk180;  // 180
};
static_assert(sizeof(Struct_140eb4740_arc) == 0x188, "Struct_140eb4740_arc layout");
}
extern "C" bool BSFile_ChangeBufferSize(BSFile*, unsigned int);
extern "C" char DAT_1420ce990[];
extern "C" unsigned DAT_1420cea78[];
extern "C" char* DAT_1433017f0[];
extern "C" char DAT_1417f6458[];
extern "C" char DAT_1417f6470[];
extern "C" char DAT_1417f6474[];
extern "C" char DAT_141905730[];
extern "C" char DAT_141905728[];
extern "C" char DAT_1417f4e0c[];
extern "C" char DAT_1417f4aa8[];
extern "C" char DAT_14183ebf0[];
extern "C" char DAT_1417fca00[];
// ","
namespace {
struct Tick {
    __forceinline Tick() { GetTickCount(); }
    __forceinline ~Tick() { GetTickCount(); }
};
}
namespace {
// Struct_140eb5600_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb5600_newRef {
    unsigned char _pad_0[0x188];
    int unk188;  // 188
};
static_assert(sizeof(Struct_140eb5600_newRef) == 0x18C, "Struct_140eb5600_newRef layout");
}
namespace {
// Struct_140eb5600_arc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb5600_arc {
    unsigned char _pad_0[0x1B0];
    unsigned short unk1B0;  // 1B0
};
static_assert(sizeof(Struct_140eb5600_arc) == 0x1B2, "Struct_140eb5600_arc layout");
}
namespace {
// Struct_140eb5600_cached: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of Archive, field names from there)
struct Struct_140eb5600_cached {
    unsigned char _pad_0[0x1B0];
    unsigned short archiveType;  // 1B0
};
static_assert(sizeof(Struct_140eb5600_cached) == 0x1B2, "Struct_140eb5600_cached layout");
}
extern "C" {
char* ArchiveManager_TrimFileName(char*);
unsigned short ArchiveManager_GetArchiveTypeFromFileExtension_b7230(void*);
void BSHash_MakeDirAndFile(void*, void*, void*);
char Archive_FindDirectory(void*, void*, void*, void*);
extern "C" unsigned long long Archive_FindFileInDirectory(void* arc, unsigned long long folder, void* hash, void* outIndex, const char* name, char anyCase);  // 140eb8500
struct ArcList {
    char** data;
    unsigned long long pad;
    unsigned size;
};
extern ArcList* DAT_1433016c8;
extern char* DAT_1433017e8;
}
namespace {

static __forceinline void relRef(char* o) {
    if (_InterlockedExchangeAdd((volatile long*)(o + 0x188), -1) == 1)
        ((NiRefObject*)(o + 0x180))->DeleteThis();
}

struct Holder {
    char* p;
    Holder(char* o) : p(o) {
        if (o)
            _InterlockedIncrement((volatile long*)(o + 0x188));
    }
    ~Holder() {
        if (p)
            relRef(p);
    }
};

}

// sub_140eb44d0  name: ArchiveManager::Init  // src: LE_MAP (?Init@ArchiveManager@@SAX_NPBD1I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140eb44d0: stores a1 to a flag byte, replaces the heap string from a3 (or an empty string), copies a2 (or the default) into a 0x104-byte buffer, and stores a4.
// static
int ArchiveManager::Init(char flag /* src: GUESS (medium) */, const char* buffer /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */, int value /* src: GUESS (medium) */) {
    SKD_FN(140eb44d0);
    ArchiveManager_bUseArchives = flag;
    if (name) {
        u64 len = ~0ull;  // src: GUESS (medium) length of name, computed by scan
        while (name[++len] != 0) {
        }
        // Lazy-init the memory manager (MemoryManager::OneTimeInit) before the first allocation.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // MemoryManager::GetThreadScrapHeap allocates len+1 bytes for the name copy.
        ArchiveManager_sMasterArchiveList = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, len + 1, 0, false);
        strcpy_s(ArchiveManager_sMasterArchiveList, len + 1, name);
    } else {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // Zero-size allocation, then store an empty string.
        ArchiveManager_sMasterArchiveList = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0, 0, false);
        *ArchiveManager_sMasterArchiveList = 0;
    }
    // Fall back to the default source string when none is given.
    const char* src = buffer;  // src: GUESS (medium)
    if (!buffer)
        src = str_Empty_19;
    int copyResult = strcpy_s(ArchiveManager_sMasterFilePath, 0x104, src);  // src: GUESS (medium)
    g_ArchiveManager_Init_int = value;
    return copyResult;  // src: GUESS (low)
}

// sub_140eb4610  name: ArchiveManager::SetInvalidation  // src: FO4_PDB (?SetInvalidation@ArchiveManager@@SAX_NPEBD@Z, matched within its source file (tools: small pool), confidence: medium: score 11.9, gap 8.4)
// static
void ArchiveManager::SetInvalidation(char flag /* src: GUESS (medium) */, const char* str /* src: GUESS (medium) */) {
    SKD_FN(140eb4610);
    ArchiveManager_bInvalidateOlderFiles = flag;
    if (str) {
        u64 len = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (low) strlen-style counter, starts at -1 so ++ lands on index 0
        while (str[++len] != 0);
        // one-time init of the memory pool before first allocation
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ArchiveManager_sArchiveInvalidationFile = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, len + 1, 0, false);
        strcpy_s((char*)ArchiveManager_sArchiveInvalidationFile, len + 1, str);
    }
}

// sub_140eb4740  name: ArchiveManager::OpenMasterArchives  // src: FO4_PDB (ArchiveManager::OpenMasterArchives, Diaphora partial match (Same constants related matches, ratio 0.703), agrees with candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140eb4740 -- load the BSA archives listed in the active plugin list (Plugins.txt) into the
// global archive slots. If the feature flag (1420ce981) is set: prime with sub_140eb6d10, selection-
// sort the 29 8-byte name slots at 1420ce990 by case-insensitive compare, then read <dir>Plugins.txt
// line by line (skipping lines starting with NUL / LF / '#'); for each line naming a .esp/.esl/.esm
// whose sibling Data\<name>.bsa exists, append ", <name>.bsa" to a comma list. Each listed archive is
// opened via sub_140eb4ba0; its slot mask (+0x1b0) decides which of the 9 slots (1433017f0[]) it fills
// (taking a reference, +0x188) and the per-slot size floor (1420cea78[]) may grow it (sub_140ebec00).
// Returns false if any listed archive failed to open. Timing probes (GetTickCount) bracket the work.
// static
bool ArchiveManager::OpenMasterArchives() {
    SKD_FN(140eb4740);
    bool ok = true;
    if (ArchiveManager_bUseArchives) {
        ArchiveManager_LoadInvalidationFile(ArchiveManager_sArchiveInvalidationFile);
        // selection sort of the 29 name slots
        unsigned i = 0;
        char* cur = ArchiveManager_ArchiveTypeExtensionsMap;
        unsigned nxt;
        do {
            unsigned m = i;
            nxt = i + 1;
            unsigned j = nxt;
            if (nxt < 0x1d) {
                const char* pj = ArchiveManager_ArchiveTypeExtensionsMap + 8ull * nxt;
                do {
                    if (_stricmp(pj, ArchiveManager_ArchiveTypeExtensionsMap + 8ull * m) < 0) m = j;
                    ++j;
                    pj += 8;
                } while (j < 0x1d);
                if (i != m) {
                    long long t = *(long long*)cur;
                    *(long long*)cur = *(long long*)(ArchiveManager_ArchiveTypeExtensionsMap + 8ull * m);
                    *(long long*)(ArchiveManager_ArchiveTypeExtensionsMap + 8ull * m) = t;
                }
            }
            i = nxt;
            cur += 8;
        } while (nxt < 0x1c);

        Tick tick;
        u64 len = -1;
        ok = true;
        do ++len;
        while (ArchiveManager_sMasterArchiveList[len]);
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        char* pstring /* name src: FO4_PDB */ = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, len + 1, 0, 0);
        strcpy_s(pstring, len + 1, ArchiveManager_sMasterArchiveList);
        char fileName[0x140];
        crt_sprintf_s_18990(fileName, 0x104, str_SPluginsTxt, ((char*)str_Empty_19));
        FILE* fp = 0;
        fopen_s(&fp, fileName, str_r);
        if (fp && !feof(fp)) {
            s64 skip = 0x800000401LL;  // NUL, LF, '#'
            do {
                char line[0x104];
                char dest[0x110];
                fgets(line, 0x104, fp);
                if ((unsigned char)line[0] > 0x23 || !((skip >> (unsigned char)line[0]) & 1)) {
                    char* ext = crt_strstr_a97e6(line, str_Esp);
                    if (ext || (ext = crt_strstr_a97e6(line, str_Esl)) != 0 ||
                        (ext = crt_strstr_a97e6(line, str_Esm)) != 0) {
                        strcpy_s(ext, (line + 0x104) - ext, str_Bsa);
                        strcpy_s(dest, 0x104, str_Data_copy2);
                        strcat_s(dest, 0x104, line);
                        if (_access(dest, 0) != -1) {
                            char* s = pstring;
                            u64 n = -1;
                            do ++n;
                            while (pstring[n]);
                            if (pstring[n - 2] == 0xA) {
                                u64 length = -1;
                                do ++length;
                                while (pstring[length]);
                                pstring[length - 2] = 0;
                                s = pstring;
                            }
                            strcat_s(s, 0x104, str_Char2C);
                            strcat_s(pstring, 0x104, line);
                        }
                    }
                }
            } while (!feof(fp));
        }
        char* list = pstring;
        strtok_s(pstring, str_Comma, &pstring);
        if (*list) {
            char* tok = list;
            do {
                while (*tok == 0x20 || (unsigned char)(*tok - 9) <= 1) ++tok;
                Archive* arc = ArchiveManager_OpenArchive(tok, 0, 0);
                if (arc) {
                    _InterlockedIncrement((volatile long*)&arc->_refCount);
                    int k = 0;
                    const unsigned* floor = MasterArchiveBufferSize;
                    do {
                        if (((unsigned short)(1 << k) & arc->archiveType) != 0 && !g_ArchiveManager_OpenMasterArchives_b4740_pBSArchiveFile[k]) {
                            _InterlockedIncrement((volatile long*)&arc->_refCount);
                            g_ArchiveManager_OpenMasterArchives_b4740_pBSArchiveFile[k] = (char*)arc;
                            if (*floor > arc->bufferAllocSize) BSFile_ChangeBufferSize((BSFile*)arc, *floor);
                        }
                        ++k;
                        ++floor;
                    } while ((unsigned)k < 9);
                } else {
                    ok = false;
                }
                tok = pstring;
                strtok_s(pstring, str_Comma, &pstring);
                if (arc && !_InterlockedDecrement((volatile long*)&arc->_refCount))
                    ((NiRefObject*)&((Struct_140eb4740_arc*)arc)->unk180)->DeleteThis();
            } while (*tok);
        }
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(list, 0);
    }
    return ok;
}

// sub_140eb5600  name: ArchiveManager::GetArchiveForFile  // src: LE_MAP (?GetArchiveForFile@ArchiveManager@@SAPAVArchive@@PBDW4ARCHIVE_TYPE@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140eb5600 - find the registered archive that can service a path: resolve
// the full path, try the cached "last used" archive first (filter mask match,
// lookup, open), then scan the global archive list, updating the cache (with
// ref-count swap) to the archive that succeeded. Returns the archive or null.
// static
char* ArchiveManager::GetArchiveForFile(char* path /* src: GUESS (high) */, unsigned mask /* src: GUESS (medium) (filter mask) */) {
    SKD_FN(140eb5600);
    char* found = 0;  // src: GUESS (medium) (archive that serviced the path)
    if (ArchiveManager_pArchiveList) {
        char* fullPath = ArchiveManager_TrimFileName(path);  // src: GUESS (medium) (resolved path)
        if ((unsigned short)mask == 0xFFFF)
            mask = ArchiveManager_GetArchiveTypeFromFileExtension_b7230(fullPath);
        unsigned long long nameKey, nameHash;  // src: GUESS (low) (path hash outputs)
        BSHash_MakeDirAndFile(fullPath, &nameKey, &nameHash);

        Holder cur(ArchiveManager_spLastArchive);
        Struct_140eb5600_cached* cached = (Struct_140eb5600_cached*)cur.p;  // src: GUESS (medium) (last-used archive)
        unsigned long long fileIndex;  // src: GUESS (low) (index within archive)
        unsigned long long tmp[11];
        if (cached && ((unsigned short)mask & cached->archiveType) &&
            Archive_FindDirectory(cached, &nameKey, &fileIndex, fullPath) && Archive_FindFileInDirectory(cached, fileIndex, &nameHash, tmp, fullPath, 0)) {
            found = (char*)cached;
        } else {
            unsigned arcCount = ArchiveManager_pArchiveList->size;  // src: GUESS (medium) (archive list size)
            if (arcCount) {
                char** arcIt = ArchiveManager_pArchiveList->data;  // src: GUESS (medium) (archive list cursor)
                char** arcEnd = arcIt + arcCount;  // src: GUESS (medium) (archive list end)
                if (arcIt != arcEnd) {
                    do {
                        if (found)
                            break;
                        Struct_140eb5600_arc* arc = (Struct_140eb5600_arc*)*arcIt;  // src: GUESS (medium) (archive being tested)
                        if (arc && (char*)arc != (char*)cached && ((unsigned short)mask & arc->unk1B0) &&
                            Archive_FindDirectory(arc, &nameKey, &fileIndex, fullPath) &&
                            Archive_FindFileInDirectory(arc, fileIndex, &nameHash, tmp, fullPath, 0)) {
                            Struct_140eb5600_newRef* newRef = (Struct_140eb5600_newRef*)*arcIt;  // src: GUESS (medium) (new cached archive)
                            char* oldRef = ArchiveManager_spLastArchive;  // src: GUESS (medium) (previous cached archive)
                            if (oldRef != (char*)newRef) {
                                if (newRef)
                                    _InterlockedIncrement((volatile long*)&newRef->unk188);
                                ArchiveManager_spLastArchive = (char*)newRef;
                                if (oldRef)
                                    relRef(oldRef);
                            }
                            found = *arcIt;
                        }
                        ++arcIt;
                    } while (arcIt != arcEnd);
                }
            }
        }
    }
    return found;  // src: GUESS (low)
}
