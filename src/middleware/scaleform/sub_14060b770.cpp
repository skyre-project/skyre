// name: InstalledContent_ScanDataFolder  // src: GUESS (confidence: medium) (sets the data folder paths and lists the archives and plugins in it and its subfolders)
// sub_14060b770: initializes data directory paths, scans archive/plugin files, and iterates subdirectories.
#include "types/BSWin32GameDataSystemUtility.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14060b770_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14060b770_a1 {
    unsigned char _pad_0[0x8];
    unsigned char fileEntries[0x30];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_14060b770_a1) == 0x40, "Struct_14060b770_a1 layout");
}

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" int BSString_Format_c9390(char* self0, const char* fmt, ...);  // 1401c9390
extern "C" void ClearContentFileEntries(char* array);  // 14060ca70
extern "C" unsigned int BSPlatform_CollectManifestFiles(const char* dirPath, __int64* manifest, char recurse);  // 14060cd50
extern "C" void EnsureDirectoryExists(void* a1);  // 14060d660
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" float BSFixedString_Release(void);  // 140eb1100
extern "C" void* BSSystemDir_ctor(char* self, const char* path);  // 140ec0af0
extern "C" void BSFindFile_dtor(void* self);  // 140ec0b30
extern "C" unsigned BSSystemDir_NextEntry(char* self, bool* done);  // 140ec0ce0
extern "C" void* BSGameDataSystemUtility_QInstance(void);  // 1415999d0

extern "C" void SaveFileList_ParseNameList(void* owner, void* list);  // 14060bd20
extern "C" int RegisterDataFile(void* catalog, const char* dataPath);  // 14060cfd0

extern "C" char DAT_141b58020[];
extern "C" const char* DAT_1420b4760;
extern "C" const char* DAT_1420b4ce8;

namespace {

struct PathBuf {
    char buf[0x108];
    const char* ptr;
    unsigned int len;
    unsigned int pad;
};

struct ArrayAlloc {
    void* data;
    unsigned int cap;
    unsigned int pad;
    __forceinline ArrayAlloc() {
        BSTArrayHeapAllocator_ctor((char*)this);
    }
    __forceinline ~ArrayAlloc() {
        BSTArrayHeapAllocator_dtor();
    }
};

struct ArraySize {
    unsigned int size;
    unsigned int pad;
    __forceinline ArraySize() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~ArraySize() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct ObjArray : ArrayAlloc, ArraySize {
    __forceinline ObjArray() : ArrayAlloc(), ArraySize() {}
    __forceinline ~ObjArray() {
        char* p = (char*)this->data;
        if (p) {
            unsigned int n = this->size;
            if (n) {
                uint64_t count = n;
                do {
                    (*(void(__fastcall*)(void*)) & BSFixedString_Release)(p);
                    p += 8;
                    --count;
                } while (count);
            }
            BSTArrayHeapAllocator_Deallocate(&this->data);
            this->size = 0;
        }
    }
};

struct DirIter {
    char raw[0x34];
    char fileName[0x218];
    int status;    // 24C
    void* handle;  // 250

    __forceinline DirIter(const char* path) {
        BSSystemDir_ctor(raw, path);
    }
    __forceinline ~DirIter() {
        BSFindFile_dtor(raw);
    }
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_14060b770(Struct_14060b770_a1* owner /* src: GUESS (medium) */) {
    PathBuf dataPath;
    dataPath.ptr = nullptr;
    dataPath.len = 0;

    ClearContentFileEntries((char*)&owner->fileEntries);
    owner->unk38 = ~0ULL;

    BSWin32GameDataSystemUtility* base1 = (BSWin32GameDataSystemUtility*)BSGameDataSystemUtility_QInstance();
    BSString_Format_c9390(dataPath.buf, "%s%s", (char*)&base1->modsStagingDirectory, "data");

    const char* defStr = str_Empty_19;
    const char* s1 = defStr;
    if (dataPath.ptr)
        s1 = dataPath.ptr;
    EnsureDirectoryExists((void*)s1);

    PathBuf modsPath;
    modsPath.ptr = nullptr;
    modsPath.len = 0;
    const char* g1 = g_pszMods;
    BSWin32GameDataSystemUtility* base2 = (BSWin32GameDataSystemUtility*)BSGameDataSystemUtility_QInstance();
    BSString_Format_c9390(modsPath.buf, "%s%s", (char*)&base2->modsStagingDirectory, g1);

    const char* s2 = defStr;
    if (modsPath.ptr)
        s2 = modsPath.ptr;
    EnsureDirectoryExists((void*)s2);

    PathBuf creationsPath;
    creationsPath.ptr = nullptr;
    creationsPath.len = 0;
    const char* g2 = g_pszCreations;
    BSWin32GameDataSystemUtility* base3 = (BSWin32GameDataSystemUtility*)BSGameDataSystemUtility_QInstance();
    BSString_Format_c9390(creationsPath.buf, "%s%s", (char*)&base3->modsStagingDirectory, g2);

    const char* s3 = defStr;
    if (creationsPath.ptr)
        s3 = creationsPath.ptr;
    EnsureDirectoryExists((void*)s3);

    ObjArray arr;

    const char* s4 = defStr;
    if (modsPath.ptr)
        s4 = modsPath.ptr;
    __int64 arrPtr = (__int64)&arr;
    BSPlatform_CollectManifestFiles(s4, &arrPtr, 1);

    const char* s5 = defStr;
    if (creationsPath.ptr)
        s5 = creationsPath.ptr;
    arrPtr = (__int64)&arr;
    BSPlatform_CollectManifestFiles(s5, &arrPtr, 1);

    SaveFileList_ParseNameList(owner, &arr);

    PathBuf stagingDataPath;
    stagingDataPath.ptr = nullptr;
    stagingDataPath.len = 0;
    BSWin32GameDataSystemUtility* base4 = (BSWin32GameDataSystemUtility*)BSGameDataSystemUtility_QInstance();
    BSString_Format_c9390(stagingDataPath.buf, "%sdata", (char*)&base4->modsStagingDirectory);

    char* selfHolder = (char*)owner;
    if (stagingDataPath.ptr)
        defStr = stagingDataPath.ptr;

    int res = 1;
    {
        DirIter iter(defStr);
        int st = iter.status;
        if (!st) {
            bool done = false;
            while (!done && !st) {
                if (!BSSystemDir_NextEntry(iter.raw, &done) && !done && (iter.raw[8] & 0xA0) != 0) {
                    char formatted[0x130];
                    crt_sprintf_s_18990(formatted, 0x104, "%s/%s", defStr, iter.fileName);
                    res = RegisterDataFile(&selfHolder, formatted);
                }
                if (res != 1)
                    break;
                st = iter.status;
            }
        }
    }
}
