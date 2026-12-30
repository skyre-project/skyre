// name: TryLookupEntryNames  // src: GUESS (confidence: low) (vtable-driven lookup, conditional name copy via sub_140ec0e50, interlocked refcount release on held )
// Vtable-driven lookup + conditional dispatch with interlocked refcount release (sub_140be0b90).
#include "types/Struct_140be0b90.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct _A0x3d37f7d5__BSResourceAssetLoader;

namespace {
// Struct_140be0b90_heldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be0b90_heldRef {
    unsigned char _pad_0[0xC];
    int state;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be0b90_heldRef) == 0x10, "Struct_140be0b90_heldRef layout");
}

namespace {
// Struct_140be0b90_d: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140be0b90_d {
    unsigned char _pad_0[0x68];
    char* heldHandle;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_140be0b90_d) == 0x70, "Struct_140be0b90_d layout");
}

namespace {
// Struct_140be0b90_globals: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be0b90_globals {
    unsigned char _pad_0[0x1F8];
    unsigned char releaseQueue[0x30];         // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int releaseStamp;                         // 228  src: GUESS (low)
};
static_assert(sizeof(Struct_140be0b90_globals) == 0x22C, "Struct_140be0b90_globals layout");
}

// Opaque_140be0b90_lookup: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140be0b90_lookup;

namespace {
struct Struct_140be0b90_node;
}
namespace {
// Struct_140be0b90_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be0b90_entry {
    unsigned char _pad_0[0x20];
    Struct_140be0b90_node* projectData;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be0b90_entry) == 0x28, "Struct_140be0b90_entry layout");
}

namespace {
// Struct_140be0b90_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140be0b90_node {
    unsigned char _pad_0[0x20];
    void* characterPaths;                        // 20  src: GUESS (low)
    int characterCount;                          // 28  src: GUESS (low)
    unsigned char _pad_2C[0x2C];
    unsigned long long rootPath;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140be0b90_node) == 0x60, "Struct_140be0b90_node layout");
}

struct Dst;
struct Loader;

extern "C" void BSResource_EntryQueue_Push_c8620(void* base, void* node, unsigned int selector);  // 140bc8620
extern "C" void* BSResourceAssetLoader_dtor(void* self);  // 140be14e0
extern "C" void hkbHandlePointer_assign(void* dst, void* src);  // 140be24f0
extern "C" _A0x3d37f7d5__BSResourceAssetLoader* BSResourceAssetLoader_ctor_e2d50(_A0x3d37f7d5__BSResourceAssetLoader* self);  // 140be2d50
extern "C" bool BShkbUtils_BuildResourcePath(const char* dirPath, const void* src, void* outPath);  // 140ec0e50

extern "C" char* DAT_1432045f0;
extern "C" char DAT_141b58020[];
extern "C" char DAT_14325f8f0[];

namespace {
struct Frame {
    alignas(8) char d[0x90];  // ctor sub_140be2d50 writes to +0x82 (retail room 0x90)
    Frame() { BSResourceAssetLoader_ctor_e2d50((_A0x3d37f7d5__BSResourceAssetLoader*)d); }
    ~Frame() { BSResourceAssetLoader_dtor(d); }
};
}

extern "C" bool sub_140be0b90(Opaque_140be0b90_lookup* lookup /* src: GUESS (low) */, long long hash /* src: GUESS (low) */, Struct_140be0b90* ctx /* src: GUESS (low) */) {
    bool r = false;
    Frame f;
    Struct_140be0b90_entry* entry = (Struct_140be0b90_entry*)(*(char* (**)(void*, char*, long long, void*, unsigned long long))(*(char**)f.d + 0x18))(  // src: GUESS (low)
        f.d, (char*)lookup, hash, hkbProjectDataClass, 0xFFFFFFFFFFFFFFFEull);
    char* held = 0;  // src: GUESS (medium) refcounted object acquired below
    Struct_140be0b90_heldRef* heldRef = 0;  // src: GUESS (medium) copy of held used for release
    if (((Struct_140be0b90_d*)f.d)->heldHandle) {
        hkbHandlePointer_assign(&held, ((Struct_140be0b90_d*)f.d)->heldHandle + 8);
        heldRef = (Struct_140be0b90_heldRef*)held;
    }
    if (entry) {
        Struct_140be0b90_node* node = entry->projectData;  // src: GUESS (medium) node of entry
        if (node) {
            if (node->characterCount > 0) {
                BShkbUtils_BuildResourcePath((char*)lookup, (const void*)(node->rootPath & 0xFFFFFFFFFFFFFFFEull), ctx);
                const char* name = str_Empty_19;  // src: GUESS (medium) default name when ctx has none
                if (ctx->pathText)
                    name = (const char*)ctx->pathText;
                BShkbUtils_BuildResourcePath(name, (const void*)(*(unsigned long long*)(node->characterPaths) & 0xFFFFFFFFFFFFFFFEull), ctx);
                r = true;
            }
        }
    }
    if (heldRef) {
        Struct_140be0b90_globals* globals = (Struct_140be0b90_globals*)BSResource_EntryDB_BShkbHkxDB_pInstance;  // src: GUESS (medium) global context block
        volatile long* refcount = (volatile long*)&heldRef->state;  // src: GUESS (high) refcount at +0xc
        long rcVal = *refcount;  // src: GUESS (medium) current refcount snapshot
        long expected;  // src: GUESS (medium) value seen before the exchange
        for (;;) {
            for (;;) {
                expected = rcVal;
                if (rcVal == 0x30000001) break;
                rcVal = _InterlockedCompareExchange(refcount, rcVal - 1, rcVal);
                if (rcVal == expected) goto done;
            }
            rcVal = _InterlockedCompareExchange(refcount, 0x40000000, 0x30000001);
            if (rcVal == 0x30000001) break;
        }
        BSResource_EntryQueue_Push_c8620(&globals->releaseQueue, held, globals->releaseStamp + 1);
    }
done:
    return r;
}
