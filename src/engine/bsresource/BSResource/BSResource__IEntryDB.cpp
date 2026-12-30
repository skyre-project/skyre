// BSResource__IEntryDB: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__IEntryDB.h
#include "types/BSResource__IEntryDB.h"
#include <intrin.h>
#include "types/Struct_140ec9c20.h"

namespace {
// Struct_140ecd7c0_this_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140ecd7c0_this_el {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
    unsigned char _pad_C[0xC];          // 0C
};
}

namespace {
// Struct_140ecd450_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ecd450_entries {
    unsigned char _pad_0[0xC0];
    unsigned int unkC0;  // C0
};
static_assert(sizeof(Struct_140ecd450_entries) == 0xC4, "Struct_140ecd450_entries layout");
}

namespace {
// Struct_140ecd7c0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ecd7c0_slot {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    long long unk08;                    // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_140ecd7c0_slot) == 0x18, "Struct_140ecd7c0_slot layout");
}
extern "C" char vtbl_141a440d0[];
extern "C" void InitEmptyBucketSlot(void*);  // 140ecdd80
extern "C" void EmptyElementDestructor_cdda0(void*);  // 140ecdda0
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void EHVectorConstructorIterator(void*, unsigned long long, unsigned long long, void (*)(void*), void (*)(void*));  // 1415a7fc4
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, size_t size, unsigned long long count, void (*dtor)(void*)) throw(...);  // 1415a7e5c
extern "C" __declspec(dllimport) void Sleep(unsigned long ms);
namespace {
__forceinline void spin_lock(volatile long* lk) {
    while (_InterlockedCompareExchange(lk, 1L, 0L) != 0L) {
        Sleep(0);
    }
}
}
extern "C" void operator_delete_sized(void*, unsigned long long) throw(...);  // 1415a743c
extern "C" char* BSResource_ScopedGlobalRef_ctor(void*) throw(...);  // 140ec7ef0
extern "C" void sub_140ec7f60(void*);
extern "C" char BSResource_ArchiveIndex_FindEntry(void*, void*) throw(...);  // 140ec8eb0
namespace {
struct Helper {
    char b[0xc0];
    Helper() { BSResource_ScopedGlobalRef_ctor(b); }
    ~Helper() { sub_140ec7f60(b); }
};
}
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId(void);
extern "C" unsigned long DAT_14331b508;

// sub_140ecd450  name: IEntryDB::IEntryDB  // src: GUESS (confidence: high) (sets vtable at self, builds 8-element array at +8 with ctor/dtor pair, clears +0xc8, returns this)
// sub_140ecd450 -- BSResource::IEntryDB constructor: set vtable, construct the 8 x 0x18-byte entries at +8 with sub_140ecdd80 (dtor sub_140ecdda0 for unwinding), clear the dword at +0xc8; returns this.
BSResource__IEntryDB* BSResource__IEntryDB::IEntryDB() {
    SKD_FN(140ecd450);
    *((void**)this) = vtbl_141a440d0;
    Struct_140ecd450_entries* entries = (Struct_140ecd450_entries*)&((BSResource__IEntryDB*)((void**)this))->postFlushNotifyQueue;  // src: GUESS (medium) (entry array starting at +8)
    EHVectorConstructorIterator(entries, 0x18, 8, InitEmptyBucketSlot, EmptyElementDestructor_cdda0);
    entries->unkC0 = 0;
    return this;
}

// sub_140ecd4c0  name: BSResource::IEntryDB::~IEntryDB  // src: GUESS (confidence: medium) (sets IEntryDB vtable, then destroys the 8 x 0x18-byte entry array at +8)
// sub_140ecd4c0 -- BSResource::IEntryDB destructor body: set vtable, destroy the 8 x 0x18-byte entries at +8 via sub_140ecdda0.
void BSResource__IEntryDB::Destruct_140ecd4c0() {
    SKD_FN(140ecd4c0);
    try {
        *((void**)this) = vtbl_141a440d0;
        CRT_EHVectorDestructorIterator((void**)this + 1, 0x18, 8, EmptyElementDestructor_cdda0);
    } catch (...) { throw; }
}

namespace {
// the database itself, as far as this function calls it
struct MergingDB {
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void MergeLoads(unsigned int oldCount, unsigned int newCount);
};
// a queue of load requests of an EntryDB: a list with a spin lock and its end at hand
struct MergeQueueList {
    volatile long lock;  // 00
    void* head;          // 08
    void** tail;         // 10

    void Acquire() {
        while (_InterlockedCompareExchange(&lock, 1, 0) != 0)
            Sleep(0);
        _mm_mfence();
    }
    void Release() {
        lock = 0;
        _mm_mfence();
    }
    bool TakeAll(void*& first, void**& end) {
        bool taken = false;
        Acquire();
        if (head) {
            first = head;
            end = tail;
            tail = &head;
            taken = true;
            head = nullptr;
        }
        Release();
        return taken;
    }
    void Append(void* first, void** end) {
        if (first) {
            Acquire();
            *tail = first;
            tail = end;
            Release();
        }
    }
};

struct MergeQueueRing {  // EntryQueue: eight lists used in turn
    MergeQueueList buckets[8];  // 00
    volatile long current;      // C0

    // moves the lists of the buckets after the current one to its end
    void Merge(unsigned int oldCount, unsigned int newCount) {
        if (oldCount > newCount) {
            unsigned int left = oldCount - newCount;
            unsigned int index = current;
            MergeQueueList& target = buckets[index];
            while (left) {
                --left;
                index = (index + 1) & 7;
                void* first = nullptr;
                void** end = nullptr;
                if (buckets[index].TakeAll(first, end))
                    target.Append(first, end);
            }
        }
    }
};
}

// sub_140ecd7c0  name: BSResource::IEntryDB::FlushLoads  // src: FO4_PDB (?FlushLoads@IEntryDB@BSResource@@QEAAIPEAUNotifyLoadDone@12@I@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 4.7)
// sub_140ecd7c0 -- flush-and-move: calls vtbl[4](self), then while (count from param2 down to
// param3) moves one 0x18-byte ring slot's pending list onto the ready ring at index self[0xc8].
// Each slot is guarded by a spin-lock dword at its +0 (CAS 0->1, Sleep(0) on contention).
// body: MUDCRAB (bssystem/QueueOwner_ecd7c0.cpp)
void BSResource__IEntryDB::FlushLoads(unsigned int count /* src: GUESS (low) */, unsigned int floor /* src: GUESS (low) */) {
    SKD_FN(140ecd7c0);
    ((MergingDB*)this)->MergeLoads(count, floor);
    ((MergeQueueRing*)((char*)this + 8))->Merge(count, floor);
}

namespace {
// the class's destructor body: the constructor sets the vtable; the 8 slots at +8 are destroyed by the call made while this object is alive
struct DtorScope_140ecddb0 {
    explicit DtorScope_140ecddb0(BSResource__IEntryDB* self) { *(void**)self = vtbl_141a440d0; }
    ~DtorScope_140ecddb0() {}
};
}

// sub_140ecddb0  name: BSResource::IEntryDB::~IEntryDB  // src: GUESS (confidence: medium) (resets vtable, destroys 8-element array at +8, frees 0xd0 bytes when flag bit 0 set)
// sub_140ecddb0: scalar deleting destructor of BSResource::IEntryDB (0xd0 bytes): resets the
// vtable, runs the destructor of the 8-element slot array at +8 (0x18-byte elements), then
// frees the object when bit 0 of the flags is set.
// body: MUDCRAB (bssystem/IEntryDB_ecddb0.cpp)
BSResource__IEntryDB* BSResource__IEntryDB::Destruct_140ecddb0(unsigned flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140ecddb0);
    {
        DtorScope_140ecddb0 body(this);
        CRT_EHVectorDestructorIterator((void**)this + 1, 0x18, 8, EmptyElementDestructor_cdda0);
    }
    if (flags & 1)
        operator_delete_sized(this, 0xd0);
    return this;
}

// sub_140ecd760  name: BSResource::IEntryDB::ExistsIn  // src: FO4_PDB (BSResource::IEntryDB::ExistsIn, grow rv6 G1)
// sub_140ecd760 -- construct a stack helper object (ctor sub_140ec7ef0 / dtor sub_140ec7f60), run its
// member operation sub_140ec8eb0(helper+8, b) and return the result.
// body: MUDCRAB (unmapped/support/EntryDBecd760.cpp)
char BSResource__IEntryDB::ExistsIn(Struct_140ec9c20* b) {
    SKD_FN(140ecd760);
    void* a = (void*)this;
    Helper h;
    char r = BSResource_ArchiveIndex_FindEntry(h.b + 8, b);
    return r;
}

// sub_140ecdb80  name: BSResource::IEntryDB::QIsPrimaryLoadingThread  // src: FO4_PDB (BSResource::IEntryDB::QIsPrimaryLoadingThread, exact hash of the masked bytes, unique on both sides)
// sub_140ecdb80 -- returns whether the current thread is the owning thread (GetCurrentThreadId == DAT).
// static
bool BSResource__IEntryDB::QIsPrimaryLoadingThread() {
    SKD_FN(140ecdb80);
    return GetCurrentThreadId() == BSResource_IEntryDB_uiPrimaryLoadingThreadID;
}
