// BSResource: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSResource.cpp.
#include "types/BSResource.h"
#include "types/Struct_140152b50.h"
#include "mem_tag_aligned_stl_free.h"
#include <intrin.h>
#include "skd_ints.h"
#include "types/Struct_1404231a0.h"
#include <new>
#include <string.h>
#include <windows.h>
#include "types/_nested.h"
#include <stdint.h>
#include "types/Struct_140376100.h"
#include "types/BSResource__IEntryDB__NotifyLoadDone.h"
#include "types/Struct_140507d00.h"
#include "types/BSResource__Location.h"
#include "types/Struct_140508860.h"
#include "types/BSResourceLoaderContext.h"
#include "types/Struct_14051b2f0.h"
#include "types/Struct_1405137e0.h"
#include "types/Struct_140514060.h"
#include "types/BSResourceCacheSlot.h"
#include "types/BSResource__Stream.h"
#include "polymorphic_object.h"
#include "types/QueuedTerrainDowngradeLink.h"
#include "types/Struct_14051e690.h"
#include "types/Struct_140ec9c20.h"
#include "types/Struct_14051e180.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include "types/Struct_14060a920.h"
#include "types/BSStringPool__Entry.h"
#include "types/Struct_140bc6940.h"
#include "types/NiRefObject.h"
#include "types/Archive.h"
#include "field_spin_array_push.h"
#include "types/Struct_1411760b0.h"
#include "placeholder_slots.h"
#include "array_element.h"
#include "global_names.h"  // global names
#include "types/Struct_1405068c0_a0.h"

namespace {
// Struct_1405083f0_queue_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405083f0_queue_h {
    unsigned char _pad_0[0x128];
    unsigned char lanes[0x8];  // 128  src: GUESS (medium)
};
}

namespace {
// Struct_140246390_unk200_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140246390_unk200_el {
    unsigned char head[0x18];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140246390_unk1F8_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140246390_unk1F8_el {
    int lock;                          // 00  src: GUESS (medium)
    unsigned char _pad_4[0x14];         // 04
};
}

namespace {
// Struct_140246390_unk208_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140246390_unk208_el {
    void** tail;                       // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];         // 08
};
}

namespace {
// Struct_140246fe0_unk1F8: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140246fe0_unk1F8 {
    unsigned char _pad_0[0x30];
    unsigned int unk30;  // 30
};
}

namespace {
// Struct_1405083f0_queue_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1405083f0_queue_el {
    unsigned char unk00[0x8];           // 00
    unsigned char unk08[0x8];           // 08
    unsigned char unk10[0x8];           // 10
};
}

namespace {
// Struct_140509980_unk1F8: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140509980_unk1F8 {
    unsigned char _pad_0[0x30];
    unsigned int unk30;  // 30
};
}

namespace {
// Struct_140514e00_unk1F8: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140514e00_unk1F8 {
    unsigned char _pad_0[0x30];
    unsigned int stamp;  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_14051e180_entry: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14051e180_entry {
    char* heldEntry;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_14051f510_unk130_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14051f510_unk130_el {
    unsigned char head[0x18];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_14051f510_unk128_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14051f510_unk128_el {
    unsigned char lock[0x18];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_14051f510_unk138_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14051f510_unk138_el {
    unsigned char tail[0x18];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_141176780_unk18_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141176780_unk18_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_141176780_unk1F8_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141176780_unk1F8_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_141176780_unk208_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141176780_unk208_el {
    unsigned char unk00[0x18];  // 00
};
}
namespace {
// Struct_140152e60_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140152e60_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140152e60_unk00) == 0x20, "Struct_140152e60_unk00 layout");
}
namespace {
// Struct_140152e60_loader: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140152e60_loader {
    Struct_140152e60_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_140152e60_loader) == 0x8, "Struct_140152e60_loader layout");
}
extern "C" char BSTSmartPointer_CompareExchange_51e20(void* holderSlot /* src: GUESS (high) */, void* curPtr /* src: GUESS (high) */, void* foundPtr /* src: GUESS (high) */);  // 140151e20: lookup in the holder
extern "C" char BSResource_EntryDB_FindById(void* req /* src: GUESS (high) */, void* outLoaded /* src: GUESS (high) */);  // 140ec8b10: claim an already-loaded object
typedef void (*DtorFn)(void*, int);
struct QObj {
    void** vt;  // src: GUESS (medium) (vtable pointer)
    char pad[8];  // src: GUESS (low) (padding up to refcount)
    volatile unsigned rc;  // src: GUESS (high) (refcount dword at +0x10)
};
static __forceinline void QAddRef(QObj* o /* src: GUESS (high) */) {
    unsigned v /* src: GUESS (low) */ = o->rc;
    for (;;) {
        unsigned exp /* src: GUESS (low) */ = v;
        unsigned old /* src: GUESS (low) */ = _InterlockedCompareExchange((volatile long*)&o->rc, exp + 0x1000, exp);
        v = old;
        if (old == exp) break;
    }
}
static __forceinline void QRelease(QObj* o /* src: GUESS (high) */) {
    unsigned v /* src: GUESS (low) */ = o->rc, nv /* src: GUESS (low) */;
    for (;;) {
        unsigned exp /* src: GUESS (low) */ = v;
        nv = exp - 0x1000;
        unsigned old /* src: GUESS (low) */ = _InterlockedCompareExchange((volatile long*)&o->rc, nv, exp);
        v = old;
        if (old == exp) break;
    }
    if ((nv & 0xfffff000) == 0)
        ((PolymorphicObject*)o)->DeletingDtor(1);
}
struct Refs {
    QObj* found;  // src: GUESS (medium) (object found by lookup; was local_40)
    QObj* loaded;  // src: GUESS (medium) (object produced by claim/load; was local_48)
    QObj* cur;  // src: GUESS (medium) (current holder; was local_res10)
    ~Refs() {
        if (cur) QRelease(cur);
        if (loaded) QRelease(loaded);
        if (found) QRelease(found);
    }
};
typedef unsigned (*LoadFn)(void*, void*, void*, void*, int);
namespace {
// Struct_140246390_queue_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140246390_queue_2 {
    unsigned char _pad_0[0xD0];
    unsigned char resourceCache[0x128];         // D0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char locks[0x8];          // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char heads[0x8];          // 200  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char tails[0x8];          // 208  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140246390_queue_2) == 0x210, "Struct_140246390_queue_2 layout");
}
namespace {
// Struct_140246390_queue: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140246390_queue {
    unsigned char _pad_0[0x228];
    unsigned int cursor;  // 228  src: GUESS (medium)
};
static_assert(sizeof(Struct_140246390_queue) == 0x22C, "Struct_140246390_queue layout");
}
namespace {
struct Struct_140246390_head;
}
namespace {
// Struct_140246390_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140246390_head {
    unsigned char _pad_0[0x18];
    Struct_140246390_head* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140246390_head) == 0x20, "Struct_140246390_head layout");
}
namespace {
// Struct_140246390_slotHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140246390_slotHead {
    Struct_140246390_head* head;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140246390_slotHead) == 0x8, "Struct_140246390_slotHead layout");
}
extern "C" __declspec(dllimport) void Sleep(unsigned long ms);
extern "C" void BSResourceCache_TryRetireEntry(void* q, void* node, int x);  // 140247040
extern "C" char sub_140246280(void* q);
namespace {
// Struct_140246e80_lock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140246e80_lock {
    long unk00;  // 00
    unsigned char _pad_4[0xC];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140246e80_lock) == 0x18, "Struct_140246e80_lock layout");
}
namespace {
// Struct_140246fe0_mgr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140246fe0_mgr_2 {
    unsigned char _pad_0[0x1F8];
    unsigned char unk1F8[0x8];  // 1F8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140246fe0_mgr_2) == 0x200, "Struct_140246fe0_mgr_2 layout");
}
namespace {
// Struct_140246fe0_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140246fe0_mgr {
    unsigned char _pad_0[0x1F8];
    unsigned char releaseQueue[0x8];  // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140246fe0_mgr) == 0x200, "Struct_140246fe0_mgr layout");
}
extern "C" char* DAT_1431a4300;
extern "C" void BSResource_QueueEntryForDeferredRelease(void* base, void* val, unsigned int count);  // 140246e80
namespace {
// Struct_140428d00_Head_raw: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140428d00_Head_raw {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];           // 0C
    unsigned int unk14;                 // 14
    char* unk18;                        // 18
    unsigned char _pad_20[0x8];
    unsigned long long unk28;           // 28
    unsigned int unk30;                 // 30
};
static_assert(sizeof(Struct_140428d00_Head_raw) == 0x38, "Struct_140428d00_Head_raw layout");
}
namespace {
// Struct_140428d00_ListHeadCtor_c: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140428d00_ListHeadCtor_c {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_140428d00_ListHeadCtor_c) == 0x18, "Struct_140428d00_ListHeadCtor_c layout");
}
namespace {
// Struct_140428d00_SlotCtor_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140428d00_SlotCtor_p {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140428d00_SlotCtor_p) == 0x10, "Struct_140428d00_SlotCtor_p layout");
}
struct BSResource__IEntryDB;
extern "C" void EHVectorConstructorIterator(void* arr, unsigned long long elemSize, unsigned long long count,
                                            void* (*ctor)(void*), void (*dtor)(void*));
extern "C" void* BSResource_GetLocationRoot(void* out, char create);  // 140ece4c0
extern "C" void* BSResource_DAP_Allocate(unsigned int size);  // 140ecf950
extern "C" BSResource__IEntryDB* IEntryDB_ctor(void* self);  // 140ecd450
extern "C" void BSResource_IEntryDB_dtor_cd4c0(void* self);  // 140ecd4c0
extern "C" long long BSResource_RegisterDBForExtension(int id, void* db);  // 140ece7f0
extern "C" void* DAT_1431e1180;
extern "C" char DAT_1431e43e0[];
extern "C" unsigned DAT_1431e115c;
extern "C" char DAT_1420b06ac[];
extern "C" char DAT_1418be998[];
extern "C" void BSResource_EntryDB_Clear_2a780(void*);  // 14042a780
extern "C" void BSResourceBlockHolder_dtor_2b120(void*);  // 14042b120
extern "C" void sub_14042aad0(void*);
extern "C" void sub_14042aaa0(void*);
extern "C" void* DAT_1431e1178;
extern "C" char DAT_1431e1190[];
extern "C" unsigned DAT_1431e116c;
extern "C" char DAT_1420b06a8[];
extern "C" char DAT_1418be9d0[];
extern "C" void sub_14042a740(void*);
extern "C" void BSResourceBlockHolder_dtor_2b100(void*);  // 14042b100
extern "C" void sub_14042aa70(void*);
extern "C" void DestroyEntryDBPair_2aa40(void*);  // 14042aa40
// 14042aa40
namespace {
typedef void (*DtorFn)(void*);

// Retail element ctors/dtors (0x14042a150/170: list-head ctor, 0x14042a1b0/1d0: 0xCD-fill slot
// ctor, 0x14042b050/060/220/230: `ret 0` dtors) are not in functions_all.csv, so they are
// reproduced here as file-local helpers.
template <int K>
void* ListHeadCtor(void* p) {
    Struct_140428d00_ListHeadCtor_c* c = (Struct_140428d00_ListHeadCtor_c*)p;
    *(unsigned*)c = 0;
    c->unk08 = nullptr;
    c->unk10 = &c->unk08;
    return p;
}
template <int K>
void* SlotCtor(void* p) {
    ((unsigned long long*)p)[0] = 0xCDCDCDCDCDCDCDCDull;
    *(unsigned long long*)&((Struct_140428d00_SlotCtor_p*)p)->unk08 = 0xCDCDCDCDCDCDCDCDull;
    return p;
}
template <int K>
void ListDtor(void*) {}
template <int K>
void SlotDtor(void*) {}

struct EntryDBBase {  // 0xd0
    char raw[0xd0];
    __forceinline EntryDBBase() { IEntryDB_ctor(this); }
    __forceinline ~EntryDBBase() { BSResource_IEntryDB_dtor_cd4c0(this); }
};

template <char* NAME, DtorFn D>
struct Head {  // 0x40
    char raw[0x40];
    __forceinline Head() {
        *(unsigned long long*)&((Struct_140428d00_Head_raw*)raw)->unk0C[0] = 0;
        ((Struct_140428d00_Head_raw*)raw)->unk14 = 0;
        ((Struct_140428d00_Head_raw*)raw)->unk18 = NAME;
        ((Struct_140428d00_Head_raw*)raw)->unk28 = 0;
        ((Struct_140428d00_Head_raw*)raw)->unk30 = 0;
    }
    __forceinline ~Head() { D(this); }
};

template <DtorFn D>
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
    __forceinline ~Buffer() { D(this); }
};

template <int K, unsigned N, DtorFn D>
struct Buckets {
    void* lists[N][3];  // 0x18-byte list heads (8-aligned)
    unsigned count;
    __forceinline Buckets() {
        EHVectorConstructorIterator(lists, 0x18, N, ListHeadCtor<K>, ListDtor<K>);
        count = 0;
    }
    __forceinline ~Buckets() { D(this); }
};

template <int K>
struct Pool {  // 0x200 slots
    unsigned long long slots[0x200][2];
    void* freeList[0x200];
    unsigned freeCount;
    unsigned long long tail;
    __forceinline Pool() {
        EHVectorConstructorIterator(slots, 0x10, 0x200, SlotCtor<K>, SlotDtor<K>);
        freeCount = 0x200;
        unsigned long long(*s)[2] = slots;
        void** f = freeList;
        for (unsigned long long n = 0x200; n; --n) *f++ = s++;
        tail = 0;
    }
};

template <int K, char* NAME, DtorFn D1, DtorFn D2, DtorFn D3, DtorFn D4>
struct Body {  // at +0xd0
    Head<NAME, D1> head;                // +0x0d0
    Buffer<D2> buffer;                  // +0x110
    Buckets<K, 8, D3> buckets8;         // +0x130
    Buckets<K, 2, D4> buckets2;         // +0x1f8
    void* location;                     // +0x230
    Pool<K> pool;                       // +0x238
    __forceinline Body() : location(0) {}
};

template <int K, char* VT, char* NAME, DtorFn D1, DtorFn D2, DtorFn D3, DtorFn D4>
struct EntryDB : EntryDBBase {
    Body<K, NAME, D1, D2, D3, D4> body;
    __forceinline EntryDB() { *(char**)this = VT; }
};

// Publishes the singleton: reuse the existing one or construct into static storage.
template <class DB>
static __forceinline void Register(void*& g /* src: GUESS (high) */,
                                   char* storage /* src: GUESS (high) */,
                                   unsigned& id /* src: GUESS (high) */,
                                   void*& loc /* src: GUESS (medium) */) {
    void* p = g;  // src: GUESS (medium) current singleton
    if (!p) {
        p = new (storage) DB();
        g = p;
    }
    ((DB*)p)->body.location = loc;
    BSResource_RegisterDBForExtension(id, g);
}
}
// Opaque_140429e50_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140429e50_arg3;
// Opaque_140429e50_nextChunk: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140429e50_nextChunk;
namespace {
// Struct_140429e50_bucketList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140429e50_bucketList {
    unsigned char _pad_0[0xC0];
    unsigned int index;  // C0  src: GUESS (low)
    unsigned char _pad_C4[0x4];
};
static_assert(sizeof(Struct_140429e50_bucketList) == 0xC8, "Struct_140429e50_bucketList layout");
}
namespace {
// Struct_140429e50_ctxCopy: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140429e50_ctxCopy {
    void* database;                        // 00  src: GUESS (medium)
    void* releaser;                        // 08  src: GUESS (low)
    unsigned int handledCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140429e50_ctxCopy) == 0x18, "Struct_140429e50_ctxCopy layout");
}
namespace {
// Struct_140429e50_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140429e50_bucket {
    unsigned int lock;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* head;                        // 08  src: GUESS (medium)
    void* tail;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140429e50_bucket) == 0x18, "Struct_140429e50_bucket layout");
}
extern "C" void* SortLinkedListByKey_29b70(void* b, void* out, void* a3);  // 140429b70
extern "C" void BSResource_EntryDB_BSFaceGenDB_FG_DBTraits_HandleRequest(void* p, void* node);  // 14042e930
namespace {
// Struct_14042a470_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14042a470_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char content[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14042a470_entry_2) == 0x10, "Struct_14042a470_entry_2 layout");
}
namespace {
// Struct_14042a470_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14042a470_entry {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14042a470_entry) == 0x18, "Struct_14042a470_entry layout");
}
// sub_14042a470: cloned from sub_140244ea0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14042a470: destroy entry array at a1+0x20 (count a1+4), free via sub_14042c600, zero header.
namespace {
// Struct_14042a470_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14042a470_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14042a470_self) == 0x28, "Struct_14042a470_self layout");
}
extern "C" void EmptyFunction_2edb0(void*, void*);  // 14042edb0
extern "C" void BSResource_DeallocateTagged_2c600(void* block);  // 14042c600
// sub_14042a500: clear 0x18-byte entry array at obj+0x20 (count at obj+4), then reset header fields.
namespace {
// Struct_14042a500_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14042a500_entries_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14042a500_entries_2) == 0x10, "Struct_14042a500_entries_2 layout");
}
namespace {
// Struct_14042a500_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14042a500_entries {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14042a500_entries) == 0x18, "Struct_14042a500_entries layout");
}
namespace {
// Struct_14042a500_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14042a500_self {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14042a500_self) == 0x28, "Struct_14042a500_self layout");
}
extern "C" void EmptyFunction_2edc0(void*, void*);  // 14042edc0
extern "C" long long sub_14042c690(void*);
extern "C" void BSTArray_FffTriStatMorphS_BSTArrayHeapAllocator_Clear(void* arr, unsigned char destroy);  // 14042c550
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
namespace {
// Struct_14042c0e0_outSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042c0e0_outSlot {
    unsigned char _pad_0[0x28];
    void* faceGenNode;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_14042c0e0_outSlot) == 0x30, "Struct_14042c0e0_outSlot layout");
}
// Opaque_14042c0e0_resourceMgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14042c0e0_resourceMgr;
extern "C" __declspec(thread) unsigned tls_memContext;
extern "C" __m128i DAT_141b5c0d0;
extern "C" const char DAT_1418bea10[];
extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void* LoadFaceGenNode(void* a1, const char* path, void* a3);  // 1404292a0
extern "C" void FanFgFileDataS_dtor(void* self);  // 14042b240
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);
namespace {

struct TagScope_14042c0e0 {
    unsigned old;
    __forceinline TagScope_14042c0e0(unsigned tag) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope_14042c0e0() {
        tls_memContext = old;
    }
};

struct StdString {
    long long buf[2];
    __m128i sso;

    __forceinline StdString(const char* s, unsigned long long n) {
        sso = _mm_load_si128(&kInt4_0_0_f_0);
        *(char*)&buf[0] = 0;
        std_string_assign_0d1b0(buf, s, n);
    }

    __forceinline ~StdString() noexcept {
        unsigned long long cap = sso.m128i_i64[1];
        if (cap >= 0x10uLL) {
            unsigned long long sz = cap + 1;
            __int64 p = buf[0];
            if (sz >= 0x1000uLL) {
                __int64 raw = *(__int64*)(p - 8);
                if ((unsigned long long)(p - raw - 8) > 0x1FuLL) {
                    _invalid_parameter_noinfo_noreturn();
                }
                p = raw;
            }
            ((void (*)(__int64 aw1))operator_delete_sized)(p);
        }
    }
};

struct RefObj {
    volatile long rc;
    int pad;
    char* str;
    char rest[0xb8];

    static void operator delete(void* p, size_t) noexcept {
        ((void (*)(__int64 aw1))operator_delete_sized)((__int64)p);
    }

    __forceinline ~RefObj() noexcept {
        FanFgFileDataS_dtor(rest);
        BSFixedString_Release(&str);
    }
};

}
extern "C" void BSFaceGenDB_FlushReleases(bool);  // 1404290e0
// Opaque_140506a30_chain: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140506a30_chain;
// Opaque_140506a30_flushArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140506a30_flushArg;
// Opaque_140506a30_grabbed: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140506a30_grabbed;
namespace {
// Struct_140506a30_queue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140506a30_queue {
    unsigned char _pad_0[0xC0];
    unsigned int nextBucket;  // C0  src: GUESS (medium)
    unsigned char _pad_C4[0x4];
};
static_assert(sizeof(Struct_140506a30_queue) == 0xC8, "Struct_140506a30_queue layout");
}
namespace {
// Struct_140506a30_ctxPtr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140506a30_ctxPtr {
    void* unk00;                        // 00
    void* unk08;                        // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140506a30_ctxPtr) == 0x18, "Struct_140506a30_ctxPtr layout");
}
namespace {
// Struct_140506a30_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140506a30_bucket {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    void* unk10;                        // 10

    // takes the spinlock (unk00), moves the whole list (head unk08, tail unk10) out into head/tail and releases the lock
    bool PopAll_140506a30(void*& head, void**& tail) {
        bool popped = false;
        while (_InterlockedCompareExchange((volatile long*)&unk00, 1, 0) != 0)
            Sleep(0);
        _mm_mfence();
        void* first = unk08;
        if (first) {
            tail = (void**)unk10;
            unk10 = &unk08;
            head = first;
            unk08 = 0;
            popped = true;
        }
        *(volatile long*)&unk00 = 0;
        _mm_mfence();
        return popped;
    }
};
static_assert(sizeof(Struct_140506a30_bucket) == 0x18, "Struct_140506a30_bucket layout");
}
extern "C" void* MergeSortLinkedList_068c0(void* q, void* out, void* a3);  // 1405068c0
extern "C" void* BSResourceEntry_Release(void* p, void** entry);  // 1405095b0
namespace {
// Struct_140506d40_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140506d40_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140506d40_entry_2) == 0x10, "Struct_140506d40_entry_2 layout");
}
namespace {
// Struct_140506d40_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140506d40_entry {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140506d40_entry) == 0x18, "Struct_140506d40_entry layout");
}
// Clears a 0x18-stride entry array at a1+0x20 (per-entry callback when set), frees the head via sub_140507b30, resets counters.
namespace {
// Struct_140506d40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140506d40_self {
    unsigned char _pad_0[0x4];
    unsigned int count;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140506d40_self) == 0x28, "Struct_140506d40_self layout");
}
extern "C" void EmptyFunction_09800(void*, void*);  // 140509800
extern "C" void BSResourceFreeTagged(void*);  // 140507b30
// 140507b30
namespace {
struct ResetOnExit {
    char* owner;  // src: GUESS (medium)
    ~ResetOnExit() {
        *(long long*)&((clib::BSTScatterTableBody*)owner)->capacity = 0;
        ((clib::BSTScatterTableBody*)owner)->entries = nullptr;
        ((clib::BSTScatterTableBody*)owner)->good = 0;
    }
};
}
namespace {
// Struct_1405083f0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405083f0_obj {
    unsigned char _pad_0[0xD0];
    unsigned char deferredQueue[0x8];  // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405083f0_obj) == 0xD8, "Struct_1405083f0_obj layout");
}
namespace {
// Struct_1405083f0_head: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405083f0_head {
    unsigned char _pad_0[0x18];
    unsigned long long next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405083f0_head) == 0x20, "Struct_1405083f0_head layout");
}
typedef unsigned long long u64;
extern "C" char sub_1405082e0(void* queue);
extern "C" void BSTScatterTable_TryRemoveNode(void* queue, void* node, int idx);  // 1405099e0
namespace {
// Struct_140508cc0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140508cc0_entry {
    unsigned char _pad_0[0x20];
    void* resource;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140508cc0_entry) == 0x28, "Struct_140508cc0_entry layout");
}
// 140ec8b10
namespace {

struct RefObj_140508cc0 {
    void (**vtbl)(RefObj_140508cc0*, unsigned int);
    uint64_t pad08;
    volatile long refCount;

    __forceinline void IncRef() {
        long oldVal = refCount;  // src: GUESS (medium) // current refcount word snapshot
        long prev;  // src: GUESS (medium) // previous snapshot for CAS retry
        do {
            prev = oldVal;
            oldVal = _InterlockedCompareExchange(&refCount, oldVal + 0x1000, oldVal);
        } while (oldVal != prev);
    }

    __forceinline void DecRef() {
        long oldVal = refCount;  // src: GUESS (medium) // current refcount word snapshot
        long prev;  // src: GUESS (medium) // previous snapshot for CAS retry
        long nextVal;  // src: GUESS (medium) // refcount word after decrement
        do {
            prev = oldVal;
            nextVal = oldVal - 0x1000;
            oldVal = _InterlockedCompareExchange(&refCount, nextVal, oldVal);
        } while (oldVal != prev);
        if ((nextVal & 0xFFFFF000) == 0) {
            ((PolymorphicObject*)this)->DeletingDtor(1);
        }
    }
};

struct Ptr {
    RefObj_140508cc0* p;

    __forceinline Ptr() : p(nullptr) {}

    __forceinline Ptr(RefObj_140508cc0* obj) : p(nullptr) {
        if (obj) {
            p = obj;
            obj->IncRef();
        }
    }

    __forceinline ~Ptr() {
        if (p) {
            p->DecRef();
        }
    }

    __forceinline Ptr& operator=(RefObj_140508cc0* rhs) {
        if (rhs != p) {
            RefObj_140508cc0* old = p;  // src: GUESS (medium) // previously held object, released after assign
            p = rhs;
            if (rhs) {
                rhs->IncRef();
            }
            if (old) {
                old->DecRef();
            }
        }
        return *this;
    }

    __forceinline Ptr& operator=(const Ptr& rhs) {
        return *this = rhs.p;
    }
};

struct Loader {
    struct Vtbl {
        void* fn00;
        void* fn08;
        void* fn10;
        unsigned int (*Load)(Loader*, void*, RefObj_140508cc0**, uint64_t*, bool);
    };
    Vtbl* vtbl;
};

}
// 140ec8b10
namespace {
struct RcObj {
    void** vt;
    char d[8];
    volatile long rc;
};

__forceinline void rcInc(RcObj* p) {
    long v = p->rc, n;
    do {
        n = v;
        v = _InterlockedCompareExchange(&p->rc, n + 0x1000, n);
    } while (v != n);
}
__forceinline bool rcDec(RcObj* p) {
    long v = p->rc, n, nv;
    do {
        n = v;
        nv = n - 0x1000;
        v = _InterlockedCompareExchange(&p->rc, nv, n);
    } while (v != n);
    return (nv & 0xFFFFF000) == 0;
}
__forceinline void rcFree(RcObj* p) { ((PolymorphicObject*)p)->DeletingDtor(1); }
}
namespace {
// Struct_140509980_owner_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140509980_owner_2 {
    unsigned char _pad_0[0x1F8];
    unsigned char releaseQueue[0x8];  // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140509980_owner_2) == 0x200, "Struct_140509980_owner_2 layout");
}
namespace {
// Struct_140509980_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140509980_owner {
    unsigned char _pad_0[0x1F8];
    unsigned char releaseQueue[0x8];  // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140509980_owner) == 0x200, "Struct_140509980_owner layout");
}
extern "C" char* DAT_1431eeb80;
extern "C" void BSResource_EntryQueue_Push(void* base, void* val, unsigned int count);  // 140509820
namespace {
// Struct_14050a490_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050a490_manager {
    unsigned char _pad_0[0xD0];
    unsigned char jobQueue[0x8];  // D0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14050a490_manager) == 0xD8, "Struct_14050a490_manager layout");
}
namespace {
// Struct_14050a490_streamRef_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14050a490_streamRef::unk00; class not known)
struct Struct_14050a490_streamRef_unk00 {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
};
static_assert(sizeof(Struct_14050a490_streamRef_unk00) == 0x10, "Struct_14050a490_streamRef_unk00 layout");
}
namespace {
// Struct_14050a490_streamRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050a490_streamRef {
    Struct_14050a490_streamRef_unk00* stream;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14050a490_streamRef) == 0x8, "Struct_14050a490_streamRef layout");
}
extern "C" unsigned int BSResource_FinishJob(void* a1, void* a2);  // 140508860
extern "C" void BSQueuedResourceCollection_ProcessDeferredJobs(char* a1, int a2);  // 140ecd910
extern "C" char* DAT_1431a4fb0;
extern "C" char DAT_14331b50c;
extern "C" __declspec(thread) void* tls_onWaitHandleCB;
namespace {
// Struct_14050e830_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14050e830_owner {
    unsigned char _pad_0[0x20];
    void* entry;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14050e830_owner) == 0x28, "Struct_14050e830_owner layout");
}
namespace {
// Struct_14050e830_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14050e830_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14050e830_unk00) == 0x20, "Struct_14050e830_unk00 layout");
}
namespace {
// Struct_14050e830_loader: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050e830_loader {
    Struct_14050e830_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_14050e830_loader) == 0x8, "Struct_14050e830_loader layout");
}
// Opaque_14050e830_dummy: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14050e830_dummy;
// 140ec8b10
namespace {

struct RefObj_14050e830 {
    void (**vtbl)(RefObj_14050e830*, unsigned int);
    void* pad8;
    volatile long refCount;
};

__forceinline void AddRef(RefObj_14050e830* p) {
    long v = p->refCount;
    long prev;
    do {
        prev = v;
        v = _InterlockedCompareExchange(&p->refCount, v + 0x1000, v);
    } while (v != prev);
}

struct Ptr_14050e830 {
    RefObj_14050e830* p;

    __forceinline Ptr_14050e830() : p(nullptr) {}

    __forceinline Ptr_14050e830(RefObj_14050e830* raw) : p(nullptr) {
        if (raw) {
            AddRef(raw);
            p = raw;
        }
    }

    __forceinline ~Ptr_14050e830() {
        RefObj_14050e830* cur = p;
        if (cur) {
            long v = cur->refCount;
            long prev;
            long next;
            do {
                prev = v;
                next = v - 0x1000;
                v = _InterlockedCompareExchange(&cur->refCount, next, v);
            } while (v != prev);
            if ((next & 0xFFFFF000) == 0) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }

    __forceinline void Assign(RefObj_14050e830* rhs) {
        if (rhs != p) {
            RefObj_14050e830* old = p;
            if (rhs) {
                AddRef(rhs);
            }
            p = rhs;
            if (old) {
                long v = old->refCount;
                long prev;
                long next;
                do {
                    prev = v;
                    next = v - 0x1000;
                    v = _InterlockedCompareExchange(&old->refCount, next, v);
                } while (v != prev);
                if ((next & 0xFFFFF000) == 0) {
                    ((PolymorphicObject*)old)->DeletingDtor(1);
                }
            }
        }
    }

    __forceinline void CopyTo(Ptr_14050e830* dst) const {
        RefObj_14050e830* old = dst->p;
        RefObj_14050e830* cur = p;
        if (cur != old) {
            AddRef(cur);
            dst->p = p;
            if (old) {
                long v = old->refCount;
                long prev;
                long next;
                do {
                    prev = v;
                    next = v - 0x1000;
                    v = _InterlockedCompareExchange(&old->refCount, next, v);
                } while (v != prev);
                if ((next & 0xFFFFF000) == 0) {
                    ((PolymorphicObject*)old)->DeletingDtor(1);
                }
            }
        }
    }
};

}
namespace {
// Struct_14050f110_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14050f110_node {
    unsigned char _pad_0[0x18];
    unsigned char next[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14050f110_node) == 0x20, "Struct_14050f110_node layout");
}
namespace {
// Struct_14050f110_tail: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050f110_tail {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14050f110_tail) == 0x8, "Struct_14050f110_tail layout");
}
namespace {
// Struct_14050f110_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14050f110_bucket {
    int unk00;  // 00
    unsigned char _pad_4[0xC];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14050f110_bucket) == 0x18, "Struct_14050f110_bucket layout");
}
namespace {
__forceinline void BucketLock(volatile long* p) {
    if (_InterlockedCompareExchange(p, 1, 0) != 0) {
        do { ((void (*)(unsigned long))Sleep)(0); } while (_InterlockedCompareExchange(p, 1, 0) != 0);
    }
}
}
namespace {
// Struct_140512840_cache_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140512840_cache_3 {
    unsigned char _pad_0[0x228];
    unsigned int unk228;  // 228
};
static_assert(sizeof(Struct_140512840_cache_3) == 0x22C, "Struct_140512840_cache_3 layout");
}
namespace {
// Struct_140512840_cache_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140512840_cache_2 {
    unsigned char _pad_0[0x1F8];
    unsigned char releaseQueue[0x8];  // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140512840_cache_2) == 0x200, "Struct_140512840_cache_2 layout");
}
namespace {
// Struct_140512840_cache: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140512840_cache {
    unsigned char _pad_0[0x228];
    unsigned int unk228;  // 228
};
static_assert(sizeof(Struct_140512840_cache) == 0x22C, "Struct_140512840_cache layout");
}
namespace {
// Struct_140512840_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140512840_handle {
    void* entry;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140512840_handle) == 0x8, "Struct_140512840_handle layout");
}
extern "C" char* DAT_1431fd0e8;
extern "C" void BSResource_EntryQueue_Push_14ca0(void* cache, void* entry, unsigned int stamp);  // 140514ca0
struct BGSTerrainChunk;
struct BSResourceCacheSlot;
struct NiRefObject;
namespace {
// Struct_140514060_poolBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140514060_poolBase {
    unsigned char _pad_0[0x5000];
    unsigned char recycleRing[0x1000];      // 5000  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int recycleIndex;                        // 6000  src: GUESS (medium)
};
static_assert(sizeof(Struct_140514060_poolBase) == 0x6004, "Struct_140514060_poolBase layout");
}
namespace {
// Struct_140514060_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140514060_vtbl {
    unsigned char _pad_0[0x50];
    unsigned char queryName[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140514060_vtbl) == 0x58, "Struct_140514060_vtbl layout");
}
namespace {
// Struct_140514060_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140514060_node {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_140514060_node) == 0x28, "Struct_140514060_node layout");
}
extern "C" void ReleasePooledNodeRef(NiRefObject* node);  // 14024dc20
extern "C" void sub_140513320(void* a1, void* a2, void* a3, BSResourceCacheSlot* a4, BGSTerrainChunk* a5);
extern "C" long long BSResource_EntryDB_BGSBtrDB_DBTraits_OpenEntryStream(void* a1, void* owner, void* a3, void* loader, void* outSlot);  // 1405144f0
// 140eb1100
namespace {

struct RefTarget {
    void (**vtbl)(RefTarget*, int);
    uint64_t pad08;
    volatile long refCount;
};

struct RefPtr {
    RefTarget* p;

    __forceinline RefPtr() : p(nullptr) {}

    __forceinline explicit RefPtr(RefTarget* r) : p(r) {
        if (r) {
            long v = r->refCount;
            long prev;
            do {
                prev = v;
                v = _InterlockedCompareExchange(&r->refCount, v + 0x1000, v);
            } while (v != prev);
        }
    }

    __forceinline ~RefPtr() {
        RefTarget* r = p;
        if (r) {
            long v = r->refCount;
            long prev;
            long next;
            do {
                prev = v;
                next = v - 0x1000;
                v = _InterlockedCompareExchange(&r->refCount, next, v);
            } while (v != prev);
            if ((next & 0xFFFFF000) == 0) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

struct FixedStr {
    char* s;
    __forceinline FixedStr() : s(nullptr) {}
    __forceinline ~FixedStr() { BSFixedString_Release(&s); }
};

}
namespace {
// Struct_1405148a0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405148a0_unk00 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405148a0_unk00) == 0x58, "Struct_1405148a0_unk00 layout");
}
namespace {
// Struct_1405148a0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405148a0_cur {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405148a0_cur) == 0x14, "Struct_1405148a0_cur layout");
}
namespace {
// Struct_1405148a0_ptr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405148a0_ptr {
    Struct_1405148a0_unk00* unk00;  // 00
    unsigned char _pad_8[0x8];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1405148a0_ptr) == 0x18, "Struct_1405148a0_ptr layout");
}
namespace {
// Struct_140514e00_mgr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140514e00_mgr_2 {
    unsigned char _pad_0[0x1F8];
    unsigned char unk1F8[0x8];  // 1F8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140514e00_mgr_2) == 0x200, "Struct_140514e00_mgr_2 layout");
}
namespace {
// Struct_140514e00_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140514e00_mgr {
    unsigned char _pad_0[0x1F8];
    unsigned char releaseQueue[0x8];  // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140514e00_mgr) == 0x200, "Struct_140514e00_mgr layout");
}
namespace {
// Struct_14051d820_globalObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051d820_globalObj {
    unsigned char _pad_0[0xD0];
    unsigned char streamQueue[0x40];          // D0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char entryMap[0x8];          // 110  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14051d820_globalObj) == 0x118, "Struct_14051d820_globalObj layout");
}
extern "C" char* BSResource_PrepareName(void* dst, unsigned long long size, const char* a, const void* b);  // 140ecdeb0
extern "C" void* BSResource_ID_ctor(void* self, const void* arg);  // 140ed3e80
extern "C" void* BSResource_GetOrCreateEntry(void* self, const void* arg);  // 14051e8a0
extern "C" long long sub_14051ef40(char* self, long long a, void* b, long long* c, long long d);
extern "C" char* DAT_1432035e8;
// Tears down a 0x18-stride entry array at self+0x20 (count at self+4), then frees it via sub_14051ed80.
namespace {
// Struct_14051e0f0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14051e0f0_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14051e0f0_entry_2) == 0x10, "Struct_14051e0f0_entry_2 layout");
}
namespace {
// Struct_14051e0f0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14051e0f0_entry {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_14051e0f0_entry) == 0x18, "Struct_14051e0f0_entry layout");
}
namespace {
// Struct_14051e0f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14051e0f0_self {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
    unsigned int unk08;  // 08
    unsigned int unk0C;  // 0C
    unsigned char unk10[0x10];  // 10
    Struct_14051e0f0_entry* unk20;  // 20
    ~Struct_14051e0f0_self() noexcept;
};
static_assert(sizeof(Struct_14051e0f0_self) == 0x28, "Struct_14051e0f0_self layout");
}
extern "C" void EmptyFunction_1fe60(void*, void*);  // 14051fe60
extern "C" void FreeTaggedBlock(void* block /* src: GUESS (medium) */) throw(...);  // 14051ed80
namespace {
// Struct_14051e180_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051e180_entries {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14051e180_entries) == 0x18, "Struct_14051e180_entries layout");
}
// Opaque_14051e180_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14051e180_obj;
extern "C" void BSResource_ClearEntries_1e0f0(void* p);  // 14051e0f0
extern "C" void sub_14051e230(void* p);
struct MemoryManager;
extern "C" void BSResource_DAP_Deallocate(void* p);  // 140ecf9a0
extern "C" long long* BSScatterTable_FindKeySlot(void* table, const void* key, void* sentinel);  // 140520ad0
extern "C" void BSTScatterTable_Rehash_20150(void* table);  // 140520150
extern "C" char DAT_1420b3490[];
namespace {

struct Node {
    uint32_t k0;  // src: GUESS (low)
    uint32_t k1;  // src: GUESS (low)
    uint32_t k2;  // src: GUESS (low)
    volatile long refCount;  // src: GUESS (medium)
    uint64_t f10;  // src: GUESS (low)
    uint64_t f18;  // src: GUESS (low)
    uint64_t f20;  // src: GUESS (low)
    uint64_t f28;  // src: GUESS (low)

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    __forceinline Node(const uint32_t* key)
        : k0(key[0]), k1(key[1]), k2(key[2]), refCount(1),
          f10(0), f18(0), f20(0), f28(0) {}
};

struct Table {
    Node** buckets;  // src: GUESS (medium)
    uint32_t capacity;  // src: GUESS (medium)
    uint32_t tombstones;  // src: GUESS (medium)
    uint32_t count;  // src: GUESS (medium)
    uint32_t hits;  // src: GUESS (medium)
    uint32_t inserts;  // src: GUESS (medium)
    volatile long lock;  // src: GUESS (medium)
};

__forceinline void InsertInto(Node** buckets, uint32_t cap, Node* node) {
    uint32_t mask = cap - 1;
    uint32_t idx = node->k0 & mask;
    uint32_t rem = cap;
    do {
        if (buckets[idx] == nullptr) {
            buckets[idx] = node;
            rem = 1;
        } else {
            idx = (idx * 5 + 1) & mask;
        }
        --rem;
    } while (rem);
}

}
namespace {
// Struct_14051f510_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051f510_self {
    unsigned char _pad_0[0xD0];
    unsigned char queue[0x8];  // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14051f510_self) == 0xD8, "Struct_14051f510_self layout");
}
namespace {
// Struct_14051f510_queueBase_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14051f510_queueBase_2 {
    unsigned char _pad_0[0x128];
    unsigned char locks[0x8];          // 128  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char heads[0x8];          // 130  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char tails[0x8];          // 138  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14051f510_queueBase_2) == 0x140, "Struct_14051f510_queueBase_2 layout");
}
namespace {
// Struct_14051f510_queueBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051f510_queueBase {
    unsigned char _pad_0[0x2A8];
    unsigned char cursor[0x8];  // 2A8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14051f510_queueBase) == 0x2B0, "Struct_14051f510_queueBase layout");
}
namespace {
struct Struct_14051f510_drained;
}
namespace {
// Struct_14051f510_bucketHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051f510_bucketHead {
    Struct_14051f510_drained* head;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14051f510_bucketHead) == 0x8, "Struct_14051f510_bucketHead layout");
}
namespace {
// Struct_14051f510_drained: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051f510_drained {
    unsigned char _pad_0[0x18];
    Struct_14051f510_drained* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14051f510_drained) == 0x20, "Struct_14051f510_drained layout");
}
extern "C" void BSTScatterTable_RemoveConcurrent(void*, void*, int);  // 14051ffe0
extern "C" void BSResource_ProcessStripedQueue(void*);  // 14051f400
namespace {
// Struct_14063c720_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14063c720_entries_2 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14063c720_entries_2) == 0x8, "Struct_14063c720_entries_2 layout");
}
namespace {
// Struct_14063c720_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14063c720_entries {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14063c720_entries) == 0x10, "Struct_14063c720_entries layout");
}
namespace {
// Struct_14063c720_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14063c720_self {
    unsigned char _pad_0[0x4];
    int entryCount;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14063c720_self) == 0x28, "Struct_14063c720_self layout");
}
extern "C" void EmptyFunction_3d480(void*, void*);  // 14063d480
struct BSStringPool__Entry;
struct BSSystemFileStorage;
namespace {
// Struct_140647fd0_outArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140647fd0_outArray {
    void* elements;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x1];  // 10 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_140647fd0_outArray) == 0x18, "Struct_140647fd0_outArray layout");
}
extern "C" void* BSSystemFileStorage_ctor(BSSystemFileStorage*, const void*, unsigned int, unsigned int);  // 140ec3260
extern "C" unsigned char BSSystemFileStorage_IsGood(BSSystemFileStorage*);  // 140ec3320
extern "C" void BSSystemFileStorage_dtor_c32f0(BSSystemFileStorage*);  // 140ec32f0
extern "C" unsigned int BSResource_DeleteFile(const void*);  // 140ec0250
extern "C" int ReadBSAFolderRecords(void*, void*);  // 140ec2580
extern "C" void sub_1406488f0(void*);
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void*, void*, unsigned int, unsigned int);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0
extern "C" void* BSFixedString_ctor_b0f90(void*, const char*);  // 140eb0f90
extern "C" long long* BSFixedString_ctor_b1090(void*, BSStringPool__Entry*);  // 140eb1090
extern "C" int BSArchive_IterateDirectoryEntries(void*, long long, void*, void*, void*);  // 140ec2430
extern "C" char* crt_strchr_a97e0(const char*, int);  // 1415a97e0
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" unsigned DAT_1417f6bb0;
extern "C" const char* DAT_142077ee0[];
extern "C" char DAT_1417f4e0c[];
extern "C" char DAT_1417f6474[];
extern "C" char DAT_141905730[];
extern "C" char DAT_141905728[];
extern "C" char DAT_14190da80[];
extern "C" char DAT_14190da88[];
// ".bik"
namespace {
struct Functor {
    void* vt;
    void* arr;
};
// Scrap-style array of BSFixedString handles: {allocator, data, capacity, size@+0x18}.
struct StrArr {
    void* alloc;
    char* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    __forceinline StrArr() {
        alloc = 0;
        data = 0;
        cap = 0;
        BSTArrayBase_ctor(&size);
    }
    __forceinline ~StrArr() {
        char* p = data;
        if (p) {
            unsigned n = size;
            if (n) {
                unsigned long long k = n;
                do {
                    BSFixedString_Release(p);
                    p += 8;
                    --k;
                } while (k);
            }
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};
struct FileObj {
    char d[0x68];
    __forceinline ~FileObj() { BSSystemFileStorage_dtor_c32f0((BSSystemFileStorage*)this); }
};
struct Finish {
    void* p;
    __forceinline ~Finish() { BSResource_DeleteFile(p); }
};
struct Tmp {
    void* p;
    __forceinline ~Tmp() { BSFixedString_Release(&p); }
};
static __forceinline unsigned ScrapAppend(StrArr* a) {
    Functor f;
    f.vt = vtbl_1417efb40;
    f.arr = a;
    unsigned i = BSTArrayBase_AddUninitialized(&a->size, &f, a->cap, 8);
    f.vt = vtbl_1417e1408;
    return i;
}
static __forceinline void AddExt(StrArr* a, const char* s) {
    unsigned i = ScrapAppend(a);
    if (i != 0xFFFFFFFFu) BSFixedString_ctor_b0f90(a->data + 8ull * i, s);
}
}
extern "C" void BSArchiveReader_dtor(void*);  // 140ec6230
namespace {
// Struct_140bc8780_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc8780_manager {
    unsigned char _pad_0[0x1F8];
    unsigned char releaseQueue[0x8];  // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc8780_manager) == 0x200, "Struct_140bc8780_manager layout");
}
namespace {
// Struct_140bc8780_subsystem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc8780_subsystem {
    unsigned char _pad_0[0x30];
    unsigned int stamp;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc8780_subsystem) == 0x34, "Struct_140bc8780_subsystem layout");
}
extern "C" char* DAT_1432045f0;
extern "C" void BSResource_EntryQueue_Push_c8620(void* base, void* node, unsigned int selector);  // 140bc8620
namespace {
// Struct_140eb62b0_lastSlash: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb62b0_lastSlash {
    unsigned char _pad_0[0x1];
    unsigned char fileName[0x102];         // 01  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk103[0x5];          // 103  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140eb62b0_lastSlash) == 0x108, "Struct_140eb62b0_lastSlash layout");
}
namespace {
// Struct_140eb62b0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eb62b0_p {
    unsigned char _pad_0[0x1B8];
    void* directoryEntries;  // 1B8  src: GUESS (low) (field of Archive)
    unsigned char _pad_1C0[0x48];
    unsigned char archiveFlags;  // 208  src: GUESS (low) (field of Archive)
    unsigned char _pad_209[0x7];
};
static_assert(sizeof(Struct_140eb62b0_p) == 0x210, "Struct_140eb62b0_p layout");
}
extern "C" char* MersenneTwister_ctor(void* a);  // 140ce4400
extern "C" unsigned int BSRandom_UnsignedInt(void* rng, unsigned int n);  // 140ce44e0
extern "C" unsigned int ArchiveManager_GetArchiveTypeFromFileExtension_b7230(const char* path);  // 140eb7230
extern "C" char* Archive_GetFileString(void* self, unsigned long long sec, unsigned long long blk);  // 140eb8db0
extern "C" void* BSHash_ctor(void* out, const char* path, int mode);  // 140ec4230
extern "C" char* ArchiveManager_TrimFileName(void* p);  // 140ec4a80
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void AtExit_SharedRandomGenerator();  // 14173f640
extern "C" unsigned DAT_14219e810[];
extern "C" int DAT_14219f1dc;
extern "C" void* DAT_1433016c8;
extern "C" char* DAT_1433017e8;
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {

struct ArchiveDirEntry {
    uint64_t key;
    uint32_t count;
    uint32_t pad0C;
    uint64_t unk10;
};

struct ArchiveArray {
    char** data;
    uint64_t unk08;
    uint32_t size;
};

__forceinline void ReleaseArchive(char* p) {
    if (p) {
        char* base = p + 0x180;
        if (_InterlockedExchangeAdd((volatile long*)(base + 0x8), -1) == 1) {
            ((NiRefObject*)base)->DeleteThis();
        }
    }
}

__forceinline void AddRefArchive(char* p) {
    if (p) {
        _InterlockedIncrement((volatile long*)(p + 0x188));
    }
}

struct ArchivePtr {
    char* p;
    __forceinline ArchivePtr() : p(nullptr) {}
    __forceinline explicit ArchivePtr(char* a) : p(a) {
        AddRefArchive(a);
    }
    __forceinline ~ArchivePtr() {
        ReleaseArchive(p);
    }
    __forceinline void reset(char* a) {
        if (p != a) {
            char* old = p;
            p = a;
            AddRefArchive(a);
            ReleaseArchive(old);
        }
    }
};

}
extern "C" __declspec(dllimport) int __stdcall DeleteFileA(const char*);
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError(void);
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long n);  // 14010c240
extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
extern "C" char DAT_141b58020[];
namespace {
// Struct_140ec1280_Assign_dst: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140ec1280_Assign_dst {
    unsigned char _pad_0[0x108];
    char* unk108;                       // 108
    unsigned short outLength;              // 110  src: GUESS (low)
    unsigned short capacity;              // 112  src: GUESS (low)
};
static_assert(sizeof(Struct_140ec1280_Assign_dst) == 0x118, "Struct_140ec1280_Assign_dst layout");
}
namespace {
// inlined fixed-string assign(src, len): reset to the inline buffer when the capacity cannot
// hold len+1, truncate to capacity, copy (overlap aware), NUL terminate, store the u16 length.
static __forceinline void Assign_140ec1280(char* dstArg /* src: GUESS (high) */, const char* src /* src: GUESS (high) */, unsigned long long len /* src: GUESS (high) */) {
    Struct_140ec1280_Assign_dst* dst = (Struct_140ec1280_Assign_dst*)dstArg;
    unsigned short cap = dst->capacity;  // src: GUESS (medium)
    unsigned need = (unsigned)len + 1;  // src: GUESS (medium)
    char* ptr;  // src: GUESS (medium)
    if (cap < need) {
        cap = 0x104;
        dst->unk108 = (char*)dst;
        dst->capacity = 0x104;
        ptr = (char*)dst;
        if (need > 0x104) need = 0x104;
    } else {
        ptr = dst->unk108;
    }
    unsigned n = need - 1;  // src: GUESS (medium)
    if ((unsigned)len < need) n = len;
    if (ptr != 0) {
        unsigned short outLen;  // src: GUESS (medium)
        if (cap == 0) {
            outLen = 0;
        } else {
            if (src < ptr && ptr <= src + n)
                crt_memmove_s_0c1d0(ptr, cap, src, n);
            else if (ptr != src)
                crt_memcpy_s_0c240(ptr, cap, src, n);
            outLen = 0xffff;
            if (n <= 0xffff) outLen = n;
            (dst->unk108)[n] = 0;
        }
        dst->outLength = outLen;
    }
}
}
extern "C" void sub_140ec9990(void* a, void* slot);
// sub_140ec8040 -- tear down the global archive index: clear the singleton pointer, run the destroy routine on it
// (sub_140ec9fe0), and clear it again.
// Opaque_140ec7e70_guarded: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ec7e70_guarded;
extern "C" char* DAT_14331b4c0;
extern "C" void sub_140ec9fe0(void*);
extern "C" void* DAT_14331b418;
extern "C" unsigned DAT_14331b420;
extern "C" unsigned DAT_14331b428;
// 140eb0f90
namespace {
struct AllocFn {
    void* volatile vt;
    void* alloc;
    AllocFn(void* a) {
        vt = vtbl_1417e16e8;
        alloc = a;
    }
    ~AllocFn() { vt = vtbl_1417e1408; }
};
}
// Opaque_140ec9f90_region: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ec9f90_region;
// 1415a743c: sized operator delete
namespace {
struct Blk {
    volatile long rc;
    void* mem;
};
}
namespace {
// Struct_140ecad00_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ecad00_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140ecad00_data_el) == 0x10, "Struct_140ecad00_data_el layout");
}
namespace {
// Struct_140ecad00_dir: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ecad00_dir {
    unsigned char _pad_0[0xC];
    unsigned int flags;                 // 0C  src: GUESS (medium)
    unsigned int folderCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x14];
    void* folders;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x10];
    unsigned int fileCount;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    void* folder;                        // 48  src: GUESS (low)
    void* file;                        // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_140ecad00_dir) == 0x58, "Struct_140ecad00_dir layout");
}
typedef unsigned u32;
extern "C" void* BSAutoLock_BSReadWriteLock_BSAutoLockWriteLockPolicy_ctor(void* guard, void* registry);  // 140ed7870
extern "C" void BSWriteLockGuard_dtor(void* guard);  // 140ed78a0
extern "C" void* BSResource_EntryDB_ctor(void* iter);  // 140ec9bc0
extern "C" bool ReturnFalse_db730(void* arch);  // 140edb730
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* arr, void* functor, unsigned int cap, unsigned int want, int elem);  // 140ce0c10
extern "C" char* ArchivePathKey_ctor(void* tmp, const char* folder, const char* file);  // 140ed3eb0
extern "C" void sub_140ec8080(void* guard, void* key, void* archive, unsigned int rawSize, unsigned int packedSize, void* path, unsigned char compressed, char flag);
extern "C" unsigned long long* BSFixedString_write(void* fs, const char* s);  // 140eb1120
// 140eb1100
namespace {
struct Guard {
    u64 v;
    Guard(u64 reg) { BSAutoLock_BSReadWriteLock_BSAutoLockWriteLockPolicy_ctor(this, (void*)reg); }
    ~Guard() { BSWriteLockGuard_dtor(this); }
};
struct Elem {
    u64 node;
    u64 node2;
    ~Elem() {}
};
struct Iter {
    Elem stack[8];
    u32 idx[8];
    u32 depth;
    u32 pad;
    u64 f_a8;
    u64 reg;
    Iter(u64 r) {
        memset(this, 0, 0xB0);
        BSResource_EntryDB_ctor(this);
        reg = r;
    }
    ~Iter() {
        u32 n = depth;
        if (n) {
            u32 i = n - 1;
            u32 j;
            do {
                stack[i].node2 = 0;
                idx[i] = 0;
                j = i;
                i = i - 1;
            } while (j);
            depth = 0;
        }
        f_a8 = 0;
    }
};
struct FixedStr_140ecad00 {
    u64 p;
    FixedStr_140ecad00() : p(0) {}
    ~FixedStr_140ecad00() { BSFixedString_Release(this); }
};
struct ScrapFunctor {
    void* vt;
    void* owner;
    ScrapFunctor(void* o) : vt(vtbl_1417efb40), owner(o) {}
    ~ScrapFunctor() { vt = vtbl_1417e1408; }
};
// The EntryDB scope sub_140ec8080 receives is ONE object (retail sub_140ec7e70 layout): write guard at +0,
// B-tree iterator at +8 (0xb0 bytes, registry at +0xb8). Separate locals would let the callee's iterator
// writes land on this frame's other variables.
struct Scope {
    Guard g;
    Iter it;
    Scope(u64 reg) : g(reg), it(reg) {}
};
static_assert(sizeof(Guard) == 8 && offsetof(Scope, it) == 8 && offsetof(Iter, reg) == 0xb0, "EntryDB scope layout");
struct FileRec {
    u32 pad0, pad4;
    u32 sizeFlags;
    u32 rawFlags;
};
struct FolderRec {
    u64 pad;
    u32 count;
    u32 pad2;
    FileRec* recs;
};
}
struct Opaque_140ecd6d0_location;
extern "C" char* BSResource_ScopedTableAccess_ctor(void*);  // 140ec7e70
extern "C" void sub_140ec7ee0(void*);
extern "C" void BSResource_Table_FindOrCreateRecord(void*, void*, void*);  // 140ec83d0
// 140ec83d0
namespace {
struct TreeGuard {
    char d[200];
    TreeGuard() { BSResource_ScopedTableAccess_ctor(this); }
    ~TreeGuard() { sub_140ec7ee0(this); }
};
}
extern "C" unsigned long long* BSResource_GlobalPaths_MakeName(void*, void* dest, const char* path);  // 140ed2570
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
namespace {
// Struct_140ed0f10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed0f10_self {
    unsigned char _pad_0[0x18];
    unsigned char pathHashes[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed0f10_self) == 0x20, "Struct_140ed0f10_self layout");
}
namespace {
// Struct_140ed0f10_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed0f10_arr {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140ed0f10_arr) == 0x18, "Struct_140ed0f10_arr layout");
}
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" char DAT_1417e16e8[];
namespace {
struct KeyGuard {
    unsigned long long v;
    ~KeyGuard() { BSFixedString_Release(&v); }
};
}
// Struct_140ed0f10_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_140ed0f10_fn {
    void* vtbl;                         // 00
    void* owner;                        // 08
};
namespace {
// Struct_140ed2d50_loader: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed2d50_loader {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140ed2d50_loader) == 0x8, "Struct_140ed2d50_loader layout");
}
// Opaque_140ed2d50_outRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ed2d50_outRef;
namespace {
// Struct_140ed2d50_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ed2d50_self {
    unsigned char _pad_0[0x8];
    unsigned char recordTable[0xC0];          // 08  src: GUESS (medium)
    void* pathPrefix;                        // C8  src: GUESS (low)
    unsigned int cachedFileHash;                 // D0  src: GUESS (medium)
    unsigned int cachedExtension;                 // D4  src: GUESS (medium)
    unsigned int cachedDirectory;                 // D8  src: GUESS (medium)
    unsigned char _pad_DC[0x4];
    long long cachedDatabase;                    // E0  src: GUESS (medium)
    void* unkE8;                        // E8
};
static_assert(sizeof(Struct_140ed2d50_self) == 0xF0, "Struct_140ed2d50_self layout");
}
extern "C" void* DAT_14331b540;
extern "C" char* DAT_14331b538;
extern "C" long long BSResource_SkipPrefix_cf9f0(void* path, void* a, void* b);  // 140ecf9f0
extern "C" bool BSResource_ExtensionToDB_GetDB(void* obj, unsigned int ext, void* slot);  // 140ed2250
extern "C" unsigned int sub_140ecd730(long long bucket, void* map, void* id, void* out);
extern "C" void BSTEventSource_SendEvent_d2ac0(void* reg, void* args);  // 140ed2ac0
// 140ed2ac0
namespace {
struct Id {
    unsigned a, b, c;
};
static __forceinline void ReleaseRef(char* obj) {  // src: GUESS (medium) drops one ref (count at +0x10, step 0x1000)
    int old = F_(int, obj, 0x10);
    int cur;
    int nv;
    do {
        cur = old;
        nv = old - 0x1000;
        old = _InterlockedCompareExchange((volatile long*)(obj + 0x10), nv, cur);
    } while (old != cur);
    if ((nv & 0xFFFFF000) == 0) ((PolymorphicObject*)obj)->DeletingDtor(1);
}
}
namespace {
// Struct_140eda370_cbPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eda370_cbPtr {
    unsigned char _pad_0[0x18];
    char* path;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eda370_cbPtr) == 0x20, "Struct_140eda370_cbPtr layout");
}
namespace {
// Struct_140eda370_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140eda370_self {
    unsigned char _pad_0[0x38];
    unsigned char isCancelled;                // 38  src: GUESS (medium)
    unsigned char hideProgress;                // 39  src: GUESS (low)
};
static_assert(sizeof(Struct_140eda370_self) == 0x3A, "Struct_140eda370_self layout");
}
namespace {
// Struct_140eda370_job: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140eda370_job {
    unsigned long long jobContext;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned long long buffer;           // 10  src: GUESS (medium)
    unsigned long long chunkBytes;           // 18  src: GUESS (low)
    unsigned char _pad_20[0x18];
    unsigned long long resumeEvent;           // 38  src: GUESS (medium)
    unsigned long long pauseMutex;           // 40  src: GUESS (medium)
    unsigned long long pauseFlags;           // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eda370_job) == 0x50, "Struct_140eda370_job layout");
}
extern "C" void BSResource_CacheDrive_VMessage(const char* fmt, ...);  // 140ed7e40
extern "C" void EmptyFunction_dbc10(unsigned long long);  // 140edbc10
extern "C" const char str_141a45a68[];
extern "C" const char str_141a45ab8[];
namespace {
// Struct_140fca1f0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fca1f0_cur {
    unsigned char _pad_0[0x18];
    long long next;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140fca1f0_cur) == 0x20, "Struct_140fca1f0_cur layout");
}
namespace {
// Struct_140fca1f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fca1f0_self {
    unsigned char _pad_0[0xC0];
    unsigned int bucketIndex;  // C0  src: GUESS (low)
    unsigned char _pad_C4[0x4];
};
static_assert(sizeof(Struct_140fca1f0_self) == 0xC8, "Struct_140fca1f0_self layout");
}
namespace {
// Struct_140fca1f0_callbackCtx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fca1f0_callbackCtx {
    void* unk00;                        // 00
    void* cbObj;                        // 08  src: GUESS (low)
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140fca1f0_callbackCtx) == 0x18, "Struct_140fca1f0_callbackCtx layout");
}
namespace {
// Struct_140fca1f0_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fca1f0_bucket {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    void* listHead;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140fca1f0_bucket) == 0x18, "Struct_140fca1f0_bucket layout");
}
extern "C" unsigned long long BSResource_EntryDB_ReleaseEntry_0c050(void* self, void* obj);  // 14020c050
extern "C" void MergeSortLinkedListByKey_ca080(void* unusedPrimary, void* listHeadSlot);  // 140fca080
extern "C" void BSResource_ScopedGlobalRef_ctor(void* holder);  // 140ec7ef0
extern "C" void sub_140ec7f60(void* holder);
extern "C" char BSResource_BPlusTree_Cursor_RefreshEntry(void* scratch, Struct_140ec9c20* path, long long* out);  // 140ec8700
// 140ec8700
namespace {
struct Holder {
    char h[8];
    char scratch[192];
    __forceinline Holder() { BSResource_ScopedGlobalRef_ctor(this); }
    __forceinline ~Holder() { sub_140ec7f60(this); }
};
}
// sub_140fd6320 -- call sub_140fd3e10 with a zeroed 12-byte record {0 (qword), 0 (dword)}.
struct Opaque_140fd6320_self;
extern "C" void BSTextureDB_GetDBID(void* p, void* rec);  // 140fd3e10
// 140fd3e10
namespace {
struct ZRec {
    unsigned long long q;
    unsigned int d;
};
}
namespace {
// Struct_141176780_base_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141176780_base_3 {
    unsigned char _pad_0[0xD0];
    unsigned char entryDatabase[0x128];         // D0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char laneLocks[0x8];          // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char laneHeads[0x8];          // 200  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char laneTails[0x8];          // 208  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141176780_base_3) == 0x210, "Struct_141176780_base_3 layout");
}
namespace {
// Struct_141176780_base_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141176780_base_2 {
    unsigned char _pad_0[0x228];
    unsigned int index;  // 228  src: GUESS (low)
};
static_assert(sizeof(Struct_141176780_base_2) == 0x22C, "Struct_141176780_base_2 layout");
}
namespace {
// Struct_141176780_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141176780_base {
    unsigned char _pad_0[0x228];
    unsigned int unk228;  // 228
    unsigned char _pad_22C[0x4];
};
static_assert(sizeof(Struct_141176780_base) == 0x230, "Struct_141176780_base layout");
}
namespace {
// Struct_141176780_first: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141176780_first {
    unsigned char _pad_0[0x18];
    long long next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141176780_first) == 0x20, "Struct_141176780_first layout");
}
extern "C" char sub_141176670(void* self /* src: GUESS (medium) queue sub-object at +0xd0 */);
extern "C" void BSResource_EntryDBBase_BSResource_EntryDBTraits_ReleaseEntry(void* self /* src: GUESS (medium) queue sub-object at +0xd0 */, void* node /* src: GUESS (medium) popped node */, int idx /* src: GUESS (medium) bucket index */);  // 1411773d0
namespace {
// Struct_141177370_resMgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141177370_resMgr {
    unsigned char _pad_0[0x1F8];
    unsigned char releaseQueue[0x8];  // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141177370_resMgr) == 0x200, "Struct_141177370_resMgr layout");
}
namespace {
// Struct_141177370_freeList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141177370_freeList {
    unsigned char _pad_0[0x30];
    unsigned int stamp;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141177370_freeList) == 0x34, "Struct_141177370_freeList layout");
}
extern "C" char* DAT_14333bd10;
extern "C" void BSResource_EntryQueue_Push_77120(void* base, void* node, unsigned int idx);  // 141177120
namespace {
__forceinline bool TryCas(volatile long* target /* src: GUESS (medium) refcount slot */, long exchange /* src: GUESS (medium) new value */, long comparand /* src: GUESS (medium) expected value */, long* prevOut /* src: GUESS (medium) observed value out */) {
    long prev = _InterlockedCompareExchange(target, exchange, comparand);
    *prevOut = prev;
    return prev == comparand;
}
}

// sub_140152e60  name: BSResource::ResolveQueuedRequest  // src: GUESS (confidence: medium) (resolves request via refcounted lookups, publishes result to outRef, falls back to loader, called fr)
// sub_140152e60 -- stage-1 handler of the queued-resource request (called from sub_140152b50):
// resolve the request's resource through refcounted lookups, publishing the result object into
// *outRef. Refcounts live in the high 20 bits of a dword at +0x10 (one ref = 0x1000).
//   cur    = the request's current holder (req+0x20), re-queried by sub_140151e20 each round
//   found  = object found by the lookup      loaded = object produced by claim/load
// Rounds repeat until an object has been published (returns 0), loading fails (loader's code), the
// request has no data (2) or there is no loader (1). The three smart refs are released on exit.
// static
unsigned long long BSResource::ResolveQueuedRequest(void* /*owner*/, Struct_140152b50* req /* src: GUESS (high) */, void* data /* src: GUESS (medium) */, void* loader__p, void* outRef__p) {
    SKD_FN(140152e60);
    Struct_140152e60_loader* loader /* src: GUESS (medium) */ = (Struct_140152e60_loader*)loader__p;
    QObj** outRef /* src: GUESS (high) */ = (QObj**)outRef__p;
    unsigned long long result /* src: GUESS (medium) (status returned to caller) */ = 1;
    Refs r /* src: GUESS (medium) (three smart refs released on exit) */;
    r.found = 0;
    r.loaded = 0;
    r.cur = 0;
    QObj* prevCur = 0;  // src: GUESS (low) (holder carried between rounds)
    QObj* curHolder = (QObj*)req->stream;  // src: GUESS (medium) (req+0x20 holder, per header comment)
    if (curHolder) {
        QAddRef(curHolder);
        prevCur = curHolder;
        r.cur = curHolder;
    }
    for (;;) {
        curHolder = prevCur;
        bool foundNow = BSTSmartPointer_CompareExchange_51e20(&req->stream, &r.cur, &r.found) != 0;  // src: GUESS (medium) (lookup result flag)
        if (foundNow && curHolder != 0) {
            QObj* prevOut = *outRef;  // src: GUESS (medium) (object currently published)
            result = 0;
            if (curHolder != prevOut) {
                QAddRef(curHolder);
                *outRef = r.cur;
                if (prevOut) QRelease(prevOut);
            }
            return result;
        }
        if (r.found != 0) {
            QObj* prevOut = *outRef;  // src: GUESS (medium) (object currently published)
            result = 0;
            if (r.found != prevOut) {
                QAddRef(r.found);
                *outRef = r.found;
                if (prevOut) QRelease(prevOut);
            }
            return result;
        }
        prevCur = curHolder;
        if (r.loaded != 0)
            continue;

        bool claimed = BSResource_EntryDB_FindById(req, &r.loaded) != 0;  // src: GUESS (medium) (claim succeeded)
        if (!claimed) {
            if (loader == 0)
                return result;
            long long loadScratch = 0;  // src: GUESS (low) (extra out-slot for loader)
            if (data == 0) {
                result = 2;
                return result;
            }
            result = ((LoadFn)(*(const ResourceLoader_vtbl**)loader)->Load)(loader, data, &r.loaded, &loadScratch, 0);  // class: GUESS (confidence: low) (placeholder: class not known)
            if (result != 0)
                return result;
        }
        if (r.loaded == curHolder)
            continue;
        if (r.loaded) QAddRef(r.loaded);
        r.cur = r.loaded;
        prevCur = r.loaded;
        if (curHolder == 0)
            continue;
        QRelease(curHolder);
        prevCur = r.cur;
    }
}

// sub_140246390  name: BSResource::DrainQueue  // src: GUESS (confidence: medium) (two-slot ring with cmpxchg cursor, spin-locked per-slot pop loop, dispatches nodes to sub_140247040 )
// sub_140246390 -- drain queue: when p2 is set, two passes over the 2-slot ring (index from a cmpxchg-guarded
// cursor at +0x228); each pass pops nodes from the slot head (+0x200 + idx*0x18, spin-locked at +0x1f8) and
// hands them to sub_140247040(p1+0xd0, node, cursor). Otherwise falls through to sub_140246280(p1+0xd0).
// static
void BSResource::DrainQueue(void* queue__p, char drain /* src: GUESS (medium) */) {
    SKD_FN(140246390);
    Struct_140246390_queue* queue /* src: GUESS (medium) */ = (Struct_140246390_queue*)queue__p;
    if (drain == 0) {
        sub_140246280(((Struct_140246390_queue_2*)queue)->resourceCache);
        return;
    }
    s64 passesLeft = 2;  // two passes over the 2-slot ring  // src: GUESS (medium) (loop counter)
    do {
        unsigned int cursor;  // src: GUESS (medium) (value read from +0x228)
        u64 slotIdx;  // src: GUESS (medium) (ring slot index)
        bool popped;  // src: GUESS (low) (pop result flag)
        do {
            cursor = queue->cursor;
            slotIdx = cursor;
            popped = ((unsigned int)_InterlockedCompareExchange((long*)&queue->cursor, (cursor - 1) & 1,
                                                                cursor) == cursor);
        } while (!popped);
        Struct_140246390_slotHead* slotHead = (Struct_140246390_slotHead*)&((Struct_140246390_unk200_el*)(((Struct_140246390_queue_2*)queue)->heads))[slotIdx];  // src: GUESS (medium)
        Struct_140246390_head* node = nullptr;  // src: GUESS (medium) (node popped from the slot)
        while (true) {
            int* slotLock = (int*)&((Struct_140246390_unk1F8_el*)(((Struct_140246390_queue_2*)queue)->locks))[slotIdx];  // src: GUESS (medium)
            while (_InterlockedCompareExchange((long*)slotLock, 1, 0) != 0) {
                Sleep(0);
            }
            Struct_140246390_head* head = slotHead->head;  // src: GUESS (medium)
            if (head == nullptr) {
                popped = false;
            } else {
                slotHead->head = head->next;
                head->next = nullptr;
                node = head;
                popped = true;
                if (slotHead->head == nullptr) {
                    ((Struct_140246390_unk208_el*)(((Struct_140246390_queue_2*)queue)->tails))[slotIdx].tail = (void**)slotHead;
                    popped = true;
                }
            }
            ((Struct_140246390_unk1F8_el*)(((Struct_140246390_queue_2*)queue)->locks))[slotIdx].lock = 0;  // release spin lock
            if (!popped) {
                break;
            }
            BSResourceCache_TryRetireEntry(((Struct_140246390_queue_2*)queue)->resourceCache, node, cursor);
        }
        passesLeft = passesLeft - 1;
    } while (passesLeft != 0);
}

// sub_140246e80  name: BSResource::QueueEntryForDeferredRelease  // src: GUESS (confidence: medium) (spin-lock on one of two 0x18-byte slots, appends entry at cursor, called from EntryRelease)
// sub_140246e80: spin-locked append into one of two 0x18-byte slots.
// slot = param_1 + (param_3 & 1) * 0x18; slot+0 = lock word, slot+0x10 = cursor
// pointer. Stores param_2 at *cursor, advances cursor by 0x18, releases the lock.
// static
void BSResource::QueueEntryForDeferredRelease(long long slots /* src: GUESS (medium) */, long long entry /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */) {
    SKD_FN(140246e80);
    if (entry == 0) return;
    // Pick the slot selected by the low bit of index.
    volatile Struct_140246e80_lock* lock = (Struct_140246e80_lock*)(slots + (long long)(index & 1u) * 0x18);  // src: GUESS (high)
    if (_InterlockedCompareExchange(&lock->unk00, 1, 0) != 0) {
        // Lock is held by another thread: yield until it is free.
        do {
            Sleep(0);
        } while (_InterlockedCompareExchange(&lock->unk00, 1, 0) != 0);
    }
    _mm_mfence();
    // Cursor pointer stored at slot+0x10; the entry is written at its current position.
    s64* cursor = (s64*)lock->unk10;  // src: GUESS (medium)
    *cursor = entry;
    *(long long*)&lock->unk10 = entry + 0x18;
    lock->unk00 = 0;
    _mm_mfence();
}

namespace {
// hands an entry to the manager's queue, numbered behind everything already counted (count at +0x30 of the queue)
static __forceinline void Enqueue_140246fe0(Struct_140246fe0_unk1F8* queue, Struct_1404231a0* entry) {
    BSResource::QueueEntryForDeferredRelease((long long)queue, (long long)entry, queue->unk30 + 1);
}
}

// sub_140246fe0  name: BSResource::EntryRelease  // src: GUESS (confidence: medium) (refcount drop plus owner queue hand-off)
// static
// body: MUDCRAB (unmapped/support/FreeFunction_246fe0.cpp)
void BSResource::EntryRelease(Struct_1404231a0* entry /* src: GUESS (high) */) {
    SKD_FN(140246fe0);
    if (!entry)
        return;
    Struct_140246fe0_mgr* mgr = (Struct_140246fe0_mgr*)BSResource_EntryDB_LipSynchAnim_pInstance;  // src: GUESS (medium) (global manager whose queue at +0x1f8 receives the entry)
    volatile long* rc = (volatile long*)&entry->unk0C;  // src: GUESS (high) (refcount field at +0xc)
    long current = *rc;  // src: GUESS (medium) (last observed refcount value)
    bool done;
    do {
        const long expected = current;
        if (expected == 0x30000001) {
            // Final-release state: claim the entry for the queue before handing it off.
            current = _InterlockedCompareExchange(rc, 0x40000000L, expected);  // src: GUESS (medium) (value read back by the exchange)
            if (current == expected) {
                Enqueue_140246fe0((Struct_140246fe0_unk1F8*)&mgr->releaseQueue, entry);
                return;
            }
            done = false;
        } else {
            current = _InterlockedCompareExchange(rc, expected - 1, expected);  // src: GUESS (medium) (value read back by the exchange)
            done = current == expected;
        }
    } while (!done);
}

// sub_140428d00  name: BSResource::RegisterEntryDBs  // src: GUESS (confidence: medium) (publishes two EntryDB singletons into static storage, sets location, and registers by id)
// sub_140428d00: registers two BSResource entry databases. For each, if its singleton pointer is
// still null the database is placement-constructed into its static storage (IEntryDB base, the
// name/stream block, a 0x200-byte zeroed buffer, two small bucket arrays, a 0x200-slot pool,
// then the final vftable) and the pointer published; the global location from sub_140ece4c0 is
// stored at +0x230 and the database is registered under its id via sub_140ece7f0.
// static
void BSResource::RegisterEntryDBs() {
    SKD_FN(140428d00);
    void* loc;  // src: GUESS (medium) global location from sub_140ece4c0
    BSResource_GetLocationRoot(&loc, false);
    Register<EntryDB<1, BSResource_EntryDB_BSFaceGenDB_TRI_DBTraits_vftable, g_BSResource_RegisterEntryDBs_data_2, BSResource_EntryDB_Clear_2a780, BSResourceBlockHolder_dtor_2b120, sub_14042aad0,
                     sub_14042aaa0>>(g_BSResource_EntryDB_BSFaceGenDB_pInstance, g_BSResource_EntryDB_BSFaceGenDB_TRI_DBTraits, g_BSResource_RegisterEntryDBs_int, loc);
    Register<EntryDB<2, BSResource_EntryDB_BSFaceGenDB_FG_DBTraits_vftable, g_BSResource_RegisterEntryDBs_data, sub_14042a740, BSResourceBlockHolder_dtor_2b100, sub_14042aa70,
                     DestroyEntryDBPair_2aa40>>(BSResource_EntryDB_BSFaceGenDB_pInstance, g_BSResource_EntryDB_BSFaceGenDB_FG_DBTraits, g_BSResource_RegisterEntryDBs_int_2, loc);
}

// sub_140429e50  name: BSResource::DrainDeferredReleases  // src: GUESS (confidence: medium) (round-robins 8 spin-locked buckets, detaches each list, releases nodes and bumps a counter)
// locals: src: GUESS (confidence: low) (named from their use)
// Drains a spin-locked bucket list (stride 0x18) at a1, releasing each entry via sub_14042e930 and a vcall.
// static
void* BSResource::DrainDeferredReleases(void* bucketList__p, void* ctx__p, void* arg3__p) {
    SKD_FN(140429e50);
    Struct_140429e50_bucketList* bucketList /* src: GUESS (medium) */ = (Struct_140429e50_bucketList*)bucketList__p;
    Struct_140429e50_ctxCopy* ctx /* src: GUESS (medium) */ = (Struct_140429e50_ctxCopy*)ctx__p;
    Opaque_140429e50_arg3* sortContext /* src: GUESS (low) */ = (Opaque_140429e50_arg3*)arg3__p;
    Struct_140429e50_ctxCopy* ctxCopy = ctx;  // src: GUESS (medium)
    _m_prefetchw(&bucketList->index);
    unsigned index;  // src: GUESS (medium)
    long expected;  // src: GUESS (medium)
    do {
        index = bucketList->index;
        expected = index;
    } while (expected != _InterlockedCompareExchange((volatile long*)&bucketList->index, (index + 1) & 7, expected));
    char haveList = 0;  // src: GUESS (medium)
    void** detached = nullptr;  // src: GUESS (medium)
    Struct_140429e50_bucket* bucket = &((Struct_140429e50_bucket*)bucketList)[index];  // src: GUESS (medium)
    void** tail = nullptr;  // src: GUESS (medium)
    if (_InterlockedCompareExchange((volatile long*)bucket, 1, 0)) {
        do
            Sleep(0);
        while (_InterlockedCompareExchange((volatile long*)bucket, 1, 0));
        ctxCopy = ctx;
    }
    _mm_mfence();
    void** ret = (void**)bucket->head;  // src: GUESS (medium)
    void** headLink = &bucket->head;  // src: GUESS (medium)
    if (ret) {
        tail = (void**)bucket->tail;
        haveList = 1;
        bucket->tail = headLink;
        detached = ret;
        *headLink = nullptr;
    }
    *(volatile unsigned int*)&bucket->lock = 0;
    _mm_mfence();
    if (haveList) {
        Opaque_140429e50_nextChunk* nextChunk = nullptr;  // src: GUESS (medium)
        void** chunkTail = nullptr;  // src: GUESS (medium)
        for (;;) {
            char gotChunk = 0;  // src: GUESS (medium)
            if (_InterlockedCompareExchange((volatile long*)bucket, 1, 0)) {
                do
                    Sleep(0);
                while (_InterlockedCompareExchange((volatile long*)bucket, 1, 0));
                headLink = &bucket->head;
            }
            _mm_mfence();
            if (*headLink) {
                chunkTail = (void**)bucket->tail;
                nextChunk = (Opaque_140429e50_nextChunk*)*headLink;
                bucket->tail = headLink;
                gotChunk = 1;
                *headLink = nullptr;
            }
            *(volatile unsigned int*)&bucket->lock = 0;
            _mm_mfence();
            if (!gotChunk)
                break;
            *tail = nextChunk;
            tail = chunkTail;
        }
        ret = (void**)SortLinkedListByKey_29b70(bucket, &detached, sortContext);  // src: GUESS (low)
        void** node = detached;  // src: GUESS (medium)
        void** nextNode = nullptr;  // src: GUESS (medium)
        if (node) {
            do {
                nextNode = (void**)node[3];
                node[3] = nullptr;
                BSResource_EntryDB_BSFaceGenDB_FG_DBTraits_HandleRequest(ctxCopy->database, node);  // retail rdx = the current node
                void* releaser = ctxCopy->releaser;  // src: GUESS (medium)
                if (releaser)
                    (*(void (**)(void*))(*(char**)releaser + 8))(releaser);
                ++ctxCopy->handledCount;
                node = nextNode;
            } while (nextNode);
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_14042a470  name: BSResource::ClearEntryArray  // src: GUESS (confidence: medium) (releases per-entry objects at +0x10, frees array at +0x20 via sub_14042c600, zeroes count and header)
// static
long long BSResource::ClearEntryArray(void* self__p) {
    SKD_FN(14042a470);
    Struct_14042a470_self* self /* src: GUESS (medium) */ = (Struct_14042a470_self*)self__p;
    s64 retval = 0;  // src: GUESS (low)
    try {
        Struct_14042a470_entry* entry = (Struct_14042a470_entry*)self->entries;  // src: GUESS (medium) (base of the entry array)
        if (entry) {
            int remaining = self->capacity;  // src: GUESS (medium) (entry count)
            if (remaining) {
                do {
                    --remaining;
                    // release the per-entry object only when its slot at +0x10 is set
                    if (entry->next) {
                        EmptyFunction_2edb0(entry, ((Struct_14042a470_entry_2*)entry)->content);
                        entry->next = 0;
                    }
                    ++entry;  // entries are 0x18 bytes apart
                } while (remaining);
                entry = (Struct_14042a470_entry*)self->entries;
            }
            BSResource_DeallocateTagged_2c600(entry);  // free the array block
            *(long long*)&self->capacity = 0;
            self->entries = 0;
            self->unk0C = 0;
        } else {
            // no array allocated: only reset the header
            *(long long*)&self->capacity = 0;
            self->unk0C = 0;
        }
    } catch (...) {
        throw;
    }
    return retval;  // src: GUESS (low)
}

// sub_14042a500  name: BSResource::ClearEntryTable  // src: GUESS (confidence: medium) (releases owned sub-object per 0x18-byte entry, frees the buffer, zeroes count and capacity)
// sub_14042a500: clear 0x18-byte entry array at obj+0x20 (count at obj+4), then reset header fields.
// static
long long BSResource::ClearEntryTable(void* self__p) {
    SKD_FN(14042a500);
    Struct_14042a500_self* self /* src: GUESS (medium) */ = (Struct_14042a500_self*)self__p;
    long long ret = 0;  // src: GUESS (low)
    try {
        Struct_14042a500_entries* entries = (Struct_14042a500_entries*)self->entries;  // src: GUESS (high)
        if (entries) {
            unsigned remaining = self->capacity;  // src: GUESS (medium)
            if (remaining) {
                do {
                    --remaining;
                    if (entries->next) {
                        // release the owned sub-object before clearing its slot
                        EmptyFunction_2edc0(entries, ((Struct_14042a500_entries_2*)entries)->unk08);
                        entries->next = 0;
                    }
                    ++entries;
                } while (remaining);
                entries = (Struct_14042a500_entries*)self->entries;
            }
            ret = sub_14042c690(entries);  // src: GUESS (low)
            *(long long*)&self->capacity = 0;
            self->entries = 0;
            self->unk0C = 0;
        } else {
            *(long long*)&self->capacity = 0;
            self->unk0C = 0;
        }
    } catch (...) {
        throw;
    }
    return ret;  // src: GUESS (low)
}

// sub_14042a700  name: BSResource::~BSResource  // src: GUESS (confidence: medium) (destructor shape: destroys member at +0x10, then base via sub_140ce0f30, under EH scope)
// Dtor thunk: destroy sub-object at +0x10, then base, under an EH state scope.
// static
void BSResource::Destruct_14042a700(clib::BSTArray<void>* self) {
    SKD_FN(14042a700);
    try {
        // BSTArray::Clear on the array at offset 0, with destroy = 1
        BSTArray_FffTriStatMorphS_BSTArrayHeapAllocator_Clear(self, 1);
        BSTArrayBase_dtor_e0ca0(&self->size);
        BSTArrayHeapAllocator_dtor(self);
    } catch (...) {
        throw;
    }
}

// sub_14042c0e0  name: BSResource::AssignResourceRef  // src: GUESS (confidence: medium) (looks up a named resource and swaps a refcounted pointer in outSlot+0x28, releasing the old one)
// sub_14042c0e0: looks up a FRFG0001 resource and assigns it to the output refcounted slot
// static
void BSResource::AssignResourceRef(void* ref /* src: GUESS (low) unused */, void* resourceMgr__p, const char* resourceName /* src: GUESS (medium) lookup name */, void* holder /* src: GUESS (low) unused */, void* outSlot__p) {
    SKD_FN(14042c0e0);
    Opaque_14042c0e0_resourceMgr* resourceMgr /* src: GUESS (medium) passed to resource lookup */ = (Opaque_14042c0e0_resourceMgr*)resourceMgr__p;
    Struct_14042c0e0_outSlot* outSlot /* src: GUESS (medium) holds RefObj* at +0x28 */ = (Struct_14042c0e0_outSlot*)outSlot__p;
    (void)ref;
    (void)holder;
    TagScope_14042c0e0 tag(0x53);  // src: GUESS (medium) TLS tag held for the lookup
    StdString key(str_FRFG0001, 8);  // src: GUESS (medium) lookup key built from constant string
    RefObj* next = (RefObj*)LoadFaceGenNode(resourceMgr, resourceName, &key);  // src: GUESS (medium) newly looked-up resource
    RefObj* prev = (RefObj*)outSlot->faceGenNode;  // src: GUESS (medium) previously stored resource
    if (next != prev) {
        if (next) {
            _InterlockedIncrement(&next->rc);
        }
        outSlot->faceGenNode = next;
        if (prev && _InterlockedExchangeAdd(&prev->rc, -1) == 1) {
            delete prev;
        }
    }
}

// sub_140432810  name: BSFaceGenManager::UnloadAllCachedFaceGenData  // src: FO4_PDB (BSFaceGenManager::UnloadAllCachedFaceGenData, confidence: medium; stands at the same place in 1 paired function; 5 neighbours of the same source file paired; size 1.0; callees same 1, other 0)
// sub_140432810 - thunk: sub_1404290e0(true).
// static
void BSResource::ShutdownRetireQueue_Forced(long long) {
    SKD_FN(140432810);
    BSFaceGenDB_FlushReleases(true);
}



// sub_140506a30  name: BSResource::FlushDeferredEntries  // src: GUESS (confidence: medium) (cycles an 8-slot ring index, swaps out per-bucket lists under spinlock, releases each entry via BSRe)
// static
// body: MUDCRAB (unmapped/support/FreeFunction_506a30.cpp)
void BSResource::FlushDeferredEntries(void* queue__p, void* ctx__p, void* flushArg__p) {
    SKD_FN(140506a30);
    Struct_140506a30_queue* queue = (Struct_140506a30_queue*)queue__p;
    Struct_140506a30_ctxPtr* ctx = (Struct_140506a30_ctxPtr*)ctx__p;
    unsigned int slot;
    unsigned int next;
    do {
        slot = queue->nextBucket;
        next = (slot + 1) & 7;
    } while ((unsigned int)_InterlockedCompareExchange((volatile long*)&queue->nextBucket, next, slot) != slot);
    Struct_140506a30_bucket* bucket = &((Struct_140506a30_bucket*)queue)[slot];
    void* list = 0;
    void** tail = 0;
    if (bucket->PopAll_140506a30(list, tail)) {
        void* more = 0;
        void** moreTail = 0;
        while (bucket->PopAll_140506a30(more, moreTail)) {
            *tail = more;
            tail = moreTail;
        }
        MergeSortLinkedList_068c0(bucket, &list, flushArg__p);
        Struct_1405068c0_a0* node = (Struct_1405068c0_a0*)list;
        while (node) {
            Struct_1405068c0_a0* nextNode = (Struct_1405068c0_a0*)node->next;
            node->next = 0;
            BSResourceEntry_Release(ctx->unk00, (void**)node);
            BSResource__IEntryDB__NotifyLoadDone* sub = (BSResource__IEntryDB__NotifyLoadDone*)ctx->unk08;
            if (sub)
                sub->operator_();
            ++ctx->unk10;
            node = nextNode;
        }
    }
}

// sub_140506d40  name: BSResource::ClearEntries  // src: GUESS (confidence: medium) (loops 0x18-stride entries calling a per-entry release callback, frees head buffer, zeroes count and )
// static
long long BSResource::ClearEntries(void* self__p) {
    SKD_FN(140506d40);
    Struct_140506d40_self* self /* src: GUESS (medium) */ = (Struct_140506d40_self*)self__p;
    s64 retval;  // src: GUESS (low) (never assigned on any path)
    Struct_140506d40_entry* entry = (Struct_140506d40_entry*)self->entries;  // src: GUESS (medium)
    if (entry) {
        unsigned count = self->count;  // src: GUESS (medium)
        if (count) {
            do {
                --count;
                if (entry->next) {
                    EmptyFunction_09800(entry, ((Struct_140506d40_entry_2*)entry)->unk08);
                    entry->next = 0;
                }
                ++entry;
            } while (count);
            entry = (Struct_140506d40_entry*)self->entries;
        }
        // Reset counters on scope exit, after the head is freed.
        ResetOnExit resetGuard = {(char*)self};  // src: GUESS (medium) (RAII counter reset)
        BSResourceFreeTagged(entry);
    } else {
        *(long long*)&self->count = 0;
        self->unk0C = 0;
    }
    return retval;  // src: GUESS (low)
}

// sub_1405083f0  name: BSResource::DrainDeferredQueue  // src: GUESS (confidence: medium) (pops nodes from per-lane spin-locked lists at obj+0xd0 and dispatches each; drain flag selects path)
// sub_1405083f0 -- lock-protected deferred-work queue drain (variant A; sibling of sub_140513f00).
// Embedded queue object at obj+0xd0. If `drain` is false, tail-calls sub_1405082e0(queue).
// Otherwise, twice: pick a lane index from the toggling counter at queue+0x158 (CAS loop storing
// (idx-1)&1), spin-lock the lane (24-byte lane records at queue+0x128: lock dword, head ptr at
// +0x8, tail-slot ptr at +0x10), and pop nodes one at a time off the lane's singly linked list
// (next at node+0x18, tail slot reset when it empties). Each popped node is handed to
// sub_1405099e0(queue, node, idx) with the lock released. Returns the last pop result (0).
// static
char BSResource::DrainDeferredQueue(void* obj__p, char drain /* src: GUESS (medium) */) {
    SKD_FN(1405083f0);
    Struct_1405083f0_obj* obj /* src: GUESS (medium) */ = (Struct_1405083f0_obj*)obj__p;
    char* queue = (char*)&obj->deferredQueue;  // src: GUESS (medium) embedded queue at obj+0xd0
    if (!drain) return sub_1405082e0(queue);

    char popped;  // src: GUESS (medium) last pop result
    s64 rounds = 2;
    do {
        volatile long* counter = (volatile long*)(queue + 0x158);  // src: GUESS (medium) toggling lane counter
        _m_prefetchw(counter);
        long old, cur;
        do {
            old = *counter;
            cur = old;
        } while (cur != _InterlockedCompareExchange(counter, (old - 1) & 1, cur));
        unsigned int lane_idx = old;  // src: GUESS (medium) lane chosen by the toggle
        u64 node = 0;
        u64* lane = (u64*)&((Struct_1405083f0_queue_el*)((Struct_1405083f0_queue_h*)queue)->lanes)[(u64)lane_idx].unk08[0];  // src: GUESS (medium) lane record head
        volatile long* lane_lock = (volatile long*)&((Struct_1405083f0_queue_el*)((Struct_1405083f0_queue_h*)queue)->lanes)[(u64)lane_idx];  // src: GUESS (medium) lane spin lock
        for (;;) {
            while (_InterlockedCompareExchange(lane_lock, 1, 0)) Sleep(0);
            _mm_mfence();
            u64 head = *lane;
            if (head) {
                node = head;
                *lane = ((Struct_1405083f0_head*)head)->next;
                popped = 1;
                ((Struct_1405083f0_head*)head)->next = 0;
                if (!*lane) *(u64**)&((Struct_1405083f0_queue_el*)((Struct_1405083f0_queue_h*)queue)->lanes)[(u64)lane_idx].unk10[0] = lane;
            } else {
                popped = 0;
            }
            *lane_lock = 0;
            _mm_mfence();
            if (!popped) break;
            BSTScatterTable_TryRemoveNode(queue, (void*)node, lane_idx);
        }
        --rounds;
    } while (rounds);
    return popped;  // src: GUESS (low)
}

// sub_140508cc0  name: BSResource::ResolveEntryRef  // src: GUESS (confidence: medium) (CAS-loops on entry+0x20 slot, falls back to FindById then loader->Load, returns ref-counted result)
// sub_140508cc0: atomically resolves/loads and caches a ref-counted resource at a2+0x20 into *a5
// static
unsigned int BSResource::ResolveEntryRef(Struct_140507d00* ctx /* src: GUESS (low) */, void* entry__p, void* loadArg /* src: GUESS (medium) */, void* loader__p, void* outRef__p) {
    SKD_FN(140508cc0);
    Struct_140508cc0_entry* entry /* src: GUESS (medium) */ = (Struct_140508cc0_entry*)entry__p;
    Loader* loader /* src: GUESS (medium) */ = (Loader*)loader__p;
    Ptr* outRef /* src: GUESS (high) */ = (Ptr*)outRef__p;  // src: GUESS (confidence: low) (read off the code: ctx -> Struct_140507d00)
    (void)ctx;
    unsigned int result = 1;  // src: GUESS (medium) // status code returned to caller, 0 on success
    Ptr cached;  // src: GUESS (medium) // expected value from the CAS
    Ptr loaded;  // src: GUESS (medium) // result of FindById or Load
    Ptr current((RefObj_140508cc0*)entry->resource);  // src: GUESS (medium) // slot value at entry+0x20

    while (!((bool (*)(void* slot, void* newv, void* expected))BSTSmartPointer_CompareExchange_51e20)(&entry->resource, &current.p, &cached.p) || !current.p) {
        if (cached.p) {
            *outRef = cached;
            return 0;
        }
        if (!loaded.p) {
            if (((unsigned char (*)(const void* id, void* out))BSResource_EntryDB_FindById)(entry, &loaded.p)) {
                current = loaded;
            } else {
                if (!loader) {
                    return result;
                }
                uint64_t dummy = 0;  // src: GUESS (low) // out-param for Load, value unused here
                if (!loadArg) {
                    return 2;
                }
                result = loader->vtbl->Load(loader, loadArg, &loaded.p, &dummy, false);
                if (result != 0) {
                    return result;
                }
                current = loaded;
            }
        }
    }

    *outRef = current;
    return 0;
}

// sub_140509070  name: BSResource::AcquireEntryReference  // src: GUESS (confidence: medium) (CAS-swaps a refcounted slot at holder+0x20, falls back to EntryDB::FindById or a resolver vtable cal)
// sub_140509070: refcounted smart-pointer lookup/swap loop over a2+0x20 with lock-free intrusive refcounts.
// static
unsigned int BSResource::AcquireEntryReference(BSResourceLoaderContext* owner /* src: GUESS (low) */, Struct_140508860* holder /* src: GUESS (medium) */, void* request /* src: GUESS (low) */, BSResource__Location* resolver /* src: GUESS (medium) */, void* outRef__p) {
    SKD_FN(140509070);
    RcObj** outRef /* src: GUESS (high) */ = (RcObj**)outRef__p;
    unsigned int resultCode = 1;  // src: GUESS (medium) return code, 0 = success
    RcObj* observed = 0;  // src: GUESS (medium) expected value out of CAS
    RcObj* lookupResult = 0;  // src: GUESS (medium) result of FindById
    RcObj* held = 0;  // src: GUESS (medium) strong ref we hold
    RcObj* desired = 0;  // src: GUESS (medium) new value for the CAS slot
    RcObj* altOut = 0;  // src: GUESS (low) out param of resolver
    RcObj* outCurrent = 0;  // src: GUESS (medium) current value of *outRef
    RcObj* candidate = 0;  // src: GUESS (medium) newly resolved object
    RcObj* previous = 0;  // src: GUESS (medium) ref being released

    held = (RcObj*)holder->stream;
    if (held) {
        rcInc(held);
        desired = held;
    }

    while (!((bool (*)(void* slot, void* newv, void* expected))BSTSmartPointer_CompareExchange_51e20)(&holder->stream, &desired, &observed) || !held) {
        if (observed) {
            outCurrent = *outRef;
            if (observed == outCurrent) {
                resultCode = 0;
                goto cleanup_done;
            }
            rcInc(observed);
            *outRef = observed;
            if (outCurrent) {
                if (rcDec(outCurrent)) rcFree(outCurrent);
            }
            held = desired;
            resultCode = 0;
            goto cleanup_done;
        }
        if (!lookupResult) {
            if (((bool (*)(unsigned long long param_1, unsigned long long param_2))BSResource_EntryDB_FindById)((unsigned long long)holder, (unsigned long long)&lookupResult)) {
                candidate = lookupResult;
                if (candidate != held) {
                    previous = held;
                    held = candidate;
                    if (candidate) rcInc(candidate);
                    desired = candidate;
                    if (previous) {
                        if (rcDec(previous)) rcFree(previous);
                    }
                    held = desired;
                }
            } else {
                if (!resolver) {
                    resultCode = 1;
                    goto cleanup_done;
                }
                altOut = 0;
                if (!request) {
                    resultCode = 2;
                    goto cleanup_done;
                }
                resultCode = ((unsigned int (*)(void*, void*, RcObj**, RcObj**, bool))(*(const BSResource__Location_vtbl**)resolver)->DoCreateStream)(resolver, request, &lookupResult, &altOut, false);
                if (resultCode) goto cleanup_done;
                candidate = lookupResult;
                if (candidate != held) {
                    previous = held;
                    held = candidate;
                    if (candidate) rcInc(candidate);
                    desired = candidate;
                    if (previous) {
                        if (rcDec(previous)) rcFree(previous);
                    }
                    held = desired;
                }
            }
        }
    }

    outCurrent = *outRef;
    if (held != outCurrent) {
        rcInc(held);
        held = desired;
        *outRef = desired;
        if (outCurrent) {
            if (rcDec(outCurrent)) rcFree(outCurrent);
        }
    }
    resultCode = 0;

cleanup_done:
    if (held) {
        if (rcDec(held)) rcFree(desired);
    }
    if (lookupResult) {
        if (rcDec(lookupResult)) rcFree(lookupResult);
    }
    if (observed) {
        if (rcDec(observed)) rcFree(observed);
    }
    return resultCode;  // src: GUESS (low)
}

// sub_140509980  name: BSResource::ReleaseEntry  // src: GUESS (confidence: medium) (drops refcount, queues entry at owner+0x1f8 when state is 0x30000001)
// static
void BSResource::ReleaseEntry(Struct_14051b2f0* entry /* src: GUESS (high) (entry pointer tested for null and offset for refcount) */) {
    SKD_FN(140509980);
    if (!entry)
        return;
    Struct_140509980_owner* owner = (Struct_140509980_owner*)BSResource_EntryDB_BGSBtoDB_DB_pInstance;  // src: GUESS (medium) (global manager object read once up front)
    volatile long* refcount = (volatile long*)&entry->refCountAndState;  // src: GUESS (high) (refcount at +0xc per comment)
    long state = *refcount;  // src: GUESS (medium) (packed refcount and state word)
    for (;;) {
        long prevState = state;  // src: GUESS (medium) (snapshot used for the final compare-exchange check)
        if (state == 0x30000001) {
            long old = _InterlockedCompareExchange(refcount, 0x40000000L, state);  // src: GUESS (low) (value returned by compare-exchange)
            if (old != state) {
                state = old;
                continue;
            }
            BSResource_EntryQueue_Push(&owner->releaseQueue, entry, ((Struct_140509980_unk1F8*)(((Struct_140509980_owner_2*)owner)->releaseQueue))->unk30 + 1);
            return;
        }
        long old = _InterlockedCompareExchange(refcount, state - 1, state);  // src: GUESS (low) (value returned by compare-exchange)
        state = old;
        if (old == prevState)
            return;
    }
}

// sub_14050a490  name: BSResource::WaitForStreamReady  // src: GUESS (confidence: medium) (spins on stream state bits 0x70000000 until ready or failed, pumping the manager queue and sleeping)
// Waits until the stream object's state bits (obj+0xC & 0x70000000) settle. Returns 1 when
// there is no object / state 0 / 0x50000000 (ready), 0 when state is 0x30000000 or 0x70000000
// (failed). While busy it pumps via sub_140508860 (after 8 helper rounds), a TLS-resident
// poll callback (TLS +0x888) and Sleep(0) for the first 10000 spins then Sleep(1).
// static
long long BSResource::WaitForStreamReady(void* streamRef__p, char noBusyWait /* src: GUESS (low) */) {
    SKD_FN(14050a490);
    Struct_14050a490_streamRef* streamRef /* src: GUESS (medium) */ = (Struct_14050a490_streamRef*)streamRef__p;
    Struct_14050a490_manager* manager = (Struct_14050a490_manager*)g_BSTSingletonSDMBase_QInstancePtr_pinstanceS;  // src: GUESS (low)
    if (!streamRef->stream) return 1;
    unsigned spinCount = 0;  // src: GUESS (medium)
    unsigned stateBits = streamRef->stream->unk0C & 0x70000000u;  // src: GUESS (medium)
    int helperRounds = 8;  // src: GUESS (medium)
    for (;;) {
        for (;;) {
            for (;;) {
                if (!stateBits) return 1;
                if (((stateBits - 0x30000000u) & 0xEFFFFFFFu) == 0) return 0;
                if (stateBits == 0x50000000u) return 1;
                if (helperRounds) break;
                BSResource_FinishJob(&manager->jobQueue, streamRef->stream);
                stateBits = streamRef->stream->unk0C & 0x70000000u;
            }
            if (!noBusyWait && BSResource_IEntryDB_bPrimaryLoadingThreadActive) break;
            BSQueuedResourceCollection_ProcessDeferredJobs((char*)manager, 0);
            --helperRounds;
            stateBits = streamRef->stream->unk0C & 0x70000000u;
        }
        if (((unsigned char (*)())tls_onWaitHandleCB)()) {
            stateBits = streamRef->stream->unk0C & 0x70000000u;
            continue;
        }
        if (spinCount >= 0x2710) {
            Sleep(1u);
        } else {
            ++spinCount;
            Sleep(0);
        }
        stateBits = streamRef->stream->unk0C & 0x70000000u;
    }
}

// sub_14050e830  name: BSResource::GetOrLoadEntry  // src: GUESS (confidence: medium) (CAS-resolves slot owner+0x20, falls back to EntryDB::FindById then loader vtable slot 0x18)
// sub_14050e830: resolves/caches a refcounted resource in slot a2+0x20 via CAS loop and loader fallback
// static
unsigned int BSResource::GetOrLoadEntry(void* unusedCtx /* src: GUESS (low) */, void* owner__p, void* resourceId /* src: GUESS (low) */, void* loader__p, void* outRef__p) {
    SKD_FN(14050e830);
    Struct_14050e830_owner* owner /* src: GUESS (low) */ = (Struct_14050e830_owner*)owner__p;
    Struct_14050e830_loader* loader /* src: GUESS (medium) */ = (Struct_14050e830_loader*)loader__p;
    Ptr_14050e830* outRef /* src: GUESS (medium) */ = (Ptr_14050e830*)outRef__p;
    (void)unusedCtx;
    unsigned int status = 1;  // src: GUESS (medium)
    Ptr_14050e830 expected;  // src: GUESS (medium)
    Ptr_14050e830 created;  // src: GUESS (medium)
    Ptr_14050e830 cur((RefObj_14050e830*)owner->entry);  // src: GUESS (medium)

    while (!((bool (*)(void* slot, void* newv, void* expected))BSTSmartPointer_CompareExchange_51e20)(&owner->entry, &cur.p, &expected.p) || !cur.p) {
        if (expected.p) {
            expected.CopyTo(outRef);
            status = 0;
            return status;  // src: GUESS (low)
        }
        if (!created.p) {
            if (((unsigned char (*)(const void* id, void* out))BSResource_EntryDB_FindById)(owner, &created.p)) {
                cur.Assign(created.p);
            } else {
                if (!loader) {
                    return status;  // src: GUESS (low)
                }
                Opaque_14050e830_dummy* dummy = nullptr;  // src: GUESS (low)
                if (!resourceId) {
                    status = 2;
                    return status;  // src: GUESS (low)
                }
                typedef unsigned int (*LoadFn)(void*, void*, RefObj_14050e830**, void**, bool);  // src: GUESS (medium)
                // loader vtable slot 0x18: load into created
                status = (*(LoadFn*)(loader->unk00)->unk18)(loader, resourceId, &created.p, (void**)&dummy, false);
                if (status) {
                    return status;  // src: GUESS (low)
                }
                cur.Assign(created.p);
            }
        }
    }

    cur.CopyTo(outRef);
    status = 0;
    return status;  // src: GUESS (low)
}

// sub_14050f110  name: BSResource::PushDeferredRelease  // src: GUESS (confidence: medium) (spin-locks one of two buckets, appends node to a tail list, unlocks; called from release paths)
// sub_14050f110 -- if node: lock bucket (base + (idx&1)*0x18) via cmpxchg spin, push node onto its tail list (tail=node, next-tail=node+0x18), unlock.
// static
void BSResource::PushDeferredRelease(char* buckets /* src: GUESS (medium) */, void* node__p, unsigned int idx /* src: GUESS (medium) */) {
    SKD_FN(14050f110);
    Struct_14050f110_node* node /* src: GUESS (medium) */ = (Struct_14050f110_node*)node__p;
    if (node != 0) {
        Struct_14050f110_bucket* bucket = ARRAY_ELEMENT(Struct_14050f110_bucket, buckets, (idx & 1));  // src: GUESS (medium) two buckets, 0x18 bytes each
        BucketLock((volatile long*)bucket);
        _mm_mfence();
        Struct_14050f110_tail* tail = (Struct_14050f110_tail*)*(void***)&bucket->next;  // src: GUESS (medium) current tail slot
        tail->unk00 = node;
        bucket->next = node->next;
        *(volatile long*)&bucket->unk00 = 0;  // release lock
        _mm_mfence();
    }
}

namespace {
// the slot embedded in the cache at +0x1f8; its stamp counter is at +0x30 of the slot (cache +0x228)
struct Slot_140512840 {
    unsigned char _pad_0[0x30];
    unsigned int stamp;  // 30
};
}

// sub_140512840  name: BSResource::ReleaseEntryRef  // src: GUESS (confidence: medium) (decrements entry refcount at +0xc via CAS loop; last ref returns entry to cache via sub_140514ca0)
// sub_140512840 -- release one reference to a pooled resource entry (*handle). The entry's state word at +0xc is a
// count; the value 0x30000001 is "last reference, cached": instead of dropping to 0x30000000 it is claimed with
// 0x40000000 and the entry is handed back to the cache at DAT_1431fd0e8 + 0x1f8 with the cache's next stamp
// (+0x228 + 1, tail call). Any other value is decremented with a compare-exchange loop.
// static
// body: MUDCRAB (unmapped/support/Handle512840.cpp)
void BSResource::ReleaseEntryRef(void* handle__p) {
    SKD_FN(140512840);
    Struct_140512840_handle* handle /* src: GUESS (medium) */ = (Struct_140512840_handle*)handle__p;
    char* entry = (char*)handle->entry;  // src: GUESS (medium)
    if (!entry)
        return;
    Struct_140512840_cache_2* cache = (Struct_140512840_cache_2*)BSResource_EntryDB_BGSBtrDB_DB_pInstance;  // src: GUESS (medium)
    volatile long* state = (volatile long*)(entry + 0xc);  // src: GUESS (high)
    long current = *state;  // src: GUESS (medium)
    bool done;
    do {
        const long expected = current;
        if (expected == 0x30000001) {
            // last reference, cached: claim it and hand it back to the cache
            current = _InterlockedCompareExchange(state, 0x40000000, expected);
            if (current == expected) {
                Slot_140512840* slot = (Slot_140512840*)&cache->releaseQueue;
                BSResource_EntryQueue_Push_14ca0(slot, entry, slot->stamp + 1);
                return;
            }
            done = false;
        } else {
            current = _InterlockedCompareExchange(state, expected - 1, expected);  // src: GUESS (medium)
            done = current == expected;
        }
    } while (!done);
}

// sub_140514060  name: BSResource::ProcessPendingRequest  // src: GUESS (confidence: medium) (state-machine loop on request flags, calls AcquireSlot, dispatches completion callback, recycles nod)
// sub_140514060: processes a queued resource request, dispatching completion/cleanup and recycling the node
// static
void BSResource::ProcessPendingRequest(Struct_1405137e0* owner /* src: GUESS (low) */, Struct_140514060* request /* src: GUESS (low) */) {
    SKD_FN(140514060);  // src: GUESS (confidence: low) (read off the code: owner -> Struct_1405137e0)
    volatile long* statePtr = (volatile long*)&request->stateAndRefCount;
    long state = *statePtr;
    bool cancelled = false;
    uint32_t kind;
    uint32_t lockedState;

    for (;;) {
        long cur = state;
        kind = state & 0x70000000;
        if (state & 0x08000000) {
            long prev = _InterlockedCompareExchange(statePtr, state & ~0x08000000, state);
            state = prev;
            cancelled = (prev == cur);
            if (cancelled)
                return;
            continue;
        }
        if (((kind - 0x10000000) & 0xEFFFFFFF) == 0) {
            lockedState = (uint32_t)state | 0x80000000u;
            long expected = state & 0x7FFFFFFF;
            long prev = _InterlockedCompareExchange(statePtr, lockedState, expected);
            state = prev;
            if (prev == expected)
                break;
            continue;
        }
        if (((kind - 0x30000000) & 0xCFFFFFFF) == 0) {
            if (kind != 0x60000000)
                return;
        }
    }

    BSResourceCacheSlot* node = (BSResourceCacheSlot*)request->requestNode;
    uint32_t spin = 0;
    request->requestNode = nullptr;
    char* name = (char*)node->name;
    int failed = 1;

    {
        RefPtr outRef;
        if (kind == 0x10000000) {
            failed = BSResource_EntryDB_BGSBtrDB_DBTraits_OpenEntryStream(owner, request, name, owner->streamLocation, &outRef.p);
        } else {
            RefPtr tmp((RefTarget*)request->stream);
            ((bool (*)(void* slot, void* newv, void* expected))BSTSmartPointer_CompareExchange_51e20)(&request->stream, &tmp.p, &outRef.p);
        }

        if (outRef.p) {
            FixedStr fallbackStr;
            if (!name) {
                bool(__fastcall * vfunc)(RefTarget*, char**) =
                    *(bool(__fastcall**)(RefTarget*, char**))((Struct_140514060_vtbl*)outRef.p->vtbl)->queryName;
                if (vfunc(outRef.p, &fallbackStr.s))
                    name = fallbackStr.s;
            }
            sub_140513320(owner, &outRef.p, name, node, (BGSTerrainChunk*)request);
            failed = 0;
        }
    }

    Struct_140514060_poolBase* poolBase = (Struct_140514060_poolBase*)&owner->unk168;
    if ((char*)node >= (char*)poolBase && (char*)node < (char*)&poolBase->recycleRing) {
        BSFixedString_Release(&*(char**)&node->name);
        ReleasePooledNodeRef((NiRefObject*)node->node);
        ReleasePooledNodeRef((NiRefObject*)node->payload);
        uint32_t idx = _InterlockedExchangeAdd((volatile long*)&poolBase->recycleIndex, 1);
        volatile long long* slot = (volatile long long*)((char*)poolBase + (uint64_t)idx * 8 + 0x5000);
        while (_InterlockedCompareExchange64(slot, (long long)node, 0) != 0) {
            DWORD sleepMs;
            if (spin < 0x2710) {
                ++spin;
                sleepMs = 0;
            } else {
                sleepMs = 1;
            }
            Sleep(sleepMs);
        }
        _mm_mfence();
    }

    if (failed) {
        long v = *statePtr;
        long prev;
        do {
            prev = v;
            v = _InterlockedCompareExchange(statePtr, (v & 0x07FFFFFF) | 0x50000000, v);
        } while (v != prev);
    } else {
        uint32_t prev;
        do {
            prev = lockedState;
            lockedState = _InterlockedCompareExchange(
                statePtr, (lockedState & 0x07FFFFFF) | 0x38000000, lockedState);
        } while (lockedState != prev && !cancelled);
    }
}

// sub_1405148a0  name: BSResource::AcquireAndProcessHeldObject  // src: GUESS (confidence: medium) (refcount-bumps holder+0x20 object, swaps slot, calls sub_140513320 on result, releases; flags 0x1000)
// Conditional object acquire/call/release helper (sub_1405148a0).
// static
unsigned int BSResource::AcquireAndProcessHeldObject(Struct_1405137e0* ctx /* src: GUESS (low) */, Struct_140514060* holder /* src: GUESS (low) */, long long extra /* src: GUESS (low) */, BSResourceCacheSlot* param4 /* src: GUESS (low) */, int flags /* src: GUESS (low) */) {
    SKD_FN(1405148a0);
    long long resultObj = 0;  // src: GUESS (medium) out-slot for acquired object
    long long obj;  // src: GUESS (medium) object taken from holder+0x20
    long long outVal[5];  // src: GUESS (low) scratch out-values
    long long extraArg = extra;  // src: GUESS (medium) working copy of extra
    unsigned int ret = 1;  // src: GUESS (medium) return status
    outVal[1] = 0xFFFFFFFFFFFFFFFEuLL;
    try {
        // flag 0x10000000 selects the direct-lookup path
        if (flags == 0x10000000) {
            ret = ((unsigned int (*)(Struct_1405137e0*, long long, long long, long long, long long*))BSResource_EntryDB_BGSBtrDB_DBTraits_OpenEntryStream)(ctx, (long long)holder, extra, (long long)ctx->streamLocation, &resultObj);  // src: GUESS (low)
        } else {
            Struct_1405148a0_cur* cur = (Struct_1405148a0_cur*)holder->stream;  // src: GUESS (medium) holder's refcounted object
            obj = (long long)cur;
            // bump the refcount (+0x1000 step) of the held object before the slot swap
            if (cur) {
                long old = cur->refCount, prev;  // src: GUESS (medium) refcount word
                do {
                    prev = old;
                    old = _InterlockedCompareExchange((volatile long*)&cur->refCount, old + 0x1000, old);
                } while (old != prev);
            }
            ((bool (*)(void* slot, void* newv, void* expected))BSTSmartPointer_CompareExchange_51e20)(&holder->stream, &obj, &resultObj);
            // drop the bump; release the object when the count reaches zero
            if (cur) {
                long old2 = cur->refCount, prev2, next2;  // src: GUESS (medium) refcount word
                do {
                    prev2 = old2;
                    next2 = old2 - 0x1000;
                    old2 = _InterlockedCompareExchange((volatile long*)&cur->refCount, next2, old2);
                } while (old2 != prev2);
                if ((next2 & 0xFFFFF000) == 0)
                    ((PolymorphicObject*)obj)->DeletingDtor(1);
            }
        }
        BSResource__Stream* ptr = (BSResource__Stream*)resultObj;  // src: GUESS (medium) acquired object
        if (ptr) {
            outVal[0] = 0;
            if (!extraArg && ptr->DoGetName(outVal))
                extraArg = outVal[0];
            ((void (*)(Struct_1405137e0*, long long*, long long, long long, long long, unsigned char))sub_140513320)(ctx, &resultObj, extraArg, (long long)param4, (long long)holder, flags);
            ret = 0;
            BSFixedString_Release(outVal);
            ptr = (BSResource__Stream*)resultObj;
        }
        // release the acquired object's reference
        if (ptr) {
            long old3 = (int)ptr->flags, prev3, next3;  // src: GUESS (medium) refcount word
            do {
                prev3 = old3;
                next3 = old3 - 0x1000;
                old3 = _InterlockedCompareExchange((volatile long*)(int*)&ptr->flags, next3, old3);
            } while (old3 != prev3);
            if ((next3 & 0xFFFFF000) == 0)
                ((PolymorphicObject*)ptr)->DeletingDtor(1);
        }
    } catch (...) {
        throw;
    }
    return ret;  // src: GUESS (low)
}

// sub_140514e00  name: BSResource::ReleaseEntryRef  // src: GUESS (confidence: medium) (refcount decrement with queue handoff at +0x1f8)
// body: MUDCRAB (unmapped/support/FreeFunction_514e00.cpp)
void BSResource::ReleaseEntryRef_140514e00(QueuedTerrainDowngradeLink* entry /* src: GUESS (high) */) {
    SKD_FN(140514e00);
    if (!entry)
        return;
    Struct_140514e00_mgr* mgr = (Struct_140514e00_mgr*)BSResource_EntryDB_BGSBtrDB_DB_pInstance;  // src: GUESS (medium) (owner object whose queue is at +0x1f8)
    volatile long* rc = (volatile long*)&entry->state;  // src: GUESS (high) (refcount field)
    long current = *rc;  // src: GUESS (high) (last observed refcount value)
    bool done;
    do {
        const long expected = current;  // src: GUESS (high) (value to compare against on the decrement path)
        if (expected == 0x30000001) {
            current = _InterlockedCompareExchange(rc, 0x40000000L, expected);  // src: GUESS (medium) (value read back by CAS)
            if (current == expected) {
                // queue the entry behind everything already counted
                void* queue = &mgr->releaseQueue;
                ((void (*)(void* base /* src: GUESS (low) */, void* val /* src: GUESS (low) */, unsigned int count /* src: GUESS (low) */))BSResource_EntryQueue_Push_14ca0)(queue, entry, ((Struct_140514e00_unk1F8*)queue)->stamp + 1);
                return;
            }
            done = false;
        } else {
            current = _InterlockedCompareExchange(rc, expected - 1, expected);  // src: GUESS (medium) (value read back by CAS)
            done = current == expected;
        }
    } while (!done);
}

// sub_14051d820  name: BSResource::LoadVisData  // src: GUESS (confidence: medium) (builds "vis\" prefixed path, looks up entry in global table, dispatches to loader on hit)
// sub_14051d820: builds "vis\" path under Source, resolves it via the global object's table, and dispatches to sub_14051ef40 when found (else returns 1).
// static
long long BSResource::LoadVisData(char* Source /* src: GUESS (high) */, long long outList /* src: GUESS (low) */, s64 extra /* src: GUESS (low) */) {
    SKD_FN(14051d820);
    char strTemp[24];  // src: GUESS (low)
    char visPath[264];  // src: GUESS (medium)
    const char* pathEnd = BSResource_PrepareName(visPath, 0x104, Source, "vis\\");  // src: GUESS (medium)
    int pathEndLow = (int)(long long)pathEnd;  // src: GUESS (low)
    Struct_14051d820_globalObj* globalObj = (Struct_14051d820_globalObj*)g_pBSResource_EntryDB;  // src: GUESS (medium)
    Struct_140ec9c20* key = (Struct_140ec9c20*)BSResource_ID_ctor(strTemp, pathEnd);  // src: GUESS (low)
    Struct_14051e690* entry = (Struct_14051e690*)BSResource_GetOrCreateEntry(&globalObj->entryMap, key);  // src: GUESS (medium)
    if (entry)
        return sub_14051ef40((char*)&globalObj->streamQueue, pathEndLow, entry, (long long*)outList, extra);
    return 1;
}

// sub_14051e0f0  name: BSResource::ClearEntries  // src: GUESS (confidence: medium) (iterates 0x18-stride entries releasing non-null handles at +0x10, frees array, zeroes count and capa)
// Tears down a 0x18-stride entry array at self+0x20 (count at self+4), then frees it via sub_14051ed80.
// the owner's destructor: frees the entry array, then zeroes the counts
Struct_14051e0f0_self::~Struct_14051e0f0_self() noexcept {
    if (unk20) {
        unsigned count = unk04;  // src: GUESS (medium)
        if (count) {
            Struct_14051e0f0_entry* it = unk20;  // src: GUESS (medium)
            do {
                --count;
                if (it->unk10) {
                    EmptyFunction_1fe60(it, ((Struct_14051e0f0_entry_2*)it)->unk08);
                    it->unk10 = 0;
                }
                ++it;
            } while (count);
        }
        FreeTaggedBlock(unk20);
        unk04 = 0;
        unk08 = 0;
        unk20 = nullptr;
        unk0C = 0;
    } else {
        unk04 = 0;
        unk08 = 0;
        unk0C = 0;
    }
}

// static
// body: MUDCRAB (unmapped/support/Owner_51e0f0.cpp)
void BSResource::ClearEntries_14051e0f0(void* self__p) noexcept {
    SKD_FN(14051e0f0);
    ((Struct_14051e0f0_self*)self__p)->~Struct_14051e0f0_self();
}

// sub_14051e180  name: BSResource::ClearEntryArray  // src: GUESS (confidence: medium) (loops 0x18-stride entries at +0x28 freeing 0x38 objects, zeroes counts, then tail-calls a sibling re)
// Clears a 0x18-stride entry array at +0x28 (freeing live 0x38 objects), zeroes counts, tail-calls sub_14051e0f0(this+8).
// static
void BSResource::ClearEntryArray_14051e180(Struct_14051e180* self /* src: GUESS (medium) */) {
    SKD_FN(14051e180);
    try {
        Struct_14051e180* base = self;  // src: GUESS (medium) byte view of the object
        Struct_14051e180_entries* entries = (Struct_14051e180_entries*)base->unk28;  // src: GUESS (medium) 0x18-stride entry array
        int count;  // src: GUESS (medium) live entry count at +0xC
        if (entries) {
            count = base->capacity;
            if (count) {
                char* entry = (char*)&entries->next;  // src: GUESS (medium) first entry's pointer field
                do {
                    --count;
                    if (*(unsigned long long*)entry) {
                        Opaque_14051e180_obj* obj = (Opaque_14051e180_obj*)((Struct_14051e180_entry*)entry)[-1].heldEntry;  // src: GUESS (medium) 0x38-byte object
                        if (obj) {
                            sub_14051e230(obj);
                            ((void (*)(void* p, unsigned long long size))operator_delete_sized)(obj, 0x38);
                        }
                        *(unsigned long long*)entry = 0;
                    }
                    entry += 0x18;
                } while (count);
                count = base->capacity;
            }
        } else {
            base->capacity = 0;
            count = 0;
        }
        base->unk10 = count;
        base->unk14 = count;
        BSResource_ClearEntries_1e0f0(&base->unk08[0]);
    } catch (...) {
        throw;
    }
}

// sub_14051e8a0  name: BSResource::GetOrCreateEntry  // src: GUESS (confidence: medium) (spinlock-guarded hash table keyed by 3x32-bit ID, finds or inserts refcounted node)
// sub_14051e8a0: concurrent hash-table find-or-insert (3x32-bit key -> 0x30-byte refcounted node)
// Calls MemoryManager::GetThreadScrapHeap (sub_140cde250) for node allocation.
// static
void* BSResource::GetOrCreateEntry(void* table__p, const uint32_t* key) {
    SKD_FN(14051e8a0);
    Table* table = (Table*)table__p;
    long lockVal = table->lock;  // src: GUESS (medium)
    uint32_t spins = 0;  // src: GUESS (high)
    Node* result = nullptr;  // src: GUESS (high)

    do {
        long expected = lockVal & 0x7FFFFFFF;  // src: GUESS (medium)
        long prev = _InterlockedCompareExchange(&table->lock, expected + 1, expected);  // src: GUESS (medium)
        bool acquired = (expected == prev);  // src: GUESS (medium)
        lockVal = prev;
        if (!acquired) {
            DWORD ms;  // src: GUESS (high)
            if (spins < 10000) {
                ++spins;
                ms = 0;
            } else {
                ms = 1;
            }
            Sleep(ms);
            continue;
        }

        Node** slot = (Node**)BSScatterTable_FindKeySlot(table, key, g_BSResource_GetOrCreateEntry_pNode);  // src: GUESS (medium)
        if (slot) {
            Node* cur = *slot;  // src: GUESS (medium)
            uint32_t wasTombstone = (cur == (Node*)g_BSResource_GetOrCreateEntry_pNode);  // src: GUESS (medium)
            if (cur != (Node*)g_BSResource_GetOrCreateEntry_pNode && cur != nullptr) {
                _InterlockedIncrement(&cur->refCount);
                ++table->hits;
                result = cur;
                _mm_mfence();
                _InterlockedDecrement(&table->lock);
            } else {
                if (_InterlockedCompareExchange(&table->lock, 0x80000000, 1) == 1) {
                    result = new Node(key);
                    uint32_t cap = table->capacity;  // src: GUESS (medium)
                    if (cap > 0x20 && table->tombstones > (cap >> 1)) {
                        // rehash in place when tombstones dominate
                        BSTScatterTable_Rehash_20150(table);
                        InsertInto(table->buckets, table->capacity, result);
                    } else {
                        *slot = result;
                        table->tombstones -= wasTombstone;
                    }
                    ++table->count;
                    ++table->inserts;
                    _mm_mfence();
                    table->lock = 0;
                } else {
                    lockVal = _InterlockedExchangeAdd(&table->lock, -1) - 1;
                    if (spins < 10000) {
                        ++spins;
                        Sleep(0);
                    } else {
                        Sleep(1);
                    }
                }
            }
        } else {
            if (_InterlockedCompareExchange(&table->lock, 0x80000000, 1) == 1) {
                uint32_t newCap = table->capacity * 2;  // src: GUESS (medium)
                Node** newBuckets = (Node**)BSResource_DAP_Allocate(newCap * 8);  // src: GUESS (medium)
                memset(newBuckets, 0, (size_t)newCap * 8);

                for (uint32_t i = 0; i < table->capacity; ++i) {  // src: GUESS (high)
                    Node* entry = table->buckets[i];  // src: GUESS (medium)
                    if (entry && entry != (Node*)g_BSResource_GetOrCreateEntry_pNode) {
                        InsertInto(newBuckets, newCap, entry);
                    }
                }

                result = new Node(key);
                InsertInto(newBuckets, newCap, result);

                BSResource_DAP_Deallocate(table->buckets);
                ++table->count;
                ++table->inserts;
                table->buckets = newBuckets;
                table->capacity = newCap;
                table->tombstones = 0;
                _mm_mfence();
                table->lock = 0;
            } else {
                lockVal = _InterlockedExchangeAdd(&table->lock, -1) - 1;
                DWORD ms;  // src: GUESS (high)
                if (spins < 10000) {
                    ++spins;
                    ms = 0;
                } else {
                    ms = 1;
                }
                Sleep(ms);
            }
        }
    } while (!result);

    return result;
}

// sub_14051f510  name: BSResource::FlushDeferredBuckets  // src: GUESS (confidence: medium) (16-pass rotating bucket index via CAS, spin-locked list pops, called from ShutdownPumpStep with flag)
// sub_14051f510 -- if flag: 16 rounds: take the rotating 4-bit slot index (this+0x378, CAS-incremented), then drain its bucket list (lists at +0x200 stride 0x18, spin lock at +0x1f8) via sub_14051ffe0; else sub_14051f400(this+0xd0).
// static
void BSResource::FlushDeferredBuckets(void* self__p, unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(14051f510);
    Struct_14051f510_self* self = (Struct_14051f510_self*)self__p;
    Struct_14051f510_queueBase* queueBase = (Struct_14051f510_queueBase*)&self->queue;  // src: GUESS (medium) (offset base for the bucket block)
    if (flag != 0) {
        for (unsigned int round = 0; round < 0x10; ++round) {  // src: GUESS (medium) (16 drain passes)
            unsigned int slot;  // src: GUESS (medium) (rotating 4-bit bucket index)
            // Advance the shared rotating index with CAS; retry if another thread raced us.
            do {
                slot = *(volatile unsigned int*)&queueBase->cursor;
            } while (_InterlockedCompareExchange((volatile long*)&queueBase->cursor, (slot + 1) & 0xf, slot) != (long)slot);
            Struct_14051f510_bucketHead* bucketHead = (Struct_14051f510_bucketHead*)&((Struct_14051f510_unk130_el*)(((Struct_14051f510_queueBase_2*)queueBase)->heads))[(unsigned long long)slot];  // src: GUESS (medium) (bucket list head)
            Struct_14051f510_drained* drained = 0;  // src: GUESS (medium) (last node taken from bucket)
            for (;;) {
                volatile long* bucketLock = (volatile long*)&((Struct_14051f510_unk128_el*)(((Struct_14051f510_queueBase_2*)queueBase)->locks))[(unsigned long long)slot];  // src: GUESS (medium) (spin lock for bucket)
                if (_InterlockedCompareExchange(bucketLock, 1, 0) != 0) {
                    do { ((void (*)(unsigned long))Sleep)(0); } while (_InterlockedCompareExchange(bucketLock, 1, 0) != 0);
                }
                _mm_mfence();
                Struct_14051f510_drained* node = bucketHead->head;  // src: GUESS (medium) (list head node)
                bool hadNode;  // src: GUESS (medium) (whether a node was popped)
                if (node == 0) {
                    hadNode = false;
                } else {
                    bucketHead->head = node->next;
                    hadNode = true;
                    node->next = 0;
                    drained = node;
                    if (bucketHead->head == nullptr) *(char***)&((Struct_14051f510_unk138_el*)(((Struct_14051f510_queueBase_2*)queueBase)->tails))[(unsigned long long)slot] = (char**)bucketHead;
                }
                *(volatile long*)bucketLock = 0;
                _mm_mfence();
                if (!hadNode) break;
                BSTScatterTable_RemoveConcurrent(queueBase, drained, slot);
            }
        }
        return;
    }
    BSResource_ProcessStripedQueue(queueBase);
}

// sub_14063c720  name: BSResource::ClearEntryArray  // src: GUESS (confidence: medium) (releases each 16-byte entry's resource, frees the array via MemoryManager::Deallocate, zeroes size/c)
// Clears a 16-byte-entry array at this+0x20 (per-entry release), frees it via MM singleton, and zeroes header fields.
// static
void BSResource::ClearEntryArray_14063c720(void* self__p) {
    SKD_FN(14063c720);
    Struct_14063c720_self* self /* src: GUESS (medium) */ = (Struct_14063c720_self*)self__p;
    Struct_14063c720_entries* entries = (Struct_14063c720_entries*)self->entries;  // src: GUESS (medium)
    if (entries) {
        int entryCount = self->entryCount;  // src: GUESS (medium)
        if (entryCount) {
            do {
                --entryCount;
                // release the per-entry resource only when one is attached
                if (entries->next) {
                    EmptyFunction_3d480(entries, ((Struct_14063c720_entries_2*)entries)->unk04);
                    entries->next = 0;
                }
                ++entries;
            } while (entryCount);
            entries = (Struct_14063c720_entries*)self->entries;
        }
        // MM singleton init-once guard before deallocating the array
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // MemoryManager::Deallocate
        MemoryManager_Instance_cbuffer.Deallocate(entries, false);
        *(unsigned long long*)&self->entryCount = 0;
        self->entries = 0;
        self->unk0C = 0;
    } else {
        *(unsigned long long*)&self->entryCount = 0;
        self->unk0C = 0;
    }
}

// sub_140647fd0  name: BSResource::EnumerateLooseFileNames  // src: GUESS (confidence: medium) (opens a path, filters loose files by extension list, appends base names after last '/' to output arr)
// sub_140647fd0 -- enumerate the loose-file names for an archive-path and return them as a list of
// base names. Opens the path object (sub_140ec3260/3320); reads its entry list into v37 (sub_140ec2580)
// and post-processes it (sub_1406488f0); builds a scrap-array of file-extension filters (".bsa",".esp",
// ".esl",".esm",".ini",".bik" + the retail table at 142077ee0, DAT_1417f6bb0 entries); runs the filtered
// enumeration (sub_140ec2430) into v34; then for each result string, takes the part after the last '/'
// (strchr+1 as written in retail) as a BSFixedString and appends it to the caller's output array a3.
// The path object `a1` is finalised with sub_140ec0250 on exit. Returns 0 on success, 3 if the path
// could not be opened, otherwise the failing step's code.
// static
unsigned BSResource::EnumerateLooseFileNames(Struct_14060a920* path /* src: GUESS (high) */, long long filterFlags /* src: GUESS (low) */, void* outArray__p) {
    SKD_FN(140647fd0);
    Struct_140647fd0_outArray* outArray /* src: GUESS (high) */ = (Struct_140647fd0_outArray*)outArray__p;
    Finish fin;
    fin.p = path;
    unsigned status;  // src: GUESS (medium) -- holds the first failing step's code
    FileObj file;
    BSSystemFileStorage_ctor((BSSystemFileStorage*)&file, path, 0, 0);
    if (BSSystemFileStorage_IsGood((BSSystemFileStorage*)&file)) {
        StrArr list;
        status = ReadBSAFolderRecords(&file, &list);  // src: GUESS (low)
        if (!status) {
            sub_1406488f0(&list);
            StrArr exts;
            {
                unsigned n = kInt32_32;
                Functor f;
                f.vt = vtbl_1417efb40;
                f.arr = &exts;
                BSTArrayBase_InitialReserve(&exts.size, &f, n + 6, 8);
                f.vt = vtbl_1417e1408;
            }
            AddExt(&exts, str_Bsa);
            AddExt(&exts, str_Esp);
            AddExt(&exts, str_Esl);
            AddExt(&exts, str_Esm);
            AddExt(&exts, str_Ini);
            AddExt(&exts, str_Bik);
            for (unsigned k = 0; k < kInt32_32; ++k) {
                const char* e = g_pszDds[k];
                AddExt(&exts, e);
            }
            StrArr found;
            status = BSArchive_IterateDirectoryEntries(&file, filterFlags, &exts, 0, &found);  // src: GUESS (low)
            if (!status && found.size) {
                for (unsigned i = 0; i < found.size; ++i) {
                    const char* fullPath = *(const char**)(found.data + 8ull * i);  // src: GUESS (medium)
                    char* slash = crt_strchr_a97e0(fullPath, 0x2F);
                    Tmp t;
                    BSStringPool__Entry* r = (BSStringPool__Entry*)BSFixedString_ctor_b0f90(&t.p, slash + 1);  // src: GUESS (medium) -- base name
                    Functor f;
                    f.vt = vtbl_1417e16e8;
                    f.arr = outArray;
                    unsigned idx = BSTArrayBase_AddUninitialized(&outArray->count, &f, outArray->capacity, 8);  // src: GUESS (low)
                    f.vt = vtbl_1417e1408;
                    BSFixedString_ctor_b1090(&((unsigned long long*)outArray->elements)[idx], r);
                }
            }
        }
    } else {
        status = 3;
    }
    return status;  // src: GUESS (low)
}

// sub_140660810  name: BSResource::ReleaseArchiveReaderRef  // src: GUESS (confidence: medium) (atomic decrement on refcount; last ref calls BSArchiveReader dtor then frees 0x50 bytes)
// sub_140660810 -- release a counted reference held at *p; when it was the last, destroy (sub_140ec6230) and free the 0x50-byte object.
// static
void BSResource::ReleaseArchiveReaderRef(int** refSlot /* src: GUESS (medium) */) {
    SKD_FN(140660810);
    int* refObj = *refSlot;  // src: GUESS (medium)
    if (refObj != 0) {
        // Atomic decrement of the refcount at offset 0; 1 means this was the last reference.
        if (_InterlockedExchangeAdd((long*)refObj, -1) == 1) {
            BSArchiveReader_dtor(refObj);
            operator_delete_sized(refObj, 0x50);
            return;
        }
    }
}

// sub_140bc8780  name: BSResource::DecRefAndRelease  // src: GUESS (confidence: medium) (CAS-decrements refcount at +0xC; on last ref moves to 0x40000000 and hands off to teardown)
// sub_140bc8780: atomic refcount/state release with handoff to sub_140bc8620 on 0x30000001 -> 0x40000000
// static
// body: MUDCRAB (unmapped/support/FreeFunction_bc8780.cpp)
void BSResource::DecRefAndRelease(Struct_140bc6940* object /* src: GUESS (medium) */) {
    SKD_FN(140bc8780);
    if (!object)
        return;

    Struct_140bc8780_manager* manager = (Struct_140bc8780_manager*)BSResource_EntryDB_BShkbHkxDB_pInstance;  // src: GUESS (medium) global manager block
    volatile long* refCount = (volatile long*)&object->stateAndRefCount;  // src: GUESS (high) refcount at +0xC
    long current = *refCount;  // src: GUESS (medium) last value seen by CAS
    bool done;
    do {
        const long expected = current;
        if (expected == 0x30000001) {
            // Last reference: move state to 0x40000000 and hand off for teardown.
            current = _InterlockedCompareExchange(refCount, 0x40000000, expected);
            if (current == expected) {
                Struct_140bc8780_subsystem* subsystem = (Struct_140bc8780_subsystem*)&manager->releaseQueue;  // src: GUESS (low) subsystem inside manager
                // Teardown handoff; sub_140bc8620 is AnimationFileManagerSingleton::QueueEntry.
                BSResource_EntryQueue_Push_c8620(subsystem, object, subsystem->stamp + 1);
                return;
            }
            done = false;
        } else {
            current = _InterlockedCompareExchange(refCount, expected - 1, expected);
            done = current == expected;
        }
    } while (!done);
}

// sub_140eb62b0  name: BSResource::GetRandomFileInDirectory  // src: GUESS (confidence: medium) (searches cached and registered archives for a directory key, picks a random file index via RNG, and )
// sub_140eb62b0: resolves a random file entry in a matching archive directory and copies its path
// static
uint8_t BSResource::GetRandomFileInDirectory(char* path /* src: GUESS (medium) */, char* outPath /* src: GUESS (medium) */, unsigned int initialMask /* src: GUESS (medium) */) {
    SKD_FN(140eb62b0);
    unsigned int typeMask = initialMask;  // src: GUESS (medium)
    uint64_t dirIndex = 0;  // src: GUESS (medium)
    const char* normPath = ArchiveManager_TrimFileName(path);  // src: GUESS (medium)

    size_t len = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (low)
    do {
        ++len;
    } while (normPath[len] != '\0');

    if (typeMask == 0xFFFF && normPath[len - 1] != '\\') {
        typeMask = ArchiveManager_GetArchiveTypeFromFileExtension_b7230(normPath);
        initialMask = typeMask;
    }

    u64 dirKey = 0;  // src: GUESS (medium)
    BSHash_ctor(&dirKey, normPath, 1);

    ArchiveDirEntry* foundEntry = nullptr;  // src: GUESS (medium)
    ArchivePtr foundArchive;
    Archive* cachedRaw = (Archive*)ArchiveManager_spLastArchive;  // src: GUESS (medium)
    ArchivePtr cachedArchive(((char*)cachedRaw));

    if (cachedRaw && ((uint16_t)typeMask & cachedRaw->archiveType) != 0 && (cachedRaw->archiveFlags & 1) == 0) {
        uint64_t lastIdx = cachedRaw->lastDirectoryIndex;  // src: GUESS (low)
        uint64_t count = cachedRaw->directories;  // src: GUESS (low)
        if (lastIdx < count) {
            ArchiveDirEntry* entries = (ArchiveDirEntry*)cachedRaw->directoryEntries;
            size_t k = entries[lastIdx].key;
            if (!(dirKey < k) && !(dirKey > k)) {
                dirIndex = lastIdx;
                goto found_in_cached;
            }
        }
        cachedRaw->lastFileIndex = 0xFFFFFFFFFFFFFFFFull;
        if ((uint32_t)count != 0) {
            uint32_t low = 0;  // src: GUESS (low)
            ArchiveDirEntry* entries = (ArchiveDirEntry*)cachedRaw->directoryEntries;
            uint32_t span;  // src: GUESS (low)
            do {
                span = (uint32_t)count - low;
                uint32_t mid = low + (span >> 1);  // src: GUESS (low)
                uint64_t k = entries[mid].key;
                if (dirKey < k) {
                    count = mid;
                } else if (dirKey > k) {
                    low = mid;
                } else {
                    dirIndex = mid;
                    cachedRaw->lastDirectoryIndex = dirIndex;
                found_in_cached:
                    AddRefArchive((char*)cachedRaw);
                    foundArchive.p = (char*)cachedRaw;
                    foundEntry = (ArchiveDirEntry*)cachedRaw->directoryEntries + dirIndex;
                    goto check_found;
                }
            } while (span >= 2);
        }
    }

    {
        ArchiveArray* arr = (ArchiveArray*)ArchiveManager_pArchiveList;  // src: GUESS (medium)
        uint32_t arrSize = arr->size;  // src: GUESS (low)
        if (!arrSize) {
            goto fail;
        }
        char** it = arr->data;  // src: GUESS (low)
        char** end = it + arrSize;  // src: GUESS (low)
        if (it == end) {
            goto fail;
        }
        do {
            if (foundEntry) {
                break;
            }
            Archive* cur = (Archive*)*it;  // src: GUESS (low)
            if (cur && cur != cachedRaw && ((uint16_t)typeMask & cur->archiveType) != 0 && (cur->archiveFlags & 1) == 0) {
                uint64_t lastIdx = cur->lastDirectoryIndex;  // src: GUESS (low)
                uint64_t count = cur->directories;  // src: GUESS (low)
                if (lastIdx < count) {
                    ArchiveDirEntry* entries = (ArchiveDirEntry*)cur->directoryEntries;
                    uint64_t k = entries[lastIdx].key;
                    if (!(dirKey < k) && !(dirKey > k)) {
                        dirIndex = lastIdx;
                        goto found_in_loop;
                    }
                }
                cur->lastFileIndex = 0xFFFFFFFFFFFFFFFFull;
                if ((uint32_t)count != 0) {
                    uint32_t low = 0;  // src: GUESS (low)
                    ArchiveDirEntry* entries = (ArchiveDirEntry*)cur->directoryEntries;
                    uint32_t span;  // src: GUESS (low)
                    do {
                        span = (uint32_t)count - low;
                        uint32_t mid = low + (span >> 1);  // src: GUESS (low)
                        uint64_t k = entries[mid].key;
                        if (dirKey < k) {
                            count = mid;
                        } else if (dirKey > k) {
                            low = mid;
                        } else {
                            dirIndex = mid;
                            cur->lastDirectoryIndex = dirIndex;
                            cur = (Archive*)*it;
                        found_in_loop:
                            char* prevCached = ArchiveManager_spLastArchive;  // src: GUESS (medium)
                            if (prevCached != (char*)cur) {
                                AddRefArchive((char*)cur);
                                ArchiveManager_spLastArchive = (char*)cur;
                                ReleaseArchive(prevCached);
                            }
                            foundArchive.reset(*it);
                            foundEntry = (ArchiveDirEntry*)((Struct_140eb62b0_p*)foundArchive.p)->directoryEntries + dirIndex;
                            break;
                        }
                    } while (span >= 2);
                }
            }
            ++it;
            typeMask = initialMask;
        } while (it != end);
    }

check_found:
    if (!foundArchive.p || !foundEntry) {
        goto fail;
    }
    {
        uint32_t fileCount = foundEntry->count;  // src: GUESS (medium)
        if (!fileCount) {
            goto fail;
        }
        uint8_t noLock = ((Struct_140eb62b0_p*)foundArchive.p)->archiveFlags & 0x20;  // src: GUESS (medium)
        if (!noLock) {
            EnterCriticalSection((LPCRITICAL_SECTION)(foundArchive.p + 0x1E0));
            fileCount = foundEntry->count;
        }
        if (ImageSpaceEffectTemporalAA_Render_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
            if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
                MersenneTwister_ctor(g_MersenneTwister);
                crt_atexit(AtExit_SharedRandomGenerator);
                crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
            }
        }
        unsigned int randIdx = BSRandom_UnsignedInt(g_MersenneTwister, fileCount);  // src: GUESS (medium)
        const char* fileName = Archive_GetFileString(foundArchive.p, dirIndex, randIdx);  // src: GUESS (medium)
        strcpy_s(outPath, 0x104, normPath);
        Struct_140eb62b0_lastSlash* lastSlash = (Struct_140eb62b0_lastSlash*)strrchr(outPath, '\\');  // src: GUESS (medium)
        if (!lastSlash) {
            goto fail;
        }
        strcpy_s((char*)&lastSlash->fileName, outPath - (char*)lastSlash + 0x103, fileName);
        if (!noLock) {
            LeaveCriticalSection((LPCRITICAL_SECTION)(foundArchive.p + 0x1E0));
        }
        return 1;
    }

fail:
    return 0;
}

// sub_140ec0250  name: BSResource::DeleteFile  // src: GUESS (confidence: medium) (thin wrapper over DeleteFileA returning 0 or 7; callers are file save/close paths)
// sub_140ec0250 -- DeleteFileA wrapper: 0 on success, 7 on failure (GetLastError result dropped).
// static
unsigned BSResource::DeleteFile_140ec0250(const Struct_14060a920* path /* src: GUESS (high) */) {
    SKD_FN(140ec0250);
    int deleted = DeleteFileA((const char*)path);  // src: GUESS (high)
    unsigned status = deleted ? 0 : 7;  // src: GUESS (medium)
    if (!deleted) GetLastError();
    return status;  // src: GUESS (low)
}

// sub_140ec1280  name: BSResource::NormalizePath  // src: GUESS (confidence: medium) (folds ".\" and "..\" components, flips slash kind by flag, writes result into path string; called fr)
// sub_140ec1280 -- BSResource path normalizer: copies `src` into a 272-byte local while folding
// ".\" away, collapsing "..\" against the previous component (underflow -> failure), and
// normalising the slash kind (flag==0: '\x5c' -> '/', else '/' -> '\x5c').  The result (or "" on
// failure) is assigned into the fixed-capacity path string `dst` (inline buffer = dst itself,
// 0x104 chars; +0x108 data ptr, +0x110 u16 length, +0x112 u16 capacity).  Returns success.
// The inlined "assign" helper uses sub_14010c240 (memcpy_s) / sub_14010c1d0 (memmove_s).
// static
bool BSResource::NormalizePath(const char* src /* src: GUESS (high) */, char* dst /* src: GUESS (high) */, char flag /* src: GUESS (medium) */) {
    SKD_FN(140ec1280);
    char buf[272];  // src: GUESS (high)
    char* out = buf;  // src: GUESS (medium)
    bool ok = true;  // src: GUESS (medium)
    char c = *src;  // src: GUESS (medium)
    if (c != 0) {
        do {
            if (!ok) goto fail;
            if (c == '.') {
                if (src[1] == '\x5c') {
                    src += 2;
                } else {
                    if (src[1] != '.' || src[2] != '\x5c') goto store;
                    ok = buf < out;
                    if (buf < out) {
                        --out;
                        if (buf < out) {
                            char* prev;  // src: GUESS (medium)
                            do {
                                prev = out - 1;
                                if (out[-1] == '\x5c') break;
                                out = prev;
                            } while (buf < prev);
                        }
                        src += 3;
                    }
                }
            } else {
            store:
                *out = c;
                if (flag == 0) {
                    char t = *out;  // src: GUESS (medium)
                    if (c == '\x5c') t = '/';
                    *out = t;
                } else if (c == '/') {
                    *out = '\x5c';
                    _ReadWriteBarrier();
                }
                ++out;
                ++src;
            }
            c = *src;
        } while (c != 0);
        if (!ok) {
        fail:
            Assign_140ec1280(dst, str_Empty_19, 0);
            return ok;
        }
    }
    *out = 0;
    unsigned long long len = -1;  // src: GUESS (medium)
    u64 prevLen;  // src: GUESS (medium)
    do {
        prevLen = len;
        len = prevLen + 1;
    } while (buf[prevLen + 1] != 0);
    Assign_140ec1280(dst, buf, len);
    return ok;
}

// sub_140ec7de0  name: BSResource::ParseCommaList_ByAddress  // src: GUESS (confidence: medium) (ParseCommaList with the address of its second argument; TESDataHandler_BuildFileList calls it)
// sub_140ec7de0 -- tail-forwards to sub_140ec9990 passing the address of the incoming second
// argument slot (retail passes [rsp+0x10], the home of arg #2).
// static
void BSResource::ParseCommaList_ByAddress(void* a) {
    SKD_FN(140ec7de0);
    sub_140ec9990(a, ((void**)_AddressOfReturnAddress()) + 2);
}

// sub_140ec8040  name: BSResource::ArchiveIndexShutdown  // src: GUESS (confidence: medium) (comment: tears down global archive index)
// sub_140ec8040 -- tear down the global archive index: clear the singleton pointer, run the destroy routine on it
// (sub_140ec9fe0), and clear it again.
// static
void BSResource::ArchiveIndexShutdown() {
    SKD_FN(140ec8040);
    Opaque_140ec7e70_guarded* archiveIndex = (Opaque_140ec7e70_guarded*)g_BSResource_InitEntryDB_ptr;  // src: GUESS (medium)
    if (archiveIndex) {
        g_BSResource_InitEntryDB_ptr = 0;
        sub_140ec9fe0(archiveIndex);
        g_BSResource_InitEntryDB_ptr = 0;
    }
}

// sub_140ec9840  name: BSResource::ParseCommaListItems  // src: GUESS (confidence: medium) (splits comma list into 272-byte buffer, appends each item as BSFixedString to global array via Reser)
// sub_140ec9840 -- split a comma-separated list string (leading blanks skipped per item, items up to 272
// bytes) and append each item as a string (sub_140eb0f90 ctor) to the global array whose data pointer is
// DAT_14331b418, capacity DAT_14331b420 and size DAT_14331b428 (grown via sub_140ce0a20, elem size 8).
// static
void BSResource::ParseCommaListItems(const char* list /* src: GUESS (high) */) {
    SKD_FN(140ec9840);
    char buf[272];
    char* dst = 0;  // src: GUESS (medium)
    int c = 0;  // src: GUESS (medium)
    int state;  // src: GUESS (medium)
again:
    state = 0;
    for (;;) {
        while (!state) {
            c = *list++;
            if (!c) return;
            if (c != 9 && c != 0x20) {
                state = 1;
                dst = buf;
            }
        }
        if (!c) break;
        if (c == ',') {
            *dst = 0;
            {
                unsigned idx;
                {
                    AllocFn fn(&g_BSResource_ParseCommaListItems_BSTArrayHeapAllocator);
                    idx = ((unsigned int (*)(void* sizeField, void* functor, unsigned int cap, unsigned int elemSize))BSTArrayBase_AddUninitialized)(&g_BSResource_CreateResourceRecord_BSTArrayBase, &fn, g_BSResource_ParseCommaListItems_int, 8);
                }
                if (idx != 0xFFFFFFFF) BSFixedString_ctor_b0f90(&((unsigned long long*)g_BSResource_ParseCommaListItems_BSTArrayHeapAllocator)[idx], buf);
            }
            goto again;
        }
        *dst++ = c;
        c = *list++;
    }
    *dst = 0;
    {
        unsigned idx;
        {
            AllocFn fn(&g_BSResource_ParseCommaListItems_BSTArrayHeapAllocator);
            idx = ((unsigned int (*)(void* sizeField, void* functor, unsigned int cap, unsigned int elemSize))BSTArrayBase_AddUninitialized)(&g_BSResource_CreateResourceRecord_BSTArrayBase, &fn, g_BSResource_ParseCommaListItems_int, 8);
        }
        if (idx != 0xFFFFFFFF) BSFixedString_ctor_b0f90(&((unsigned long long*)g_BSResource_ParseCommaListItems_BSTArrayHeapAllocator)[idx], buf);
    }
}

// sub_140ec9f90  name: BSResource::ReleaseRefBlock  // src: GUESS (confidence: medium) (refcount drop, VirtualFree of mem, delete of 0x18 block)
// sub_140ec9f90 -- release a plain-refcounted block {long rc; void* mem; ...}: on the last
// release VirtualFree the committed region (MEM_RELEASE) and free the 0x18-byte block.
// static
void BSResource::ReleaseRefBlock(void* slot__p) {
    SKD_FN(140ec9f90);
    Blk** slot /* src: GUESS (high) */ = (Blk**)slot__p;
    Blk* block = *slot;  // src: GUESS (high)
    if (block) {
        if (_InterlockedExchangeAdd(&block->rc, -1) == 1) {  // last reference dropped
            Opaque_140ec9f90_region* region = (Opaque_140ec9f90_region*)block->mem;  // src: GUESS (medium)
            if (region) VirtualFree(region, 0, MEM_RELEASE);
            ((void (*)(void* p, unsigned long long n))operator_delete_sized)(block, 0x18);
        }
    }
}

// sub_140ecad00  name: BSResource::RegisterArchiveEntries  // src: GUESS (confidence: medium) (walks archive folder/file tables, calls InitEntry per file when registering, appends name pairs to s)
// sub_140ecad00 -- BSResource archive: register every file of a parsed .bsa directory with the
// resource EntryDB. a1 = the archive object handed to the registrar, a2 = BSScrapArray of 16-byte
// {folderName, fileName} string-pair records that receives one pair per file, a3 = the parsed archive
// directory (+0xc flags: bit 4 = build "folder\file" paths, bit 2 = invert the per-file compression
// flag; +0x10 folder count; +0x28 folder table of 0x18-byte {.., fileCount@+8, records@+0x10};
// +0x40 total file count; +0x48/+0x50 packed NUL-separated folder-name / file-name tables), a4 =
// "register" flag. Takes the EntryDB scoped guard + a B+tree iterator on the stack. For each folder and
// each 16-byte file record (size/flags at +8: low 30 bits = packed size, bit 30 = compressed; +0xc: low
// 31 bits = raw size) it optionally builds the full path into a BSFixedString, and (a4) makes an
// entry key (sub_140ed3eb0) and inserts it with sub_140ec8080; then appends the name pair to a2.
// static
void BSResource::RegisterArchiveEntries(void* archive /* src: GUESS (low) */, clib::BSScrapArray<void>* scrapArr /* src: GUESS (medium) */, void* dir__p, char doRegister /* src: GUESS (medium) */) {
    SKD_FN(140ecad00);
    Struct_140ecad00_dir* dir /* src: GUESS (medium) */ = (Struct_140ecad00_dir*)dir__p;
    bool buildPath = ((u32)dir->flags & 0x10) != 0;  // src: GUESS (medium)
    Scope guard((*(u64*)&g_BSResource_InitEntryDB_ptr));
    const char* folder = (const char*)dir->folder;  // src: GUESS (medium)
    const char* file = (const char*)dir->file;  // src: GUESS (medium)
    char flag = ReturnFalse_db730(dir);  // src: GUESS (low)
    bool invert = ((u32)dir->flags & 4) != 0;  // src: GUESS (medium)
    FixedStr_140ecad00 path;
    {
        ScrapFunctor f(((char*)scrapArr));
        BSTArrayBase_SetAllocSize(&scrapArr->size, &f, scrapArr->capacity, dir->fileCount, 0x10);
    }
    char dest[0x150];  // src: GUESS (medium) full-path buffer
    char keybuf[24];  // src: GUESS (low) temp for entry key
    for (u32 i = 0; i < (u32)dir->folderCount; i++) {
        FolderRec* fr = &((FolderRec*)dir->folders)[i];  // src: GUESS (medium)
        for (u32 j = 0; j < fr->count; j++) {
            FileRec* rec = &fr->recs[j];  // src: GUESS (medium)
            u32 rawSize = rec->rawFlags & 0x7FFFFFFFu;  // src: GUESS (medium)
            u32 packed = rec->sizeFlags & 0x3FFFFFFFu;  // src: GUESS (medium)
            if (buildPath) {
                strcpy_s(dest, 0x103, folder);
                strcat_s(dest, 0x103, "\\");
                strcat_s(dest, 0x103, file);
                BSFixedString_write(&path, dest);
            }
            if (doRegister) {
                bool comp = invert ^ ((rec->sizeFlags & 0x40000000u) != 0);  // src: GUESS (medium)
                void* key = ArchivePathKey_ctor(keybuf, folder, file);  // src: GUESS (medium)
                sub_140ec8080(&guard, key, archive, rawSize, packed, &path, comp, flag != 0);
            }
            u32 idx;  // src: GUESS (medium) slot index in scrap array
            {
                ScrapFunctor f(((char*)scrapArr));
                idx = ((unsigned int (*)(void* arr, void* functor, unsigned int cap, unsigned int elem))BSTArrayBase_AddUninitialized)(&scrapArr->size, &f, scrapArr->capacity, 0x10);
                if (idx != 0xFFFFFFFFu) {
                    const char** slot = (const char**)((Struct_140ecad00_data_el*)scrapArr->data)[idx].unk00;  // src: GUESS (medium)
                    slot[0] = folder;
                    slot[1] = file;
                }
            }
            file += strlen(file) + 1;
        }
        folder += strlen(folder) + 1;
    }
}

// sub_140ecd6d0  name: BSResource::RegisterLocation  // src: GUESS (confidence: medium) (takes key and location, inserts them into the global tree under a write guard, returns 0)
// sub_140ecd6d0: register (a2, a3) in the global resource-location tree under the write
// guard (sub_140ec7e70 acquire / sub_140ec7ee0 release around sub_140ec83d0). Always returns 0.
// static
unsigned BSResource::RegisterLocation_140ecd6d0(s64 unusedArg /* src: GUESS (high) */, Struct_140ec9c20* key /* src: GUESS (low) */, void* location__p) {
    SKD_FN(140ecd6d0);
    Opaque_140ecd6d0_location* location /* src: GUESS (low) */ = (Opaque_140ecd6d0_location*)location__p;
    TreeGuard g;
    BSResource_Table_FindOrCreateRecord(&g, key, location);
    return 0;
}

// sub_140ed0f10  name: BSResource::RegisterPathHash  // src: GUESS (confidence: medium) (hashes path string to QWORD key, binary-searches sorted array at +0x18, inserts only if absent; call)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ed0f10: lower/upper-bound search of QWORD key in sorted array at a1+0x18; inserts via sub_140ce0ab0 if absent.
// static
void BSResource::RegisterPathHash(void* self__p, void* src /* src: GUESS (medium) */) {
    SKD_FN(140ed0f10);
    Struct_140ed0f10_self* self /* src: GUESS (medium) */ = (Struct_140ed0f10_self*)self__p;
    KeyGuard key;  // src: GUESS (medium)
    key.v = 0;
    BSResource_GlobalPaths_MakeName(self, &key.v, (const char*)src);
    Struct_140ed0f10_arr* arr = (Struct_140ed0f10_arr*)&self->pathHashes;  // src: GUESS (medium) sorted array header at +0x18
    int insLo = 0;  // src: GUESS (low) lower bound for insertion search
    bool found = false;  // src: GUESS (medium)
    unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
    int count = arr->count;  // src: GUESS (medium)
    if (count) {
        int lowIndex = 0;  // src: GUESS (low)
        int hi = count - 1;  // src: GUESS (low)
        // binary search for an existing entry with the same key
        while (foundIdx == 0xFFFFFFFF && lowIndex <= hi) {
            unsigned mid = lowIndex + ((hi - lowIndex) >> 1);  // src: GUESS (low)
            if (key.v > ((unsigned long long*)arr->unk00)[(unsigned long long)mid]) {
                lowIndex = mid + 1;
            } else if (key.v >= ((unsigned long long*)arr->unk00)[(unsigned long long)mid]) {
                foundIdx = lowIndex + ((hi - lowIndex) >> 1);
                found = true;
            } else {
                hi = mid - 1;
            }
        }
        if (foundIdx == 0xFFFFFFFF)
            foundIdx = lowIndex;
    } else {
        foundIdx = 0;
    }
    unsigned result = 0xFFFFFFFF;  // src: GUESS (medium)
    if (found)
        result = foundIdx;
    if (result == 0xFFFFFFFF) {
        unsigned insertIdx = 0xFFFFFFFF;  // src: GUESS (medium) insertion position
        if (count) {
            int highIndex = count - 1;  // src: GUESS (low)
            // second search for the insertion position when no match was found
            while (insertIdx == 0xFFFFFFFF && insLo <= highIndex) {
                unsigned mid2 = insLo + ((highIndex - insLo) >> 1);  // src: GUESS (low)
                if (key.v > ((unsigned long long*)arr->unk00)[(unsigned long long)mid2]) {
                    insLo = mid2 + 1;
                } else if (key.v >= ((unsigned long long*)arr->unk00)[(unsigned long long)mid2]) {
                    insertIdx = insLo + ((highIndex - insLo) >> 1);
                } else {
                    highIndex = mid2 - 1;
                }
            }
            if (insertIdx == 0xFFFFFFFF) {
                insertIdx = insLo;
                if (insLo == -1)
                    return;
            }
        } else {
            insertIdx = 0;
        }
        Struct_140ed0f10_fn allocArgs;  // src: GUESS (medium)
        allocArgs.vtbl = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocArgs.owner = arr;
        // insert the key only when the search found no existing entry
        if (BSTArrayBase_InsertUninitialized(&arr->count, &allocArgs, arr->unk00, arr->unk08, insertIdx, 8))
            BSFixedString_ctor_b1040(arr->unk00 + 8 * (unsigned long long)insertIdx, &key.v);
    }
}

// sub_140ed2d50  name: BSResource::ResolveResource  // src: GUESS (confidence: medium) (normalises path to ID, caches per-directory bucket, calls loader vtable slot 3, then notifies regist)
// sub_140ed2d50 -- resolve a resource (path a2) through loader a3: build the 12-byte ID (sub_140ed3e80 of the normalised path), refresh the cached
// directory bucket (+0xd0..+0xe0) when the ID's 2nd dword changed, ask the loader (vtable slot 3) for the object and, if it has none yet,
// register it in that bucket (sub_140ecd730) or the flat map (+8, sub_140ec83d0); drop the temp ref; finally notify the global registry (sub_140ed2ac0).
// static
void BSResource::ResolveResource(void* self__p, void* resPath /* src: GUESS (high) */, void* loader__p) {
    SKD_FN(140ed2d50);
    Struct_140ed2d50_self* self = (Struct_140ed2d50_self*)self__p;
    Struct_140ed2d50_loader* loader /* src: GUESS (medium) */ = (Struct_140ed2d50_loader*)loader__p;
    typedef int (*LoadFn)(void*, void*, void*, void*, char);
    Id id;
    long long normPath = BSResource_SkipPrefix_cf9f0(resPath, self->pathPrefix, self->unkE8);  // src: GUESS (medium)
    BSResource_ID_ctor(&id, (const void*)normPath);
    Opaque_140ed2d50_outRef* outRef = nullptr;  // src: GUESS (medium) object returned by loader
    unsigned ext = id.b;
    if (self->cachedExtension != ext) {
        // ID changed: reset and refresh the cached directory bucket
        self->cachedDatabase = 0;
        self->cachedDirectory = id.c;
        unsigned long long q = id.a | ((unsigned long long)ext << 32);
        self->cachedFileHash = q;
        self->cachedExtension = q >> 32;
        BSResource_ExtensionToDB_GetDB(BSTSingletonSDMBase_QInstancePtr_pinstanceS_3, ext, &self->cachedDatabase);
    }
    if (self->cachedDatabase) {
        char* loaded = nullptr;  // src: GUESS (medium)
        char* spare = nullptr;  // src: GUESS (low)
        if (resPath) {
            if (!((LoadFn)((void**)loader->unk00)[3])(loader, resPath, &loaded, &spare, 0))
                sub_140ecd730(self->cachedDatabase, &self->recordTable, &id, &loaded);
            outRef = (Opaque_140ed2d50_outRef*)loaded;
        }
        if (outRef) ReleaseRef((char*)outRef);
    } else {
        char* loaded = nullptr;  // src: GUESS (medium)
        char* spare = nullptr;  // src: GUESS (low)
        if (resPath) {
            if (!((LoadFn)((void**)loader->unk00)[3])(loader, resPath, &loaded, &spare, 0))
                BSResource_Table_FindOrCreateRecord(&self->recordTable, &id, &loaded);
            outRef = (Opaque_140ed2d50_outRef*)loaded;
        }
        if (outRef) ReleaseRef((char*)outRef);
    }
    void* args[3] = {resPath, &id, (void**)loader};
    BSTEventSource_SendEvent_d2ac0(g_BSResource_pPolymorphicObject + 0x10, args);
}

// sub_140eda370  name: BSResource::CopyStreamData  // src: GUESS (confidence: medium) (copy loop reads from src stream, writes to dst stream, reports errors via callbacks, pause/resume ha)
// sub_140eda370: stream/file copy loop with pause synchronization and completion callbacks
// static
uint32_t BSResource::BSResource_CacheDrive_Task_CopyStreamData(void* self__p, void* job__p, volatile long** dstSlot /* src: GUESS (low) */, volatile long** srcSlot /* src: GUESS (low) */, u64* callbacks /* src: GUESS (low) */) {
    SKD_FN(140eda370);
    Struct_140eda370_self* self /* src: GUESS (medium) */ = (Struct_140eda370_self*)self__p;
    Struct_140eda370_job* job /* src: GUESS (low) */ = (Struct_140eda370_job*)job__p;
    volatile long* srcStream = *srcSlot;  // src: GUESS (medium)
    _InterlockedOr(srcStream + 4, 8);
    uint32_t status = (*(uint32_t(__fastcall**)(volatile long*))(*(uint64_t*)srcStream + 0x08))(srcStream);  // src: GUESS (medium)
    if (status == 0) {
        uint64_t jobCtx = job->jobContext;  // src: GUESS (low)
        uint64_t bytesLeft = (uint64_t)srcSlot[1];  // src: GUESS (medium)
        uint64_t chunkBytes = (uint32_t)job->chunkBytes;  // src: GUESS (medium)
        size_t bytesRead = 0;  // src: GUESS (medium)
        size_t bytesWritten = 0;  // src: GUESS (medium)
        uint64_t callbackObj = *callbacks;  // src: GUESS (medium)

        (*(void(__fastcall**)(uint64_t, uint64_t))(*(uint64_t*)callbackObj + 0x10))(callbackObj, jobCtx);

        if (bytesLeft != 0) {
            while (status == 0 && self->isCancelled == 0) {
                volatile long* curSrcStream = *srcSlot;  // src: GUESS (medium)
                volatile long* curDstStream = *dstSlot;  // src: GUESS (medium)
                if (((curSrcStream[4] & 1) != 0) ||
                    (*(uint32_t(__fastcall**)(volatile long*, uint64_t, uint64_t, uint64_t*))(*(uint64_t*)curSrcStream + 0x30))(
                        curSrcStream, job->buffer, chunkBytes, &bytesRead) != 0 ||
                    ((curDstStream[4] & 1) == 0) ||
                    (*(uint32_t(__fastcall**)(volatile long*, uint64_t, uint64_t, uint64_t*))(*(uint64_t*)curDstStream + 0x38))(
                        curDstStream, job->buffer, bytesRead, &bytesWritten) != 0 ||
                    bytesWritten != bytesRead) {
                    Struct_140eda370_cbPtr* cbPtr = (Struct_140eda370_cbPtr*)*callbacks;  // src: GUESS (medium)
                    BSResource_CacheDrive_VMessage(str_CopyErrorS, (const char*)cbPtr->path);
                    (*(void(__fastcall**)(uint64_t, uint64_t))(*(uint64_t*)(*callbacks) + 0x28))(*callbacks, job->jobContext);
                    status = 3;
                    if (self->hideProgress == 0) {
                        (*(void(__fastcall**)(uint8_t*, uint64_t))(*(uint64_t*)self + 0x28))((uint8_t*)self, bytesLeft);
                    }
                } else {
                    (*(void(__fastcall**)(uint64_t, uint64_t))(*(uint64_t*)(*callbacks) + 0x18))(*callbacks, job->jobContext);
                    bytesLeft -= bytesRead;
                    if (self->hideProgress == 0) {
                        (*(void(__fastcall**)(uint8_t*, uint64_t))(*(uint64_t*)self + 0x28))((uint8_t*)self, bytesLeft);
                    }
                }

                // pause handshake: signal the waiter and block until resumed
                if ((*(volatile long*)job->pauseFlags & 1) != 0) {
                    _InterlockedOr((volatile long*)job->pauseFlags, 2);
                    ReleaseMutex((HANDLE)job->pauseMutex);
                    do {
                        WaitForSingleObject((HANDLE)job->resumeEvent, INFINITE);
                    } while ((*(volatile long*)job->pauseFlags & 1) != 0);
                    WaitForSingleObject((HANDLE)job->pauseMutex, INFINITE);
                    _InterlockedAnd((volatile long*)job->pauseFlags, ~2L);
                }

                if (bytesLeft == 0)
                    break;
            }
        }

        if (status == 0 && self->isCancelled == 0) {
            Struct_140eda370_cbPtr* cbPtr = (Struct_140eda370_cbPtr*)*callbacks;  // src: GUESS (medium)
            BSResource_CacheDrive_VMessage(str_OnCompleteS, (const char*)cbPtr->path);
            EmptyFunction_dbc10(job->jobContext);
            (*(void(__fastcall**)(uint64_t, uint64_t))(*(uint64_t*)(*callbacks) + 0x20))(*callbacks, job->jobContext);
        }

        volatile long* dstEnd = *dstSlot;  // src: GUESS (medium)
        _InterlockedAnd(dstEnd + 4, ~0xEL);
        (*(void(__fastcall**)(volatile long*))(*(uint64_t*)dstEnd + 0x10))(dstEnd);

        volatile long* srcEnd = *srcSlot;  // src: GUESS (medium)
        _InterlockedAnd(srcEnd + 4, ~0xEL);
        (*(void(__fastcall**)(volatile long*))(*(uint64_t*)srcEnd + 0x10))(srcEnd);
    }
    return status;
}

// sub_140fca1f0  name: BSResource::DrainDeferredQueue  // src: GUESS (confidence: medium) (spin-locks one of 8 buckets at this+0xC0, pops list, invokes per-node callbacks and bumps a counter)
// Drains one of 8 spin-locked 0x18-byte buckets at this+0xC0, invoking per-node callbacks on the popped list.
// static
unsigned long long BSResource::DrainDeferredQueue_140fca1f0(void* self__p, void* ctx__p, long long unused3 /* src: GUESS (low) */) {
    SKD_FN(140fca1f0);
    Struct_140fca1f0_self* self /* src: GUESS (medium) */ = (Struct_140fca1f0_self*)self__p;
    Struct_140fca1f0_callbackCtx* ctx /* src: GUESS (medium) */ = (Struct_140fca1f0_callbackCtx*)ctx__p;
    Struct_140fca1f0_callbackCtx* callbackCtx = ctx;  // src: GUESS (medium)
    unsigned long long result;
    unsigned bucketIndex;  // src: GUESS (medium)
    int expectedIndex;  // src: GUESS (medium)
    unsigned char hadNodes;  // src: GUESS (high)
    s64 poppedList;  // src: GUESS (medium)
    Struct_140fca1f0_bucket* bucket;  // src: GUESS (medium)
    unsigned long long* tail;  // src: GUESS (medium)
    long long* listHead;  // src: GUESS (medium)
    u64 nextVal;  // src: GUESS (low)
    unsigned long long* node;  // src: GUESS (medium)
    unsigned char popped;  // src: GUESS (medium)
    Struct_140fca1f0_cur* cur;  // src: GUESS (medium)
    long long next;  // src: GUESS (medium)
    BSResource__IEntryDB__NotifyLoadDone* cbObj;  // src: GUESS (medium) [retyped cbObj -> BSResource__IEntryDB__NotifyLoadDone: GUESS (confidence: medium), read off the code]

    _m_prefetchw(&self->bucketIndex);
    do {
        bucketIndex = self->bucketIndex;
        expectedIndex = bucketIndex;
    } while (expectedIndex != _InterlockedCompareExchange((volatile long*)&self->bucketIndex, (bucketIndex + 1) & 7, expectedIndex));
    hadNodes = 0;
    poppedList = 0;
    bucket = ARRAY_ELEMENT(Struct_140fca1f0_bucket, self, bucketIndex);
    tail = 0;
    if (_InterlockedCompareExchange((volatile long*)bucket, 1, 0)) {
        do
            Sleep(0);
        while (_InterlockedCompareExchange((volatile long*)bucket, 1, 0));
        callbackCtx = ctx;
    }
    _mm_mfence();
    result = bucket->unk08;
    listHead = (long long*)&bucket->unk08;
    if (result) {
        tail = (unsigned long long*)bucket->listHead;
        hadNodes = 1;
        bucket->listHead = listHead;
        poppedList = result;
        *listHead = 0;
    }
    *(volatile int*)&bucket->unk00 = 0;
    _mm_mfence();
    if (hadNodes) {
        nextVal = 0;
        for (node = 0;; tail = node) {
            popped = 0;
            if (_InterlockedCompareExchange((volatile long*)bucket, 1, 0)) {
                do
                    Sleep(0);
                while (_InterlockedCompareExchange((volatile long*)bucket, 1, 0));
                listHead = (long long*)&bucket->unk08;
            }
            _mm_mfence();
            if (*listHead) {
                node = (unsigned long long*)bucket->listHead;
                nextVal = *listHead;
                bucket->listHead = listHead;
                popped = 1;
                *listHead = 0;
            }
            *(volatile int*)&bucket->unk00 = 0;
            _mm_mfence();
            if (!popped)
                break;
            *tail = nextVal;
        }
        MergeSortLinkedListByKey_ca080(bucket, &poppedList);
        cur = (Struct_140fca1f0_cur*)poppedList;
        if (poppedList) {
            do {
                next = cur->next;
                cur->next = 0;
                result = BSResource_EntryDB_ReleaseEntry_0c050(callbackCtx->unk00, cur);
                cbObj = (BSResource__IEntryDB__NotifyLoadDone*)callbackCtx->cbObj;
                if (cbObj)
                    result = ((unsigned long long (*)(char*))(*(BSResource__IEntryDB__NotifyLoadDone_vtbl**)cbObj)->operator_)((char*)cbObj);
                ++callbackCtx->unk10;
                cur = (Struct_140fca1f0_cur*)next;
            } while (next);
        }
    }
    return result;
}

// sub_140fd3d90  name: BSResource::FindResourceEntry  // src: GUESS (confidence: medium) (scoped lock-holder wraps resolver call; resolved handle stored to out; returns success byte)
// sub_140fd3d90 -- BSResource existence/lookup probe: under a lock-holder object, run the resolver
// sub_140ec8700 on `path`, store the resolved handle into *out and return the resolver's success
// byte.
// static
unsigned char BSResource::FindResourceEntry(Struct_140ec9c20* path /* src: GUESS (medium) resource path passed to resolver */, s64* out /* src: GUESS (medium) receives resolved handle */) {
    SKD_FN(140fd3d90);
    Holder holder;  // src: GUESS (medium) scoped lock-holder
    s64 resolvedHandle = 0;  // src: GUESS (medium) resolver output slot
    unsigned char success = (unsigned char)BSResource_BPlusTree_Cursor_RefreshEntry(holder.scratch, path, &resolvedHandle);  // src: GUESS (medium) resolver success byte
    *out = resolvedHandle;
    return success;  // src: GUESS (low)
}

// sub_140fd6320  name: BSResource::IsTextureKnown  // src: GUESS (confidence: medium) (wraps sub_140fd3e10 IsTextureKnown with a zeroed key record; likely a default-ID overload)
// sub_140fd6320 -- call sub_140fd3e10 with a zeroed 12-byte record {0 (qword), 0 (dword)}.
// static
void BSResource::IsTextureKnown(void* self__p) {
    SKD_FN(140fd6320);
    Opaque_140fd6320_self* self /* src: GUESS (low) object passed through to IsTextureKnown */ = (Opaque_140fd6320_self*)self__p;
    ZRec r;  // src: GUESS (medium) zeroed key record
    r.q = 0;
    r.d = 0;
    BSTextureDB_GetDBID(self, &r);
}

// sub_141176780  name: BSResource::FlushDeferredQueue  // src: GUESS (confidence: medium) (double-buffer index flip via CAS, pops chains under spin lock, hands nodes to sub_1411773d0, reset p)
// sub_141176780: double-buffer drain (same shape as sub_14042d4a0) over the
// bucket chains at +0x200 / lock +0x1f8 / tail +0x208, with the index word at
// +0x228. Popped nodes are handed to sub_1411773d0; param_2 == 0 takes the reset
// path (sub_141176670).
// static
void BSResource::FlushDeferredQueue(void* base__p, char resetOnly /* src: GUESS (medium) */) {
    SKD_FN(141176780);
    Struct_141176780_base_2* base /* src: GUESS (medium) queue object base */ = (Struct_141176780_base_2*)base__p;
    if (resetOnly == 0) {
        sub_141176670(((Struct_141176780_base_3*)base)->entryDatabase);
        return;
    }

    s64 pass = 2;  // src: GUESS (medium) two buckets, double-buffered
    do {
        unsigned int index;  // src: GUESS (medium) active bucket index from +0x228
        bool ok;  // src: GUESS (high) set by the CAS loop below
        do {
            index = base->index;
            long prev = _InterlockedCompareExchange((volatile long*)&base->index,  // src: GUESS (low)
                                                    (index - 1) & 1, index);  // src: GUESS (medium) flips the index
            ok = (unsigned int)prev == index;
        } while (!ok);

        u64 bucket = index;  // src: GUESS (medium) bucket offset in 0x18 strides
        s64* head = (s64*)&((Struct_141176780_unk18_el*)(((Struct_141176780_base_3*)base)->laneHeads))[bucket];  // src: GUESS (medium) chain head
        Struct_141176780_first* node = 0;  // src: GUESS (medium) last popped node
        for (;;) {
            volatile long* lock = (volatile long*)&((Struct_141176780_unk1F8_el*)(((Struct_141176780_base_3*)base)->laneLocks))[bucket];  // src: GUESS (medium) spin lock
            if (_InterlockedCompareExchange(lock, 1, 0) != 0) {
                do {
                    Sleep(0);
                } while (_InterlockedCompareExchange(lock, 1, 0) != 0);
            }
            _mm_mfence();

            Struct_141176780_first* first = (Struct_141176780_first*)(*head);  // src: GUESS (medium) chain front
            if (first == 0) {
                ok = false;
            } else {
                *head = first->next;
                first->next = 0;
                node = first;
                ok = true;
                if (*head == 0)
                    *(long long**)&((Struct_141176780_unk208_el*)(((Struct_141176780_base_3*)base)->laneTails))[bucket] = head;  // src: GUESS (medium) tail reset when chain empties
            }
            *lock = 0;
            _mm_mfence();
            if (!ok)
                break;
            BSResource_EntryDBBase_BSResource_EntryDBTraits_ReleaseEntry(((Struct_141176780_base_3*)base)->entryDatabase, node, index);
        }
        --pass;
    } while (pass != 0);
}

// sub_141177370  name: BSResource::ReleaseNodeRef  // src: GUESS (confidence: medium) (CAS-decrements refcount at +0xC; on last ref 0x30000001 pushes node to a free list)
// sub_141177370: decrement lock-free node reference count and release on last ref
// static
// body: MUDCRAB (unmapped/support/FreeFunction_1177370.cpp)
void BSResource::ReleaseNodeRef(Struct_1411760b0* node /* src: GUESS (medium) */) {
    SKD_FN(141177370);
    if (!node)
        return;

    Struct_141177370_resMgr* resMgr = (Struct_141177370_resMgr*)BSResource_EntryDB_ScaleformFil_pInstance;  // src: GUESS (medium) global manager object
    volatile long* refCount = (volatile long*)&node->stateAndRefCount;  // src: GUESS (high) refcount at +0xC
    long current = *refCount;  // src: GUESS (medium) last observed refcount
    bool done;
    do {
        const long expected = current;
        if (expected == 0x30000001) {
            // one ref, releasing: claim it, then hand the node to the free list
            current = _InterlockedCompareExchange(refCount, 0x40000000, expected);
            if (current == expected) {
                Struct_141177370_freeList* freeList = (Struct_141177370_freeList*)&resMgr->releaseQueue;  // src: GUESS (medium) free-list sub-object
                unsigned int idx = freeList->stamp + 1;  // src: GUESS (low) next slot index
                BSResource_EntryQueue_Push_77120(freeList, node, idx);
                return;
            }
            done = false;
        } else {
            current = _InterlockedCompareExchange(refCount, expected - 1, expected);
            done = current == expected;
        }
    } while (!done);
}
