// name: TESDataHandler::LoadArchiveList  // src: GUESS (confidence: medium) (parses archive name list from stream, constructs missing TESFile archives under Data/, returns count)
// sub_1406484a0: parses an archive list stream and loads each missing archive from Data/
#include "types/MemoryManager.h"
#include "types/BSGameDataSystemUtility.h"
#include "types/TESFile.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names
struct BSSystemFileStorage;
struct MemoryManager;
struct TESDataHandler;
struct TESFile;

namespace {
// Struct_1406484a0_archiveList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406484a0_archiveList {
    void* fileName;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1406484a0_archiveList) == 0x8, "Struct_1406484a0_archiveList layout");
}

namespace {
struct Storage {
    char pad[0x38];
};

struct ScrapArray {
    void* allocator;
    const char** data;
    unsigned int capacity;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};
}

extern "C" TESFile* TESDataHandler_GetListFile(TESDataHandler* self, const char* name);  // 1401bd730
extern "C" int BSString_Format_c9390(char* self0, const char* fmt, ...);  // 1401c9390
extern "C" TESFile* TESFile_ctor_c9b20(TESFile* self, const char* dir, const char* name, unsigned int bufSize, unsigned int mode, TESFile* parent);  // 1401c9b20
extern "C" void TESFile_AddToDataHandler(TESFile* self);  // 1401cc730
extern "C" unsigned int TESFile_SetChecked(TESFile* a, void* b);  // 1401ce4e0
extern "C" void LoadSaveGameMasterNames(BSSystemFileStorage* stream, void* pluginNames);  // 1406478f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSFixedString_Release(void* a);  // 140eb1100
extern "C" void* BSSystemFileStorage_ctor(BSSystemFileStorage* self, const void* a2, unsigned int mode, unsigned int a4);  // 140ec3260
extern "C" void BSSystemFileStorage_dtor_c32f0(BSSystemFileStorage* self);  // 140ec32f0
extern "C" unsigned char BSSystemFileStorage_IsGood(BSSystemFileStorage* a);  // 140ec3320
extern "C" BSGameDataSystemUtility* BSGameDataSystemUtility_QInstance(void);  // 1415999d0

extern "C" char* DAT_14219ded8;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141b58020[];

namespace {
struct ScopedStorage {
    Storage s;
    __forceinline ScopedStorage(void* a2) {
        BSSystemFileStorage_ctor((BSSystemFileStorage*)&s, a2, 0, 0);
    }
    __forceinline ~ScopedStorage() {
        BSSystemFileStorage_dtor_c32f0((BSSystemFileStorage*)&s);
    }
};

struct ScopedScrapArray {
    ScrapArray arr;
    __forceinline ScopedScrapArray() {
        arr.allocator = nullptr;
        arr.data = nullptr;
        arr.capacity = 0;
        BSTArrayBase_ctor(&arr.size);
    }
    __forceinline ~ScopedScrapArray() {
        const char** d = arr.data;
        unsigned int n = arr.size;
        if (d) {
            if (n) {
                uintptr_t cnt = n;
                do {
                    BSFixedString_Release(d++);
                } while (--cnt);
            }
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.size);
    }
};

struct PathBuf {
    char buf[0x108];
    const char* ptr;
    unsigned int len;
    unsigned int cap;
};

struct ArchiveObj {
    char pad0[0x38];
    void* unk38;
    char pad40[0x488];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline ArchiveObj(const char* dir, const char* name) {
        TESFile_ctor_c9b20((TESFile*)this, dir, name, 0x4000, 0, nullptr);
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_1406484a0(Struct_1406484a0_archiveList* archiveList /* src: GUESS (medium) */, bool loadMissing /* src: GUESS (medium) */) {
    unsigned int count = 0;
    ScopedStorage stream(archiveList->fileName);
    if (BSSystemFileStorage_IsGood((BSSystemFileStorage*)&stream.s)) {
        ScopedScrapArray list;
        LoadSaveGameMasterNames((BSSystemFileStorage*)&stream.s, &list.arr);

        const char** data = list.arr.data;
        unsigned int size = list.arr.size;
        const char** it = size ? data : nullptr;

        // first pass: create the archive for every name not already registered
        for (;;) {
            const char** end = size ? (data + size) : nullptr;
            if (it == end)
                break;

            if (!TESDataHandler_GetListFile((TESDataHandler*)g_pTESDataHandler, *it)) {
                PathBuf path;
                path.ptr = nullptr;
                path.len = 0;
                BSGameDataSystemUtility* tls = BSGameDataSystemUtility_QInstance();
                BSString_Format_c9390(path.buf, "%sdata/", (char*)&tls->modsStagingDirectory);

                const char* dir = path.ptr ? path.ptr : str_Empty_19;
                ArchiveObj* obj = new ArchiveObj(dir, *it);
                if (obj->unk38) {
                    TESFile_AddToDataHandler((TESFile*)obj);
                }
            }

            ++count;
            ++it;
            size = list.arr.size;
            data = list.arr.data;
        }

        if (loadMissing) {
            const char** nameCursor = size ? data : nullptr;
            for (;;) {
                const char** end2 = size ? (data + size) : nullptr;
                if (nameCursor == end2)
                    break;

                TESFile* found = TESDataHandler_GetListFile((TESDataHandler*)g_pTESDataHandler, *nameCursor);
                if (found) {
                    TESFile_SetChecked(found, (char*)(uintptr_t)1);
                }

                ++nameCursor;
                size = list.arr.size;
                data = list.arr.data;
            }
        }
    }
    return count;
}
