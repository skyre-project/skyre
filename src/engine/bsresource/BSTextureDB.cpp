// BSTextureDB: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTextureDB.h
#include "types/BSTextureDB.h"
#include "types/Struct_140ec9c20.h"
#include "types/NiRefObject.h"
#include "field_vcall_fixed_strings_ref.h"
#include <windows.h>
#include <intrin.h>
#include "types/Struct_140fd4010.h"
#include "skd_ints.h"
#include "types/NiSourceTexture.h"
#include "types/BSResource__StreamBase.h"
#include "types/MemoryManager.h"
#include <new>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140fd66f0_arHandle: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fd66f0_arHandle {
    unsigned char _pad_0[0x28];
    void* texture;  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140fd5e10_sub_140fd8670: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140fd5e10_sub_140fd8670 {
    unsigned char _pad_0[0x4];
    unsigned int firstExtensionId;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int secondExtensionId;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x8];
    unsigned int thirdExtensionId;  // 1C  src: GUESS (medium)
};
}
struct BSResourceLoaderContext;
namespace {
// Struct_140fd3840_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd3840_manager {
    unsigned char _pad_0[0xD0];
    unsigned char database[0x8];  // D0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140fd3840_manager) == 0xD8, "Struct_140fd3840_manager layout");
}
extern "C" char* BSResource_PrepareName(void*, unsigned long long, const char*, const void*);  // 140ecdeb0
extern "C" char BSTextureDB_IsNameCubeMap(void*);  // 140fd6620
extern "C" void* BSResource_ID_ctor(void*, const void*);  // 140ed3e80
extern "C" char BSResource_ConcurrentCache_FindOrCreateEntry(void*, void*, void*, unsigned);  // 140fd4b60
extern "C" unsigned int BSResource_EntryDB_BSTextureDB_DBTraits_RequestEntry(BSResourceLoaderContext*, const char*, void*, void*, int, void*);  // 140fd53b0
extern "C" void ReleasePooledNodeRef(NiRefObject*);  // 14024dc20
extern "C" char str_141a425e0[];
extern "C" char* DAT_1431a4fb0;
extern "C" void (*DAT_142079500)();
namespace {
// Struct_140fd39a0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fd39a0_p {
    unsigned char _pad_0[0x28];
    void* texture;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd39a0_p) == 0x30, "Struct_140fd39a0_p layout");
}
namespace {
// Struct_140fd39a0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd39a0_node {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd39a0_node) == 0x10, "Struct_140fd39a0_node layout");
}
extern "C" void sub_14020c310();
extern "C" unsigned BSResource_FinishJob(char* a1, char* a2);  // 140508860
extern "C" int BSQueuedResourceCollection_ProcessDeferredJobs(long long* self, long long context, long long param_3, long long param_4);  // 140ecd910
extern "C" bool ReturnFalse_cdbb0();  // 140ecdbb0
extern "C" unsigned sub_140fd4870(char* table, long long a2, char* entry, long long* mostRecent, long long a5);
extern "C" char DAT_14331b50c;
extern "C" __declspec(thread) void* tls_onWaitHandleCB;
// module TLS +0x888: a function pointer
namespace {

struct TexParams {
    int a5;
    char a4;
    unsigned char a6;
    char pad;
};

struct NodeGuard {
    long long p;
    __forceinline NodeGuard() : p(0) {}
    __forceinline ~NodeGuard() { ReleasePooledNodeRef((NiRefObject*)p); }
};

}
namespace {
// Struct_140fd3e10_tab: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd3e10_tab {
    unsigned char _pad_0[0x110];
    void* buckets;                       // 110  src: GUESS (low)
    unsigned int count;                // 118  src: GUESS (low)
    unsigned char _pad_11C[0x10];
    unsigned char lock[0x4];  // 12C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd3e10_tab) == 0x130, "Struct_140fd3e10_tab layout");
}
extern "C" char* BSResource_ScopedGlobalRef_ctor(void* g);  // 140ec7ef0
extern "C" char BSResource_ArchiveIndex_FindEntry(void* g, unsigned* key);  // 140ec8eb0
extern "C" void sub_140ec7f60(void* g);
extern "C" char DAT_1420b6390[];
namespace {
struct Guard {
    char b[0xC0];
    Guard() { BSResource_ScopedGlobalRef_ctor(b); }
    ~Guard() { sub_140ec7f60(b); }
};
}
namespace {
// Struct_140fd4010_cache: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fd4010_cache {
    unsigned char _pad_0[0x14];
    int hitCount;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x4];
    int lock;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd4010_cache) == 0x20, "Struct_140fd4010_cache layout");
}
extern "C" long long BSResource_ConcurrentCache_FindSlot(void* tbl, void* key, void* hint);  // 140fd5a50
// sub_140fd42f0: cloned from sub_14050d080 (same instruction shape; address references re-pointed by shapeclone.py)
// Drains three intrusive node lists rooted at a1+0x8 / a1+0x20 (next at +0x400), then tail-calls sub_140ce3f60(a1).
namespace {
// Struct_140fd42f0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd42f0_node {
    unsigned char _pad_0[0x400];
    char* nextNode;  // 400  src: GUESS (low)
};
static_assert(sizeof(Struct_140fd42f0_node) == 0x408, "Struct_140fd42f0_node layout");
}
namespace {
// Struct_140fd42f0_limit: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd42f0_limit {
    void* nextBlock;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd42f0_limit) == 0x8, "Struct_140fd42f0_limit layout");
}
namespace {
// Struct_140fd42f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fd42f0_self {
    unsigned char _pad_0[0x8];
    unsigned char headBlock[0x8];           // 08  src: GUESS (medium)
    void* listHead;                        // 10  src: GUESS (low)
    void* tailBlock;                        // 18  src: GUESS (medium)
    void* tailNode;                        // 20  src: GUESS (low)
    unsigned long long unk28;           // 28
    void* nextNode;                        // 30  src: GUESS (low)
    int popCount;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140fd42f0_self) == 0x40, "Struct_140fd42f0_self layout");
}
extern "C" void DeallocateFromScrapHeap(void*, void*);  // 140ce3f90
extern "C" void ScrapHeapAllocator_Dtor(void*);  // 140ce3f60
// 140ce3f60
typedef void (*RelFn)(char*, char*);
typedef long long (*TailFn)(char*);
struct NiRefObject;
namespace {
// Struct_140fd6400_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd6400_record {
    unsigned char _pad_0[0x28];
    void* texture;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd6400_record) == 0x30, "Struct_140fd6400_record layout");
}
extern "C" bool BSTextureDB_GetCached(void* a, void* out);  // 140fd4010
// Opaque_140fd6550_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fd6550_unused;
struct RcObj {
    void** vt;
    volatile long rc;
};
extern "C" void BSResource_EntryDB_BSTextureDB_DBTraits_FlushReleases(void*, bool);  // 140fd83c0
extern "C" __declspec(thread) unsigned char tls_textureDBForceRelease;
extern "C" char DAT_141a6b228[];
extern "C" char* crt_strstr_a97e6(const char* s, const char* needle);  // 1415a97e6
// Opaque_140fd6650_resolved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fd6650_resolved;
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" long long NiSourceTexture_Create_f36a0(char** p, void* g, bool b, int c);  // 140ef36a0
extern "C" void sub_140fd6350(void* p);
extern "C" char DAT_1420cefa0[];
namespace {
// Struct_140fd66f0_sourceObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd66f0_sourceObj {
    unsigned char _pad_0[0xC];
    unsigned int stateAndRefCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd66f0_sourceObj) == 0x10, "Struct_140fd66f0_sourceObj layout");
}
namespace {
// Struct_140fd5e10_Head_raw: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140fd5e10_Head_raw {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];           // 0C
    unsigned int unk14;                 // 14
    char* unk18;                        // 18
    unsigned char _pad_20[0x8];
    unsigned long long unk28;           // 28
    unsigned int unk30;                 // 30
};
static_assert(sizeof(Struct_140fd5e10_Head_raw) == 0x38, "Struct_140fd5e10_Head_raw layout");
}
namespace {
// Struct_140fd5e10_ListHeadCtor_c: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140fd5e10_ListHeadCtor_c {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_140fd5e10_ListHeadCtor_c) == 0x18, "Struct_140fd5e10_ListHeadCtor_c layout");
}
namespace {
// Struct_140fd5e10_SlotCtor_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fd5e10_SlotCtor_p {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140fd5e10_SlotCtor_p) == 0x10, "Struct_140fd5e10_SlotCtor_p layout");
}
// Opaque_140fd5e10_loc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fd5e10_loc;
struct BSResource__IEntryDB;
struct MemoryManager;
extern "C" void EHVectorConstructorIterator(void* arr, unsigned long long elemSize, unsigned long long count,
                                            void* (*ctor)(void*), void (*dtor)(void*));
extern "C" void* BSResource_GetLocationRoot(void* out, char create);  // 140ece4c0
extern "C" void* BSResource_DAP_Allocate(unsigned int size);  // 140ecf950
extern "C" BSResource__IEntryDB* IEntryDB_ctor(void* self);  // 140ecd450
extern "C" void BSResource_IEntryDB_dtor_cd4c0(void* self);  // 140ecd4c0
extern "C" long long BSResource_RegisterDBForExtension(int id, void* db);  // 140ece7f0
extern "C" unsigned int BSResource_RegisterLocation_cd6d0(void* db, void* id, void* stream);  // 140ecd6d0
extern "C" char* BSTextureDB_GetExtensionIDs();  // 140fd8670
extern "C" long long sub_140fd7060(void*);
extern "C" void BSResourceBlockHolder_dtor_d7580(void*);  // 140fd7580
extern "C" void sub_140fd7260(void*);
extern "C" void sub_140fd7290(void*);
extern "C" char DAT_1433278e0[];
extern "C" char DAT_1420cf6f4[];
extern "C" char DAT_141a6b050[];
extern "C" char DAT_141b58020[];
extern "C" void* DAT_14331c518;
extern "C" void* DAT_143327890;
extern "C" char DAT_141a6b208[];
// BSTextureDB::NiTextureDBForwarded vftable
namespace {
typedef void (*DtorFn)(void*);

// Retail element ctors/dtors (0x140fd6ef0 list-head ctor, 0x140fd6f10 0xCD-fill slot ctor,
// 0x140fd7570/0x140fd75a0 `ret 0` dtors) are not in functions_all.csv; file-local copies.
void* ListHeadCtor(void* p) {
    Struct_140fd5e10_ListHeadCtor_c* c = (Struct_140fd5e10_ListHeadCtor_c*)p;
    *(unsigned*)c = 0;
    c->unk08 = nullptr;
    c->unk10 = &c->unk08;
    return p;
}
void* SlotCtor(void* p) {
    ((unsigned long long*)p)[0] = 0xCDCDCDCDCDCDCDCDull;
    *(unsigned long long*)&((Struct_140fd5e10_SlotCtor_p*)p)->unk08 = 0xCDCDCDCDCDCDCDCDull;
    return p;
}
void ListDtor(void*) {}
void SlotDtor(void*) {}

struct TagScope {
    unsigned saved;
    __forceinline TagScope(unsigned tag) {
        saved = tls_memContext;
        tls_memContext = tag;
    }
    __forceinline ~TagScope() { tls_memContext = saved; }
};

struct EntryDBBase {  // 0xd0
    char raw[0xd0];
    __forceinline EntryDBBase() { IEntryDB_ctor(this); }
    __forceinline ~EntryDBBase() { BSResource_IEntryDB_dtor_cd4c0(this); }
};

struct Head {  // 0x40
    char raw[0x40];
    __forceinline Head() {
        *(unsigned long long*)&((Struct_140fd5e10_Head_raw*)raw)->unk0C[0] = 0;
        ((Struct_140fd5e10_Head_raw*)raw)->unk14 = 0;
        ((Struct_140fd5e10_Head_raw*)raw)->unk18 = g_BSTextureDB_Initialize_data;
        ((Struct_140fd5e10_Head_raw*)raw)->unk28 = 0;
        ((Struct_140fd5e10_Head_raw*)raw)->unk30 = 0;
    }
    __forceinline ~Head() { sub_140fd7060(this); }
};

struct Buffer {  // 0x20
    void* data;
    unsigned long long cap;
    unsigned long long a;
    unsigned long long b;
    __forceinline Buffer() {
        data = BSResource_DAP_Allocate(0x200);
        cap = 0x40;
        a = 0;
        b = 0;
        memset(data, 0, 0x200);
    }
    __forceinline ~Buffer() { BSResourceBlockHolder_dtor_d7580(this); }
};

template <unsigned N, DtorFn D>
struct Buckets {
    void* lists[N][3];  // 0x18-byte list heads (8-aligned)
    unsigned count;
    __forceinline Buckets() {
        EHVectorConstructorIterator(lists, 0x18, N, ListHeadCtor, ListDtor);
        count = 0;
    }
    __forceinline ~Buckets() { D(this); }
};

struct Pool {  // 0x400 slots
    unsigned long long slots[0x400][2];
    void* freeList[0x400];
    unsigned freeCount;
    unsigned long long tail;
    __forceinline Pool() {
        EHVectorConstructorIterator(slots, 0x10, 0x400, SlotCtor, SlotDtor);
        freeCount = 0x400;
        unsigned long long(*s)[2] = slots;
        void** f = freeList;
        for (unsigned long long n = 0x400; n; --n) *f++ = s++;
        tail = 0;
    }
};

struct Body {  // at +0xd0
    Head head;                               // +0x0d0
    Buffer buffer;                           // +0x110
    Buckets<8, sub_140fd7260> buckets8;      // +0x130
    Buckets<0x20, sub_140fd7290> buckets32;  // +0x1f8
    void* location;                          // +0x500
    Pool pool;                               // +0x508
    __forceinline Body() : location(0) {}
};

struct TextureDB : EntryDBBase {
    Body body;
    __forceinline TextureDB() { *(char**)this = BSResource_EntryDB_BSTextureDB_DBTraits_vftable; }
};

struct Stream {  // BSResource::Stream: refcount in the upper 20 bits of +0x10
    virtual void DeleteThis(bool free) = 0;
};

struct StreamPtr {
    Stream* p;
    __forceinline StreamPtr() : p(0) {}
    __forceinline ~StreamPtr() {
        if (Stream* s = p) {
            volatile long* rc = (volatile long*)&((BSResource__StreamBase*)s)->flags;
            long cur = *rc, prev, next;
            do {
                prev = cur;
                next = cur - 0x1000;
                cur = _InterlockedCompareExchange(rc, next, prev);
            } while (cur != prev);
            if ((next & 0xfffff000) == 0) s->DeleteThis(true);
        }
    }
};

struct Location {
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual int DoCreateStream(const char* name, StreamPtr* out, unsigned long long* info, bool write) = 0;
};

struct Forwarder {
    void* vt;
    __forceinline Forwarder() { vt = BSTextureDB_NiTextureDBForwarded_vftable; }
    static __forceinline void* operator new(size_t n) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static __forceinline void operator delete(void*) {}
};
}

// sub_140fd3840  name: BSTextureDB::Request  // src: LE_MAP (?Request@BSTextureDB@@YA?AW4ErrorCode@BSResource@@PBDAAV?$BSTSmartPointer@V?$Entry@V?$NiPointer@VNiTexture@@@@UCArgs@?$EntryDBTraits@UDBTraits@BSTextureDB@@V?$EntryDB@UDBTraits@BSTextureDB@@@BSResource@@@BSResource@@@BSResource@@UHandleOPol@?$EntryDBTraits@UDBTraits@BSTextureDB@@V?$EntryDB@UDBTraits@BSTextureDB@@@BSResource@@@2@@@_N2W4NITEXTURE_READ_LEVEL@@I2@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140fd3840 -- load a texture by relative name: build "textures\<name>" in a 260-byte buffer (sub_140ecdeb0), determine the format flag
// (sub_140fd6620 unless supplied), look the path up in the texture cache (manager DAT_1431a4fb0 + 0xd0: sub_140fd4b60) and create/fetch it
// (sub_140fd53b0 with an options block {p5, fmt, p7, 0}); on a failure code other than 0/6 release *out. Returns the status (1 when no name).
// static
int BSTextureDB::Request(const char* name /* src: GUESS (high) */, int64_t* out /* src: GUESS (high) */, bool reuseCache /* src: GUESS (low) */, char fmt /* src: GUESS (medium) */, unsigned optA /* src: GUESS (medium) */, unsigned loadFlags /* src: GUESS (low) */, unsigned char optC /* src: GUESS (medium) */) {
    SKD_FN(140fd3840);
    int status = 1;  // src: GUESS (medium)
    if (name && *name) {
        char pathBuf[0x104];  // src: GUESS (medium)
        char* path = BSResource_PrepareName(pathBuf, 0x104, name, str_Textures_copy3);  // src: GUESS (medium)
        if (fmt == 0) fmt = BSTextureDB_IsNameCubeMap(path);
        struct {
            unsigned a;
            char b;
            unsigned char c;
            unsigned char d;
        } options;  // src: GUESS (medium)
        Struct_140fd3840_manager* manager = (Struct_140fd3840_manager*)g_BSTSingletonSDMBase_QInstancePtr_pinstanceS;  // src: GUESS (medium)
        options.a = optA;
        options.b = fmt;
        options.c = optC;
        options.d = 0;
        char keyBuf[24];  // src: GUESS (low)
        Struct_140ec9c20* key = (Struct_140ec9c20*)BSResource_ID_ctor(keyBuf, path);  // src: GUESS (low)
        long long cacheEntry = 0;  // src: GUESS (low)
        if (BSResource_ConcurrentCache_FindOrCreateEntry(&manager->database, key, &cacheEntry, reuseCache)) {
            status = BSResource_EntryDB_BSTextureDB_DBTraits_RequestEntry((BSResourceLoaderContext*)&manager->database, path, (void*)cacheEntry, out, loadFlags, &options);  // src: GUESS (low)
            if (status == 6) BSResource_IEntryDB_QRequestQueuedCB_instance();
        }
        if (status != 0 && status != 6 && (*out)) {
            NiRefObject* prev = (NiRefObject*)(*out);  // src: GUESS (medium)
            *out = 0;
            ReleasePooledNodeRef(prev);
        }
    }
    return status;  // src: GUESS (low)
}

// sub_140fd39a0  name: BSTextureDB::Demand  // src: FO4_PDB (?Demand@BSTextureDB@@YA?AW4ErrorCode@BSResource@@PEBDAEAV?$NiPointer@VNiTexture@@@@_N2I222@Z, matched within its source file (tools: small pool), confidence: medium: score 19.4, gap 10.0)
// sub_140fd39a0 -- resolve/load a texture named Source (prefixed "textures\\") into *a2,
//   waiting on the async loader state (flags @+0xc, 0x70000000 mask) with a bounded Sleep spin.
// static
unsigned int BSTextureDB::Demand(char* Source /* src: GUESS (high) */, volatile long** refHolder /* src: GUESS (medium) */, bool locked /* src: GUESS (medium) */, char paramFlag /* src: GUESS (low) */, int paramInt /* src: GUESS (low) */, unsigned char paramByte /* src: GUESS (low) */, char useLoader /* src: GUESS (medium) */) {
    SKD_FN(140fd39a0);
    unsigned int result = 1;  // src: GUESS (medium)
    NodeGuard guard;  // src: GUESS (medium) (owns the loaded node)

    volatile long* oldObj = *refHolder;  // src: GUESS (medium)
    if (oldObj) {
        *refHolder = nullptr;
        if (_InterlockedExchangeAdd(oldObj + 2, -1) == 1) {
            ((NiRefObject*)oldObj)->DeleteThis();
        }
    }

    if (useLoader && ReturnFalse_cdbb0()) {
        result = 1;
        if (Source && *Source) {
            char dest1[264];  // src: GUESS (medium) (path buffer, MAX_PATH+8)
            char* path = ((char* (*)(char* dst, unsigned long long size, char* a, char* b))BSResource_PrepareName)(dest1, 0x104, Source, "textures\\");  // src: GUESS (high) (full texture path)
            if (!paramFlag) {
                paramFlag = ((bool (*)(const char* s))BSTextureDB_IsNameCubeMap)(path);
            }
            TexParams params1;  // src: GUESS (medium) (request parameter block)
            params1.a5 = paramInt;
            params1.a4 = paramFlag;
            params1.a6 = paramByte;
            params1.pad = 0;

            char* mgr = g_BSTSingletonSDMBase_QInstancePtr_pinstanceS;  // src: GUESS (medium) (texture manager)
            long long keyBuf1[2];  // src: GUESS (medium) (key scratch)
            unsigned* key = (unsigned*)((Struct_140ec9c20 * (*)(long long* self, const void* arg)) BSResource_ID_ctor)(keyBuf1, path);  // src: GUESS (medium) (hash key)
            void* slot = nullptr;  // src: GUESS (medium) (cache slot out-param)
            if (((bool (*)(char* self, unsigned* key, void** out, bool locked))BSResource_ConcurrentCache_FindOrCreateEntry)(mgr + 0xD0, key, &slot, locked)) {
                result = ((unsigned (*)(char* a1, const char* a2, char* a3, long long* a4, int a5, char* a6))BSResource_EntryDB_BSTextureDB_DBTraits_RequestEntry)(mgr + 0xD0, path, (char*)slot, &guard.p, 1, (char*)&params1);
                if (result == 6) {
                    BSResource_IEntryDB_QRequestQueuedCB_instance();
                }
            }
            if (result != 0) {
                if (result != 6) {
                    NiRefObject* n = (NiRefObject*)(guard.p);  // src: GUESS (low) (node pointer)
                    if (n) {
                        guard.p = 0;
                        ReleasePooledNodeRef(n);
                    }
                }
            }
        }
        if (result == 6) {
            char* mgr = g_BSTSingletonSDMBase_QInstancePtr_pinstanceS;  // src: GUESS (medium) (texture manager)
            result = 1;
            Struct_140fd39a0_node* node = (Struct_140fd39a0_node*)guard.p;  // src: GUESS (medium) (loaded node)
            if (node) {
                unsigned int state = node->flags & 0x70000000u;  // src: GUESS (medium) (loader state bits)
                unsigned int spins = 0;  // src: GUESS (medium) (Sleep(0) spin count)
                int retries = 8;  // src: GUESS (medium) (manager retry budget)
                while (state != 0) {
                    if (((state - 0x30000000u) & 0xEFFFFFFFu) == 0) {
                        result = 0;
                        goto done_load;
                    }
                    if (state == 0x50000000u) {
                        result = 1;
                        goto done_load;
                    }
                    if (retries == 0) {
                        BSResource_FinishJob(mgr + 0xD0, (char*)guard.p);
                        state = node->flags & 0x70000000u;
                    } else if (BSResource_IEntryDB_bPrimaryLoadingThreadActive) {
                        if (!((bool (*)())tls_onWaitHandleCB)()) {
                            if (spins < 10000) {
                                ++spins;
                                Sleep(0);
                            } else {
                                Sleep(1);
                            }
                        }
                        state = node->flags & 0x70000000u;
                    } else {
                        BSQueuedResourceCollection_ProcessDeferredJobs((long long*)mgr, 0, 0, 0);
                        --retries;
                        state = node->flags & 0x70000000u;
                    }
                }
                result = 1;
            }
        }
    } else {
        if (!Source || !*Source) {
            return result;
        }
        char dest2[264];  // src: GUESS (medium) (path buffer, MAX_PATH+8)
        char* path = ((char* (*)(char* dst, unsigned long long size, char* a, char* b))BSResource_PrepareName)(dest2, 0x104, Source, "textures\\");  // src: GUESS (high) (full texture path)
        if (!paramFlag) {
            paramFlag = ((bool (*)(const char* s))BSTextureDB_IsNameCubeMap)(path);
        }
        TexParams params2;  // src: GUESS (medium) (request parameter block)
        params2.a5 = paramInt;
        params2.a4 = paramFlag;
        params2.a6 = paramByte;
        params2.pad = 0;

        char* mgr = g_BSTSingletonSDMBase_QInstancePtr_pinstanceS;  // src: GUESS (medium) (texture manager)
        long long keyBuf2[3];  // src: GUESS (medium) (key scratch)
        unsigned* key = (unsigned*)((Struct_140ec9c20 * (*)(long long* self, const void* arg)) BSResource_ID_ctor)(keyBuf2, path);  // src: GUESS (medium) (hash key)
        result = 1;
        void* slot = nullptr;  // src: GUESS (medium) (cache slot out-param)
        if (((bool (*)(char* self, unsigned* key, void** out, bool locked))BSResource_ConcurrentCache_FindOrCreateEntry)(mgr + 0xD0, key, &slot, locked)) {
            result = sub_140fd4870(mgr + 0xD0, (long long)path, (char*)slot, &guard.p, (long long)&params2);
        }
    }

done_load:
    if (result == 0) {
        volatile long* cur = *refHolder;  // src: GUESS (medium) (previously held object)
        volatile long* next = *(volatile long**)&((Struct_140fd39a0_p*)guard.p)->texture;  // src: GUESS (medium) (node's object, +0x28)
        if (cur != next) {
            if (next) {
                _InterlockedIncrement(next + 2);
            }
            *refHolder = next;
            if (cur && _InterlockedExchangeAdd(cur + 2, -1) == 1) {
                ((NiRefObject*)cur)->DeleteThis();
            }
        }
    }
    return result;
}

// sub_140fd3e10  name: BSTextureDB::GetDBID  // src: FO4_PDB (?GetDBID@BSTextureDB@@YA_NPEBDAEAUID@BSResource@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.6, gap 4.8)
// sub_140fd3e10 -- is the texture named `Source` (prefixed with "textures\") known to the resource table? Builds the path key
// (sub_140ecdeb0 formats into a 0x104 buffer, sub_140ed3e80 hashes it to a 12-byte key), takes a reader reference on the global
// table (lock count at +0x12c), probes its open-addressed bucket array (+0x110, size +0x118, step 5*i+1, empty-marker
// DAT_1420b6390) and reads the entry's state bits (+0xc & 0x70000000). If the state is "not loaded" (0x6...) retries via a guarded
// secondary lookup (sub_140ec8eb0). On success writes the key to *a2 and returns 1.
// static
char BSTextureDB::GetDBID(const char* Source /* src: GUESS (high) */, unsigned* outKey /* src: GUESS (medium) */) {
    SKD_FN(140fd3e10);
    char buf[264];  // src: GUESS (medium)
    const char* path = ((char* (*)(void* buf, unsigned long long n, const char* a, const void* b))BSResource_PrepareName)(buf, 0x104, Source, str_Textures_copy3);  // src: GUESS (medium)
    unsigned key[3];  // src: GUESS (medium)
    BSResource_ID_ctor(key, path);
    Struct_140fd3e10_tab* tab = (Struct_140fd3e10_tab*)(*(long long*)&g_BSTSingletonSDMBase_QInstancePtr_pinstanceS);  // src: GUESS (medium)
    unsigned state = 0x60000000;  // src: GUESS (medium)
    volatile long* rc = (volatile long*)&tab->lock;  // src: GUESS (medium)
    long observed = *rc;  // reader lock count, bumped with a CAS loop // src: GUESS (low)
    long expected;  // src: GUESS (low)
    do {
        expected = observed & 0x7FFFFFFF;
        observed = _InterlockedCompareExchange(rc, expected + 1, expected);
    } while (expected != observed);
    unsigned long long** slot = 0;  // src: GUESS (medium)
    unsigned cnt = tab->count;  // src: GUESS (medium)
    unsigned mask = cnt - 1;  // src: GUESS (medium)
    unsigned long long idx = key[0] & mask;  // src: GUESS (medium)
    unsigned long long** buckets = (unsigned long long**)tab->buckets;  // src: GUESS (medium)
    do {
        unsigned long long** prev = slot;  // src: GUESS (low)
        unsigned* ent = (unsigned*)buckets[idx];  // src: GUESS (medium)
        if (!ent) {
            slot = &buckets[idx];
            if (prev) slot = prev;
            cnt = 1;
        } else if (ent[2] == key[2] && (((unsigned long long)ent[1] << 32) | ent[0]) == (((unsigned long long)key[1] << 32) | key[0])) {
            slot = &buckets[idx];
            cnt = 1;
        } else if (!slot && (char*)ent == BSResource_QTombstone_deadbeef) {
            slot = &buckets[idx];
        }
        idx = mask & (unsigned)(5 * idx + 1);
        --cnt;
    } while (cnt);
    if (slot) {
        unsigned* e = (unsigned*)*slot;  // src: GUESS (medium)
        if (e && (char*)e != BSResource_QTombstone_deadbeef && e[2] == key[2] &&
            (((unsigned long long)e[1] << 32) | e[0]) == (((unsigned long long)key[1] << 32) | key[0]))
            state = e[3] & 0x70000000;
    }
    _InterlockedDecrement(rc);
    _mm_mfence();
    if (state == 0x60000000) {
        {
            Guard g;  // src: GUESS (medium)
            if (BSResource_ArchiveIndex_FindEntry(g.b + 8, key)) state = 0;
        }
        if (state == 0x60000000) return 0;
    }
    outKey[2] = key[2];
    *(unsigned long long*)outKey = ((unsigned long long)key[1] << 32) | key[0];
    return 1;
}

// sub_140fd4010  name: BSTextureDB::GetCached  // src: FO4_PDB (?GetCached@BSTextureDB@@YA_NPEBDAEAV?$RHandleType@V?$Entry@V?$NiPointer@VNiTexture@@@@UCArgs@?$EntryDBTraits@UDBTraits@BSTextureDB@@V?$EntryDB@UDBTraits@BSTextureDB@@@BSResource@@@BSResource@@@BSResource@@V?$EntryDB@UDBTraits@BSTextureDB@@@2@@BSResource@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.4, gap 6.5)
// static
bool BSTextureDB::GetCached(char* base_dir /* src: GUESS (low) */, s64* out_handle /* src: GUESS (medium) */) {
    SKD_FN(140fd4010);
    char path_buffer[264];  // src: GUESS (medium) (MAX_PATH-sized scratch buffer)
    char key_buf[16];  // src: GUESS (low) (key object passed by address)
    const char* texture_path = ((char* (*)(void* dst, unsigned long long size, const char* a, const void* b))BSResource_PrepareName)(path_buffer, 0x104u, base_dir, "textures\\");  // src: GUESS (low)
    Struct_140fd4010_cache* cache = (Struct_140fd4010_cache*)(g_BSTSingletonSDMBase_QInstancePtr_pinstanceS + 0x110);  // src: GUESS (low) (cache sub-object of global)
    Struct_140ec9c20* key_ptr = (Struct_140ec9c20*)BSResource_ID_ctor(key_buf, texture_path);  // src: GUESS (medium)
    unsigned spin_count = 0;  // src: GUESS (medium) (backoff counter for spin lock)
    long long handle = 0;  // src: GUESS (medium) (result handle, null if not found)
    long lock_state = cache->lock;  // src: GUESS (low) (spin lock word)
    // spin until the lock word is acquired; back off with Sleep(1) after 10000 tries
    for (;;) {
        long prev = _InterlockedCompareExchange((volatile long*)&cache->lock, (lock_state & 0x7FFFFFFF) + 1, lock_state & 0x7FFFFFFF);  // src: GUESS (medium)
        bool swapped = (lock_state & 0x7FFFFFFF) == prev;  // src: GUESS (medium)
        lock_state = prev;
        if (swapped)
            break;
        if (spin_count >= 0x2710) {
            Sleep(1);
        } else {
            ++spin_count;
            Sleep(0);
        }
    }
    long long* entry = (long long*)BSResource_ConcurrentCache_FindSlot(cache, key_ptr, BSResource_QTombstone_deadbeef);  // src: GUESS (medium)
    if (entry) {
        Struct_140fd4010* node = (Struct_140fd4010*)*entry;  // src: GUESS (medium)
        if (node) {
            // match on key, skip sentinel, and require refcount/flag bits clear
            if ((char*)node != BSResource_QTombstone_deadbeef && (int)node->unk08 == (int)key_ptr->directoryHash && (long long)node->unk00 == *(long long*)key_ptr && ((((node->refCount) & 0x70000000u) + 0xD0000000u) & 0xEFFFFFFFu) == 0) {
                _InterlockedIncrement((volatile long*)&node->refCount);
                ++cache->hitCount;
                handle = (long long)node;
            }
        }
    }
    _mm_mfence();
    _InterlockedDecrement((volatile long*)&cache->lock);
    NiRefObject* old_handle = (NiRefObject*)(*out_handle);  // src: GUESS (medium)
    if (handle != *out_handle) {
        *out_handle = handle;
        ReleasePooledNodeRef(old_handle);
    }
    return handle != 0;
}

// sub_140fd42f0  name: BSTextureDB::SetTexture  // src: FO4_PDB (?SetTexture@BSTextureDB@@YAXPEAVNiTexture@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.4, 2.1 above the next one)
// sub_140fd42f0: cloned from sub_14050d080 (same instruction shape; address references re-pointed by shapeclone.py)
// Drains three intrusive node lists rooted at a1+0x8 / a1+0x20 (next at +0x400), then tail-calls sub_140ce3f60(a1).
// static
long long BSTextureDB::SetTexture(void* self__p) {
    SKD_FN(140fd42f0);
    Struct_140fd42f0_self* self /* src: GUESS (medium) */ = (Struct_140fd42f0_self*)self__p;
    void** listHead = (void**)&self->headBlock;  // src: GUESS (medium) list head slot at +0x8
    Struct_140fd42f0_node* node;  // src: GUESS (low) current node
    char* nextNode;  // src: GUESS (low) next node read from +0x400
    char* tailNode;  // src: GUESS (low) next node in the third list
    RelFn releaseNode = (RelFn)DeallocateFromScrapHeap;  // src: GUESS (medium) per-node release callback
    if (self->popCount) {
        do {
            *(unsigned long long*)&self->nextNode += 8;
            Struct_140fd42f0_limit* limit = (Struct_140fd42f0_limit*)((char*)*listHead + 0x400);  // src: GUESS (low) bound for the cursor
            if ((unsigned long long)self->nextNode < (unsigned long long)limit) {
                node = (Struct_140fd42f0_node*)*listHead;
            } else {
                node = (Struct_140fd42f0_node*)limit->nextBlock;
                if ((char*)*listHead == (char*)self->tailBlock) {
                    self->unk28 = 0;
                    *(unsigned long long*)&self->nextNode = 0;
                    self->listHead = listHead;
                    self->tailBlock = nullptr;
                } else {
                    self->nextNode = node;
                }
                releaseNode((char*)self, (char*)*listHead);
                *listHead = node;
            }
        } while (--self->popCount != 0);
    } else {
        node = (Struct_140fd42f0_node*)*listHead;
    }
    if (node) {
        do {
            nextNode = node->nextNode;
            if ((char*)node == (char*)self->tailBlock) {
                self->unk28 = 0;
                *(unsigned long long*)&self->nextNode = 0;
                self->listHead = listHead;
                self->tailBlock = nullptr;
            } else {
                self->nextNode = nextNode;
            }
            releaseNode((char*)self, (char*)node);
            *listHead = nextNode;
            node = (Struct_140fd42f0_node*)nextNode;
        } while (nextNode);
    }
    self->listHead = listHead;
    self->tailBlock = nullptr;
    self->unk28 = 0;
    self->nextNode = nullptr;
    if (self->tailNode) {
        do {
            tailNode = *(char**)((char*)self->tailNode + 0x400);
            releaseNode((char*)self, (char*)self->tailNode);
            self->tailNode = tailNode;
        } while (tailNode);
    }
    return ((TailFn)ScrapHeapAllocator_Dtor)((char*)self);
}

// sub_140fd6400  name: BSTextureDB::GetTexture  // src: FO4_PDB (?GetTexture@BSTextureDB@@YA_NPEBDAEAV?$NiPointer@VNiTexture@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.7, gap 5.2)
// static
bool BSTextureDB::GetTexture(char* name /* src: GUESS (medium) */, volatile long** slot /* src: GUESS (medium) */) {
    SKD_FN(140fd6400);
    volatile long* object = nullptr;  // src: GUESS (medium)
    if (!name || !*name)
        return false;
    Struct_140fd6400_record* record = 0;  // src: GUESS (medium)
    bool found = BSTextureDB_GetCached(name, &record);  // src: GUESS (medium)
    NiRefObject* pendingRelease = nullptr;  // src: GUESS (low)
    NiRefObject* acquired = nullptr;  // src: GUESS (medium)
    unsigned state = 0;  // src: GUESS (low)
    if (found) {
        object = (volatile long*)record->texture;
        if (object)
            _InterlockedIncrement(object + 2);
        acquired = (NiRefObject*)object;
        state = 1;
    } else {
        pendingRelease = nullptr;
        state = 2;
    }
    NiRefObject* prev = (NiRefObject*)*slot;  // src: GUESS (medium)
    if ((volatile long*)prev != object) {
        if (object)
            _InterlockedIncrement(object + 2);
        *slot = object;
        if (prev && _InterlockedDecrement((volatile long*)&prev->_refCount) == 0)
            prev->DeleteThis();
    }
    if (state & 2) {
        state &= ~2u;
        if (pendingRelease) {
            if (_InterlockedExchangeAdd((volatile long*)&pendingRelease->_refCount, -1) == 1)
                pendingRelease->DeleteThis();
        }
    }
    if ((state & 1) && acquired && _InterlockedExchangeAdd((volatile long*)&acquired->_refCount, -1) == 1)
        acquired->DeleteThis();
    ReleasePooledNodeRef((NiRefObject*)record);
    return found;  // src: GUESS (low)
}

// sub_140fd6550  name: BSTextureDB::GetTexture  // src: FO4_PDB (?GetTexture@BSTextureDB@@YA_NPEBVBSFileEntry@@AEAV?$NiPointer@VNiTexture@@@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 6.4 above the next one)
// static
char BSTextureDB::GetTexture_140fd6550(void* unused__p, void* slot__p) {
    SKD_FN(140fd6550);
    Opaque_140fd6550_unused* unused /* src: GUESS (low) */ = (Opaque_140fd6550_unused*)unused__p;
    RcObj** slot /* src: GUESS (high) */ = (RcObj**)slot__p;
    RcObj* obj;  // src: GUESS (medium)
    obj = *slot;
    if (obj) {
        *slot = 0;
        // Last reference dropped: call the object's slot-1 virtual (destroy/free).
        if (_InterlockedExchangeAdd(&obj->rc, -1) == 1) {
            ((NiRefObject*)obj)->DeleteThis();
        }
    }
    return 0;
}

// sub_140fd65b0  name: BSTextureDB::CacheClear  // src: LE_MAP (?CacheClear@BSTextureDB@@YAX_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140fd65b0 -- run sub_140fd83c0(DAT_1431a4fb0, true) with module-TLS byte (+0x9e5) temporarily set to `v`.
// static
void BSTextureDB::CacheClear(unsigned char tlsValue /* src: GUESS (medium) */) {
    SKD_FN(140fd65b0);
    unsigned char savedTls = tls_textureDBForceRelease;  // src: GUESS (high) previous TLS byte, restored after the call
    tls_textureDBForceRelease = tlsValue;
    BSResource_EntryDB_BSTextureDB_DBTraits_FlushReleases((*(void**)&g_BSTSingletonSDMBase_QInstancePtr_pinstanceS), true);
    tls_textureDBForceRelease = savedTls;
}

// sub_140fd6620  name: BSTextureDB::IsNameCubeMap  // src: FO4_PDB (BSTextureDB::IsNameCubeMap, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.865), agrees with candidate rank 1)
// sub_140fd6620 -- true when the string contains the literal "_e.dd" (strstr != NULL).
// static
bool BSTextureDB::IsNameCubeMap(const char* s) {
    SKD_FN(140fd6620);
    return crt_strstr_a97e6(s, str_EDd) != 0;
}

// sub_140fd6650  name: BSTextureDB::CreateNullTexture  // src: FO4_PDB (order: between 140fd6620 and 140fd66f0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 114, here 140)
// static
bool BSTextureDB::CreateNullTexture(const char* path /* src: GUESS (medium) */, volatile long** slot /* src: GUESS (medium) */) {
    SKD_FN(140fd6650);
    char* fixedStr;  // src: GUESS (medium)
    Opaque_140fd6650_resolved* resolved = (Opaque_140fd6650_resolved*)BSFixedString_ctor_b0f90(&fixedStr, path);  // src: GUESS (low)
    NiSourceTexture* resource = (NiSourceTexture*)NiSourceTexture_Create_f36a0((char**)resolved, g_NiSourceTexture_Create_f3b40_double, true, 0);  // src: GUESS (medium)
    volatile long* oldResource = *slot;  // src: GUESS (high)
    if (*slot != (volatile long*)resource) {
        // Take a reference on the new resource before publishing it into the slot.
        if (resource)
            _InterlockedIncrement((volatile long*)&resource->_refCount);
        *slot = (volatile long*)resource;
        // Release the previous resource; the last reference drops the object via vtable slot 1.
        if (oldResource && _InterlockedExchangeAdd(oldResource + 2, 0xFFFFFFFF) == 1)
            ((NiRefObject*)oldResource)->DeleteThis();
    }
    BSFixedString_Release(&fixedStr);
    long long newResource = (long long)*slot;  // src: GUESS (high)
    if (newResource)
        sub_140fd6350((void*)newResource);  // src: GUESS (low)
    return newResource == 0;  // src: GUESS (low)
}

// sub_140fd66f0  name: BSTextureDB::GetTextureFromHandle  // src: FO4_PDB (BSTextureDB::GetTextureFromHandle, Diaphora partial match (Same rare MD Index, ratio 0.887), agrees with candidate rank 1)
// static
__int64 BSTextureDB::GetTextureFromHandle(volatile signed __int32** arspTexture /* name src: FO4_PDB */, s64* arHandle /* name src: FO4_PDB */) {
    SKD_FN(140fd66f0);
    volatile signed __int32* oldPtr = *arspTexture;  // src: GUESS (medium)
    Struct_140fd66f0_sourceObj* sourceObj;  // src: GUESS (medium)
    if (oldPtr) {
        // release the currently held refcounted pointer
        *arspTexture = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)(oldPtr + 2), -1) == 1)
            ((NiRefObject*)oldPtr)->DeleteThis();
    }
    sourceObj = (Struct_140fd66f0_sourceObj*)*arHandle;
    if (sourceObj) {
        // type/flags check on the source object at +0x0C
        unsigned int flagBits = (sourceObj->stateAndRefCount & 0x70000000u) + 0xD0000000u;  // src: GUESS (low)
        if ((flagBits & 0xEFFFFFFFu) == 0) {
            sourceObj = (Struct_140fd66f0_sourceObj*)*arHandle;
            volatile signed __int32* prevPtr = *arspTexture;  // src: GUESS (medium)
            volatile signed __int32* newPtr = *(volatile signed __int32**)&((Struct_140fd66f0_arHandle*)(*arHandle))->texture;  // src: GUESS (medium)
            if (*arspTexture != newPtr) {
                // take a new reference before publishing it
                if (newPtr)
                    _InterlockedIncrement((volatile long*)(newPtr + 2));
                *arspTexture = newPtr;
                if (prevPtr) {
                    // drop the reference to the previous pointer
                    if (_InterlockedExchangeAdd((volatile long*)(prevPtr + 2), -1) == 1)
                        return ((long long (*)(volatile int*))(*(const NiRefObject_vtbl**)prevPtr)->DeleteThis)(prevPtr);
                }
            }
        }
    }
    return (__int64)sourceObj;  // src: GUESS (low)
}

// sub_140fd5e10  name: BSTextureDB::Initialize  // src: GUESS (confidence: medium) (lazily constructs the texture DB singleton, opens NullStream, registers it under the three texture e)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140fd5e10: BSTextureDB setup (allocation tag 0xe). Lazily placement-constructs the texture
// entry database into its static storage (IEntryDB base, name/stream block, 0x200-byte zeroed
// buffer, 8- and 32-bucket arrays, 0x400-slot pool, final vftable) and publishes it; stores the
// global location at +0x500. Opens "NullStream" through the created location; if that fails, the
// empty and "textures\sky" IDs are pre-registered against the stream. Releases the stream,
// registers the database under the three texture extension ids, and lazily creates the
// NiTextureDB forwarder singleton.
// static
void BSTextureDB::Initialize() {
    SKD_FN(140fd5e10);
    TagScope tag(0xe);
    {
        Opaque_140fd5e10_loc* loc = 0;
        BSResource_GetLocationRoot(&loc, false);
        void* db = (*(void**)&g_BSTSingletonSDMBase_QInstancePtr_pinstanceS);
        if (!db) {
            db = new (g_BSResource_EntryDB_BSTextureDB_DBTraits) TextureDB();
            (*(void**)&g_BSTSingletonSDMBase_QInstancePtr_pinstanceS) = db;
        }
        ((TextureDB*)db)->body.location = loc;
    }
    {
        Location* created = 0;
        StreamPtr stream;
        BSResource_GetLocationRoot(&created, true);
        unsigned long long info = 0;
        if (!created->DoCreateStream("NullStream", &stream, &info, false)) {
            void* db = (*(void**)&g_BSTSingletonSDMBase_QInstancePtr_pinstanceS);
            char emptyId[0xc];
            BSResource_RegisterLocation_cd6d0(db, BSResource_ID_ctor(emptyId, str_Empty_19), &stream);
            db = (*(void**)&g_BSTSingletonSDMBase_QInstancePtr_pinstanceS);
            char skyId[0xc];
            BSResource_RegisterLocation_cd6d0(db, BSResource_ID_ctor(skyId, "textures\\sky"), &stream);
        }
    }
    void* db = (*(void**)&g_BSTSingletonSDMBase_QInstancePtr_pinstanceS);
    BSResource_RegisterDBForExtension(((Struct_140fd5e10_sub_140fd8670*)(BSTextureDB_GetExtensionIDs()))->firstExtensionId, db);
    db = (*(void**)&g_BSTSingletonSDMBase_QInstancePtr_pinstanceS);
    BSResource_RegisterDBForExtension(((Struct_140fd5e10_sub_140fd8670*)(BSTextureDB_GetExtensionIDs()))->secondExtensionId, db);
    db = (*(void**)&g_BSTSingletonSDMBase_QInstancePtr_pinstanceS);
    BSResource_RegisterDBForExtension(((Struct_140fd5e10_sub_140fd8670*)(BSTextureDB_GetExtensionIDs()))->thirdExtensionId, db);
    if (!g_pITextureDB) {
        void* f = new Forwarder();
        g_BSTextureDB_Initialize_ptr = f;
        g_pITextureDB = f;
    }
}
