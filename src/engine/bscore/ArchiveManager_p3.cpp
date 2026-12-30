// ArchiveManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ArchiveManager.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with ArchiveManager.cpp.
#include "types/ArchiveManager.h"
#include "types/MemoryManager.h"
#include "types/Archive.h"
#include "fixed_string_form_externs.h"
#include <intrin.h>
namespace {
// Struct_140eb4ba0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140eb4ba0_list {
    void* archives;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x1];  // 10 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eb4ba0_list) == 0x18, "Struct_140eb4ba0_list layout");
}
extern "C" {
#include <stdint.h>
#include "polymorphic_object.h"
#include "global_names.h"  // global names
struct MemoryManager;
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
void BSTArrayHeapAllocator_ctor(void* p);
void BSTArrayBase_ctor(void* p);
unsigned int BSTArrayBase_AddUninitialized(void* arr, void* functor, unsigned count, unsigned elemSize);
extern "C" void* Archive_ctor(void* self, const void* name, long long, int a, char b);  // 140eb74b0
extern char DAT_1420ce981;
extern void* DAT_1433016c8;
extern MemoryManager DAT_14369a810;
extern int DAT_14369ac98;
extern char vtbl_1417e16e8[];
}
namespace {
struct ArchiveObj {
    char pad[0x230];
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned)n, 0, 0);
    }
    ArchiveObj(const void* name, char flag) { Archive_ctor(this, name, 0x40000, 0, flag); }
};
struct ArchiveList {
    void* data;
    unsigned int count;
    char arr[8];
    static void* operator new(size_t n) { return MemoryManager_Allocate_0b9f0((unsigned)n); }
    ArchiveList() {
        BSTArrayHeapAllocator_ctor(this);
        BSTArrayBase_ctor(arr - 0 + 0);
    }
};
}

// sub_140eb4ba0  name: ArchiveManager::OpenArchive  // src: FO4_PDB (order: between 140eb4740 and 140eb6d10; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 377, here 467)
// sub_140eb4ba0 - open + cache an archive by path; registers it in the global open-archive list.
// static
Archive* ArchiveManager::OpenArchive(const char* Source, short flags /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    SKD_FN(140eb4ba0);
    char resolvedPath[272];  // src: GUESS (medium)
    char pathCopy[272];  // src: GUESS (medium)
    void* functor[4];  // src: GUESS (low)
    if (!ArchiveManager_bUseArchives) return nullptr;
    strcpy_s(resolvedPath, 0x104u, Source);
    if (!FileFinder_pFinder || !FileFinder_Exist(FileFinder_pFinder, Source, resolvedPath, 1, -1)) return nullptr;
    strcpy_s(pathCopy, 0x104u, resolvedPath);
    Archive* archive = (Archive*)new ArchiveObj(pathCopy, flag);  // src: GUESS (medium)
    if (archive) {
        // 0x44 and 0x208 are archive state bits; either set means the archive is rejected.
        if (!archive->isGood || ((char)archive->archiveFlags & 1)) {
            ((PolymorphicObject*)archive)->DeletingDtor(1);
            return nullptr;
        } else {
            Struct_140eb4ba0_list* list = (Struct_140eb4ba0_list*)ArchiveManager_pArchiveList;  // src: GUESS (medium)
            if (!list) {
                list = (Struct_140eb4ba0_list*)new ArchiveList();
                ArchiveManager_pArchiveList = list;
            }
            functor[0] = vtbl_1417e16e8;
            functor[1] = list;
            // Reserve a slot in the list; returns the index, or 0xFFFFFFFF on failure.
            unsigned int index = BSTArrayBase_AddUninitialized(&list->count, functor, list->capacity, 8);  // src: GUESS (medium)
            if (index != 0xFFFFFFFFu) {
                ((void**)list->archives)[index] = archive;
                // 0x188: refcount, bumped when the archive is registered in the list.
                _InterlockedIncrement((volatile long*)&archive->_refCount);
            }
            if (flags) {
                archive->archiveType = flags;
                return archive;  // src: GUESS (low)
            }
        }
    }
    return archive;  // src: GUESS (low)
}
