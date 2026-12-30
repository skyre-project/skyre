// TESFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESFile.h
// Part 7: methods whose helper headers / declarations cannot share a translation unit with TESFile.cpp.
#include <windows.h>
#include <string.h>
#include "game_memory.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "types/Struct_1401d00f0.h"
#include "types/TESFile.h"
#include "global_names.h"  // global names
struct TESFile;
namespace {
constexpr unsigned kFileTag = 8;
constexpr unsigned kPathSize = 0x104;
constexpr unsigned kBufferSize = 0x2800;
enum FileStatus { kReady = 0,
                  kNoFile = 2,
                  kCannotCreate = 13 };  // the values follow errno
enum { kForWriting = 1 };

struct File {  // BSFile  src: SHAPE
    virtual void Delete(unsigned flags);
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool Open(bool makeWritable, bool append);  // 40
    unsigned char _pad_8[0x3C];
    bool isGood;  // 44
    unsigned char _pad_45[0x13B];
};
static_assert(sizeof(File) == 0x180, "BSFile size");

struct Plugin {  // TESFile  src: SHAPE
    int status;  // 000
    unsigned char _pad_4[0x2C];
    File* file;                         // 030
    File* newFile;                      // 038
    unsigned char _pad_40[0x3EC];
    float version;  // 42C
};
static_assert(sizeof(Plugin) == 0x430, "TESFile prefix layout");
}
extern "C" bool TESFile_OpenTES_ca490(void* self, const char* directory, const char* name, unsigned int mode, bool forWriting);
extern "C" char TESFile_CloseTES(TESFile* self, char force);
extern "C" File* BSFile_ctor_be730(File* self, const char* path, int mode, unsigned bufferSize, bool isText);
extern "C" unsigned int FileFinder_Exist(void* self, const char* path, void* localPath, unsigned int flags, int depth);
extern "C" unsigned int BSResource_DeleteFile(const void* path);
extern "C" void* DAT_1433016a0;
// the source control, null if there is none  src: GUESS (medium)
namespace {
__forceinline File* MakeFile(const char* path) {
    void* memory = game::Allocate(sizeof(File));
    return memory ? BSFile_ctor_be730((File*)memory, path, kForWriting, kBufferSize, false) : nullptr;
}
}
struct MemoryManager;
namespace {
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);
namespace {

__forceinline void* MMAlloc(size_t size) {
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, size, 0, false);
}

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

template <typename T>
struct ListNode {
    T item;
    ListNode<T>* next;

    static void* operator new(size_t size) {
        return MMAlloc(size);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline ListNode(T val) : item(val), next(nullptr) {}
};

template <typename T>
__forceinline void AppendNode(ListNode<T>* head, T val) {
    ListNode<T>* cur = head;
    for (ListNode<T>* i = head->next; i; i = i->next) {
        cur = i;
    }
    if (cur->item) {
        cur->next = new ListNode<T>(val);
    } else {
        cur->item = val;
    }
}

}
namespace {
struct Struct_1401ccb40_node;
}
namespace {
// Struct_1401ccb40_chainLink: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401ccb40_chainLink {
    Struct_1401ccb40_node* group;       // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401ccb40_chainLink) == 0x10, "Struct_1401ccb40_chainLink layout");
}
namespace {
// Struct_1401ccb40_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401ccb40_node {
    unsigned char _pad_0[0x10];
    double unk10;  // 10
};
static_assert(sizeof(Struct_1401ccb40_node) == 0x18, "Struct_1401ccb40_node layout");
}
namespace {
// Struct_1401ccb40_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of TESFile at the same offsets
struct Struct_1401ccb40_list {
    unsigned char _pad_0[0x2D8];
    void* grouplist;                       // 2D8
    void* grouplistNext;                       // 2E0
};
static_assert(sizeof(Struct_1401ccb40_list) == 0x2E8, "Struct_1401ccb40_list layout");
}
extern "C" unsigned int DAT_14369a278;
namespace {
// Temporarily tags a per-thread slot with 0x64 and restores the old value on scope exit.
struct TagScope_1401ccb40 {
    int* slot;
    int old;
    TagScope_1401ccb40(int* s) : slot(s), old(*s) { *s = 0x64; }
    ~TagScope_1401ccb40() { *slot = old; }
};
}
namespace {
// Struct_1401cff50_registry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401cff50_registry {
    unsigned char _pad_0[0x8];
    unsigned char fileMap[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401cff50_registry) == 0x10, "Struct_1401cff50_registry layout");
}
namespace {
// Struct_1401cff50_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401cff50_table {
    unsigned char _pad_0[0x4];
    unsigned int capacity;                 // 04  src: GUESS (medium)
    unsigned int freeCount;                 // 08  src: GUESS (low)
    unsigned int freeIndex;                 // 0C  src: GUESS (low)
    void* sentinel;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1401cff50_table) == 0x28, "Struct_1401cff50_table layout");
}
namespace {
struct TagScope_1401cff50 {
    unsigned old;
    TagScope_1401cff50(unsigned t) : old(core1_tlsAllocTag) { core1_tlsAllocTag = t; }
    ~TagScope_1401cff50() { core1_tlsAllocTag = old; }
};
}
extern "C" char* DAT_1421a3750;
extern "C" int DAT_1421a3758;
extern "C" char DAT_142078010[];
extern "C" char BSScatterTable_Insert_d0510(void* map, void* key, void* val, void* extra);

// sub_1401ca110  name: TESFile::CreateTES  // src: FO4_PDB (?CreateTES@TESFile@@QEAA_NPEBD0W4OpenMode@NiFile@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.2, 9.2 above the next one)
// Opens a plugin, making it if there is none, and creates the .tes file next to it that the changes are written to.
bool TESFile::CreateTES(const char* directory, char* name, unsigned mode) {
    SKD_FN(1401ca110);
    Plugin* self = (Plugin*)this;
    const game::AllocationTag tag(kFileTag);
    char path[kPathSize];
    while (!TESFile_OpenTES_ca490(self, directory, name, mode, true)) {
        if (self->status != kNoFile)
            continue;
        // There is none: make an empty one.
        strcpy_s(path, directory);
        strcat_s(path, name);
        self->newFile = MakeFile(path);
        if (self->newFile) {
            self->newFile->Open(false, false);
            if (self->newFile && self->newFile->isGood) {
                self->status = kReady;
                break;
            }
        }
        char* message;
        FormatMessageA(FORMAT_MESSAGE_ALLOCATE_BUFFER | FORMAT_MESSAGE_FROM_SYSTEM | FORMAT_MESSAGE_IGNORE_INSERTS, nullptr, GetLastError(),
                       MAKELANGID(LANG_NEUTRAL, SUBLANG_DEFAULT), (char*)&message, 0, nullptr);
        LocalFree(message);
        self->status = kCannotCreate;
    }
    self->file = self->newFile;
    self->newFile = nullptr;

    strcpy_s(path, directory);
    if (char* extension = strchr(name, '.')) {
        *extension = '\0';
        strcat_s(path, name);
        strcat_s(path, ".tes");
        *extension = '.';
    } else {
        strcat_s(path, name);
        strcat_s(path, ".tes");
    }
    if (!self->newFile) {
        if (FileFinder_pFinder && FileFinder_Exist(FileFinder_pFinder, path, nullptr, 0, -1) && BSResource_DeleteFile(path)) {
            self->status = kCannotCreate;
            TESFile_CloseTES((TESFile*)self, false);
            return false;
        }
        self->newFile = MakeFile(path);
        self->newFile->Open(true, false);
        if (!self->newFile->isGood) {
            self->status = kCannotCreate;
            if (self->newFile)
                self->newFile->Delete(1);
            self->newFile = nullptr;
        }
    }
    if (self->status == kCannotCreate) {
        TESFile_CloseTES((TESFile*)self, false);
        return false;
    }
    self->version = 1.71f;
    self->status = kReady;
    return true;
}

// sub_1401cbd60  name: TESFile::AddMaster  // src: FO4_PDB (?AddMaster@TESFile@@QEAAXPEBD@Z, matched within its source file (tools: small pool), confidence: medium: score 13.3, gap 5.8)
// Appends a file path and its 64-bit file size to two singly-linked lists on the object if the path differs from the inline path at +0x58.
void TESFile::AddMaster(const char* path /* src: GUESS (medium) */) {
    SKD_FN(1401cbd60);
    TESFile* self /* src: GUESS (medium) */ = this;
    if (_stricmp((char*)&self->fileName, path) != 0) {
        TagScope tag(0x64);

        size_t len = strlen(path);
        char* strCopy = (char*)MMAlloc(len + 1);  // src: GUESS (medium)
        strcpy_s(strCopy, len + 1, path);
        if (strCopy) {
            AppendNode((ListNode<char*>*)&self->masters, strCopy);
        }

        WIN32_FIND_DATAA findData;
        char fileName[0x104];
        crt_sprintf_s_18990(fileName, 0x104, "%s", path);
        HANDLE hFind = FindFirstFileA(fileName, &findData);
        if (hFind == INVALID_HANDLE_VALUE) {
            memset(&findData, 0, sizeof(findData));
        } else {
            FindClose(hFind);
        }

        uint32_t* sizeInfo = (uint32_t*)MMAlloc(8);  // src: GUESS (medium)
        sizeInfo[0] = findData.nFileSizeLow;
        sizeInfo[1] = findData.nFileSizeHigh;

        AppendNode((ListNode<uint32_t*>*)&self->mastersData, sizeInfo);

        ++self->masterCount;
    }
}

// sub_1401ccb40  name: TESFile::OpenGroup  // src: FO4_PDB (order: between 1401ccab0 and 1401ccc80; position, no other candidate close, 2 direct neighbours paired; FO4 size 313, here 302)
// sub_1401ccb40: TLS-tagged list-node insert: allocs 0x1C node (+0x10 chain link when head set), copies a2 payload, updates a1 head/tail.
void* TESFile::OpenGroup(void* payload__p) {
    SKD_FN(1401ccb40);
    Struct_1401ccb40_list* list /* src: GUESS (medium) (head/tail owner, +0x2D8/+0x2E0) */ = (Struct_1401ccb40_list*)this;
    Struct_1401ccb40_node* payload /* src: GUESS (medium) (16-byte record copied in) */ = (Struct_1401ccb40_node*)payload__p;
    void** tlsArr = (void**)__readgsqword(0x58);  // src: GUESS (medium) (TLS block pointer)
    void* current = tlsArr;  // src: GUESS (low) (return value, starts as TLS block)
    int* slot = (int*)((char*)tlsArr[g_tls_index] + 0x768);  // src: GUESS (low) (per-thread tag slot)
    TagScope_1401ccb40 tag(slot);
    if (payload) {
        // Lazily run the one-time init for the memory manager before first use.
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        Struct_1401ccb40_node* node = (Struct_1401ccb40_node*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x1C, 0, false);  // src: GUESS (medium) (0x1C list node)
        current = node;
        if (node) {
            // Existing head is moved into a chain link so the tail list keeps it.
            if (list->grouplist) {
                if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
                void** chainNode = (void**)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium) (0x10 chain link)
                Struct_1401ccb40_chainLink* chainLink = (Struct_1401ccb40_chainLink*)chainNode;  // src: GUESS (medium) (chain link, nullptr on alloc failure)
                if (chainNode) {
                    *chainNode = list->grouplist;
                    chainNode[1] = 0;
                } else {
                    chainLink = nullptr;
                }
                current = list->grouplistNext;
                chainLink->next = current;
                list->grouplistNext = chainLink;
            }
            list->grouplist = node;
        }
        // Copy the 16-byte payload into the new node.
        _mm_storeu_si128((__m128i*)node, _mm_loadu_si128((const __m128i*)payload));
        node->unk10 = payload->unk10;
    }
    return current;  // src: GUESS (low)
}

// sub_1401cff50  name: TESFile::SetTypeForTransientFormID  // src: FO4_PDB (?SetTypeForTransientFormID@TESFile@@SAXIW4ENUM_FORM_ID@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.0, gap 4.9)
// sub_1401cff50 -- register a plugin file in the override-file map (global DAT_1421a3750): under allocation
// tag 0x64, lazily creates the 0x30-byte registry object with a 0x800-bucket scatter table (24-byte entries,
// free cursor, chain sentinel unk_142078010), inserts key -> file via sub_1401d0510, and on the first
// registration of that file sets bit 5 of file+0x438 and bumps the registry file counter (DAT_1421a3758).
// static
void TESFile::SetTypeForTransientFormID(unsigned key /* src: GUESS (medium) */, TESFile* file /* src: GUESS (medium) */) {
    SKD_FN(1401cff50);
    TagScope_1401cff50 tag(0x64);  // allocation tag for the registry and its table
    Struct_1401cff50_registry* registry = (Struct_1401cff50_registry*)g_TESFile_ptr;  // src: GUESS (high) global registry pointer
    Struct_1401d00f0* extraOut = 0;  // src: GUESS (medium) 4th out-slot passed to insert
    if (!registry) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        registry = (Struct_1401cff50_registry*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x30, 0, false);
        extraOut = (Struct_1401d00f0*)registry;
        if (registry) {
            Struct_1401cff50_table* table = (Struct_1401cff50_table*)&registry->fileMap;  // src: GUESS (medium) scatter table inside registry
            unsigned cap = 1;  // src: GUESS (medium) bucket count, power of two
            int bits = 0x1F;  // src: GUESS (low) loop guard
            do {
                if (!bits--)
                    break;
                cap *= 2;
            } while (cap < 0x800);
            table->capacity = cap;
            table->freeCount = cap;
            table->freeIndex = cap;
            table->sentinel = g_TESFile_SetTypeForTransientFormID_data;
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            unsigned long long* entries = (unsigned long long*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x18ull * cap, 0, false);  // src: GUESS (medium) 24-byte entries
            table->entries = entries;
            if (entries) {
                unsigned remaining = table->capacity;  // src: GUESS (medium) entries left to clear
                if (remaining) {
                    unsigned long long* cursor = entries + 2;  // src: GUESS (medium) walks each entry's link field
                    do {
                        *cursor = 0;
                        cursor += 3;
                        --remaining;
                    } while (remaining);
                }
            }
        } else {
            registry = 0;
        }
        g_TESFile_ptr = (char*)registry;
    }
    BSScatterTable_Insert_d0510(&registry->fileMap, &key, &file, &extraOut);  // BSScatterTable::Insert(key -> file)
    unsigned flags = file->recordFlags;  // src: GUESS (medium) file flag word
    if (!(flags & 0x20)) {
        file->recordFlags = flags | 0x20;  // mark file as registered
        ++g_TESFile_count;
    }
}
