// BSResource: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource.h
#include "types/BSResource.h"
#include "types/BSResource__Location.h"
#include <string.h>
#include <wctype.h>
#include <ctype.h>
#include "skd_ints.h"
#include "polymorphic_object.h"
#include "types/BSWin32TaskletManager.h"
#include "types/BSResource__LooseFileLocation.h"
#include "types/BSResource___A0xac99f91c__GlobalLocations.h"
#include <intrin.h>
#include <windows.h>
#include "types/Struct_140546d20.h"
#include "types/BSResource__Stream.h"
#include <stdint.h>
#include "types/Struct_140ec9c20.h"
#include "pex1_common.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BSResourceRecord.h"
#include "field_mem_alloc_free_tls_tag.h"
#include <new>
#include "types/Struct_14042d8f0.h"
#include "types/Struct_140428120.h"
#include "types/BSResourceLoaderContext.h"
#include "types/Struct_140508860.h"
#include "global_names.h"  // global names

namespace {
// Struct_14042eb70_poolBase: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14042eb70_poolBase {
    unsigned char _pad_0[0x2000];
    unsigned char recycleRing[0x8];  // 2000  src: GUESS (medium)
};
}
extern "C" long long BSResource_EntryDB_GetSingleton();  // 140ed2f00
extern "C" long long BSResource_SkipPrefix_cf9f0(long long, long long, long long);  // 140ecf9f0
struct BSTaskletManager;
struct BSWin32TaskletManager;
namespace {
// Struct_140ece330_DAT_14331b540: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ece330_DAT_14331b540 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ece330_DAT_14331b540) == 0x20, "Struct_140ece330_DAT_14331b540 layout");
}
extern "C" void* DAT_14331b518;
extern "C" unsigned int DAT_14331b528;
extern "C" char DAT_14331b510[];
extern "C" void* DAT_14331b538;
extern "C" void* DAT_14331b548;
extern "C" void* DAT_14331b550;
extern "C" void* DAT_14331b540;
extern "C" void* DAT_14331b558;
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" BSWin32TaskletManager* BSTaskletManager_QInstance(void);  // 140ec3870
extern "C" BSWin32TaskletManager* BSTaskletManager_DestroyTaskGroup(BSTaskletManager*, void*, unsigned char);  // 140ec3aa0
extern "C" void BSResource_ReadBuffer_KillSDM(void);  // 140edb870
extern "C" void BSResource_Private_UnregisterDefaultLocations(void);  // 140ed7a40
extern "C" void sub_140ed0670(void*);
extern "C" void BSResource_ArchiveIndexShutdown();  // 140ec8040
struct BSResource__LooseFileLocation;
struct BSResource___A0xac99f91c__GlobalLocations;
extern "C" void ResortPendingEntries(BSResource___A0xac99f91c__GlobalLocations*);  // 140ed2030
extern "C" void BSResource_GlobalLocations_Insert(BSResource___A0xac99f91c__GlobalLocations*, BSResource__LooseFileLocation*, unsigned int);  // 140ed2390
extern "C" int DAT_14331b530;
extern "C" void* DAT_1420cecc8;
extern "C" void* DAT_1420cecd0;
extern "C" char DAT_1420cecb8[];
extern "C" int DAT_14369a278;
extern "C" void InitBSResourceLocationGlobal(void);  // 1417b1be0
// module TLS +0x768
namespace {
struct TagScope_140ece650 {
    unsigned old;
    explicit TagScope_140ece650(unsigned v /* src: GUESS (medium) */) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_140ece650() { core1_tlsAllocTag = old; }
};
}
extern "C" long long BSResource_RegisterPathHash(void* pool /* src: GUESS (low) */, long long key /* src: GUESS (low) */) throw(...);  // 140ed0f10
namespace {
// Struct_140ece7f0_globalState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ece7f0_globalState {
    unsigned char _pad_0[0x4];
    unsigned char lock[0x14];          // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char extensionMap[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ece7f0_globalState) == 0x20, "Struct_140ece7f0_globalState layout");
}
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520
extern "C" __int64 BSTScatterTable_Insert_cfb80(char* self, int* a, __int64* b, char* out);  // 140ecfb80
extern "C" char* BSResource_ScopedGlobalRef_ctor(void* self);  // 140ec7ef0
extern "C" void sub_140ec7f60(void* ctxHead /* src: GUESS (low) */);
extern "C" bool sub_140ec8a60(void* self, void* a, void* b /* src: GUESS (low) */, void* c /* src: GUESS (low) */);
namespace {
struct ContextScope {
    char head[8];  // src: GUESS (low) context header storage
    char body[184];  // src: GUESS (low) context body passed to the lookup
    __forceinline ContextScope() {
        BSResource_ScopedGlobalRef_ctor(head);
    }
    __forceinline ~ContextScope() {
        sub_140ec7f60(head);
    }
};
}
struct BSResource___A0xac99f91c__LocationTree;
// Opaque_140ecec80_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ecec80_ctx;
extern "C" void* BSResource_ID_ctor(void* idOut, const void* path);  // 140ed3e80
extern "C" bool BSResource_FindRecordAndBuildStream(void* buf, void* id, void* out);  // 140ec89c0
extern "C" int BSResource_LocationTree_DoCreateStream(BSResource___A0xac99f91c__LocationTree* self, const void* path, void* out, void* idOut, bool noArchive);  // 140ed16b0
extern "C" char vtbl_141a44c70[];
extern "C" char vtbl_1417ff5b8[];
namespace {
// retail object 0xc0: ctor sub_140ec7ef0 memsets +0x8..0xb8 and writes +0xb8; its +0x8 part is the resolver state
// passed to sub_140ec8700 / sub_140ec87d0 / sub_140ec89c0 / sub_140ec8d00 (retail guard+8)
struct Holder {
    alignas(8) char raw[0xc0];
    Holder() { BSResource_ScopedGlobalRef_ctor(raw); }
    ~Holder() { ((void (*)(void* h))sub_140ec7f60)(raw); }
};
struct LocTree {
    void* vt;
    unsigned char flag;
    void* ctx;  // src: GUESS (low)
    void* root;
};
}
extern "C" char BSResource_ArchiveIndex_FindEntry(void*, void*);  // 140ec8eb0
namespace {
struct Cache {
    char b[0xc0];
    Cache() { BSResource_ScopedGlobalRef_ctor(this); }
    ~Cache() { ((void (*)(void*))sub_140ec7f60)(this); }
};
struct Tmp3 {
    long long a, b, c;
};
struct Loc {
    void* vt;
    char flag;
    void* p;
    void* q;
    Loc(void* a2) {
        flag = 0;
        vt = ((void**)vtbl_141a44c70);
        p = a2;
        q = g_pBSResource_Location_6;
    }
    ~Loc() {
        vt = ((void**)vtbl_1417ff5b8);
        if (flag) ((void (*)(void*))((const BSResource__Location_vtbl*)vtbl_1417ff5b8)->DoUnmount)(this);  // class: GUESS (confidence: medium) (read, not recorded)
    }
};
}
namespace {
// Struct_140ecf090_lookupKey: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ecf090_lookupKey {
    unsigned char _pad_0[0x4];
    unsigned int extension;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ecf090_lookupKey) == 0x8, "Struct_140ecf090_lookupKey layout");
}
// Opaque_140ecf090_cacheObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ecf090_cacheObj;
extern "C" char* BSResource_ScopedTableAccess_ctor(void* self);  // 140ec7e70
extern "C" void sub_140ec7ee0(void* self);
extern "C" void BSResource_Table_FindOrCreateRecord(void* self, void* key, void* stream);  // 140ec83d0
extern "C" unsigned int BSResource_RegisterLocation_cd6d0(void* a1, void* a2, void* a3);  // 140ecd6d0
extern "C" bool BSResource_ExtensionToDB_GetDB(void* self, unsigned int key, void* out);  // 140ed2250
namespace {
struct Guard11 {
    char* p;  // src: GUESS (medium) same buffer as the constructor argument
    Guard11(char* s /* src: GUESS (medium) buffer to guard */) : p(s) { BSResource_ScopedTableAccess_ctor(s); }
    ~Guard11() { sub_140ec7ee0(p); }
};
}
struct BSResourceRecord;
extern "C" BSResourceRecord* sub_140ec5cf0(void* mem, const char* path, void* tree, unsigned char b);
extern "C" unsigned char sub_140ec6630(void* arc);
extern "C" unsigned int sub_140ec6670(void* arc);
extern "C" bool sub_140ec6600(void* arc, void* name, void* size, unsigned int idx);
extern "C" char* ArchivePathKey_ctor(void* tmp, const char* name, const char* size);  // 140ed3eb0
extern "C" void sub_140ec6360(void* arc);
extern "C" int BSResourceRegistry_Dispatch(void* registry, void* pair);  // 140ed2640
extern "C" void BSArchiveReader_dtor(void* arc);  // 140ec6230
// BSResource::Location vftable
namespace {
struct TagScope_140ecf2e0 {
    unsigned old;
    TagScope_140ecf2e0(unsigned v /* src: GUESS (high) */) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_140ecf2e0() { core1_tlsAllocTag = old; }
};

struct Tree {
    void** vptr;
    char owned;
    void* p4;
    void* g;
    Tree(void* a /* src: GUESS (low) */) : vptr(((void**)vtbl_141a44c70)), owned(0), p4(a), g(g_pBSResource_Location_6) {}
    ~Tree() {
        vptr = ((void**)vtbl_1417ff5b8);
        if (owned) ((void (*)(void*))((const BSResource__Location_vtbl*)vtbl_1417ff5b8)->DoUnmount)(this);  // class: GUESS (confidence: medium) (read, not recorded)
    }
};

struct Archive {
    char raw[0x50];
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void operator delete(void* p, size_t n) { ((void (*)(void* p, unsigned long long bytes))operator_delete_sized)(p, n); }
    Archive(const char* path /* src: GUESS (high) */, Tree* tree /* src: GUESS (medium) */) { sub_140ec5cf0(this, path, tree, true); }
};

struct ArcRef {
    int* p;
    ArcRef(void* q /* src: GUESS (medium) */) : p((int*)q) {
        if (p) _InterlockedIncrement((volatile long*)p);
    }
    ~ArcRef() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)p, -1) == 1) {
                BSArchiveReader_dtor(p);
                ((void (*)(void* p, unsigned long long bytes))operator_delete_sized)(p, 0x50);
            }
        }
    }
};

struct PathRef {
    const char* path;
    ArcRef ref;
    PathRef(const char* s /* src: GUESS (medium) */, void* a /* src: GUESS (medium) */) : path(s), ref(a) {}
};

struct Listener {
    virtual void v0();
    virtual void onFile(unsigned long long name, unsigned long long size, void* key);  // slot 1 (+8)
};
}
// sub_140ecfa70: builds a BSResource LocationTree on the stack, calls the indirect resolver (a1,a2), returns its int result; dtor resets vptr and runs the release hook if flagged.
// Opaque_140ecfa70_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ecfa70_arg;
// Opaque_140ecfa70_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ecfa70_ctx;
// Opaque_140ecfa70_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ecfa70_key;
extern "C" char DAT_141a44c70[];
extern "C" char DAT_1417ff5b8[];
extern "C" void* DAT_1417ff5c8;
extern "C" void* DAT_141a44ca8;
namespace {
struct LocTree_140ecfa70 {
    void* vt;
    char flag;
    char pad[7];
    void* a3;
    void* g;
    ~LocTree_140ecfa70() {
        vt = BSResource_Location_vftable;
        if (flag)
            ((void (*)(void*))BSResource_Location_vftable_slot2)(this);
    }
};
}
extern "C" unsigned short SplitPathAtLastSeparator(void* src, void* p2, void* p3);  // 140ec0f70
extern "C" uint32_t _tls_index;
namespace {
struct PathSplitBuf {
    char buf[264];
    const char* ptr;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};
}
namespace {
// Struct_14042eb70_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042eb70_mgr {
    unsigned char _pad_0[0x128];
    unsigned char releaseQueue[0x30];         // 128  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int releasedCount;                         // 158  src: GUESS (low)
    unsigned char _pad_15C[0xC];
    unsigned char requestPool[0x3000];       // 168  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char recycleIndex[0x8];         // 3168  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14042eb70_mgr) == 0x3170, "Struct_14042eb70_mgr layout");
}
extern "C" unsigned int sub_14042e7c0(void* owner /* src: GUESS (medium) */, void* entry /* src: GUESS (medium) */, void* node /* src: GUESS (low) */, void* nodeData /* src: GUESS (low) */, int flags /* src: GUESS (low) */);
extern "C" void BSResource_EntryDB_BSFaceGenDB_TRI_DBTraits_FreeLoadRequest(void* pool /* src: GUESS (medium) */, unsigned long long node /* src: GUESS (medium) */);  // 14042c8e0
extern "C" void BSResource_EntryQueue_Push_2ee60(void* waitList /* src: GUESS (medium) */, void* entry /* src: GUESS (medium) */, unsigned int count /* src: GUESS (low) */);  // 14042ee60
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);
struct BSResourceLoaderContext;
namespace {
// Struct_140508860_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140508860_self {
    unsigned char _pad_0[0x438];
    unsigned char nodePool[0x8];  // 438  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSResourceLoaderContext)
};
static_assert(sizeof(Struct_140508860_self) == 0x440, "Struct_140508860_self layout");
}
namespace {
// Struct_140508860_workBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140508860_workBlock {
    unsigned char _pad_0[0x8];
    long long workTag;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140508860_workBlock) == 0x10, "Struct_140508860_workBlock layout");
}
extern "C" unsigned int BSResource_AcquireEntryReference(BSResourceLoaderContext* self, void* job, void* wb, void* x, void* out);  // 140509070
extern "C" bool BSTSmartPointer_CompareExchange_51e20(void* dst, void* src, void* out);  // 140151e20
extern "C" void BSTextureDB_DBTraits_Create(void* res, long long a, void* wb, void* c);  // 140fd5c30
namespace {
struct LObj {
    void* vt;
    long long pad;
    volatile long lc;
};
__forceinline void addL(LObj* obj /* src: GUESS (high) */) {
    long oldVal = obj->lc;  // src: GUESS (high)
    for (;;) {
        long casSeen = _InterlockedCompareExchange(&obj->lc, oldVal + 0x1000, oldVal);  // src: GUESS (high)
        if (casSeen == oldVal) break;
        oldVal = casSeen;
    }
}
__forceinline void subL(LObj* obj /* src: GUESS (high) */) {
    long oldVal = obj->lc;  // src: GUESS (high)
    long newCount;  // src: GUESS (high)
    for (;;) {
        newCount = oldVal - 0x1000;
        long casSeen = _InterlockedCompareExchange(&obj->lc, newCount, oldVal);  // src: GUESS (high)
        if (casSeen == oldVal) break;
        oldVal = casSeen;
    }
    if ((newCount & 0xFFFFF000) == 0) ((PolymorphicObject*)obj)->DeletingDtor(1);
}
struct LRef {
    LObj* p;
    explicit LRef(LObj* o) : p(o) {
        if (o) addL(o);
    }
    ~LRef() {
        if (p) subL(p);
    }
};
}
extern "C" void sub_140ecff70(void* owner /* src: GUESS (low) */, unsigned long long* rec /* src: GUESS (medium) */);

// sub_140ecdeb0  name: BSResource::PrepareName  // src: FO4_PDB (BSResource::PrepareName, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.934), agrees with candidate rank 1)
// sub_140ecdeb0 -- path join with overlap detection: find where `b` (a path prefix, case-insensitive, separator
// delimited) occurs inside `a`; if it does (at a '/' or backslash boundary) return that position, else
// dst = b + a (strcpy_s(dst,size,b); strcat_s(dst,size,a)) and return dst. Compile: /MD (CRT IAT calls).
// static
char* BSResource::PrepareName(char* apBuffer /* name src: FO4_PDB */, u64 auiBufferSize /* name src: FO4_PDB */, char* apName /* name src: FO4_PDB */, char* apPrefix /* name src: FO4_PDB */) {
    SKD_FN(140ecdeb0);
    char* cursor = apName;  // src: GUESS (medium) scan position inside `haystack`
    char* match = 0;  // src: GUESS (medium) boundary where `needle` was found
    size_t bLen = (size_t)-1, bLastIdx;  // src: GUESS (medium) length of `needle`, index of its last char
    do {
        bLastIdx = bLen;
        bLen = bLastIdx + 1;
    } while (apPrefix[bLen] != '\0');
    wint_t lowerB0 = towlower((wint_t)(short)*apPrefix);  // src: GUESS (low) lowercased first char of `needle`
    unsigned lowerA0 = tolower((int)*apName);  // src: GUESS (low) lowercased first char of `haystack`
    if (lowerA0 == lowerB0) {
        int cmp = _strnicmp(apName, apPrefix, bLen);  // src: GUESS (medium) case-insensitive compare at start
        match = apName;
        if (cmp != 0) goto copy;
    } else {
        char cur = *apName;  // src: GUESS (low) current character while scanning
        if (cur == '\0') goto copy;
        do {
            cursor = cursor + 1;
            if (match != 0) return match;
            if ((cur == '/' || cur == 0x5c) && bLen != 0 &&
                _strnicmp(cursor, apPrefix, bLastIdx) == 0 && (cursor[bLastIdx] == '/' || cursor[bLastIdx] == 0x5c))
                match = cursor;
            cur = *cursor;
        } while (cur != '\0');
    }
    if (match != 0) return match;
copy:
    strcpy_s(apBuffer, auiBufferSize & 0xffffffff, apPrefix);
    strcat_s(apBuffer, auiBufferSize & 0xffffffff, apName);
    return apBuffer;  // src: GUESS (low)
}

// sub_140ecdfc0  name: BSResource::SkipPrefix  // src: FO4_PDB (BSResource::SkipPrefix, Diaphora partial match (Local affinity, ratio 0.740), agrees with candidate rank 1)
// sub_140ecdfc0: forwards (a1, a2) to sub_140ecf9f0 with the result of sub_140ed2f00() as the
// third argument.
// static
long long BSResource::SkipPrefix(long long apNameText /* name src: FO4_PDB */, long long apPrefix /* name src: FO4_PDB */) {
    SKD_FN(140ecdfc0);
    return BSResource_SkipPrefix_cf9f0(apNameText, apPrefix, BSResource_EntryDB_GetSingleton());
}

// sub_140ece330  name: BSResource::KillSDM  // src: FO4_PDB (?KillSDM@BSResource@@YAXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 12.1)
// sub_140ece330: subsystem shutdown -- releases handle table, clears globals, tail-calls sub_140ec8040
// static
void BSResource::KillSDM() {
    SKD_FN(140ece330);
    // Release each live entry in the handle table, then drop the table itself.
    unsigned int index = 0;  // src: GUESS (medium)
    while (index < g_BSResource_KillSDM_BSTArrayBase) {
        void* entry = ((void**)g_BSResource_KillSDM_BSTArrayHeapAllocator)[index];  // src: GUESS (medium)
        if (entry) {
            ((PolymorphicObject*)entry)->DeletingDtor(1);
        }
        ((void**)g_BSResource_KillSDM_BSTArrayHeapAllocator)[index] = 0;
        ++index;
    }
    if (g_BSResource_KillSDM_BSTArrayHeapAllocator) {
        BSTArrayHeapAllocator_Deallocate(&g_BSResource_KillSDM_BSTArrayHeapAllocator);
        g_BSResource_KillSDM_BSTArrayBase = 0;
    }
    // Held object is released through the generator singleton returned here.
    BSWin32TaskletManager* randomGenerator = BSTaskletManager_QInstance();  // src: GUESS (low)
    BSTaskletManager_DestroyTaskGroup(randomGenerator, g_pBSWin32TaskletGroupData, 0);
    if (g_BSResource_pPolymorphicObject) {
        ((PolymorphicObject*)g_BSResource_pPolymorphicObject)->DeletingDtor(0);
        g_BSResource_pPolymorphicObject = 0;
    }
    if (g_pBSResource_Location_5) {
        ((PolymorphicObject*)g_pBSResource_Location_5)->DeletingDtor(0);
        g_pBSResource_Location_5 = 0;
    }
    if (g_pBSResource_Location_6) {
        ((PolymorphicObject*)g_pBSResource_Location_6)->DeletingDtor(0);
        g_pBSResource_Location_6 = 0;
    }
    BSResource_ReadBuffer_KillSDM();
    BSResource_Private_UnregisterDefaultLocations();
    if (BSTSingletonSDMBase_QInstancePtr_pinstanceS_3) {
        sub_140ed0670(((Struct_140ece330_DAT_14331b540*)BSTSingletonSDMBase_QInstancePtr_pinstanceS_3)->unk18);
        BSTSingletonSDMBase_QInstancePtr_pinstanceS_3 = 0;
    }
    if (g_pBSResource_Location_7) {
        ((PolymorphicObject*)g_pBSResource_Location_7)->DeletingDtor(0);
        g_pBSResource_Location_7 = 0;
    }
    return BSResource_ArchiveIndexShutdown();
}

// sub_140ece470  name: BSResource::RegisterLocation  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140ece470 -- BSResource: register an entry with the global location-tree node (DAT_14331b558): prime it
// (sub_140ed2030) then insert (a, priority b) via sub_140ed2390 (tail call).
// static
void BSResource::RegisterLocation(BSResource__LooseFileLocation* self /* src: GUESS (medium) */, unsigned priority /* src: GUESS (medium) */) {
    SKD_FN(140ece470);
    BSResource___A0xac99f91c__GlobalLocations* locationTree = (BSResource___A0xac99f91c__GlobalLocations*)g_pBSResource_Location_7;  // src: GUESS (medium) global location-tree node
    ResortPendingEntries(locationTree);
    BSResource_GlobalLocations_Insert(locationTree, self, priority);
}

// sub_140ece4c0  name: BSResource::GetLocationRoot  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BSResource::GetLocationRoot: in the exe between RegisterLocation and RegisterGlobalPath as in the .obj; gives one of the two root locations into a smart pointer)
// TLS-guarded lazy init of a per-thread/global table pointer; stores the selected pointer through a1 and returns it.
// static
void** BSResource::GetLocationRoot(void*** outTable /* src: GUESS (medium) */, char useAltTable /* src: GUESS (low) */) {
    SKD_FN(140ece4c0);
    // Lazily initialise the shared table once; the guard value is compared against this thread's TLS slot.
    if (BSResource_GetLocationRoot_guard > *(int*)(*(char**)((char*)__readgsqword(0x58) + (unsigned __int64)(unsigned)g_tls_index * 8) + 0x2a08)) {
        crt_Init_thread_header(&BSResource_GetLocationRoot_guard);
        if (BSResource_GetLocationRoot_guard == -1) {
            g_pBSResource_Location = g_pBSResource_Location_6;
            g_pBSResource_Location_2 = g_pBSResource_Location_5;
            ((int (*)(void (*func)(void)))crt_atexit)(InitBSResourceLocationGlobal);
            crt_Init_thread_footer(&BSResource_GetLocationRoot_guard);
        }
    }
    void** selectedTable = (void**)g_BSResource_LocationTree;  // src: GUESS (medium)
    if (!useAltTable)
        selectedTable = (void**)g_pBSResource_Location_6;
    *outTable = selectedTable;
    return selectedTable;  // src: GUESS (low)
}

// sub_140ece650  name: BSResource::RegisterGlobalPath  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140ece650: set TLS tag to 8 around a forwarded call to sub_140ed0f10(DAT_14331b550, a1); restore tag; return result.
// static
long long BSResource::RegisterGlobalPath(long long path /* src: GUESS (low) */) {
    SKD_FN(140ece650);
    TagScope_140ece650 tagScope(8);  // src: GUESS (high)
    return BSResource_RegisterPathHash(g_pBSResource_Location_6, path);
}

// sub_140ece7f0  name: BSResource::RegisterDBForExtension  // src: FO4_PDB (order: between 140ece650 and 140ecf940; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 86, here 98)
// sub_140ece7f0: forwards (int, qword) to sub_140ecfb80 under the global lock at DAT_14331b540+4, then releases it.
// static
__int64 BSResource::RegisterDBForExtension(int key /* src: GUESS (low) */, Struct_140546d20* payload /* src: GUESS (low) */) {
    SKD_FN(140ece7f0);
    int keyCopy = key;  // src: GUESS (low)
    Struct_140546d20* payloadCopy = payload;  // src: GUESS (low)
    char outFlag;  // src: GUESS (low)
    Struct_140ece7f0_globalState* globalState = (Struct_140ece7f0_globalState*)(*(char**)&BSTSingletonSDMBase_QInstancePtr_pinstanceS_3);  // src: GUESS (medium)
    char* lockPtr = (char*)&globalState->lock;  // src: GUESS (medium)
    try {
        // Lock is held across the call; released below on normal return.
        BSReadWriteLock_LockForWrite(lockPtr);
        __int64 result = BSTScatterTable_Insert_cfb80((char*)&globalState->extensionMap, &keyCopy, (__int64*)&payloadCopy, &outFlag);  // src: GUESS (low)
        if (lockPtr) {
            BSReadWriteLock_UnlockForWrite(lockPtr);
        }
        return result;
    } catch (...) {
        throw;
    }
}

// sub_140ece9b0  name: BSResource::GetStream  // src: LE_MAP (?GetStream@BSResource@@YA?AW4ErrorCode@1@ABUID@1@AAV?$BSTSmartPointer@VStream@BSResource@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.1, 6.0 above the next one)
// sub_140ece9b0: executes a handler lookup and invokes virtual callback +0x28 under a 0x1000-step refcount guard.
// static
unsigned int BSResource::GetStream(Struct_140ec9c20* key /* src: GUESS (low) */, volatile long** owner /* src: GUESS (low) */) {
    SKD_FN(140ece9b0);
    unsigned int status = 1;  // src: GUESS (medium) 1 = failure default, 0 = success
    int found = 0;  // src: GUESS (medium) out-flag set by the lookup
    ContextScope scope;  // src: GUESS (medium) RAII lookup context

    if (sub_140ec8a60(scope.body, key, owner, &found)) {
        status = 0;
        if (found) {
            volatile BSResource__Stream* refCounted = (BSResource__Stream*)*owner;  // src: GUESS (medium) object pointed to by owner
            volatile long* volatile savedObj = (volatile long*)refCounted;
            if (refCounted) {
                // take a 0x1000 reference step before the callback
                long cur = refCounted->flags;  // src: GUESS (medium) current refcount word
                long prev;  // src: GUESS (medium) previous refcount word for CAS loop
                do {
                    prev = cur;
                    cur = _InterlockedCompareExchange((volatile long*)&refCounted->flags, cur + 0x1000, cur);
                } while (cur != prev);
                refCounted = (BSResource__Stream*)savedObj;
            }
            ((BSResource__Stream*)refCounted)->DoClone(owner);
            long cur = refCounted->flags;  // src: GUESS (medium) current refcount word
            long prev;  // src: GUESS (medium) previous refcount word for CAS loop
            long nextVal;  // src: GUESS (low) new refcount value
            do {
                prev = cur;
                nextVal = cur - 0x1000;
                cur = _InterlockedCompareExchange((volatile long*)&refCounted->flags, nextVal, cur);
            } while (cur != prev);
            if ((nextVal & 0xFFFFF000) == 0) {
                // last reference released
                volatile long* delObj = savedObj;  // src: GUESS (medium) object to destroy
                ((PolymorphicObject*)delObj)->DeletingDtor(1);
            }
        }
    }
    return status;  // src: GUESS (low)
}

// sub_140ecec80  name: BSResource::GetOrCreateBaseStream  // src: LE_MAP (?GetOrCreateBaseStream@BSResource@@YA?AW4ErrorCode@1@PBDAAV?$BSTSmartPointer@VStream@BSResource@@UBSTSmartPointerIntrusiveRefCount@@@@_NPAVLocation@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.0, gap 4.3)
// sub_140ecec80 -- BSResource: open a stream for a path ("Scripts/X.pex"). Unless 'noArchive', first try the archive
// entry database under the lock holder (sub_140ec7ef0/7f60): path -> id (sub_140ed3e80), id -> stream into *out
// (sub_140ec89c0); success returns 0. Otherwise (or on failure) fall back to the loose-file LocationTree (vtable
// 0x141A44C70; object: +0 vptr, +8 byte flag, +0x10 a4, +0x18 BSResource root qword_14331B550): sub_140ed16b0, or error 2 for a NULL
// path. The Location base vtable's slot 2 runs at scope exit when the byte was set.
// static
unsigned BSResource::GetOrCreateBaseStream(const char* path /* src: GUESS (high) */, void** out /* src: GUESS (medium) */, unsigned char noArchive /* src: GUESS (medium) */, void* ctx__p) {
    SKD_FN(140ecec80);
    Opaque_140ecec80_ctx* ctx /* src: GUESS (low) */ = (Opaque_140ecec80_ctx*)ctx__p;
    unsigned result = 1;  // src: GUESS (medium) -- 1 = not yet opened
    void* archiveId[2];  // src: GUESS (medium) -- path -> id scratch
    if (noArchive) goto fallback;
    {
        Holder holder;  // src: GUESS (medium) -- RAII lock + resolver state
        result = BSResource_FindRecordAndBuildStream(holder.raw + 8, BSResource_ID_ctor(archiveId, path), out) == 0;
    }
    if (!result) return result;
fallback: {
    unsigned char flagSet = 0;  // src: GUESS (medium) -- set when the loose-file tree was used
    LocTree locTree;  // src: GUESS (medium) -- loose-file LocationTree object
    locTree.flag = 0;
    locTree.vt = vtbl_141a44c70;
    locTree.ctx = ctx;
    locTree.root = g_pBSResource_Location_6;
    archiveId[0] = 0;
    if (path) {
        result = BSResource_LocationTree_DoCreateStream((BSResource___A0xac99f91c__LocationTree*)&locTree, path, out, archiveId, noArchive);
        flagSet = locTree.flag;
    } else {
        result = 2;  // NULL path error
    }
    locTree.vt = vtbl_1417ff5b8;
    if (flagSet) ((void (*)(void*))((const BSResource__Location_vtbl*)vtbl_1417ff5b8)->DoUnmount)(&locTree);  // class: GUESS (confidence: medium) (read, not recorded)
}
    return result;
}

// sub_140ecefb0  name: BSResource::Exists  // src: FO4_PDB (?Exists@BSResource@@YA_NPEBDPEAVLocation@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.1, gap 3.6)
// sub_140ecefb0 -- check whether path `a1` resolves: first via cached lookup object, else by traversing the location tree (vtbl slot 7 of LocationTree); true if found/handled.
// static
// sub_140ec8eb0  name: BSResource::ArchiveIndex::FindEntry  // src: GUESS (confidence: medium) (tree search of the global archive index by resource ID with a cursor; Exists uses its result)
bool BSResource::Exists(void* path /* src: GUESS (medium) */, void* treeRoot /* src: GUESS (low) */) {
    SKD_FN(140ecefb0);
    Cache cache;  // src: GUESS (medium) cached lookup object
    bool r;
    Tmp3 key;  // src: GUESS (low) scratch key buffer
    Struct_140ec9c20* resolved = (Struct_140ec9c20*)BSResource_ID_ctor(&key, path);  // src: GUESS (medium)
    if (BSResource_ArchiveIndex_FindEntry(cache.b + 8, resolved)) {
        r = true;
    } else {
        key.a = 0;
        key.b = 0;
        key.c = 0;
        int rc;  // src: GUESS (medium) traversal result, 0 = found
        {
            Loc loc(treeRoot);
            rc = ((int (*)(void*, void*, void*))((const BSResource__Location_vtbl*)vtbl_141a44c70)->DoGetInfo2)(&loc, path, &key);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        r = rc == 0;
    }
    return r;
}

// sub_140ecf090  name: BSResource::RegisterStream  // src: LE_MAP (?RegisterStream@BSResource@@YA_NPBDABV?$BSTSmartPointer@VStream@BSResource@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 4.3)
// static
bool BSResource::RegisterStream(long long formRef /* src: GUESS (low) */, void** scratchArg /* src: GUESS (low) */) {
    SKD_FN(140ecf090);
    char lookupKey[0x10];  // src: GUESS (medium) record filled by sub_140ed3e80; key sits at +4
    bool result = false;  // src: GUESS (medium) return value, set only by the first lookup
    BSResource_ID_ctor(lookupKey, (const void*)formRef);
    // per-thread cache: reload the cached object when the key changes
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(*(unsigned*)&g_tls_index)];  // src: GUESS (medium) TLS slot block
    if (tlsBlock->unk898 != ((Struct_140ecf090_lookupKey*)lookupKey)->extension) {
        tlsBlock->unk898 = ((Struct_140ecf090_lookupKey*)lookupKey)->extension;
        BSResource_ExtensionToDB_GetDB(BSTSingletonSDMBase_QInstancePtr_pinstanceS_3, ((Struct_140ecf090_lookupKey*)lookupKey)->extension, &tlsBlock->unk890);
    }
    Opaque_140ecf090_cacheObj* cacheObj = (Opaque_140ecf090_cacheObj*)tlsBlock->unk890;  // src: GUESS (medium) cached lookup object
    if (cacheObj)
        result = BSResource_RegisterLocation_cd6d0(cacheObj, lookupKey, scratchArg) == 0;
    char scratch[0xC0];  // src: GUESS (medium) 192-byte scratch object
    {
        Guard11 g(scratch);  // src: GUESS (low) RAII guard scoping the scratch use
        BSResource_Table_FindOrCreateRecord(scratch, lookupKey, scratchArg);
    }
    return result;
}

// sub_140ecf2e0  name: BSResource::RegisterArchive  // src: LE_MAP (?RegisterArchive@BSResource@@YAXPBDPAVLocation@1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ecf2e0 -- BSResource: load a .bsa archive by path.  `path` (non-null, non-empty) is opened under
// allocation-tag scope 8 through a temporary BSResource LocationTree (vtbl 141a44c70; its dtor resets the
// vtable to BSResource::Location and, if the owned flag is set, calls Location slot 2).  The 0x50-byte
// archive object is built from the MemoryManager (class-scope operator new / sized operator delete, ctor
// sub_140ec5cf0(obj, path, &tree, true)) and held by an intrusive ref-counted pointer (count at +0; last
// release -> archive dtor sub_140ec6230 + sized delete 0x50).  If the archive validates (sub_140ec6630) and
// a listener `cb` was supplied, every file index is reported through cb->vfunc[1](name, size, key) where
// (name,size) come from sub_140ec6600(arc,&name,&size,idx) and key from sub_140ed3eb0(&tmp,name,size);
// then sub_140ec6360(arc) finishes the load and {path, arc} is registered in the global archive registry
// (DAT_14331b538 + 0x68) via sub_140ed2640.
// static
void BSResource::RegisterArchive(const char* path /* src: GUESS (high) */, void* pathTree /* src: GUESS (low) */, void* cb__p) {
    SKD_FN(140ecf2e0);
    Listener* cb /* src: GUESS (medium) */ = (Listener*)cb__p;
    if (path && *path) {
        TagScope_140ecf2e0 tag(8);  // src: GUESS (medium) allocation-tag scope 8 for the whole archive load
        Tree tree(pathTree);  // src: GUESS (medium) temporary LocationTree guarding the open
        char tmp[16];  // src: GUESS (medium) scratch buffer passed to sub_140ed3eb0
        void* arc = new Archive(path, &tree);  // src: GUESS (high)
        ArcRef ref(arc);  // src: GUESS (medium) intrusive ref-count holder for the archive
        if (arc) {
            if (sub_140ec6630(arc)) {
                if (cb && sub_140ec6670(arc) != 0) {
                    unsigned i = 0;  // src: GUESS (high) file index
                    do {
                        unsigned long long name = 0, size = 0;  // src: GUESS (high) per-file name and size
                        sub_140ec6600(arc, &name, &size, i);
                        void* key = ArchivePathKey_ctor(tmp, (const char*)name, (const char*)size);  // src: GUESS (medium)
                        cb->onFile(name, size, key);
                        i = i + 1;
                    } while (i < (unsigned)sub_140ec6670(arc));
                }
                sub_140ec6360(arc);
                PathRef pr(path, arc);  // src: GUESS (medium) registry pair {path, arc}
                BSResourceRegistry_Dispatch((*(char**)&g_BSResource_pPolymorphicObject) + 0x68, &pr);
            }
        }
    }
}

// sub_140ecf9f0  name: BSResource::SkipPrefix  // src: FO4_PDB (order: between 140ecf950 and 140ed0410; position, no other candidate close, 1 direct neighbour paired; FO4 size 124, here 122)
// sub_140ecf9f0 -- substring search through a 256-byte translation table `tbl` (case folding / path
// normalisation). Scans `hay` for `needle`; on a full match returns the position just past it, if hay ends
// returns hay. A partial match that fails after at least one matched byte restarts the needle (without
// re-examining the byte that broke it).
// static
const unsigned char* BSResource::SkipPrefix_140ecf9f0(const unsigned char* hay, const unsigned char* needle, const unsigned char* tbl) {
    SKD_FN(140ecf9f0);
    const unsigned char* hayPos = hay;  // src: GUESS (medium)
    const unsigned char* needlePos = needle;  // src: GUESS (medium)
restart:
    int matchActive = 0;  // src: GUESS (medium)
    for (;;) {
        unsigned char ch = *hayPos++;  // src: GUESS (high)
        if (!ch) return hay;
        if (tbl[ch] == tbl[*needlePos]) {
            if (!*++needlePos) return hayPos;
            if (!matchActive) matchActive = 1;
        } else if (matchActive == 1) {
            needlePos = needle;
            goto restart;
        }
    }
}

// sub_140ecfa70  name: BSResource::GetInfo  // src: FO4_PDB (?GetInfo@BSResource@@YA?AW4ErrorCode@1@PEBDAEAUInfo@1@PEAVLocation@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 4.4)
// sub_140ecfa70: builds a BSResource LocationTree on the stack, calls the indirect resolver (a1,a2), returns its int result; dtor resets vptr and runs the release hook if flagged.
// static
int BSResource::GetInfo(void* key__p, void* arg__p, void* ctx__p) {
    SKD_FN(140ecfa70);
    Opaque_140ecfa70_key* key /* src: GUESS (low) */ = (Opaque_140ecfa70_key*)key__p;
    Opaque_140ecfa70_arg* arg /* src: GUESS (low) */ = (Opaque_140ecfa70_arg*)arg__p;
    Opaque_140ecfa70_ctx* ctx /* src: GUESS (low) */ = (Opaque_140ecfa70_ctx*)ctx__p;
    LocTree_140ecfa70 tree;  // src: GUESS (medium) (BSResource location tree passed to resolver)
    tree.flag = 0;
    tree.vt = BSResource_LocationTree_vftable;
    tree.a3 = ctx;
    tree.g = g_pBSResource_Location_6;
    int result = ((int (*)(void*, void*, void*))BSResource_LocationTree_vftable_slot7)(&tree, key, arg);  // src: GUESS (medium) (resolver result)
    return result;
}

// sub_140ed78c0  name: BSResource::GetModulePath  // src: FO4_PDB (BSResource::GetModulePath, Diaphora partial match (Same constants, ratio 0.765), agrees with candidate rank 1)
// sub_140ed78c0: lazily caches the current module's directory in TLS (+0x8b0) and copies it to the output buffer.
// static
errno_t BSResource::GetModulePath(char* dst /* src: GUESS (high) */, unsigned int dstSize /* src: GUESS (high) */) {
    SKD_FN(140ed78c0);
    u64 size = dstSize;  // src: GUESS (high) (copy of dstSize passed to strcpy_s)
    char* tlsBlock = ((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium) (per-thread TLS block)
    char* moduleDir = tlsBlock + 0x8B0;  // src: GUESS (medium) (cached module directory slot)

    // Compute the directory only once per thread; later calls reuse the cached string.
    if (!*moduleDir) {
        try {
            PathSplitBuf dirSplit;  // src: GUESS (medium) (split result for the directory part)
            PathSplitBuf nameSplit;  // src: GUESS (low) (second split output, unused afterwards)
            dirSplit.ptr = nullptr;
            *(uint32_t*)&dirSplit.len = 0;
            nameSplit.ptr = nullptr;
            *(uint32_t*)&nameSplit.len = 0;

            GetModuleFileNameA(nullptr, moduleDir, 0x104u);
            SplitPathAtLastSeparator(moduleDir, dirSplit.buf, nameSplit.buf);

            u64 dirLength;  // src: GUESS (medium) (length of directory part)
            if (dirSplit.len == 0xFFFF) {
                // Length not stored inline; scan for the terminator.
                dirLength = ~0ULL;
                do {
                    ++dirLength;
                } while (dirSplit.ptr[dirLength] != 0);
            } else {
                dirLength = dirSplit.len;
            }
            tlsBlock[(uint32_t)(dirLength + 1) + 0x8B0] = 0;
        } catch (...) {
            throw;
        }
    }

    return strcpy_s(dst, size, moduleDir);
}

// sub_14042eb70  name: BSResource::ReleaseEntry  // src: GUESS (confidence: medium) (lock-free CAS loops on entry+0xC refcount bits; defers node free to a pool when the last ref drops)
// static
void BSResource::ReleaseEntry_14042eb70(void* mgr__p, Struct_14042d8f0* entry /* src: GUESS (medium) */) {
    SKD_FN(14042eb70);
    Struct_14042eb70_mgr* mgr /* src: GUESS (medium) */ = (Struct_14042eb70_mgr*)mgr__p;
    long state = entry->stateAndRefCount;  // src: GUESS (medium) (entry state word at +0xC)
    long prevState;  // src: GUESS (medium) (snapshot of state before CAS)
    unsigned flags;  // src: GUESS (medium) (state & 0x70000000 bit field)
    unsigned refCount_u;  // placeholder (src: GUESS (low))
    unsigned newState, lockedState;  // src: GUESS (medium) (state words for CAS loops)
    bool swapped;  // src: GUESS (medium) (CAS success flag)
    for (;;) {
        for (;;) {
            for (;;) {
                prevState = state;  // src: GUESS (medium) (expected value for CAS)
                flags = (unsigned)state & 0x70000000u;
                if ((state & 0x8000000) == 0) break;
                long refCount = state & 0x7FFFFFF;  // src: GUESS (high) (low 27 bits are the refcount)
                if (refCount != 0)
                    newState = state & 0xF7FFFFFF;
                else
                    newState = 0x40000000;  // src: GUESS (low)
                state = _InterlockedCompareExchange((volatile long*)&entry->stateAndRefCount, newState, state);
                if (state == prevState) {
                    if (!refCount)
                        BSResource_EntryQueue_Push_2ee60(&mgr->releaseQueue, entry, mgr->releasedCount + 1);
                    return;
                }
            }
            if (((state - 0x10000000) & 0xEFFFFFFF) != 0) break;
            state = _InterlockedCompareExchange((volatile long*)&entry->stateAndRefCount, 0xF0000000, state);
            if (state == prevState) {
                unsigned long long pendingNode = (unsigned long long)entry->loadJob;  // src: GUESS (medium) (pending node pointer)
                unsigned long long poolBase = (unsigned long long)&mgr->requestPool;  // src: GUESS (medium) (node pool base)
                unsigned spinCount = 0;  // src: GUESS (medium) (spin iterations before sleep)
                entry->loadJob = 0;
                if (pendingNode && pendingNode >= poolBase && pendingNode < (unsigned long long)mgr + 0x2168) {
                    ((void (*)(void* ptr /* src: GUESS (low) */))BSFixedString_Release)((void*)&((Struct_140428120*)pendingNode)->name);
                    unsigned long long slot = poolBase + 8ull * (unsigned)_InterlockedExchangeAdd((volatile long*)&mgr->recycleIndex, 1);  // src: GUESS (medium) (per-thread slot in pool)
                    while (_InterlockedCompareExchange64((volatile long long*)&((Struct_14042eb70_poolBase*)slot)->recycleRing[0], pendingNode, 0)) {
                        unsigned long sleepMs;  // src: GUESS (medium) (backoff delay)
                        if (spinCount >= 0x2710) {
                            sleepMs = 1;
                        } else {
                            ++spinCount;
                            sleepMs = 0;
                        }
                        Sleep(sleepMs);
                    }
                    _mm_mfence();
                }
                long prev;  // src: GUESS (medium) (value seen by CAS loop)
                do {
                    prev = state;
                    state = _InterlockedCompareExchange((volatile long*)&entry->stateAndRefCount, state & 0x7FFFFFF, state);
                } while (state != prev);
                return;
            }
        }
        if (flags == 0x20000000 || flags == 0x10000000) {
            lockedState = state | 0x80000000;
            long observed = _InterlockedCompareExchange((volatile long*)&entry->stateAndRefCount, state | 0x80000000, state & 0x7FFFFFFF);  // src: GUESS (medium) (value returned by CAS)
            swapped = (state & 0x7FFFFFFF) == observed;
            state = observed;
            if (swapped) break;
        }
    }
    Struct_140428120* node = (Struct_140428120*)entry->loadJob;  // src: GUESS (medium) (node detached for release)
    entry->loadJob = 0;
    int needsRelease = sub_14042e7c0(mgr, entry, node->name, node, flags);  // src: GUESS (medium) (nonzero means deferred release)
    BSResource_EntryDB_BSFaceGenDB_TRI_DBTraits_FreeLoadRequest(&mgr->requestPool, (unsigned long long)node);
    if (needsRelease) {
        long curState = entry->stateAndRefCount;  // src: GUESS (low)
        long expected;  // src: GUESS (low)
        do {
            expected = curState;
            curState = _InterlockedCompareExchange((volatile long*)&entry->stateAndRefCount, (curState & 0x7FFFFFF) | 0x50000000, curState);
        } while (curState != expected);
    } else {
        unsigned expected;  // src: GUESS (medium) (expected state for CAS loop)
        do {
            for (;;) {
                expected = lockedState;
                if ((lockedState & 0x7FFFFFF) != 0) break;
                lockedState = _InterlockedCompareExchange((volatile long*)&entry->stateAndRefCount, 0x40000000, lockedState);
                if (lockedState == expected) {
                    BSResource_EntryQueue_Push_2ee60(&mgr->releaseQueue, entry, mgr->releasedCount + 1);
                    return;
                }
            }
            lockedState = _InterlockedCompareExchange((volatile long*)&entry->stateAndRefCount, (lockedState & 0x7FFFFFF) | 0x30000000, lockedState);
        } while (lockedState != expected);
    }
}

// sub_140508860  name: BSResource::FinishJob  // src: GUESS (confidence: medium) (header comment describes job completion)
// sub_140508860 -- finish a queued job (state word at +0xc: bits 28-30 = phase, bit 27 = pending, bit 31 = busy).
// Claims the job with a CAS loop (bailing out for phases that are not runnable), detaches its work block (+0x10), then either
// calls sub_140509070 (phase 1) or resolves the attached lock-counted result object (+0x20) via sub_140151e20; the result is
// handed to sub_140fd5c30. The work block is recycled into the owner's lock-free slot ring (+0x438, 0x800 entries, spinning with
// Sleep on contention) if it came from there, and the state word is finally stamped 0x5 (done) or 0x3.8 (failed).
// static
unsigned BSResource::FinishJob(void* self__p, Struct_140508860* job /* src: GUESS (high) */) {
    SKD_FN(140508860);
    Struct_140508860_self* self /* src: GUESS (medium) */ = (Struct_140508860_self*)self__p;
    volatile long* stateWord = (volatile long*)&job->stateAndRefCount;  // src: GUESS (high)
    long state = *stateWord;  // src: GUESS (high)
    bool casMatched = false;  // src: GUESS (medium)
    int phase;  // src: GUESS (high)
    unsigned busyState;  // src: GUESS (high)
    unsigned ret;  // src: GUESS (medium)
    for (;;) {
        for (;;) {
            for (;;) {
                long prevState = state;  // src: GUESS (medium)
                phase = state & 0x70000000;
                if ((state & 0x8000000) == 0) break;
                state = _InterlockedCompareExchange(stateWord, state & 0xF7FFFFFF, state);
                ret = state;
                casMatched = (state == prevState);
                if (casMatched) return ret;
            }
            if ((((unsigned)phase - 0x10000000u) & 0xEFFFFFFF) == 0) break;
            ret = phase - 0x30000000;
            if ((ret & 0xCFFFFFFF) == 0 && phase != 0x60000000) return ret;
        }
        busyState = (unsigned)state | 0x80000000;
        long casSeen = _InterlockedCompareExchange(stateWord, busyState, state & 0x7FFFFFFF);  // src: GUESS (high)
        bool swapped = ((state & 0x7FFFFFFF) == casSeen);  // src: GUESS (medium)
        state = casSeen;
        if (swapped) break;
    }
    Struct_140508860_workBlock* workBlock = (Struct_140508860_workBlock*)job->loadJob;  // src: GUESS (high)
    unsigned spinCount = 0;  // src: GUESS (medium)
    job->loadJob = 0;
    long long workTag = workBlock->workTag;  // src: GUESS (medium)
    unsigned phaseOk = 1;  // src: GUESS (medium)
    long long resultObj = 0;  // src: GUESS (high)
    if (phase == 0x10000000) {
        phaseOk = BSResource_AcquireEntryReference((BSResourceLoaderContext*)self, job, (void*)workTag, ((BSResourceLoaderContext*)self)->buffer, &resultObj);  // src: GUESS (confidence: medium) (read off the code: self -> BSResourceLoaderContext)
    } else {
        LRef lockRef((LObj*)job->stream);  // src: GUESS (medium)
        BSTSmartPointer_CompareExchange_51e20(&job->stream, &lockRef.p, &resultObj);
    }
    if (resultObj) {
        long long outObj = 0;  // src: GUESS (medium)
        if (!workTag && (*(char (**)(long long, long long*))(*(char**)resultObj + 0x50))(resultObj, &outObj)) workTag = outObj;
        BSTextureDB_DBTraits_Create(&resultObj, workTag, workBlock, &job->texture);
        phaseOk = 0;
        BSFixedString_Release(&outObj);
    }
    if (resultObj) subL((LObj*)resultObj);
    unsigned long long ringBase = (unsigned long long)&self->nodePool;  // src: GUESS (medium)
    if ((unsigned long long)workBlock >= ringBase && (unsigned long long)workBlock < ringBase + 0x4000) {
        BSFixedString_Release(&workBlock->workTag);
        unsigned long long slot = ringBase + 8ull * (unsigned)_InterlockedExchangeAdd((volatile long*)(ringBase + 0x6000), 1);  // src: GUESS (medium)
        while (_InterlockedCompareExchange64((volatile long long*)(slot + 0x4000), (long long)workBlock, 0)) {
            unsigned long sleepMs;  // src: GUESS (medium)
            if (spinCount >= 0x2710) {
                sleepMs = 1;
            } else {
                ++spinCount;
                sleepMs = 0;
            }
            Sleep(sleepMs);
        }
        _mm_mfence();
    }
    if (phaseOk) {
        ret = *(unsigned*)stateWord;
        unsigned prevRet;  // src: GUESS (medium)
        do {
            prevRet = ret;
            ret = _InterlockedCompareExchange(stateWord, (ret & 0x7FFFFFF) | 0x50000000, ret);
        } while (ret != prevRet);
    } else {
        unsigned prevBusy;  // src: GUESS (medium)
        do {
            prevBusy = busyState;
            ret = _InterlockedCompareExchange(stateWord, (busyState & 0x7FFFFFF) | 0x38000000, busyState);
            busyState = ret;
        } while (ret != prevBusy && !casMatched);
    }
    return ret;  // src: GUESS (low)
}

// sub_140ecf8d0  name: BSResource::RegisterPrefixList  // src: FO4_PDB (?RegisterPrefixList@BSResource@@YAXPEBD0PEAVLocation@1@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.3, 6.6 above the next one)
// static
void BSResource::RegisterPrefixList(void* owner /* src: GUESS (low) */, u64 lo /* src: GUESS (low) */, u64 hi /* src: GUESS (low) */) {
    SKD_FN(140ecf8d0);
    unsigned long long rec[2];  // src: GUESS (medium) 16-byte record passed to sub_140ecff70
    rec[0] = lo;
    rec[1] = hi;
    sub_140ecff70(owner, rec);
}
