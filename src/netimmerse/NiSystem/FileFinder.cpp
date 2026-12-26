// FileFinder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FileFinder.h
#include "types/FileFinder.h"
#include "types/Struct_140eb3e80.h"
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include <windows.h>
#include "types/NiFile.h"
#include "types/BSFile.h"
#include <stdint.h>
#include "types/Struct_140eb3600.h"
#include "types/Struct_1401f2c80.h"
#include "skd_ints.h"
#include <string.h>
#include <intrin.h>
#include <stddef.h>
#include "alloc_tag_vslot_path_helpers.h"
#include "global_names.h"  // global names
extern "C" void* DAT_1433016a0;
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
struct NiFile;
extern "C" NiFile* NiFile_ctor_adb20(void* self, const char* path, int flags, unsigned int depth);  // 140eadb20
extern "C" void NiFile_dtor_adbf0(NiFile* self);  // 140eadbf0
extern "C" unsigned int FileFinder_Exist(void* ctx, const char* path, void* out, unsigned int flags, int depth);  // 140eb3a20
namespace {
struct Obj {
    char d[0x58];
    ~Obj() { NiFile_dtor_adbf0((NiFile*)d); }
};
}
struct BSFile;
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" long long ArchiveManager_GetFile(char* a1, long long a2, int a3);  // 140eb53b0
namespace {
// Struct_140eb3600_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140eb3600_node {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140eb3600_node) == 0x10, "Struct_140eb3600_node layout");
}
extern "C" void* crt_strstr_a97e6(void* s, void* pat);  // 1415a97e6
extern "C" void* FileFinder_BuildSingleFileList_b3730(char* a, char* b, int c, void** d);  // 140eb3730
extern "C" void FileFinder_PlatformBuildFileList(char* a, char* b, void** c);  // 140ec3fb0
extern "C" void ArchiveManager_AddToFileList(void* a, char* b, char* c, int d);  // 140eb5d20
extern "C" void BSSimpleList_char_const_ptr64_dtor(void* a, int b);  // 140eb40b0
extern "C" char DAT_1417f5d58[];
extern "C" char DAT_141b58894[];
extern "C" unsigned char DAT_1420ce981;
extern "C" unsigned char DAT_1420ce980;
namespace {
// Struct_140eb3730_link: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb3730_link {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140eb3730_link) == 0x10, "Struct_140eb3730_link layout");
}
extern "C" void* MemoryManager_Allocate_0ba30(unsigned long long size);  // 14010ba30
extern "C" bool ArchiveManager_FindFile(char* path, unsigned a3);  // 140eb5810
extern "C" char FileFinder_PlatformFindSingleFile(const char* path);  // 140ec41a0
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void* crt_strrchr_a97fe(const char* s, int c);  // 1415a97fe
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec
extern "C" unsigned FileFinder_LookForFile_b3e80(void* ctx /* src: GUESS (low) */, char* path /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, int depth /* src: GUESS (low) */);  // 140eb3e80
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1417e16e8[];
extern "C" __declspec(dllimport) int _splitpath_s(const char*, char*, size_t, char*, size_t, char*, size_t, char*, size_t);
extern "C" __declspec(dllimport) int strncmp(const char*, const char*, size_t);
namespace {
}
extern "C" char FileFinder_SearchCWD(void*, unsigned, unsigned);  // 140ec3f70
extern "C" char FileFinder_SearchAlternateSubdirectories(void*, unsigned, unsigned);  // 140ec3f90
namespace {
// Struct_140ec3fb0_listHead: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ec3fb0_listHead {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140ec3fb0_listHead) == 0x10, "Struct_140ec3fb0_listHead layout");
}

// sub_140eb2f00  name: FileFinder::~FileFinder  // src: FO4_PDB (??1FileFinder@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 14.0, gap 9.2)
// sub_140eb2f00: drains a pointer array at a1 (count at +0x10) via sub_140ce0980, then clears global and tears down.
void FileFinder::Destruct_140eb2f00() {
    SKD_FN(140eb2f00);
    clib::BSTArray<void>* arr /* src: GUESS (medium) */ = (clib::BSTArray<void>*)this;
    try {
        unsigned remaining = arr->size;  // src: GUESS (medium) loop counter, counts down
        if (remaining) {
            unsigned long long byteOff = (unsigned long long)remaining << 3;  // src: GUESS (medium) 8-byte slot offset
            do {
                --remaining;
                byteOff -= 8;
                void* entry = *(void**)(byteOff + (char*)arr->data);  // src: GUESS (medium) pointer array element
                if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                    try {
                        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                    } catch (...) { throw; }
                try {
                    MemoryManager_Instance_cbuffer.Deallocate(entry, false);
                } catch (...) { throw; }
                unsigned liveCount = arr->size;  // src: GUESS (medium) count before shift
                unsigned delta = liveCount - remaining - 1;  // src: GUESS (low) distance to tail
                unsigned chunk = 1;  // src: GUESS (low)
                if (delta < chunk) chunk = delta;
                int chunkCount = chunk;  // src: GUESS (low) elements moved
                try {
                    BSTArrayBase_MoveItems(&arr->size, arr->data, remaining, (int)(liveCount - chunk /* src: GUESS (low) */), chunkCount, 8);
                } catch (...) { throw; }
                --arr->size;
            } while (remaining);
        }
        Struct_140eb3e80* head = (Struct_140eb3e80*)FileFinder_pFinder;  // src: GUESS (medium) global holding self-reference
        if (head == (void*)arr)
            head = 0;
        FileFinder_pFinder = head;
        if (arr->data) {
            try {
                BSTArrayHeapAllocator_Deallocate(arr);
            } catch (...) { throw; }
            arr->size = 0;
        }
        try {
            BSTArrayBase_dtor_e0ca0();
        } catch (...) { throw; }
        try {
            BSTArrayHeapAllocator_dtor();
        } catch (...) { throw; }
    } catch (...) {
        throw;
    }
}

// sub_140eb3010  name: FileFinder::AccessFile  // src: LE_MAP (?AccessFile@FileFinder@@SA_NPBDW4OpenMode@NiFile@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140eb3010: if a2 == 0, query global ctx via sub_140eb3a20; else run a temp object's vtable slot 1 then destroy it.
// static
bool FileFinder::AccessFile(const char* path /* src: GUESS (medium) */, int flags /* src: GUESS (medium) */) {
    SKD_FN(140eb3010);
    if (flags == 0) {
        return FileFinder_pFinder && FileFinder_Exist(FileFinder_pFinder, path, 0, 0, 0xFFFFFFFF) != 0;
    }
    Obj o;
    NiFile_ctor_adb20(o.d, path, flags, 0);
    NiFile* file = reinterpret_cast<NiFile*>(o.d);  // src: GUESS (medium) temp NiFile built above
    // vtable slot 1 is good(); the temp object is destroyed by ~Obj
    bool result = file->good();  // src: GUESS (low)
    return result;
}

// sub_140eb31f0  name: FileFinder::GetFile  // src: LE_MAP (?GetFile@FileFinder@@SAPAVNiFile@@PBDW4OpenMode@2@II@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140eb31f0: resolve/create a BSFile-style object for a path (cached-slot or lookup path), then invoke vslot 0x40
// static
long long FileFinder::GetFile(const char* path /* src: GUESS (medium) */, unsigned mode /* src: GUESS (medium) */, unsigned a3 /* src: GUESS (low) */, unsigned depth /* src: GUESS (low) */) {
    SKD_FN(140eb31f0);
    char out[784];  // src: GUESS (medium) (resolved-path output buffer passed to lookup)
    unsigned long long size = a3;  // src: GUESS (low) (widened copy of a3, passed on as a size)
    char* file = 0;  // src: GUESS (medium) (object returned/used for the vslot 0x40 call)
    if (FileFinder_pFinder) {
        if (mode == 1) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            BSFile* slot = (BSFile*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x180, 0, false);  // src: GUESS (medium) (raw 0x180-byte allocation)
            if (slot)
                return (long long)slot->Construct_140ebe730(path, 1, size, 0);
        } else {
            unsigned status = FileFinder_Exist(FileFinder_pFinder, path, out, 0, depth);  // src: GUESS (medium) (lookup result code)
            if (status) {
                if (status == 2)
                    return ArchiveManager_GetFile(out, size, depth);
                BSFile* obj = (BSFile*)MemoryManager_Allocate_0b9f0(0x180);  // src: GUESS (medium) (0x180-byte allocation)
                if (obj) {
                    file = (char*)obj->Construct_140ebe730(out, mode, size, 0);
                }
                (*(void (**)(char*, unsigned long long, unsigned long long))(*(char**)file + 0x40))(file, 0, 0);
            }
        }
    }
    return (long long)file;
}

// sub_140eb3600  name: FileFinder::BuildFileList  // src: FO4_PDB (FileFinder::BuildFileList, callgraph sim 0.90)
// sub_140eb3600: wildcard-aware lookup; plain strings delegate to sub_140eb3730, wildcard strings allocate/fill a 16-byte result node.
// static
void* FileFinder::BuildFileList(char* Str, char* pattern /* src: GUESS (medium) */, int flags /* src: GUESS (low) */, Struct_140eb3600* result /* src: GUESS (medium) */) {
    SKD_FN(140eb3600);
    Struct_140eb3600* node;  // src: GUESS (high)
    if (!Str || !pattern)
        return 0;
    // Plain (non-wildcard) strings take the direct lookup path (sub_140eb3730).
    if (!crt_strstr_a97e6(Str, str_Char2A) && !crt_strstr_a97e6(Str, DAT_141b58894))
        return FileFinder_BuildSingleFileList_b3730(Str, pattern, flags, (void**)result);
    if (!result) {
        // Allocate a 16-byte result node (sub_14010b9f0 = MemoryManager::Allocate) and zero it.
        node = (Struct_140eb3600*)MemoryManager_Allocate_0b9f0(0x10);
        result = node;
        if (node) {
            node->unk00 = 0;
            node->unk08 = 0;
        } else {
            result = 0;
        }
    }
    if (!ArchiveManager_bUseArchives || ArchiveManager_bInvalidateOlderFiles)
        FileFinder_PlatformBuildFileList(Str, pattern, (void**)result);
    ArchiveManager_AddToFileList(result, Str, pattern, flags);
    if (!result->unk08 && !result->unk00) {
        // Empty result: release the node (sub_140eb40b0 = BSSimpleList::~BSSimpleList) and return null.
        BSSimpleList_char_const_ptr64_dtor(result, 1);
        return 0;
    }
    return result;
}

// sub_140eb3730  name: FileFinder::BuildSingleFileList  // src: FO4_PDB (order: between 140eb3600 and 140eb3c60; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 533, here 495)
// Builds a directory+filename path node and links it into the list at listHead (returns list head or null).
// static
unsigned long long* FileFinder::BuildSingleFileList(char* path /* src: GUESS (medium) */, char* dirPath /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */, Struct_140eb3600* listHead /* src: GUESS (medium) */) {
    SKD_FN(140eb3730);
    Struct_140eb3730_link* head = (Struct_140eb3730_link*)listHead;  // src: GUESS (medium)
    if (!listHead) {
        // Allocate a fresh 16-byte list node when the caller has none.
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        Struct_140eb3730_link* node = (Struct_140eb3730_link*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
        head = node;
        if (node) {
            node->unk00 = 0;
            node->unk08 = 0;
        } else {
            head = nullptr;
        }
    }
    if ((!(*(char*)&ArchiveManager_bUseArchives) || (*(char*)&ArchiveManager_bInvalidateOlderFiles)) && FileFinder_PlatformFindSingleFile(path) || ArchiveManager_FindFile(path, flags)) {
        u64 fileNameLen /* src: GUESS (medium) */ = 0xFFFFFFFFFFFFFFFFull;
        u64 dirLen /* src: GUESS (medium) */ = 0xFFFFFFFFFFFFFFFFull;
        do
            ++dirLen;
        while (dirPath[dirLen]);
        char* dirSep /* src: GUESS (medium) */ = (char*)crt_strrchr_a97fe(dirPath, 0x5C);
        Struct_1401f2c80* pathSep /* src: GUESS (medium) */ = (Struct_1401f2c80*)crt_strrchr_a97fe(path, 0x5C);
        if (dirSep) {
            if (pathSep) {
                u64 tailLen /* src: GUESS (medium) */ = 0xFFFFFFFFFFFFFFFFull;
                do
                    ++tailLen;
                while (dirSep[tailLen + 1]);
                u64 prefixLen /* src: GUESS (medium) */ = dirLen - tailLen;
                const char* fileName /* src: GUESS (medium) */ = &pathSep->unk01;
                do
                    ++fileNameLen;
                while (fileName[fileNameLen]);
                char* combined /* src: GUESS (medium) */ = (char*)MemoryManager_Allocate_0ba30(fileNameLen + prefixLen + 1);
                crt_memcpy(combined, dirPath, prefixLen);
                combined[prefixLen] = 0;
                ((int (*)(char* dst, unsigned long long size, const char* src))strcat_s)(combined, fileNameLen + prefixLen + 1, fileName);
                if (combined) {
                    if (head->unk00) {
                        // Preserve the existing head by pushing a new node in front of it.
                        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                        Struct_140eb3730_link* newNode /* src: GUESS (medium) */ = (Struct_140eb3730_link*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);
                        Struct_140eb3730_link* link /* src: GUESS (medium) */ = newNode;
                        if (newNode) {
                            newNode->unk00 = head->unk00;
                            newNode->unk08 = 0;
                        } else {
                            link = nullptr;
                        }
                        link->unk08 = head->unk08;
                        head->unk08 = (unsigned long long)link;
                    }
                    head->unk00 = (unsigned long long)combined;
                }
            }
        }
    }
    if (head->unk08 || head->unk00)
        return (unsigned long long*)head;  // src: GUESS (low)
    head->unk00 = 0;
    operator_delete_sized(head, 0x10);  // src: GUESS (low)
    return nullptr;
}

// sub_140eb3a20  name: FileFinder::Exist  // src: LE_MAP (?Exist@FileFinder@@QAE?AW4FILE_LOCATION@1@PBDPADII@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140eb3a20 -- normalise a user path and resolve it through the file-system layer:
//   returns 0 for a null/empty path.  A leading "X:" adds flags 5; a leading ".\" skips the 2 chars
//   and adds flag 4; a single leading '\' is skipped.  The cleaned path is copied into a 260-byte
//   stack buffer (strcpy_s), resolved by sub_140eb3e80(ctx, buf, flags, depth) (depth defaults to
//   0xffff when the caller passes -1), and, if the caller supplied an output buffer, the resolved
//   (in-place rewritten) path is copied back (or the buffer is emptied when resolution failed).
unsigned FileFinder::Exist(const char* path /* src: GUESS (medium) */, char* out /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */, int depth /* src: GUESS (medium) */) {
    SKD_FN(140eb3a20);
    Struct_140eb3e80* ctx /* src: GUESS (low) */ = (Struct_140eb3e80*)this;
    char buf[272];  // src: GUESS (low) -- resolved path scratch; copy limit below is 0x104
    if (path == 0) return 0;
    char firstChar = *path;  // src: GUESS (high)
    if (firstChar == 0) return 0;
    int resolveDepth = 0xffff;  // src: GUESS (high) -- -1 means "default depth"
    if (depth != -1) resolveDepth = depth;
    const char* src;  // src: GUESS (high)
    if (path[1] == ':') {
        flags |= 5;
        goto skip_slash;
    } else {
        if (firstChar != '.') goto skip_slash;
        if (path[1] == '\\') {
            firstChar = path[2];
            flags |= 4;
            path += 2;
            goto skip_slash;
        }
    }
    src = path;
    goto copy;
skip_slash:
    src = path + 1;
    if (firstChar != '\\') src = path;
copy:
    strcpy_s(buf, 0x104, src);
    unsigned result = FileFinder_LookForFile_b3e80(ctx, buf, flags, resolveDepth);  // src: GUESS (medium)
    if (out) {
        if (result == 0) {
            *out = (char)result;
            return result;
        }
        strcpy_s(out, 0x104, buf);
    }
    return result;
}

// sub_140eb3b10  name: FileFinder::_AddPath  // src: FO4_PDB (order: between 140eb3600 and 140eb3c60; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 332, here 324)
// sub_140eb3b10: TLS-tagged path copy with optional trailing '\' appended into a BSTArray<char*> at a1.
unsigned long long FileFinder::_AddPath(const char* path /* src: GUESS (medium) */) {
    SKD_FN(140eb3b10);
    clib::BSTArray<void>* pathList /* src: GUESS (medium) */ = (clib::BSTArray<void>*)this;
    unsigned long long result;  // src: GUESS (medium) return value, index or TEB pointer
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium) TLS slot index
    char* tebTls = (char*)__readgsqword(0x58);  // src: GUESS (medium) TEB ThreadLocalStoragePointer
    int* savedFlagPtr = (int*)(((char**)tebTls)[(unsigned long long)tlsIndex] + 0x768);  // src: GUESS (low)
    int savedFlag = *savedFlagPtr;  // src: GUESS (low) old value restored at exit
    *savedFlagPtr = 8;
    try {
        result = (unsigned long long)tebTls;
        if (path) {
            u64 pathLen = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (high) strlen counter
            u64 pathLenMinus = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (high) strlen counter
            do ++pathLenMinus;
            while (path[pathLenMinus]);
            char lastChar = path[pathLenMinus - 1];  // src: GUESS (high) last character of path
            do ++pathLen;
            while (path[pathLen]);
            // Room for the copy plus a '\' when the path does not already end in one.
            unsigned long long allocSize = (unsigned long long)(lastChar != 0x5C) + 1ULL + pathLen;  // src: GUESS (medium)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            char* buf = (char*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, allocSize, 0, 0);  // src: GUESS (medium)
            strcpy_s(buf, allocSize, path);
            if (lastChar != 0x5C)
                *(short*)(buf + pathLenMinus) = 0x5C;
            void* allocArgs[2];  // src: GUESS (medium) functor context pair
            allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            allocArgs[1] = pathList;
            result = BSTArrayBase_AddUninitialized(&pathList->size, allocArgs, pathList->capacity, 8u);
            if ((unsigned)result != 0xFFFFFFFFu) {
                result = (unsigned)result;
                ((void**)(*(char**)pathList))[(unsigned)result] = buf;
            }
        }
    } catch (...) {
        throw;
    }
    *savedFlagPtr = savedFlag;
    return result;
}

// sub_140eb3d00  name: FileFinder::CombineFileNames  // src: FO4_PDB (FileFinder::CombineFileNames, Diaphora partial match (Same constants, ratio 0.808), agrees with candidate rank 1)
// static
int FileFinder::CombineFileNames(const char* apBase /* name src: FO4_PDB */, const char* apAddition /* name src: FO4_PDB */, char* apOutput /* name src: FO4_PDB */) {
    SKD_FN(140eb3d00);
    char dirBuf[280];  // src: GUESS (high) (directory of sourcePath, MAX 0x104)
    unsigned long long len, dirLen, sepIdx;  // src: GUESS (low) (string length / scan indices)
    char* cut;  // src: GUESS (low) (position of last separator to cut at)
    *apOutput = 0;
    _splitpath_s(apBase, nullptr, 0, dirBuf, 0x104, nullptr, 0, nullptr, 0);
    len = 0xFFFFFFFFFFFFFFFFull;
    while (dirBuf[++len] != 0);
    // drop trailing backslash from the directory
    if (dirBuf[len - 1] == 0x5C)
        dirBuf[len - 1] = 0;
    if (strncmp(apAddition, "..\\", 3))
        return ((int (*)(char*, size_t, const char*))strcpy_s)(apOutput, 0x104, apAddition);
    do {
        cut = dirBuf;
        dirLen = 0xFFFFFFFFFFFFFFFFull;
        do
            ++dirLen;
        while (dirBuf[dirLen]);
        sepIdx = dirLen - 1;
        if (!sepIdx)
            goto LABEL_11;
        while (dirBuf[sepIdx] != 0x5C) {
            if (!--sepIdx)
                goto LABEL_11;
        }
        cut = &dirBuf[sepIdx];
        if (&dirBuf[sepIdx]) {
        LABEL_11:
            *cut = 0;
            apAddition += 3;
        } else {
            dirBuf[0] = 0;
        }
    } while (!strncmp(apAddition, "..\\", 3));
    ((int (*)(char*, size_t, const char*))strcat_s)(apOutput, 0x104, dirBuf);
    ((int (*)(char*, size_t, const char*))strcat_s)(apOutput, 0x104, "\\");
    return ((int (*)(char*, size_t, const char*))strcat_s)(apOutput, 0x104, apAddition);
}

// sub_140eb3e80  name: FileFinder::LookForFile  // src: FO4_PDB (FileFinder::LookForFile, exact hash of the masked bytes, unique on both sides)
// sub_140eb3e80 -- resolve a data file path: return 2 if directly valid, 1 if exists as-is (flags permitting), else try each search prefix from the table (skipping ones the path already starts with); on success rewrite path. Returns 0 on failure.
int FileFinder::LookForFile(char* filePath /* src: GUESS (high) */, unsigned flags /* src: GUESS (medium) */, unsigned x /* src: GUESS (low) */) {
    SKD_FN(140eb3e80);
    FileFinder* searchTable /* src: GUESS (medium) */ = this;
    if (!(flags & 1) && ((char (*)(char*, unsigned))ArchiveManager_FindFile)(filePath, x)) return 2;
    unsigned effectiveFlags = flags;  // src: GUESS (medium) -- zeroed when (*(char*)&DAT_1420ce981) is clear or (*(char*)&DAT_1420ce980) is set
    if (!(*(char*)&ArchiveManager_bUseArchives) || (*(char*)&ArchiveManager_bInvalidateOlderFiles)) effectiveFlags = 0;
    if (FileFinder_SearchCWD(searchTable, effectiveFlags, x) && _access(filePath, 0) != -1) return 1;
    if (FileFinder_SearchAlternateSubdirectories(searchTable, effectiveFlags, x)) {
        unsigned prefixCount = searchTable->searchPrefixCount;  // src: GUESS (medium)
        if (prefixCount != 0) {
            unsigned idx = 0;  // src: GUESS (medium)
            char** prefixes = (char**)searchTable->searchPrefixes;  // src: GUESS (medium)
            char candidate[272];  // src: GUESS (medium) -- prefix + path buffer, MAX_PATH sized
            do {
                char* prefix = ((char**)prefixes)[(unsigned long long)idx];  // src: GUESS (medium)
                if (prefix) {
                    u64 prefixLen = 0;  // src: GUESS (medium)
                    while (prefix[prefixLen]) ++prefixLen;
                    // skip prefixes the path already starts with
                    if (_strnicmp(filePath, prefix, prefixLen) != 0) {
                        strcpy_s(candidate, 0x104, prefix);
                        strcat_s(candidate, 0x104, filePath);
                        if (_access(candidate, 0) != -1) {
                            strcpy_s(filePath, 0x104, candidate);
                            return 1;
                        }
                    }
                }
                ++idx;
            } while (idx < prefixCount);
        }
    }
    return 0;
}

// sub_140ec3fb0  name: FileFinder::PlatformBuildFileList  // src: LE_MAP (?PlatformBuildFileList@FileFinder@@KAIPBD0PAV?$BSSimpleList@PBD@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ec3fb0: FindFirstFileA/FindNextFileA walk; builds per-file paths from a2's directory and pushes nodes onto list at a3.
// static
unsigned int FileFinder::PlatformBuildFileList(const char* searchPattern /* src: GUESS (medium) */, const char* dirPath /* src: GUESS (medium) */, void* listHead__p) {
    SKD_FN(140ec3fb0);
    Struct_140ec3fb0_listHead* listHead /* src: GUESS (medium) */ = (Struct_140ec3fb0_listHead*)listHead__p;
    unsigned int fileCount = 0;  // src: GUESS (medium)
    WIN32_FIND_DATAA findData;  // src: GUESS (high)
    HANDLE findHandle = FindFirstFileA(searchPattern, &findData);  // src: GUESS (high)
    if (findHandle != INVALID_HANDLE_VALUE) {
        u64 dirPrefixLen = ~0ull;  // src: GUESS (medium)
        do ++dirPrefixLen;
        while (dirPath[dirPrefixLen]);
        Struct_1401f2c80* lastSep = (Struct_1401f2c80*)crt_strrchr_a97fe(dirPath, 0x5c);  // src: GUESS (medium) [retyped lastSep -> Struct_1401f2c80: GUESS (confidence: low), read off the code]
        if (lastSep) {
            u64 lastSepLen = ~0ull;  // src: GUESS (medium)
            do ++lastSepLen;
            while (((char*)lastSep)[lastSepLen + 1]);
            dirPrefixLen = (unsigned int)(dirPrefixLen - lastSepLen);
        }
        do {
            u64 nameLen = ~0ull;  // src: GUESS (medium)
            do ++nameLen;
            while (findData.cFileName[nameLen]);
            size_t bufSize = (unsigned int)(nameLen + dirPrefixLen + 1);  // src: GUESS (medium)
            // lazy one-time init of the memory manager heap before first use
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            char* path = (char*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, bufSize, 0, 0);  // src: GUESS (medium)
            crt_memcpy(path, dirPath, (size_t)(long long)(int)dirPrefixLen);
            path[(int)dirPrefixLen] = 0;
            Struct_1401f2c80* fileNameStart = (Struct_1401f2c80*)crt_strrchr_a97fe(path, 0x5c);  // src: GUESS (medium)
            if (fileNameStart) {
                strcpy_s(&fileNameStart->unk01, (size_t)path + bufSize - (size_t)&fileNameStart->unk01, findData.cFileName);
                if (path) {
                    if (listHead->unk00) {
                        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        Struct_140ec3fb0_listHead* node = (Struct_140ec3fb0_listHead*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
                        if (node) {
                            node->unk00 = listHead->unk00;
                            node->unk08 = 0;
                        } else {
                            node = nullptr;  // allocation failed; kept as compiled
                        }
                        node->unk08 = listHead->unk08;
                        listHead->unk08 = node;
                    }
                    listHead->unk00 = path;
                }
                ++fileCount;
            }
        } while (FindNextFileA(findHandle, &findData));
        FindClose(findHandle);
    }
    return fileCount;  // src: GUESS (low)
}

// sub_140ec41a0  name: FileFinder::PlatformFindSingleFile  // src: FO4_PDB (FileFinder::PlatformFindSingleFile, exact hash of the masked bytes, unique on both sides)
// BSResource: returns true if a file matching the path exists (FindFirstFileA probe).
// static
char FileFinder::PlatformFindSingleFile(const char* apSearchName /* name src: FO4_PDB */) {
    SKD_FN(140ec41a0);
    WIN32_FIND_DATAA fd;
    HANDLE h = FindFirstFileA(apSearchName, &fd);
    if (h == INVALID_HANDLE_VALUE)
        return 0;
    FindClose(h);
    return 1;
}

// sub_140ec3f70  name: FileFinder::SearchCWD  // src: FO4_PDB (order: between 140ec3e60 and 140ec41a0; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 11, here 11)
// sub_140ec3f70 -- returns true when bit 1 (value 2) of the flags argument is clear.
unsigned FileFinder::SearchCWD(unsigned flags) {
    SKD_FN(140ec3f70);
    Struct_140eb3e80* self = (Struct_140eb3e80*)this;
    unsigned char t = flags >> 1;
    unsigned char u = ~t;
    u &= 1;
    return u;
}

// sub_140ec3f90  name: FileFinder::SearchAlternateSubdirectories  // src: FO4_PDB (order: between 140ec3e60 and 140ec41a0; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 12, here 12)
// sub_140ec3f90 -- returns true when bit 2 of the flags argument is clear.
bool FileFinder::SearchAlternateSubdirectories(unsigned flags) {
    SKD_FN(140ec3f90);
    Struct_140eb3e80* self = (Struct_140eb3e80*)this;
    return ((unsigned char)(flags >> 2) & 1) == 0;
}
