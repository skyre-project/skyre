// name: BGSQueuedGrassModelHandles::AddRequest  // src: FO4_PDB (order: between 140206560 and 1402067f0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 515, here 532)
// sub_1402065d0: looks up and loads a mesh resource entry and appends it to the owner's small array
#include "types/Struct_140197870.h"
#include "types/BSQueuedResourceCollection.h"
#include "types/TESModel.h"
#include "types/Struct_140ec9c20.h"
#include "types/QueuedFile.h"
#include "types/BSQueuedResourceCollectionBase.h"
#include "types/TESGrass.h"
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1402065d0_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402065d0_a1 {
    unsigned char _pad_0[0x30];
    void* model;  // 30  src: GUESS (medium)
};
}
struct TESModel;

namespace {
// Struct_1402065d0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402065d0_p {
    unsigned char _pad_0[0xC];
    unsigned int stateFlags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402065d0_p) == 0x10, "Struct_1402065d0_p layout");
}

namespace {
// Struct_1402065d0_arrBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402065d0_arrBase {
    unsigned int capacity;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    unsigned char count[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402065d0_arrBase) == 0x30, "Struct_1402065d0_arrBase layout");
}

// Opaque_1402065d0_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402065d0_entry;

struct Desc;
struct IAllocatorFunctor;

extern "C" void sub_1401d1510(TESModel* obj, void* src);
extern "C" bool BSResource_EntryDB_GetOrCreateEntry_0bd20(void* cacheBase, void* key, void* outEntry, char skipLock);  // 14020bd20
extern "C" void BSModelDB_ReleaseEntry(void* node);  // 14020c650
extern "C" int MeshRequestQueue_QueueRequest(void* self, void* src, void* entry, void* owner, int bucket, void* desc);  // 14020ca20
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char* BSResource_PrepareName(void* dst, unsigned long long size, const char* a, const void* b);  // 140ecdeb0
extern "C" char* BSResource_FileID_ctor_d3d40(void* a, void* b, void* c);  // 140ed3d40
extern "C" void* BSResource_ID_ctor(void* self, const void* arg);  // 140ed3e80

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417ff7a0[];
extern "C" void (*DAT_142079500)();
extern "C" char* DAT_14219dee8;
extern "C" unsigned int DAT_1421a3e68;

struct IAllocatorFunctor {
    void* vtbl;
};

namespace {
struct SmallArrayAllocFunctor : IAllocatorFunctor {
    void* arrayBase;

    __forceinline SmallArrayAllocFunctor(void* base) {
        vtbl = vtbl_1417ff7a0;
        arrayBase = base;
    }

    __forceinline ~SmallArrayAllocFunctor() {
        vtbl = vtbl_1417e1408;
    }
};

struct NodePtr {
    char* p;

    __forceinline NodePtr() : p(nullptr) {}
    __forceinline ~NodePtr() {
        BSModelDB_ReleaseEntry(p);
    }
};

struct FixedStr {
    void* data;

    __forceinline FixedStr() : data(nullptr) {}
    __forceinline FixedStr(const FixedStr& rhs) {
        BSFixedString_ctor_b1040(&data, (void*)&rhs.data);
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release(&data);
    }
};

struct ElemPair {
    NodePtr node;
    FixedStr str;

    __forceinline ElemPair(NodePtr& n, const FixedStr& s) {
        node.p = n.p;
        n.p = nullptr;
        BSFixedString_ctor_b1040(&str.data, (void*)&s.data);
    }

    __forceinline ElemPair(ElemPair&& rhs) {
        node.p = rhs.node.p;
        rhs.node.p = nullptr;
        BSFixedString_ctor_b1040(&str.data, &rhs.str.data);
    }
};

struct HashKey {
    long long parts[2];
};

struct LookupKey {
    long long low;
    unsigned int high;
    unsigned int pad;
};
}

extern "C" void sub_1402065d0(BSQueuedResourceCollectionBase* owner /* src: GUESS (medium) */, TESGrass* ref /* src: GUESS (medium) */, Desc* desc /* src: GUESS (medium) */) {
    void** subObj = &(((Struct_1402065d0_a1*)ref)->model);  // model sub-object at +0x30
    sub_1401d1510((TESModel*)(ref ? subObj : nullptr), owner);

    char* rawPath = (char*)((TESModel*)subObj)->GetModel();

    char pathBuf[264];  // src: GUESS (medium)
    char* fullPath = BSResource_PrepareName(pathBuf, 0x104, rawPath, "meshes\\");  // src: GUESS (medium)

    HashKey hashKey;  // src: GUESS (medium)
    BSResource_ID_ctor(hashKey.parts, fullPath);

    unsigned int tag = CellGrassDir;  // src: GUESS (low)
    LookupKey lookupKey;  // src: GUESS (medium)
    BSResource_FileID_ctor_d3d40(&lookupKey, (char*)(uintptr_t)(unsigned int)hashKey.parts[0], (char*)(uintptr_t)*((unsigned int*)&hashKey.parts[0] + 1));
    lookupKey.high = tag;

    NodePtr node;  // src: GUESS (medium)
    Struct_140197870* mgr = (Struct_140197870*)BSResource_EntryDB_BSModelDB_D_pInstance;  // src: GUESS (medium)
    Opaque_1402065d0_entry* entry = nullptr;  // src: GUESS (medium)

    if (BSResource_EntryDB_GetOrCreateEntry_0bd20(&mgr->entryDatabase, &lookupKey.low, &entry, 0)) {
        if (MeshRequestQueue_QueueRequest(&mgr->entryDatabase, nullptr, entry, &node.p, 1, desc) == 6) {
            BSResource_IEntryDB_QRequestQueuedCB_instance();
        }
    }

    FixedStr emptyStr;  // src: GUESS (medium)
    if (node.p) {
        bool match = (((((Struct_1402065d0_p*)node.p)->stateFlags & 0x70000000u) - 0x10000000u) & 0xEFFFFFFFu) == 0;  // src: GUESS (low)

        ElemPair temp(node, emptyStr);  // src: GUESS (medium)

        Struct_1402065d0_arrBase* arrBase = (Struct_1402065d0_arrBase*)&((BSQueuedResourceCollection*)owner)->entryCapacity;  // src: GUESS (medium)
        unsigned int idx;  // src: GUESS (medium)
        {
            SmallArrayAllocFunctor alloc(((char*)arrBase));  // src: GUESS (medium)
            unsigned int cap = arrBase->capacity & 0x7FFFFFFFu;  // src: GUESS (medium)
            idx = BSTArrayBase_AddUninitialized(&arrBase->count, &alloc, cap, 0x10);
        }

        char* dataPtr = ((int)arrBase->capacity < 0) ? (char*)&arrBase->entries : arrBase->entries;  // src: GUESS (medium)
        ElemPair* slot = &((ElemPair*)dataPtr)[(uintptr_t)idx];  // src: GUESS (medium)
        if (slot) {
            new (slot) ElemPair(static_cast<ElemPair&&>(temp));
        }

        if (match) {
            *(unsigned int*)&owner->busyCount += 1;
        }
    }
}
