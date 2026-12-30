// BShkbHkxDB__QueuedHandles: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BShkbHkxDB__QueuedHandles.h
#include "types/Struct_140ec9c20.h"
#include "types/QueuedFile.h"
#include <stdint.h>
#include "types/BShkbHkxDB__QueuedHandles.h"
#include <intrin.h>
#include "types/BSQueuedResourceCollection.h"
#include "types/Struct_140bc6940.h"
#include "global_names.h"  // global names
struct BSQueuedResourceCollection;
struct BSQueuedResourceCollectionBase;
struct QueuedFile;

namespace {
// Struct_140bc5560_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc5560_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x30];
    void* unk38;  // 38
    unsigned char _pad_40[0x40];
    unsigned char handles[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140bc5560_self) == 0x88, "Struct_140bc5560_self layout");
}

namespace {
// Struct_140bc5800_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc5800_base {
    unsigned char _pad_0[0x1F8];
    unsigned char entryQueue[0x30];         // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int selector;                         // 228  src: GUESS (low)
};
static_assert(sizeof(Struct_140bc5800_base) == 0x22C, "Struct_140bc5800_base layout");
}

namespace {
// Struct_140bc5800_resolved: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc5800_resolved {
    unsigned char _pad_0[0xC];
    int refCount;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140bc5800_resolved) == 0x10, "Struct_140bc5800_resolved layout");
}

// Opaque_140bc5800_req: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bc5800_req;
extern "C" BSQueuedResourceCollectionBase* BSQueuedResourceCollectionBase_ctor_c8380(void* self, unsigned char prio, QueuedFile* arg);  // 140fc8380
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char DAT_141a060a8[];
extern "C" char DAT_141a06148[];
extern "C" char DAT_141a06168[];
extern "C" char DAT_141a06208[];
extern "C" void BShkbHkxDB_QueuedHandles_Clear(void* a);  // 140bc5f70
extern "C" void BSResource_IEntryDB_PostFlushNotify_dtor(void* a);  // 140ecd3f0
extern "C" void* QueuedFile_dtor_c79a0(QueuedFile* self);  // 140fc79a0
extern "C" char* DAT_1432045f0;
extern "C" char* DAT_1420c5a40;
extern "C" void (*DAT_142079500)();
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" bool BSResource_EntryCache_FindOrCreateEntry(void* self, void* id, void* out, bool create);  // 140bc80a0
extern "C" void BSResource_EntryQueue_Push_c8620(void* base, void* node, unsigned int selector);  // 140bc8620
extern "C" unsigned int BSResource_EntryDB_BShkbHkxDB_DBTraits_RequestEntry(void* mgr, const char* name, void* req, void* last, int prio, const void* data);  // 140bc8d50
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char* BSResource_PrepareName(void* dst, unsigned long long size, const char* a, const void* b);  // 140ecdeb0
extern "C" void* BSResource_ID_ctor(void* self, const void* arg);  // 140ed3e80
extern "C" void BSQueuedResourceCollection_Add(BSQueuedResourceCollection* self, void* out, bool b, void* p);  // 140bc7470
extern "C" void BSResource_DecRefAndRelease(void* p);  // 140bc8780
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
// the callee's 'data' block: {qword 0, flag, flag, 0}
struct ReqData {
    long long q;
    char f0;
    char f1;
    char f2;
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
}
extern "C" volatile long DAT_14331f578;
extern "C" volatile long DAT_14331f57c;
struct BShkbHkxDB__QueuedHandles;
extern "C" long long BShkbHkxDB_QueuedHandles_dtor(BShkbHkxDB__QueuedHandles* self, char flags);  // 140bc6f40

// sub_140bc5560  name: BShkbHkxDB::QueuedHandles::QueuedHandles  // src: FO4_PDB (order: between 140bc4f00 and 140bc5a40; position, no other candidate close, 2 direct neighbours paired; FO4 size 116, here 120)
// sub_140bc5560: BShkbHkxDB::QueuedHandles ctor (BSQueuedResourceCollection base, sub-object at +0x80)
BShkbHkxDB__QueuedHandles* BShkbHkxDB__QueuedHandles::QueuedHandles(void* ctorArg2 /* src: GUESS (low) */, QueuedFile* ctorArg3 /* src: GUESS (low) */) {
    SKD_FN(140bc5560);
    Struct_140bc5560_self* self /* src: GUESS (high) */ = (Struct_140bc5560_self*)this;
    try {
        // base ctor runs first, then the derived vtables are installed over it
        BSQueuedResourceCollectionBase_ctor_c8380(self, (unsigned char)ctorArg2, ctorArg3);
        self->vtbl = BSQueuedResourceCollection_BSResource_EntryDB_BShkbHkxDB_DBTraits_2_vftable;
        self->unk38 = BSQueuedResourceCollection_BSResource_EntryDB_BShkbHkxDB_DBTraits_2_vftable_BSResource_IEntryDB_PostFlushNotif;
        this->entryCapacity = 0x80000000u;
        BSTArrayBase_ctor(&self->handles);
        self->vtbl = BShkbHkxDB_QueuedHandles_vftable;
        self->unk38 = BShkbHkxDB_QueuedHandles_vftable_BSResource_IEntryDB_PostFlushNotify;
        this->arg = 0;
        this->callback = 0;
    } catch (...) {
        throw;
    }
    return (BShkbHkxDB__QueuedHandles*)self;
}

// sub_140bc55e0  name: BShkbHkxDB::QueuedHandles::QueuedHandles  // src: EXE (RTTI BShkbHkxDB::QueuedHandles; constructor stores vtbl_141a06168)
// BShkbHkxDB::QueuedHandles ctor: set vptrs at +0 and +0x38, init members at +0x58 and +0x38, tail-call sub_140fc79a0.
long long BShkbHkxDB__QueuedHandles::QueuedHandles_140bc55e0() {
    SKD_FN(140bc55e0);
    *((void**)this) = BShkbHkxDB_QueuedHandles_vftable;
    this->__vftable_BSResource__IEntryDB__PostFlushNotify_ = BShkbHkxDB_QueuedHandles_vftable_BSResource_IEntryDB_PostFlushNotify;
    BShkbHkxDB_QueuedHandles_Clear((void**)this + 0xB);
    BSResource_IEntryDB_PostFlushNotify_dtor((void**)this + 7);
    return ((long long)QueuedFile_dtor_c79a0((QueuedFile*)this));
}

// sub_140bc5800  name: BShkbHkxDB::QueuedHandles::AddRequest  // src: LE_MAP (?AddRequest@QueuedHandles@BShkbHkxDB@@QAEXPBD_N11@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140bc5800 -- resolve a path through the resource manager under alloc tag 0x3a, then release the ref.
void BShkbHkxDB__QueuedHandles::ResolveAndReleaseFile(char* path /* src: GUESS (medium) */, unsigned char create /* src: GUESS (medium) */, char reqFlag0 /* src: GUESS (low) */, char reqFlag1 /* src: GUESS (low) */) {
    SKD_FN(140bc5800);
    TagScope tag(0x3a);  // src: GUESS (medium) (RAII alloc-tag override for this call)
    Struct_140bc5800_resolved* resolved = 0;  // src: GUESS (medium) (refcounted resource handle)
    long long resolvedRef = 0;  // src: GUESS (medium) (out param of resolver)
    ReqData rd;  // src: GUESS (low) (request data block passed to sub_140bc8d50)
    rd.q = 0;
    rd.f0 = reqFlag0;
    rd.f1 = reqFlag1;
    rd.f2 = 0;
    char Destination[264];  // src: GUESS (medium) (MAX_PATH-sized buffer for joined path)
    char* mgr;  // src: GUESS (medium) (resource manager at DAT_1432045f0+0xd0)
    Opaque_140bc5800_req* req;  // src: GUESS (medium) (request string out of sub_140bc80a0)
    char* tmpPath;  // src: GUESS (low) (scratch path for fallback)
    long long idBuf[2];  // src: GUESS (low) (id scratch buffer)
    unsigned status;  // src: GUESS (medium) (result of sub_140bc8d50)

    if (path && *path) {
        char* fullPath = BSResource_PrepareName(Destination, 0x104, path, sHkxDBNameContextPrefix_Animation);  // src: GUESS (medium) (path joined with root)
        mgr = BSResource_EntryDB_BShkbHkxDB_pInstance + 0xd0;
        Struct_140ec9c20* idPtr = (Struct_140ec9c20*)BSResource_ID_ctor(idBuf, fullPath);  // src: GUESS (low) (id of path)
        status = 1;
        req = 0;
        if (BSResource_EntryCache_FindOrCreateEntry(mgr, idPtr, &req, create)) {
            status = BSResource_EntryDB_BShkbHkxDB_DBTraits_RequestEntry(mgr, fullPath, req, &resolvedRef, 0, &rd);
            if (status == 6)
                BSResource_IEntryDB_QRequestQueuedCB_instance();
            resolved = (Struct_140bc5800_resolved*)resolvedRef;
        }
        if (status) {
            if (status != 6) {
                if (resolved) {
                    Struct_140bc6940* refToRelease = (Struct_140bc6940*)resolved;  // src: GUESS (medium) (ref being dropped)
                    resolved = 0;
                    resolvedRef = 0;
                    BSResource_DecRefAndRelease(refToRelease);
                }
                goto LABEL_15;
            }
            char** pathStr = (char**)BSFixedString_ctor_b0f90(&mgr, path);  // src: GUESS (low) (string built from path)
            BSQueuedResourceCollection_Add(this, &resolvedRef, true, pathStr);
            BSFixedString_Release(&mgr);
        } else {
            char** pathStr = (char**)BSFixedString_ctor_b0f90(&tmpPath, path);  // src: GUESS (low) (string built from path)
            BSQueuedResourceCollection_Add(this, &resolvedRef, false, pathStr);
            BSFixedString_Release(&tmpPath);
        }
        resolved = (Struct_140bc5800_resolved*)resolvedRef;
    }
LABEL_15:
    if (resolved) {
        Struct_140bc5800_base* base = (Struct_140bc5800_base*)BSResource_EntryDB_BShkbHkxDB_pInstance;  // src: GUESS (medium) (resource manager root)
        long refCount = resolved->refCount;  // src: GUESS (low) (current refcount word)
        long expected;  // src: GUESS (low) (refcount value expected by CAS loop)
        do {
            for (;;) {
                expected = refCount;
                if (refCount == 0x30000001)
                    break;
                refCount = _InterlockedCompareExchange((volatile long*)&resolved->refCount, refCount - 1, refCount);
                if (refCount == expected)
                    return;
            }
            refCount = _InterlockedCompareExchange((volatile long*)&resolved->refCount, 0x40000000, 0x30000001);
        } while (refCount != 0x30000001);
        BSResource_EntryQueue_Push_c8620(&base->entryQueue, (void*)resolvedRef, base->selector + 1);
    }
}

// sub_140bc6f40  name: BShkbHkxDB::QueuedHandles::~QueuedHandles  // src: GUESS (confidence: medium) (resets vtable, tears down members, frees 0x98 bytes when flag bit0 set, returns this)
// sub_140bc6f40: BShkbHkxDB::QueuedHandles ctor/scalar-deleting dtor (flag bit0 -> free 0x98 bytes), returns this
// body: MUDCRAB (bssystem/QueuedHandles_bc6f40.cpp)
long long BShkbHkxDB__QueuedHandles::Destruct_140bc6f40(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140bc6f40);
    (*(void**)this) = BShkbHkxDB_QueuedHandles_vftable;
    this->BSQueuedResourceCollection::__vftable_BSResource__IEntryDB__PostFlushNotify_ = BShkbHkxDB_QueuedHandles_vftable_BSResource_IEntryDB_PostFlushNotify;
    // +0x58 is an embedded member subobject; Clear() runs on it before the rest of teardown
    BShkbHkxDB_QueuedHandles_Clear(&this->entryCapacity);
    BSResource_IEntryDB_PostFlushNotify_dtor(&this->BSQueuedResourceCollection::__vftable_BSResource__IEntryDB__PostFlushNotify_);
    QueuedFile_dtor_c79a0((QueuedFile*)this);
    // bit0 set: scalar-deleting dtor frees the 0x98-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x98);
    return ((long long)this);
}

// sub_140bc5a40  name: BShkbHkxDB::QueuedHandles::GenerateKey  // src: LE_MAP (?GenerateKey@QueuedHandles@BShkbHkxDB@@UAEXXZ, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_140bc5a40: packs two atomic sequence counters and byte 2 of +0x10 into the qword at +0x10
void BShkbHkxDB__QueuedHandles::GenerateKey() {
    SKD_FN(140bc5a40);
    BShkbHkxDB__QueuedHandles* self = this;
    // low 16 bits of the first global counter
    uint64_t seqLo = (uint16_t)_InterlockedIncrement(&IOTask_iStaticCounter);  // src: GUESS (medium)
    // byte 2 of the dword at +0x10, kept from the existing value
    uint64_t byte2 = (uint8_t)((int64_t)self->taskKey >> 16);  // src: GUESS (medium)
    // low 32 bits of the second global counter
    uint64_t seqHi = (uint32_t)_InterlockedIncrement(&IOTask_iStaticOffset);  // src: GUESS (medium)
    *(uint64_t*)&self->taskKey = ((((seqHi + 0x100000000ULL) << 8) + byte2) << 16) + seqLo;
}

// sub_140bc6adc  name: BShkbHkxDB::QueuedHandles::~QueuedHandles`adjustor{56}'  // src: GUESS (confidence: medium) (slot 0 of BShkbHkxDB::QueuedHandles's vtable for its +0x38 subobject (RTTI); adjustor thunk: this-0x38 then jmp sub_140bc6f40 = BShkbHkxDB::QueuedHandles::~QueuedHandles)
// locals: src: GUESS (confidence: medium) (named from their use)
// Adjustor thunk (-0x38) forwarding to sub_140bc6f40
BShkbHkxDB__QueuedHandles* BShkbHkxDB__QueuedHandles::Destruct_140bc6adc(char deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140bc6adc);
    long long subobject = (long long)this;
    return (BShkbHkxDB__QueuedHandles*)BShkbHkxDB_QueuedHandles_dtor((BShkbHkxDB__QueuedHandles*)(subobject - 0x38), deleteFlags);
}
