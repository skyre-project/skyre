// name: ArchiveManager::LoadInvalidationFile  // src: LE_MAP (?LoadInvalidationFile@ArchiveManager@@SAXPBD@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140eb6d10 - read an archive's name table into the global directory / file lists.
#include "types/MemoryManager.h"
#include "types/Struct_14060a920.h"
#include "fixed_string_form_externs.h"

namespace {
// Struct_140eb6d10_archive_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eb6d10_archive_2 {
    unsigned char _pad_0[0x10];
    unsigned char readFunc[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140eb6d10_archive_2) == 0x18, "Struct_140eb6d10_archive_2 layout");
}

namespace {
// Struct_140eb6d10_archive: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eb6d10_archive {
    unsigned char _pad_0[0x8];
    int streamOffset;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eb6d10_archive) == 0xC, "Struct_140eb6d10_archive layout");
}

namespace {
// Struct_140eb6d10_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb6d10_list {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140eb6d10_list) == 0x18, "Struct_140eb6d10_list layout");
}

extern "C" {
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
void BSTArrayHeapAllocator_ctor(void* p);
void BSTArrayBase_ctor(void* p);
unsigned int BSTArrayBase_AddUninitialized(void* arr, void* functor, unsigned count, unsigned elemSize);
void* BSHash_ctor(void* self, const char* s, int flag);
void* BSResource_OpenStream(const void* name, unsigned mode, unsigned arg);
extern void* DAT_1433016c0;
extern void* DAT_1433016b8;
extern MemoryManager DAT_14369a810;
extern int DAT_14369ac98;
extern char vtbl_1417e16e8[];
extern char vtbl_1417e1408[];
}

namespace {
struct MMAlloc {
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned)n, 0, 0);
    }
};
struct NameList : MMAlloc {
    char data[8];
    char size[8];
    unsigned int pad[2];
    NameList() {
        BSTArrayHeapAllocator_ctor(this);
        BSTArrayBase_ctor((char*)this + 0x10);
    }
};
struct NameEntry : MMAlloc {
    void* v;
    NameEntry(const char* s, int flag) { BSHash_ctor(this, s, flag); }
};
}

// name: sub_140eb6d10  // src: GUESS (confidence: medium) (reads archive name table into dir/file lists)
extern "C" void sub_140eb6d10(const Struct_14060a920* archiveName /* src: GUESS (medium) */) {
    if (!archiveName) return;
    Struct_140eb6d10_archive* archive = (Struct_140eb6d10_archive*)BSResource_OpenStream(archiveName, 0, 0x2800u);  // src: GUESS (medium)
    if (!archive) return;
    void* archiveObj;  // src: GUESS (low)
    char entryPath[256];  // src: GUESS (high) (name read with 0x104 buffer)
    char flagByte;  // src: GUESS (low)
    int count;  // src: GUESS (low)
    void* functor[2];  // src: GUESS (medium) (vtable + list pointer)
    char hasFirst = (*(char (**)(void*, int, int))(*(char**)archive + 0x40))(archive, 0, 0);  // src: GUESS (low)
    archiveObj = archive;
    if (hasFirst) {
        while ((*(unsigned int (**)(void*, char*, long long, long long))(*(char**)archive + 0x68))(archive, entryPath, 0x104, 0xD)) {
            count = 1;
            archive->streamOffset += (*(int (**)(void*, char*, long long, int*, int))((Struct_140eb6d10_archive_2*)archive)->readFunc)(archive, &flagByte, 1, &count, 1);
            Struct_140eb6d10_list* list;  // src: GUESS (medium)
            unsigned int index;  // src: GUESS (medium)
            NameEntry* entry;  // src: GUESS (medium)
            if (strstr(entryPath, "\\")) {
                if (!ArchiveManager_pInvalidateDirectoryHashes) {
                    NameList* dirs = new NameList();  // src: GUESS (medium)
                    ArchiveManager_pInvalidateDirectoryHashes = dirs;
                }
                const char* name = &entryPath[1];  // src: GUESS (medium)
                if (entryPath[0] != 0x5C) name = entryPath;
                entry = new NameEntry(name, 1);
                list = (Struct_140eb6d10_list*)ArchiveManager_pInvalidateDirectoryHashes;
                functor[0] = vtbl_1417e16e8;
                functor[1] = list;
                index = BSTArrayBase_AddUninitialized(&list->count, functor, list->capacity, 8);
                functor[0] = vtbl_1417e1408;
            } else {
                if (!ArchiveManager_pInvalidateFileNameHashes) {
                    NameList* files = new NameList();  // src: GUESS (medium)
                    ArchiveManager_pInvalidateFileNameHashes = files;
                }
                entry = new NameEntry(entryPath, 0);
                list = (Struct_140eb6d10_list*)ArchiveManager_pInvalidateFileNameHashes;
                functor[0] = vtbl_1417e16e8;
                functor[1] = list;
                index = BSTArrayBase_AddUninitialized(&list->count, functor, list->capacity, 8);
                functor[0] = vtbl_1417e1408;
            }
            *(void**)(*(char**)list + 8ull * index) = entry;
        }
        archiveObj = archive;
    }
    (**(void (***)(void*, int))archive)(archiveObj, 1);
}
