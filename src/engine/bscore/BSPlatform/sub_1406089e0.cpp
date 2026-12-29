// name: ScriptCompiler::CompileAndLoadScript  // src: GUESS (confidence: low) (loads file by path, maps status codes to 1-6, then calls compile routine sub_140608d30)
// sub_1406089e0: Papyrus script loader / compiler handler
#include "types/Struct_14060a410.h"
#include "types/BSGameDataSystemUtility.h"
#include <stdint.h>
#include <stddef.h>
#include "types/InstalledContent.h"
#include "global_names.h"  // global names
struct InstalledContent;

struct Rec {
    char data[40];
};

namespace {

struct TempBuf88 {
    char data[88];
};

struct ScrapArray {
    char* data;
    uint64_t cap;
    uint32_t size;
    uint32_t pad;

    __forceinline ScrapArray() {
        init();
    }
    __forceinline ~ScrapArray() {
        destroy();
    }
    void init();
    void destroy();
};

}  // namespace

extern "C" void* DAT_1421a36f8;
extern "C" char DAT_141b58020[];

extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" void InstalledContent_RemoveNamedEntry(InstalledContent* self, void* a2);  // 14060a120
extern "C" unsigned int InstalledContent_ProcessDataFileNames(InstalledContent* self, void* names);  // 14060a220
extern "C" long long LoadBSAWithTextures(InstalledContent* owner, void* entry);  // 14060a720
extern "C" unsigned int BSResource_EnumerateLooseFileNames(const void* a1, long long a2, void* a3);  // 140647fd0
extern "C" void RemoveInstalledContent(void* self, void* src);  // 140a682f0
extern "C" unsigned int GetContentFiles(void* a1, void* a2, void* a3);  // 140a6a800
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" void BSFixedString_Release(void* a);  // 140eb1100
extern "C" unsigned int BSResource_DeleteFile(const void* path);  // 140ec0250
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" bool BSPlatform_ContentId_IsSet_AndRelease(void* rec);  // 14125b1d0
extern "C" BSGameDataSystemUtility* BSGameDataSystemUtility_QInstance(void);  // 1415999d0

namespace {

__forceinline void ScrapArray::init() {
    BSTArrayHeapAllocator_ctor(&data);
    BSTArrayBase_ctor(&size);
}

__forceinline void ScrapArray::destroy() {
    char* p = data;
    if (p) {
        uint32_t count = size;
        if (count) {
            uint64_t rem = count;
            do {
                BSFixedString_Release(p);
                p += 8;
                --rem;
            } while (rem);
        }
        BSTArrayHeapAllocator_Deallocate(&data);
        size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&size);
    BSTArrayHeapAllocator_dtor(&data);
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a6a800  name: GetContentFiles  // src: GUESS (confidence: medium) (forwards to the catalog, which copies the entry's file name list for that ContentId; InstalledContent then loads those files)
extern "C" unsigned sub_1406089e0(InstalledContent* owner /* src: GUESS (low) */,
                                  const char* path /* src: GUESS (medium) */,
                                  const Rec* srcRec /* src: GUESS (medium) */,
                                  Rec* outRec /* src: GUESS (medium) */,
                                  const char** strOverride /* src: GUESS (medium) */,
                                  char flag /* src: GUESS (low) */) {
    long long ctx = reinterpret_cast<long long>(BSGameDataSystemUtility_QInstance()) + 0x454;

    Rec tmp58;
    Rec tmp70;
    Rec tmp48;
    Rec tmp20;
    TempBuf88 tmp08;

    Rec* srcCopy = (Rec*)BSPlatform_ContentId_ContentId_Copy(&tmp58, srcRec);
    Rec* lookupRec = (Rec*)BSPlatform_ContentId_ContentId_Copy(&tmp70, srcCopy);
    bool hasExisting = owner->FindEntry(reinterpret_cast<char*>(lookupRec)) != 0;
    BSPlatform_ContentId_dtor(srcCopy);

    Rec* rowRec = (Rec*)BSPlatform_ContentId_ContentId_Copy(&tmp70, srcRec);
    int state = 7;
    Rec* keyRec = (Rec*)BSPlatform_ContentId_ContentId_Copy(&tmp20, rowRec);
    Struct_14060a410* obj = (Struct_14060a410*)owner->FindEntry(reinterpret_cast<char*>(keyRec));

    {
        ScrapArray arr1;
        unsigned checkRes;
        if (GetContentFiles(g_Main_Init_ptr, rowRec, &arr1)) {
            checkRes = InstalledContent_ProcessDataFileNames(owner, &arr1);
        } else {
            if (!obj) {
                Rec* checkRec = (Rec*)BSPlatform_ContentId_ContentId_Copy(&tmp08, rowRec);
                if (BSPlatform_ContentId_IsSet_AndRelease(checkRec)) {
                    goto skip_clear;
                }
            }
            checkRes = LoadBSAWithTextures(owner, obj);
        }
        if (!checkRes) {
            state = 0;
            if (obj) {
                InstalledContent_RemoveNamedEntry(owner, obj);
            }
        }
    skip_clear:
        if (!hasExisting) {
            Rec* cleanupRec = (Rec*)BSPlatform_ContentId_ContentId_Copy(&tmp48, rowRec);
            RemoveInstalledContent(g_Main_Init_ptr, cleanupRec);
        }
    }

    BSPlatform_ContentId_dtor(rowRec);

    unsigned result = 0;
    {
        ScrapArray arr2;
        int code = static_cast<int>(BSResource_EnumerateLooseFileNames(path, ctx, &arr2)) - 1;
        BSResource_DeleteFile(path);

        switch (code) {
        case 0:
            result = 1;
            break;
        case 1:
            result = 2;
            break;
        case 2:
            result = 3;
            break;
        case 3:
            result = 4;
            break;
        case 4:
            result = 5;
            break;
        case 5:
            result = 6;
            break;
        default:
            break;
        }

        if (result) {
            if (hasExisting && !state) {
                Rec* reseatRec = (Rec*)BSPlatform_ContentId_ContentId_Copy(&tmp48, srcRec);
                RemoveInstalledContent(g_Main_Init_ptr, reseatRec);
            }
        } else {
            Rec* copiedA4 = (Rec*)Rec_ctor_e7ac0(&tmp58, outRec);
            const char* strArg = str_Empty_19;
            if (*strOverride) {
                strArg = *strOverride;
            }
            result = owner->AddEntry(&arr2, (void*)srcRec, (char*)copiedA4, (void*)strArg, flag);
        }
    }

    FreeBlockAndNull_Member08(outRec);
    return result;
}
