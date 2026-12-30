// name: LoadDefaultResourceHandle  // src: GUESS (confidence: low) (scoped Loader fetches resource handle by key, stores it into out pair with refcount release)
// sub_140be1390: loads default resource via temporary Loader and updates handle pair with lock-free refcount release
#include "types/Struct_140bc6940.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct _A0x3d37f7d5__BSResourceAssetLoader;

namespace {
// Struct_140be1390_srcObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be1390_srcObj {
    unsigned char _pad_0[0x8];
    unsigned char handlePointer[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140be1390_srcObj) == 0x10, "Struct_140be1390_srcObj layout");
}

namespace {
// Struct_140be1390_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be1390_mgr {
    unsigned char _pad_0[0x1F8];
    unsigned char releaseQueues[0x30];         // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int queueIndex;                // 228  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be1390_mgr) == 0x22C, "Struct_140be1390_mgr layout");
}

// Opaque_140be1390_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140be1390_key;

namespace {
// Struct_140be1390_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140be1390_out {
    long long asset;                    // 00  src: GUESS (medium)
    long long resourceHandle;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be1390_out) == 0x10, "Struct_140be1390_out layout");
}

struct Loader {
    char pad[0x68];
    char* ptr;
    char pad2[0x28];
};

struct Dst {
    char* p;
};

extern "C" _A0x3d37f7d5__BSResourceAssetLoader* BSResourceAssetLoader_ctor_e2d50(_A0x3d37f7d5__BSResourceAssetLoader* self);  // 140be2d50
extern "C" void* BSResourceAssetLoader_dtor(void* self);  // 140be14e0
extern "C" long long BSResourceAssetLoader_loadAsset(char* assetLoader, const char* name, const void* a3, char* type);  // 140be1770
extern "C" void hkbHandlePointer_assign(void* dst, void* src);  // 140be24f0
extern "C" void BSResource_DecRefAndRelease(void* p1);  // 140bc8780
extern "C" void BSResource_EntryQueue_Push_c8620(void* base, void* node, unsigned int selector);  // 140bc8620

extern "C" char DAT_141b58020;
extern "C" char DAT_14326ff10[];
extern "C" char* DAT_1432045f0;

namespace {
struct ScopedLoader {
    Loader l;
    __forceinline ScopedLoader() { BSResourceAssetLoader_ctor_e2d50((_A0x3d37f7d5__BSResourceAssetLoader*)&l); }
    __forceinline ~ScopedLoader() { BSResourceAssetLoader_dtor(&l); }
};
}

extern "C" unsigned char sub_140be1390(const Opaque_140be1390_key* key /* src: GUESS (low) */, Struct_140be1390_out* out /* src: GUESS (medium) */) {
    unsigned char res = 0;  // src: GUESS (medium) return value, 1 on success
    ScopedLoader loader;  // src: GUESS (medium) temporary Loader, dtor runs at scope exit
    long long handle = BSResourceAssetLoader_loadAsset((char*)&loader.l, &str_Empty_19, key, g_hkClass);  // src: GUESS (medium)
    if (handle) {
        Struct_140bc6940* node = nullptr;  // src: GUESS (low) refcounted object held in the pair
        Dst newRef;  // src: GUESS (low)
        newRef.p = nullptr;
        Struct_140be1390_srcObj* srcObj = (Struct_140be1390_srcObj*)loader.l.ptr;  // src: GUESS (medium)
        bool hasSrc = (srcObj != nullptr);  // src: GUESS (medium)
        if (srcObj) {
            hkbHandlePointer_assign(&newRef, &srcObj->handlePointer);
            node = (Struct_140bc6940*)newRef.p;
        }
        if (hasSrc) {
            out->asset = handle;
            long long oldHandle = out->resourceHandle;  // src: GUESS (medium)
            if ((long long)node != oldHandle) {
                Struct_140bc6940* newNode = node;  // src: GUESS (low)
                node = nullptr;
                newRef.p = nullptr;
                out->resourceHandle = (long long)newNode;
                BSResource_DecRefAndRelease((void*)oldHandle);
            }
            res = 1;
        }
        if (node) {
            Struct_140be1390_mgr* mgr = (Struct_140be1390_mgr*)BSResource_EntryDB_BShkbHkxDB_pInstance;  // src: GUESS (medium)
            long cur = node->stateAndRefCount;  // src: GUESS (medium) refcount field
            for (;;) {
                long prev = cur;  // src: GUESS (low)
                if (cur == 0x30000001) {
                    cur = _InterlockedCompareExchange((volatile long*)&node->stateAndRefCount, 0x40000000, 0x30000001);
                    if (cur == 0x30000001) {
                        BSResource_EntryQueue_Push_c8620(&mgr->releaseQueues, newRef.p, mgr->queueIndex + 1);
                        break;
                    }
                } else {
                    cur = _InterlockedCompareExchange((volatile long*)&node->stateAndRefCount, cur - 1, cur);
                    if (cur == prev) {
                        break;
                    }
                }
            }
        }
    }
    return res;
}
