// name: BShkbUtils::LoadProjectForCharacter  // src: GUESS (confidence: low) (loads a project file, resolves its parts and fills the character; BShkbAnimationGraph::InitImpl calls it)
// sub_140bde550: loads a Havok/animation resource via a serializer, sets up scrap buffers, and splits the path
#include "types/hkReferencedObject.h"
#include "types/hkbProjectData.h"
#include "types/hkbSymbolLinker.h"
#include "types/hkbCharacterStringData.h"
#include "types/hkbCharacterSetup.h"
#include "types/hkbCharacterData.h"
#include "types/hkbCharacter.h"
#include <stdint.h>
#include "types/Struct_140ab59a0.h"
#include "types/_A0x3d37f7d5__BSResourceAssetLoader.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bde550_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bde550_vtbl {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bde550_vtbl) == 0x20, "Struct_140bde550_vtbl layout");
}

namespace {
// Struct_140bde550_a6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bde550_a6 {
    unsigned char _pad_0[0x10];
    unsigned int entryCapacity;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char entryCount[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bde550_a6) == 0x20, "Struct_140bde550_a6 layout");
}

namespace {
struct RefObj;
struct Loader {
    void* vtbl;
    char pad[0x60];
    char* ptr68;
    char tail70[0x18];  // BSResourceAssetLoader is 0x88: ctor sub_140be2d50 writes +0x70..+0x81, dtor reads +0x70/+0x78
};
struct Dst {
    void* ptr;
};
struct SStr {
    char buf[264];
    const char* ptr;
    int len;
    int pad;
};
}  // namespace

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" Struct_140ab59a0* hkCachedHashMap_ctor_b5560(void** out);  // 140ab5560
extern "C" void hkbSymbolLinker_dtor(hkbSymbolLinker* self);  // 140adb640
extern "C" void BSResource_DecRefAndRelease(void* p);  // 140bc8780
extern "C" void BSResourceAssetLoader_dtor(Loader* self);  // 140be14e0
extern "C" void hkbHandlePointer_assign(Dst* dst, char** src);  // 140be24f0
extern "C" _A0x3d37f7d5__BSResourceAssetLoader* BSResourceAssetLoader_ctor_e2d50(char* self);  // 140be2d50
extern "C" long long BShkbUtils_CollectReferencedBehaviors(void* projectRoot, void* behaviorPath, char* loader, char* loadedGraphs);  // 140be5b10
extern "C" void BShkbUtils_LoadCharacterOfProject(void* ctx, hkbProjectData* desc, hkbCharacter* dst, void** ser);  // 140be5c80
extern "C" bool sub_140be6440(void* a, hkbProjectData* b, hkbCharacter* c, void* d);
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" float BSFixedString_Release(void);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(void* a, char* b);  // 140eb1250
extern "C" bool SplitPathExtension(const char* path, SStr* out1, SStr* out2);  // 140ec10e0

extern "C" char DAT_14325f8f0[];
extern "C" void* vtbl_1417efb40[];
extern "C" const char DAT_141b58020[];

namespace {
struct LoaderGuard {
    Loader l;
    __forceinline LoaderGuard() { BSResourceAssetLoader_ctor_e2d50((char*)&l); }
    __forceinline ~LoaderGuard() { BSResourceAssetLoader_dtor(&l); }
};

struct PropertyLinker : hkbSymbolLinker {  // the names of the character's properties, only while they are linked
    __forceinline PropertyLinker() {
        idToNameMap.size = 0;
        localCapacity = 0;
        idToNameMap.data = nullptr;
        idToNameMap.capacityAndFlags = 0x80000000;
        localMemory = nullptr;
        hkCachedHashMap_ctor_b5560((void**)&nameToIdMap);
    }
    __forceinline ~PropertyLinker() { hkbSymbolLinker_dtor(this); }
};

struct TempStr {
    char* p[2];
    __forceinline TempStr(const char* s) { BSFixedString_ctor_b0f90(p, s); }
    __forceinline ~TempStr() { ((void (*)(char**))BSFixedString_Release)(p); }
};
}  // namespace

struct Opaque_140bde550_a5;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140bde550(void* resourceSource /* src: GUESS (medium) */, const char* path /* src: GUESS (medium) */, hkbCharacter* dst /* src: GUESS (medium) */, Dst* outHandle /* src: GUESS (medium) */, Opaque_140bde550_a5* outName /* src: GUESS (medium) */, Struct_140bde550_a6* referencedBehaviors /* src: GUESS (medium) */) {
    LoaderGuard loader;

    typedef char* (*VCall3)(Loader*, void*, const char*, void*);
    hkbProjectData* desc = (hkbProjectData*)(*(VCall3*)((Struct_140bde550_vtbl*)loader.l.vtbl)->unk18)(&loader.l, resourceSource, path, hkbProjectDataClass);

    if (loader.l.ptr68) {
        hkbHandlePointer_assign(outHandle, (char**)(loader.l.ptr68 + 8));
    } else {
        void* oldPtr = outHandle->ptr;
        if (oldPtr) {
            outHandle->ptr = nullptr;
            BSResource_DecRefAndRelease(oldPtr);
        }
    }

    long long result = 0;
    if (desc && desc->stringData != nullptr) {
        desc->AddReference();
        RefObj* oldProject = (RefObj*)dst->projectData;
        if (oldProject) {
            hkReferencedObject_RemoveReference(oldProject);
        }
        dst->projectData = desc;
        hkReferencedObject_RemoveReference((RefObj*)desc);
        BShkbUtils_LoadCharacterOfProject(resourceSource, desc, dst, &loader.l.vtbl);

        hkbCharacterSetup* v14 = dst->setup;
        if (v14) {
            hkbCharacterData* charData = v14->data;
            if (charData) {
                hkbCharacterStringData* stringTable = charData->stringData;
                if (stringTable) {
                    PropertyLinker characterProperties;
                    unsigned int* pSize = (unsigned int*)&referencedBehaviors->entryCount;
                    unsigned int req = *pSize + 0x14;
                    unsigned int cur = referencedBehaviors->entryCapacity;
                    if (req > cur) {
                        void* functor[2];
                        functor[0] = vtbl_1417efb40;
                        functor[1] = referencedBehaviors;
                        BSTArrayBase_SetAllocSize(pSize, (void***)functor, cur, req, 8);
                    }
                    result = BShkbUtils_CollectReferencedBehaviors(resourceSource, (void*)((uintptr_t)stringTable->behaviorFilename._data & ~(uintptr_t)1), (char*)&loader.l, (char*)referencedBehaviors);
                    if (result) {
                        SStr s1;
                        SStr s2;
                        s1.ptr = nullptr;
                        s1.len = 0;
                        s2.ptr = nullptr;
                        s2.len = 0;
                        SplitPathExtension(path, &s1, &s2);
                        const char* baseName = str_Empty_19;
                        if (s1.ptr) {
                            baseName = s1.ptr;
                        }
                        {
                            TempStr ts(baseName);
                            BSFixedString_MoveAssign(outName, (char*)ts.p);
                        }
                        if (!sub_140be6440(resourceSource, desc, dst, &loader.l)) {
                            result = 0;
                        }
                    }
                }
            }
        }
    }
    return result;
}
