// name: ModManager_InstallFromFileList  // src: GUESS (confidence: medium) (reads the plugin list file, switches those plugins on and shows an error when it cannot)
// sub_1405b3840: loads and validates plugin list from storage, queuing an error message box on failure
#include "types/BSWin32GameDataSystemUtility.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1405b3840_file: the part of an object this function uses; src: SHAPE (a view, passed to methods of TESFile, field names from there)
struct Struct_1405b3840_file {
    unsigned char _pad_0[0x38];
    void* file;  // 38
};
static_assert(sizeof(Struct_1405b3840_file) == 0x40, "Struct_1405b3840_file layout");
}

namespace {
// Struct_1405b3840_btnArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405b3840_btnArr {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405b3840_btnArr) == 0x18, "Struct_1405b3840_btnArr layout");
}

namespace {
// Struct_1405b3840_msg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405b3840_msg {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x18];          // 20  src: SHAPE (embedded object: address only)
    unsigned int unk38;                 // 38
    unsigned char _pad_3C[0xC];
    unsigned int unk48;  // 48
};
static_assert(sizeof(Struct_1405b3840_msg) == 0x4C, "Struct_1405b3840_msg layout");
}

namespace {
struct BSStr {
    char* data;
    unsigned len;
    unsigned cap;
};

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

struct ScrapArray {
    void* allocator;
    const char** data;
    unsigned cap;
    unsigned pad44;
    unsigned size;
    unsigned pad4c;
};

struct Storage {
    char buf[0x38];
};
}

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char* TESDataHandler_GetListFile(char* self, const char* name);  // 1401bd730
extern "C" int BSString_Format_c9390(char* self0, const char* fmt, ...);  // 1401c9390
extern "C" char* TESFile_ctor_c9b20(char* self, const char* dir, const char* name, unsigned bufSize, unsigned mode, void* parent);  // 1401c9b20
extern "C" unsigned long long TESFile_CheckMastersPresent(char* self);  // 1401cc4e0
extern "C" void TESFile_AddToDataHandler(char* a1);  // 1401cc730
extern "C" unsigned int TESFile_SetChecked(char* a, char b);  // 1401ce4e0
extern "C" void** MessageBoxData_ctor_821b0(void** self) noexcept;  // 1405821b0
extern "C" long long ModManager_SaveLoadOrder(char a1);  // 1405b4af0
extern "C" void LoadSaveGameMasterNames(char* a1, char* a2);  // 1406478f0
extern "C" unsigned char MessageBoxMenu_QueueMessage(long long param_1);  // 140962a90
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" float BSFixedString_Release(void* a);  // 140eb1100
extern "C" Storage* BSSystemFileStorage_ctor(Storage* self, void* a2, unsigned mode, unsigned a4);  // 140ec3260
extern "C" void BSSystemFileStorage_dtor_c32f0(void** self);  // 140ec32f0
extern "C" unsigned char BSSystemFileStorage_IsGood(char* a);  // 140ec3320
extern "C" void* BSGameDataSystemUtility_QInstance(void);  // 1415999d0

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char DAT_141b58020;
extern "C" char* DAT_1420abc78;
extern "C" char* DAT_1420ae900;
extern "C" char* DAT_14219ded8;
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {
struct ScopedStorage : Storage {
    __forceinline ScopedStorage(void* a2) {
        BSSystemFileStorage_ctor(this, a2, 0, 0);
    }
    __forceinline ~ScopedStorage() {
        BSSystemFileStorage_dtor_c32f0((void**)this);
    }
};

struct ScopedScrapArray : ScrapArray {
    __forceinline ScopedScrapArray() {
        allocator = nullptr;
        data = nullptr;
        cap = 0;
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~ScopedScrapArray() {
        const char** p = data;
        unsigned n = size;
        if (p) {
            if (n) {
                uintptr_t cnt = n;
                do {
                    BSFixedString_Release(p++);
                } while (--cnt);
            }
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

struct PathStr {
    char buf[0x108];
    const char* ptr;
    int len;

    __forceinline PathStr() : ptr(nullptr), len(0) {}
    __forceinline ~PathStr() { ptr = nullptr; }
};

struct ArchiveStream {
    char pad[0x4c8];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline ArchiveStream(const char* dir, const char* name) {
        TESFile_ctor_c9b20((char*)this, dir, name, 0x4000, 0, nullptr);
    }
};

struct MsgBoxData {
    char pad[0x50];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline MsgBoxData() {
        MessageBoxData_ctor_821b0((void**)this);
    }
};

struct ScopedFunctor : IAllocatorFunctor {
    __forceinline ScopedFunctor(void* a) {
        vtbl = vtbl_1417e16e8;
        alloc = a;
    }
    __forceinline ~ScopedFunctor() {
        vtbl = vtbl_1417e1408;
    }
};
}

extern "C" unsigned char sub_1405b3840(void* a1) {
    unsigned state = 0;
    ScopedStorage storage(a1);
    unsigned char ok = 0;
    if (BSSystemFileStorage_IsGood((char*)&storage)) {
        ok = 1;
        ScopedScrapArray arr;
        LoadSaveGameMasterNames((char*)&storage, (char*)&arr);

        const char** base = arr.data;
        unsigned count = arr.size;
        const char** it = count ? base : nullptr;
        for (;;) {
            bool cond = false;
            if (ok) {
                state |= 1u;
                const char** end = count ? (base + count) : nullptr;
                if (it != end)
                    cond = true;
            }
            if (state & 1u)
                state &= ~1u;
            if (!cond)
                break;

            Struct_1405b3840_file* file = (Struct_1405b3840_file*)TESDataHandler_GetListFile(g_pTESDataHandler, *it);
            if (!file) {
                PathStr path;
                BSWin32GameDataSystemUtility* root = (BSWin32GameDataSystemUtility*)BSGameDataSystemUtility_QInstance();
                BSString_Format_c9390(path.buf, "%sdata/", (char*)&root->modsStagingDirectory);
                const char* dir = path.ptr ? path.ptr : &str_Empty_19;
                file = (Struct_1405b3840_file*)new ArchiveStream(dir, *it);
                if (file->file)
                    TESFile_AddToDataHandler((char*)file);
            }
            if (!TESFile_CheckMastersPresent((char*)file)) {
                ok = 0;
                Struct_1405b3840_msg* msg = (Struct_1405b3840_msg*)new MsgBoxData();
                BSString_Set_0d710((BSStr*)&msg->unk10, sCantInstallModDependency, 0);
                char* btnText = sOk;
                Struct_1405b3840_btnArr* btnArr = (Struct_1405b3840_btnArr*)&msg->unk20;
                unsigned idx;
                {
                    ScopedFunctor fn(((char*)btnArr));
                    idx = BSTArrayBase_AddUninitialized((unsigned*)&btnArr->unk10, &fn, btnArr->unk08, 0x10);
                }
                if (idx != 0xFFFFFFFFu) {
                    BSStr* elem = &((BSStr*)(*(char**)btnArr))[(uintptr_t)idx];
                    elem->data = nullptr;
                    elem->len = 0;
                    BSString_Set_0d710(elem, btnText, 0);
                }
                msg->unk38 = 0x19;
                msg->unk48 = 0xA;
                MessageBoxMenu_QueueMessage((long long)msg);
            }
            ++it;
            count = arr.size;
            base = arr.data;
        }

        const char** it2 = count ? base : nullptr;
        for (;;) {
            bool cond = false;
            if (ok) {
                state |= 2u;
                const char** end = count ? (base + count) : nullptr;
                if (it2 != end)
                    cond = true;
            }
            if (state & 2u)
                state &= ~2u;
            if (!cond)
                break;

            char* file = TESDataHandler_GetListFile(g_pTESDataHandler, *it2);
            if (file)
                TESFile_SetChecked(file, 1);
            ++it2;
            count = arr.size;
            base = arr.data;
        }

        if (ok)
            ModManager_SaveLoadOrder(1);
    }
    return ok;
}
