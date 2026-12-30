// name: BSModelDB::QueuedHandles::AddRequest  // src: FO4_PDB (order: between 140fc9870 and 140fc9cb0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1356, here 994)
// sub_140fc98c0: resolves a mesh path, requests its stream entry, and appends the handle+name pair to the small array at +0x58.
#include "types/BSResourceEntry.h"
#include "types/Struct_140197870.h"
#include "types/Struct_140ec9c20.h"
#include "types/BSQueuedResourceCollectionBase.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_AppendPair_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_AppendPair_base_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140fc98c0_AppendPair_arr: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140fc98c0_AppendPair_arr {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
    unsigned char _pad_10[0x18];
    unsigned char unk28[0x8];  // 28
};
static_assert(sizeof(Struct_140fc98c0_AppendPair_arr) == 0x30, "Struct_140fc98c0_AppendPair_arr layout");
}

namespace {
// Struct_140fc98c0_StreamEntryPtr_mgr: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140fc98c0_StreamEntryPtr_mgr {
    unsigned char _pad_0[0x1F8];
    unsigned char unk1F8[0x30];         // 1F8
    unsigned int unk228;                // 228
};
static_assert(sizeof(Struct_140fc98c0_StreamEntryPtr_mgr) == 0x22C, "Struct_140fc98c0_StreamEntryPtr_mgr layout");
}

struct Desc;
struct IAllocatorFunctor;

extern "C" void BSResource_EntryDB_QueueReleasedEntry(void* base, void* val, unsigned int param3);  // 14019d710
extern "C" bool BSResource_EntryDB_GetOrCreateEntry_0bd20(void* cacheBase, void* key, void* outEntry, char skipLock);  // 14020bd20
extern "C" void sub_14020c310();
extern "C" int MeshRequestQueue_QueueRequest(void* self, void* src, void* entry, void* owner, int bucket, void* desc);  // 14020ca20
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char* BSResource_PrepareName(void* dst, unsigned long long size, const char* a, const void* b);  // 140ecdeb0
extern "C" void* BSResource_ID_ctor(void* self, const void* arg);  // 140ed3e80

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417ff7a0[];
extern "C" void (*DAT_142079500)();
extern "C" char* DAT_14219dee8;

namespace {

struct FixedStr {
    char* data;
    __forceinline FixedStr(const char* s) { BSFixedString_ctor_b0f90(&data, s); }
    __forceinline FixedStr(const FixedStr& o) { BSFixedString_ctor_b1040(&data, (void*)&o.data); }
    __forceinline ~FixedStr() { BSFixedString_Release(&data); }
};

struct StreamEntryPtr {
    char* p;
    __forceinline StreamEntryPtr() : p(nullptr) {}
    __forceinline ~StreamEntryPtr() {
        BSResourceEntry* c = (BSResourceEntry*)p;
        if (c) {
            char* mgr = BSResource_EntryDB_BSModelDB_D_pInstance;
            long v = c->refCount;
            for (;;) {
                long prev = v;
                if (v == 0x30000001) {
                    v = _InterlockedCompareExchange((volatile long*)&c->refCount, 0x40000000, 0x30000001);
                    if (v == 0x30000001) {
                        BSResource_EntryDB_QueueReleasedEntry((char*)((Struct_140fc98c0_StreamEntryPtr_mgr*)mgr)->unk1F8, c, *(unsigned int*)&((Struct_140fc98c0_StreamEntryPtr_mgr*)mgr)->unk228 + 1);
                        break;
                    }
                } else {
                    v = _InterlockedCompareExchange((volatile long*)&c->refCount, v - 1, v);
                    if (v == prev)
                        break;
                }
            }
        }
    }
};

struct PairItem {
    StreamEntryPtr entry;
    FixedStr name;
    __forceinline PairItem(StreamEntryPtr& srcEntry, const FixedStr& srcName)
        : entry(), name(srcName) {
        entry.p = srcEntry.p;
        srcEntry.p = nullptr;
    }
};

struct SmallAllocFunctor {
    void** vptr;
    void* alloc;
    __forceinline SmallAllocFunctor(void* a) : vptr(vtbl_1417ff7a0), alloc(a) {}
    __forceinline ~SmallAllocFunctor() { vptr = vtbl_1417e1408; }
};

__forceinline void AppendPair(char* self /* src: GUESS (medium) */, PairItem& item) {
    char* arr = self + 0x58;  // small array embedded at +0x58
    unsigned idx;
    {
        SmallAllocFunctor fn(arr);
        idx = BSTArrayBase_AddUninitialized((char*)((Struct_140fc98c0_AppendPair_arr*)arr)->unk28, &fn, *(unsigned*)arr & 0x7FFFFFFFu, 0x10u);
    }
    char* base = (*(int*)arr < 0) ? ((char*)&((Struct_140fc98c0_AppendPair_arr*)arr)->unk08) : *(char**)&((Struct_140fc98c0_AppendPair_arr*)arr)->unk08;
    char* dst = (char*)&((Struct_AppendPair_base_el*)base)[(size_t)idx];
    *(char**)dst = item.entry.p;
    item.entry.p = nullptr;
    BSFixedString_ctor_b1040(dst + 8, &item.name.data);
}

}  // namespace

extern "C" void sub_140fc98c0(BSQueuedResourceCollectionBase* self /* src: GUESS (medium) */, char* path /* src: GUESS (medium) */, Desc* desc /* src: GUESS (low) */) {
    if (!path || !*path)
        return;

    StreamEntryPtr owner;  // src: GUESS (medium) receives the stream entry handle
    char buf[264];  // src: GUESS (medium) scratch for the "meshes\\" joined path
    char* fullPath = BSResource_PrepareName(buf, 0x104u, path, "meshes\\");  // src: GUESS (medium)
    long long hashBuf[2];  // src: GUESS (medium) hash key of fullPath
    BSResource_ID_ctor(hashBuf, fullPath);

    int bucket = *(int*)&self->priority >> 16;  // src: GUESS (medium)
    Struct_140197870* mgr = (Struct_140197870*)BSResource_EntryDB_BSModelDB_D_pInstance;
    void* entry = nullptr;  // src: GUESS (medium)
    if (BSResource_EntryDB_GetOrCreateEntry_0bd20(&mgr->entryDatabase, hashBuf, &entry, 0)) {
        int res = MeshRequestQueue_QueueRequest(&mgr->entryDatabase, nullptr, entry, &owner.p, (unsigned char)bucket, desc);  // src: GUESS (medium)
        if (res == 6) {
            BSResource_IEntryDB_QRequestQueuedCB_instance();
            FixedStr fs(fullPath);  // src: GUESS (medium)
            if (owner.p) {
                PairItem item(owner, fs);
                AppendPair((char*)self, item);
                ++*(unsigned int*)&self->busyCount;
            }
        } else if (res == 0) {
            FixedStr fs(fullPath);
            if (owner.p) {
                PairItem item(owner, fs);
                AppendPair((char*)self, item);
            }
        }
    }
}
