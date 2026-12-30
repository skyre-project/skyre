// BSTextureDB__QueuedHandles: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTextureDB__QueuedHandles.h
#include "types/BSTextureDB__QueuedHandles.h"
#include "types/QueuedFile.h"
#include <stdint.h>
#include <windows.h>
#include "types/BSResourceLoaderContext.h"
#include "types/BSTask.h"
#include "types/Struct_140fd6a60.h"
#include <intrin.h>
#include "skd_ints.h"
#include "types/BSResource__IEntryDB__PostFlushNotify.h"
#include "global_names.h"  // global names
#include "types/Struct_140ec9c20.h"
#include "types/Struct_140fd5e10_ret.h"
#include "types/NiRefObject.h"
#include "types/BSQueuedResourceCollection.h"
#include "types/BSQueuedResourceCollectionBase.h"

namespace {
// Struct_140fd6850_packedArgs: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140fd6850_packedArgs {
    unsigned char _pad_0[0x4];
    signed char unk04;                  // 04
    signed char unk05;                  // 05
    signed char isMatchingExtension;                  // 06  src: GUESS (medium)
};
}
struct BSQueuedResourceCollectionBase;
struct QueuedFile;

namespace {
// Struct_140fd6790_memberArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd6790_memberArray {
    unsigned int capacityAndFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x24];
    unsigned char count[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd6790_memberArray) == 0x30, "Struct_140fd6790_memberArray layout");
}
extern "C" BSQueuedResourceCollectionBase* BSQueuedResourceCollectionBase_ctor_c8380(void* self, unsigned char prio, QueuedFile* arg);  // 140fc8380
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSQueuedResourceCollectionBase_dtor(void*);  // 140152060
extern "C" char vtbl_141a6b088[];
extern "C" char vtbl_141a6b128[];
extern "C" char vtbl_141a6b148[];
extern "C" char vtbl_141a6b1e8[];
extern "C" char DAT_141a6b148[];
extern "C" char DAT_141a6b1e8[];
extern "C" void BSQueuedResourceCollection_DestroyEntryArray(void* p);  // 140fd6f30
extern "C" void BSResource_IEntryDB_PostFlushNotify_dtor(void* a);  // 140ecd3f0
extern "C" void* QueuedFile_dtor_c79a0(QueuedFile* self);  // 140fc79a0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct BSResourceLoaderContext;
struct NiRefObject;
extern "C" char* DAT_1431a4fb0;
extern "C" void (*DAT_142079500)();
extern "C" void sub_14020c310();
extern "C" void ReleasePooledNodeRef(NiRefObject* node);  // 14024dc20
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" bool BSResource_ConcurrentCache_FindOrCreateEntry(void* self, void* key, void* out, bool locked);  // 140fd4b60
extern "C" void BSTextureDB_QueuedHandles_AddEntry(BSQueuedResourceCollectionBase* self, void* pp, bool flag, void* handleSrc);  // 140fd7a40
extern "C" void* BSTextureDB_GetExtensionIDs(void);  // 140fd8670
extern "C" unsigned int BSResource_EntryDB_BSTextureDB_DBTraits_RequestEntry(BSResourceLoaderContext* self, const char*, void* r8, void* r9, int s5, void* s6);  // 140fd53b0
namespace {
struct Guard {
    void* p;
    long long pad;
    ~Guard() {}
};
}
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" int BSTextureDB_Request(const char* name, void* out, bool p3, char p4, unsigned int p5, unsigned int p6, unsigned char p7);  // 140fd3840
namespace {
struct Scratch {
    long long d[3];
    // releases the string ref when the scratch goes out of scope
    ~Scratch() { BSFixedString_Release(this); }
};
}
struct BPlusTreeCursorState;
namespace {
// Struct_140fd6a60_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd6a60_entry {
    unsigned char _pad_0[0x20];
    unsigned char stream[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd6a60_entry) == 0x28, "Struct_140fd6a60_entry layout");
}
namespace {
// Struct_140fd6a60_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd6a60_table {
    unsigned char _pad_0[0xD0];
    unsigned char loader[0x40];          // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char entryDatabase[0x8];          // 110  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd6a60_table) == 0x118, "Struct_140fd6a60_table layout");
}
extern "C" char* BSResource_ScopedGlobalRef_ctor(void* self);  // 140ec7ef0
extern "C" void sub_140ec7f60(void*);
extern "C" void BSResource_CreateEntryStream(BPlusTreeCursorState* resolverState /* src: GUESS (low) */, void* entry /* src: GUESS (low) */, void* out /* src: GUESS (low) */, void* status /* src: GUESS (low) */);  // 140ec87d0
extern "C" char* sub_140ec8ed0(void* key /* src: GUESS (low) */);
extern "C" long long BSResource_EntryDB_FindEntryAddRef(void* self /* src: GUESS (low) */, void* ent /* src: GUESS (low) */);  // 140fd7950
extern "C" unsigned int* BSResource_ConcurrentCache_GetOrCreate(void* self /* src: GUESS (low) */, void* ent /* src: GUESS (low) */);  // 140fd4430
namespace {
// retail object 0xc0: ctor sub_140ec7ef0 memsets +0x8..0xb8 and writes +0xb8; its +0x8 part is the resolver state
// passed to sub_140ec87d0 (retail guard+8 = rsp0-0xe0)
struct Guard21 {
    alignas(8) char buf[0xc0];
    __forceinline Guard21() { BSResource_ScopedGlobalRef_ctor(buf); }
    __forceinline ~Guard21() { sub_140ec7f60(buf); }
};
}
namespace {
}
extern "C" volatile long DAT_14331f578;
extern "C" volatile long DAT_14331f57c;
struct BSTextureDB__QueuedHandles;
extern "C" BSTextureDB__QueuedHandles* BSTextureDB_QueuedHandles_delete_d78e0(void* self, char flags);  // 140fd78e0
namespace {
// Struct_140fd7a40_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd7a40_entry {
    long long movedVal;                    // 00  src: GUESS (low)
    unsigned char name[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140fd7a40_entry) == 0x10, "Struct_140fd7a40_entry layout");
}
namespace {
// Struct_140fd7a40_smallArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd7a40_smallArr {
    unsigned int capacity;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    unsigned char count[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd7a40_smallArr) == 0x30, "Struct_140fd7a40_smallArr layout");
}
extern "C" void* BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" char vtbl_1417ff7a0[];
extern "C" char vtbl_1417e1408[];
namespace {
struct Functor {
    void* volatile vtbl;
    void* arr;
};
struct Hd {
    long long h;
    __forceinline Hd(void* a) { BSFixedString_ctor_b1040(&h, a); }
    __forceinline ~Hd() { BSFixedString_Release(&h); }
};
}

// sub_140fd6790  name: BSTextureDB::QueuedHandles::QueuedHandles  // src: FO4_PDB (BSTextureDB::QueuedHandles::QueuedHandles, vtref sim 0.83)
// sub_140fd6790 -- BSTextureDB::QueuedHandles ctor: base ctor (sub_140fc8380), temporary collection vtbls at +0/+0x38, member array at +0x58
BSTextureDB__QueuedHandles* BSTextureDB__QueuedHandles::QueuedHandles(void* flag /* src: GUESS (low) passed through to base ctor */, QueuedFile* queuedFile /* src: GUESS (low) passed through to base ctor */) {
    SKD_FN(140fd6790);
    try {
        BSQueuedResourceCollectionBase_ctor_c8380(this, (unsigned char)flag, queuedFile);
    } catch (...) { throw; }
    ((void**)this)[0] = vtbl_141a6b088;
    this->__vftable_BSResource__IEntryDB__PostFlushNotify_ = vtbl_141a6b128;
    Struct_140fd6790_memberArray* memberArray = (Struct_140fd6790_memberArray*)&this->entryCapacity;  // src: GUESS (medium) member array base at +0x58
    try {
        memberArray->capacityAndFlags = 0x80000000;
        BSTArrayBase_ctor(&memberArray->count);
    } catch (...) {
        BSQueuedResourceCollectionBase_dtor(this);
        throw;
    }  // retail unwind: base dtor on this
    ((void**)this)[0] = vtbl_141a6b148;
    this->__vftable_BSResource__IEntryDB__PostFlushNotify_ = vtbl_141a6b1e8;
    return this;
}

// sub_140fd6800  name: BSTextureDB::QueuedHandles::~QueuedHandles  // src: LE_MAP (??1QueuedHandles@BSTextureDB@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140fd6800: BSTextureDB::QueuedHandles ctor; sets vtables at +0 and +0x38, builds sub-objects, tail-calls sub_140fc79a0.
void** BSTextureDB__QueuedHandles::QueuedHandles_140fd6800() {
    SKD_FN(140fd6800);
    (*(const BSTextureDB__QueuedHandles_vtbl**)this) = (const BSTextureDB__QueuedHandles_vtbl*)BSTextureDB_QueuedHandles_vftable;
    this->BSQueuedResourceCollection::__vftable_BSResource__IEntryDB__PostFlushNotify_ = BSTextureDB_QueuedHandles_vftable_BSResource_IEntryDB_PostFlushNotify;
    BSQueuedResourceCollection_DestroyEntryArray((void**)this + 0xB);
    BSResource_IEntryDB_PostFlushNotify_dtor((void**)this + 7);
    return (void**)QueuedFile_dtor_c79a0((QueuedFile*)this);
}

// sub_140fd78e0  name: BSTextureDB::QueuedHandles::`scalar deleting destructor'  // src: LE_MAP (??_GQueuedHandles@BSTextureDB@@UAEPAXI@Z, matched by vtable slot 0x0 of BSTextureDB::QueuedHandles)
// sub_140fd78e0: BSTextureDB::QueuedHandles dtor (vptr stores, member teardown, optional delete of 0x88 bytes)
BSTextureDB__QueuedHandles* BSTextureDB__QueuedHandles::Destruct_140fd78e0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140fd78e0);
    // vptr and the +0x38 slot are reset to the class's own tables before teardown
    (*(void**)this) = BSTextureDB_QueuedHandles_vftable;
    this->BSQueuedResourceCollection::__vftable_BSResource__IEntryDB__PostFlushNotify_ = BSTextureDB_QueuedHandles_vftable_BSResource_IEntryDB_PostFlushNotify;
    BSQueuedResourceCollection_DestroyEntryArray(&this->entryCapacity);
    BSResource_IEntryDB_PostFlushNotify_dtor(&this->BSQueuedResourceCollection::__vftable_BSResource__IEntryDB__PostFlushNotify_);
    QueuedFile_dtor_c79a0((QueuedFile*)this);
    // flags bit 0 means the object was heap-allocated and must be freed (0x88 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x88);
    return this;
}

// sub_140fd6850  name: BSTextureDB::QueuedHandles::AddRequest  // src: FO4_PDB (?AddRequest@QueuedHandles@BSTextureDB@@QEAAXPEBD_N1I111@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140fd6850: looks up a keyed entry via sub_140fd4b60/sub_140fd53b0, dispatches on result (6 = indirect hook), tail-calls sub_14024dc20.
void BSTextureDB__QueuedHandles::AddRequest(unsigned int* key /* src: GUESS (medium) */, bool locked /* src: GUESS (medium) */, char flagA /* src: GUESS (low) */, int keyHigh /* src: GUESS (low) */, char flagB /* src: GUESS (low) */) {
    SKD_FN(140fd6850);
    BSTask* owner /* src: GUESS (low) */ = (BSTask*)this;
    Guard g;
    g.p = 0;
    long long resultNode = 0;  // src: GUESS (medium) (passed to sub_14024dc20 as node)
    unsigned int entryKey = key[1];  // src: GUESS (medium) (compared against expected key)
    int expectedKey = ((Struct_140fd5e10_ret*)(BSTextureDB_GetExtensionIDs()))->unk10;  // src: GUESS (low)
    long long packedArgs = 0;  // src: GUESS (medium) (argument block for sub_140fd53b0)
    *(int*)&packedArgs = keyHigh;
    ((Struct_140fd6850_packedArgs*)(&packedArgs))->unk04 = flagA;
    ((Struct_140fd6850_packedArgs*)(&packedArgs))->unk05 = flagB;
    ((Struct_140fd6850_packedArgs*)(&packedArgs))->isMatchingExtension = entryKey == (unsigned)expectedKey;
    long long shiftedHigh = (long long)owner->priority >> 0x10;  // src: GUESS (low)
    BSResourceLoaderContext* self = (BSResourceLoaderContext*)(g_BSTSingletonSDMBase_QInstancePtr_pinstanceS + 0xd0);
    g.p = 0;
    if (BSResource_ConcurrentCache_FindOrCreateEntry(self, key, &g.p, locked)) {
        int dispatch = BSResource_EntryDB_BSTextureDB_DBTraits_RequestEntry(self, 0, g.p, &resultNode, (int)(unsigned char)shiftedHigh, &packedArgs);  // src: GUESS (medium)
        if (dispatch == 6) {
            BSResource_IEntryDB_QRequestQueuedCB_instance();
            packedArgs = 0;
            BSTextureDB_QueuedHandles_AddEntry((BSQueuedResourceCollectionBase*)owner, &resultNode, true, &packedArgs);
        } else {
            if (dispatch)
                goto done;
            packedArgs = 0;
            BSTextureDB_QueuedHandles_AddEntry((BSQueuedResourceCollectionBase*)owner, &resultNode, false, &packedArgs);
        }
        BSFixedString_Release(&packedArgs);
    }
done:
    ReleasePooledNodeRef((NiRefObject*)resultNode);
}

// sub_140fd6990  name: BSTextureDB::QueuedHandles::AddRequest  // src: LE_MAP (?AddRequest@QueuedHandles@BSTextureDB@@QAEXPBD_N1W4NITEXTURE_READ_LEVEL@@1@Z, matched within its source file (tools: small pool), confidence: medium: score 11.9, gap 6.7)
// sub_140fd6990: resolve name via sub_140fd3840; on result 0 or 6 build a node and forward to sub_140fd7a40, then release node and free handle.
void BSTextureDB__QueuedHandles::AddRequest_140fd6990(const char* name /* src: GUESS (high) */, bool flag /* src: GUESS (low) */, char mode /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned char flagByte /* src: GUESS (low) */) {
    SKD_FN(140fd6990);
    BSTask* self /* src: GUESS (high) */ = (BSTask*)this;
    long long handle = 0;  // src: GUESS (medium) out-handle from lookup
    int result = BSTextureDB_Request(name, &handle, flag, mode, flags,
                                     (unsigned char)(self->priority >> 16), flagByte);
    // result 0 and result 6 take the same path, differing only in the flag passed on
    if (result == 0) {
        Scratch scratch;  // src: GUESS (low) temp buffer for name ref
        char** nameRef = (char**)BSFixedString_ctor_b0f90(&scratch, name);  // src: GUESS (medium)
        BSTextureDB_QueuedHandles_AddEntry((BSQueuedResourceCollectionBase*)self, &handle, false, nameRef);
    } else if (result == 6) {
        Scratch scratch;  // src: GUESS (low) temp buffer for name ref
        char** nameRef = (char**)BSFixedString_ctor_b0f90(&scratch, name);  // src: GUESS (medium)
        BSTextureDB_QueuedHandles_AddEntry((BSQueuedResourceCollectionBase*)self, &handle, true, nameRef);
    }
    ReleasePooledNodeRef((NiRefObject*)handle);
}

// sub_140fd6a60  name: BSTextureDB::QueuedHandles::AddRequest  // src: LE_MAP (?AddRequest@QueuedHandles@BSTextureDB@@QAEXABUEntryReference@?$EntryDBBase@U?$EntryDBTraits@UDBTraits@BSTextureDB@@V?$EntryDB@UDBTraits@BSTextureDB@@@BSResource@@@BSResource@@@BSResource@@_NW4NITEXTURE_READ_LEVEL@@1@Z, matched within its source file (tools: small pool), confidence: medium: score 10.9, gap 4.8)
// Resolves a table entry via DAT_1431a4fb0, runs sub_140fd53b0 dispatch, then finalises via sub_140fd7a40.
void BSTextureDB__QueuedHandles::AddRequest_140fd6a60(s64* keyPtr /* src: GUESS (medium) */, char flagA /* src: GUESS (low) */, int status /* src: GUESS (low) */, char flagB /* src: GUESS (low) */) {
    SKD_FN(140fd6a60);
    BSTask* self /* src: GUESS (medium) */ = (BSTask*)this;
    union {
        u64 q;
        struct {
            int v;
            char f1;
            char f2;
            char f3;
            char f4;
        } s;
    } vout;  // src: GUESS (medium) output block passed to dispatch and finaliser
    long long handle;  // src: GUESS (medium) handle, released on every exit
    handle = 0;  // swapfixA: retail zeroes the handle first; every exit releases it via sub_14024dc20

    int nodeKey = ((Struct_140ec9c20*)(sub_140ec8ed0((char*)(*keyPtr))))->extension;  // src: GUESS (medium)
    int tableKey = ((Struct_140fd5e10_ret*)(BSTextureDB_GetExtensionIDs()))->unk10;  // src: GUESS (medium)
    vout.s.v = status;
    vout.s.f1 = flagA;
    vout.s.f2 = flagB;
    vout.s.f3 = nodeKey == tableKey;
    long long shifted = (long long)(self->priority) >> 16;  // src: GUESS (low)
    Struct_140fd6a60_table* table = (Struct_140fd6a60_table*)g_BSTSingletonSDMBase_QInstancePtr_pinstanceS;  // src: GUESS (medium) global resolver table
    if (*keyPtr) {
        Struct_140fd6a60_entry* entry = (Struct_140fd6a60_entry*)BSResource_EntryDB_FindEntryAddRef(&table->entryDatabase, sub_140ec8ed0((char*)(*keyPtr)));  // src: GUESS (medium) lookup in primary map
        if (!entry) {
            Struct_140fd6a60* entry2 = (Struct_140fd6a60*)BSResource_ConcurrentCache_GetOrCreate(&table->entryDatabase, sub_140ec8ed0((char*)(*keyPtr)));  // src: GUESS (medium) fallback lookup
            entry = (Struct_140fd6a60_entry*)entry2;
            if (!entry2) {
                ReleasePooledNodeRef((NiRefObject*)handle);
                return;
            }
            if (!entry2->stream) {
                Guard21 g;
                BSResource_CreateEntryStream((BPlusTreeCursorState*)(g.buf + 8), (char*)(*keyPtr), &entry->stream, &flagB);
            }
        }
        int dispatchResult = ((unsigned int (*)(BSResourceLoaderContext* self /* src: GUESS (low) */, const char* name /* src: GUESS (low) */, void* ent /* src: GUESS (low) */, void* out /* src: GUESS (low) */, int flag /* src: GUESS (low) */, void* arg /* src: GUESS (low) */))BSResource_EntryDB_BSTextureDB_DBTraits_RequestEntry)((BSResourceLoaderContext*)&table->loader, 0, entry, &handle, (unsigned int)(unsigned char)shifted, &vout);  // src: GUESS (medium) dispatch result code
        if (dispatchResult == 6) {
            BSResource_IEntryDB_QRequestQueuedCB_instance();
            vout.q = 0;
            ((void (*)(BSQueuedResourceCollectionBase* self /* src: GUESS (low) */, void* handleOut /* src: GUESS (low) */, bool flag /* src: GUESS (low) */, void* outBlock /* src: GUESS (low) */))BSTextureDB_QueuedHandles_AddEntry)((BSQueuedResourceCollectionBase*)self, &handle, true, &vout);
        } else {
            if (dispatchResult) {
                ReleasePooledNodeRef((NiRefObject*)handle);
                return;
            }
            vout.q = 0;
            ((void (*)(BSQueuedResourceCollectionBase* self /* src: GUESS (low) */, void* handleOut /* src: GUESS (low) */, bool flag /* src: GUESS (low) */, void* outBlock /* src: GUESS (low) */))BSTextureDB_QueuedHandles_AddEntry)((BSQueuedResourceCollectionBase*)self, &handle, false, &vout);
        }
        BSFixedString_Release(&vout);
    }
    ReleasePooledNodeRef((NiRefObject*)handle);
}

// sub_140fd6c30  name: BSTextureDB::QueuedHandles::GenerateKey  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of IOTask; the LE vtable of the class has the same number of slots and this function there; 4 of 4 other sourced functions in this slot have the name)
// sub_140fd6c30: atomically increments two counters and packs a 64-bit handle at a1 + 0x10
void BSTextureDB__QueuedHandles::GenerateKey() {
    SKD_FN(140fd6c30);
    BSTextureDB__QueuedHandles* self /* src: GUESS (low) */ = this;
    uint64_t lowCounter = (uint16_t)_InterlockedIncrement(&IOTask_iStaticCounter);  // src: GUESS (medium) (first atomic counter, truncated to 16 bits)
    int64_t packed = self->taskKey;  // src: GUESS (medium) (packed handle field read before update)
    u64 midByte = (uint8_t)(packed >> 16);  // src: GUESS (medium) (byte 2 of the packed handle)
    uint64_t highCounter = (uint32_t)_InterlockedIncrement(&IOTask_iStaticOffset);  // src: GUESS (medium) (second atomic counter, truncated to 32 bits)
    *(uint64_t*)&self->taskKey = (((highCounter << 8) + midByte) << 16) + lowCounter;
}

// sub_140fd75ec  name: BSTextureDB::QueuedHandles::`vector deleting destructor'  // src: LE_MAP (??_EQueuedHandles@BSTextureDB@@WCI@AEPAXI@Z, matched by vtable slot 0x0 of BSTextureDB::QueuedHandles (+0x38))
// sub_140fd75ec: this-adjustor thunk (-0x38) to scalar deleting destructor sub_140fd78e0
BSTextureDB__QueuedHandles* BSTextureDB__QueuedHandles::sub_140fd75ec(char flags) {
    SKD_FN(140fd75ec);
    BSResource__IEntryDB__PostFlushNotify* self = (BSResource__IEntryDB__PostFlushNotify*)this;
    return BSTextureDB_QueuedHandles_delete_d78e0((char*)self - 0x38, flags);
}

// sub_140fd7a40  name: BSTextureDB::QueuedHandles::AddEntry  // src: GUESS (confidence: medium) (every AddRequest hands it the resource and name; appended to the entry array, busyCount raised when queued)
// sub_140fd7a40 -- move-insert: if *pp != null: take it (mp), copy handle a4 -> h (sub_140eb1040), find a free slot in the small array at
// self+0x58 (sub_140ce0a20 with allocator functor, 16-byte entries, size = count & 0x7fffffff, inline-vs-heap by sign bit), store
// {mp, h} there (move: mp cleared; h copied via sub_140eb1040, destroyed via sub_140eb1100), run sub_14024dc20 on the moved-from value
// and bump self->+0x50 when flag set.
void BSTextureDB__QueuedHandles::AddEntry(u64* slot /* src: GUESS (medium) */, bool flag /* src: GUESS (medium) */, void* handleSrc /* src: GUESS (medium) */) {
    SKD_FN(140fd7a40);
    BSQueuedResourceCollectionBase* self = (BSQueuedResourceCollectionBase*)this;
    if ((long long)(*slot) != 0) {
        NiRefObject* volatile movedVal = (NiRefObject*)(*slot);  // src: GUESS (medium) [retyped movedVal -> NiRefObject: GUESS (confidence: low), read off the code]
        *slot = 0;
        {
            Functor allocator;  // src: GUESS (medium)
            Hd handle(handleSrc);  // src: GUESS (medium)
            Struct_140fd7a40_smallArr* smallArr = (Struct_140fd7a40_smallArr*)&((BSQueuedResourceCollection*)self)->entryCapacity;  // src: GUESS (high)
            allocator.vtbl = vtbl_1417ff7a0;
            allocator.arr = smallArr;
            unsigned slotIdx;  // src: GUESS (medium)
            try {
                slotIdx = BSTArrayBase_AddUninitialized(&smallArr->count, &allocator, smallArr->capacity & 0x7fffffffu, 0x10);
            } catch (...) { throw; }
            allocator.vtbl = vtbl_1417e1408;
            // sign bit of count selects inline storage (+8) or heap pointer (+8 deref)
            char* elems = ((int)smallArr->capacity < 0) ? (char*)&smallArr->entries : smallArr->entries;  // src: GUESS (medium)
            Struct_140fd7a40_entry* entry = &((Struct_140fd7a40_entry*)elems)[(unsigned long long)slotIdx];  // src: GUESS (medium)
            entry->movedVal = (long long)movedVal;
            movedVal = 0;
            BSFixedString_ctor_b1040(&entry->name, &handle.h);
        }
        ReleasePooledNodeRef(movedVal);
        if (flag) self->busyCount += 1;
    }
}
