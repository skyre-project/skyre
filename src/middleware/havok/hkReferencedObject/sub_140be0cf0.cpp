// name: BShkbUtils::LoadProjectResources  // src: GUESS (confidence: low) (splits the path, loads the project and every resource it refers to; returns whether it worked)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140be0cf0: splits path, initializes loader and scrap array, processes loaded items, and returns success.
#include <stdint.h>
#include <stddef.h>
#include "types/_A0x3d37f7d5__BSResourceAssetLoader.h"
#include "global_names.h"  // global names

namespace {
// Struct_140be0cf0_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be0cf0_v15 {
    unsigned char _pad_0[0x88];
    unsigned long long graphData;  // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be0cf0_v15) == 0x90, "Struct_140be0cf0_v15 layout");
}

namespace {
// Struct_140be0cf0_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be0cf0_v16 {
    unsigned char _pad_0[0x78];
    unsigned long long stringData;  // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be0cf0_v16) == 0x80, "Struct_140be0cf0_v16 layout");
}

namespace {
// Struct_140be0cf0_v17: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140be0cf0_v17 {
    unsigned char _pad_0[0x10];
    void* eventNames;                        // 10  src: GUESS (low)
    int eventNameCount;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140be0cf0_v17) == 0x20, "Struct_140be0cf0_v17 layout");
}

namespace {
struct RefObj;
struct Loader {
    char pad[144];
};
struct ScrapArray {
    void* alloc;
    uint64_t* data;
    uint32_t cap;
    uint32_t pad;
    uint32_t size;
    uint32_t pad2;
};
}

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void* BSResourceAssetLoader_dtor(Loader* self);  // 140be14e0
extern "C" _A0x3d37f7d5__BSResourceAssetLoader* BSResourceAssetLoader_ctor_e2c70(char* self, void* a2);  // 140be2c70
extern "C" long long BShkbUtils_CollectReferencedBehaviors(void* projectRoot, void* behaviorPath, char* loader, char* loadedGraphs);  // 140be5b10
extern "C" char* hkbSymbolLinker_link(void* a, unsigned long long* src, int n);  // 140c01090
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" bool BShkbUtils_BuildResourcePath(const char* dirPath, const void* src, char* outPath);  // 140ec0e50
extern "C" unsigned short SplitPathAtLastSeparator(long long src, char* p2, char* p3);  // 140ec0f70

extern "C" char DAT_141b58020;
extern "C" void* vtbl_1417efb40[];
extern "C" void* vtbl_1417e1408[];

namespace {
struct PathBuf {
    char buf[264];
    const char* ptr;
    int len;
    int pad;
    __forceinline PathBuf() : ptr(nullptr), len(0) {}
};

struct LoaderGuard {
    Loader l;
    __forceinline LoaderGuard(void* a3) {
        BSResourceAssetLoader_ctor_e2c70(l.pad, a3);
    }
    __forceinline ~LoaderGuard() {
        BSResourceAssetLoader_dtor(&l);
    }
};

struct ScrapArrayGuard {
    ScrapArray arr;
    __forceinline ScrapArrayGuard() {
        arr.alloc = nullptr;
        arr.data = nullptr;
        arr.cap = 0;
        arr.pad = 0;
        BSTArrayBase_ctor((char*)&arr.size);
        void* func[2];
        func[0] = vtbl_1417efb40;
        func[1] = &arr;
        BSTArrayBase_InitialReserve(&arr.size, (void***)func, 0x14, 8);
        func[0] = vtbl_1417e1408;
    }
    __forceinline ~ScrapArrayGuard() {
        if (arr.data) {
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.size);
    }
};
}

struct Opaque_140be0cf0_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140be0cf0(long long path /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */, void* loaderSource /* src: GUESS (medium) */, Opaque_140be0cf0_a4* linker /* src: GUESS (medium) */) {
    PathBuf projectBuf;
    PathBuf behaviorBuf;
    PathBuf dirBuf;

    SplitPathAtLastSeparator(path, projectBuf.buf, behaviorBuf.buf);

    const char* def = &str_Empty_19;
    const char* projectPath = projectBuf.ptr ? projectBuf.ptr : def;
    SplitPathAtLastSeparator((long long)projectPath, projectBuf.buf, dirBuf.buf);

    const char* behaviorName = behaviorBuf.ptr ? behaviorBuf.ptr : def;
    const char* projectDirectory = dirBuf.ptr ? dirBuf.ptr : def;
    BShkbUtils_BuildResourcePath(projectDirectory, behaviorName, behaviorBuf.buf);

    LoaderGuard loader(loaderSource);

    const char* behaviorPath = behaviorBuf.ptr ? behaviorBuf.ptr : def;
    const char* projectRoot = projectBuf.ptr ? projectBuf.ptr : def;

    long long loadedAny;
    {
        ScrapArrayGuard scrap;
        loadedAny = BShkbUtils_CollectReferencedBehaviors((void*)projectRoot, (void*)behaviorPath, loader.l.pad, (char*)&scrap.arr);
        uint32_t i = scrap.arr.size;
        for (uint32_t index = 0; index < i; ++index) {
            Struct_140be0cf0_v15* loadedResource = (Struct_140be0cf0_v15*)scrap.arr.data[index];
            if (loadedResource) {
                Struct_140be0cf0_v16* unk88 = (Struct_140be0cf0_v16*)loadedResource->graphData;
                if (unk88) {
                    Struct_140be0cf0_v17* unk78 = (Struct_140be0cf0_v17*)unk88->stringData;
                    if (unk78) {
                        uint64_t dummy = 0;
                        (void)dummy;
                        char* linked = hkbSymbolLinker_link(linker, (unsigned long long*)unk78->eventNames, unk78->eventNameCount);
                        if (linked) {
                            hkReferencedObject_RemoveReference((RefObj*)linked);
                        }
                        i = scrap.arr.size;
                    }
                }
            }
        }
    }

    *out = loadedAny;
    return loadedAny != 0;
}
