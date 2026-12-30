// BSResource__CacheDrive__Task: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__CacheDrive__Task.h
#include "types/BSResource__CacheDrive__Task.h"
#include <windows.h>
#include "skd_ints.h"
#include <stdint.h>
#include <intrin.h>
#include <cstddef>
#include "global_names.h"  // global names
extern "C" char DAT_141a45868[];
extern "C" void BSTArray_dtor_da790(void*);  // 140eda790
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_140ed8530_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ed8530_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ed8530_unk00) == 0x18, "Struct_140ed8530_unk00 layout");
}
namespace {
// Struct_140ed8530_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ed8530_entry {
    unsigned char _pad_0[0x20];
    void* primaryProvider;                        // 20  src: GUESS (medium)
    void* fallbackProvider;                        // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed8530_entry) == 0x30, "Struct_140ed8530_entry layout");
}
namespace {
// Struct_140ed8530_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSResource::CacheDrive::Task at the same offsets
struct Struct_140ed8530_self {
    Struct_140ed8530_unk00* _refCount;  // 00  src: GUESS (low) (field of BSResource__CacheDrive__Task)
    unsigned char _pad_8[0x8];
    void* ops;  // 10
    unsigned char _pad_18[0x8];
    unsigned int count;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140ed8530_self) == 0x28, "Struct_140ed8530_self layout");
}
extern "C" void BSResource_CacheDrive_Task_SortOps(void* items, void* a2, unsigned int lo, unsigned int hi);  // 140ed9ff0
// 140ed9ff0
namespace {
struct SizeInfo {
    uint64_t f0;
    uint64_t f8;
    uint64_t size;
};
}
// sub_140ed8610: if (a1->+0x28) return sub_140eda5c0(a1->+0x28, &(a2->+0x20) copied to stack); else return rax (untouched).
// sub_140eda5c0 is ParseCommaListAndDispatch (known name, comment only).
namespace {
// Struct_140ed8610_other: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed8610_other {
    unsigned char _pad_0[0x20];
    long long path;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140ed8610_other) == 0x28, "Struct_140ed8610_other layout");
}
extern "C" void BSResource_TraverseNameTextList_BSResource_CleanFilesFunctor(void* obj, void* arg);  // 140eda5c0
namespace {
// Struct_140ed9300_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed9300_obj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed9300_obj) == 0xC, "Struct_140ed9300_obj layout");
}
namespace {
// Struct_140ed9300_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ed9300_unk00 {
    unsigned char _pad_0[0x18];
    void* name;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x20];
    int priority;  // 40  // src: FO4_PDB (confidence: medium) (BSResource::CacheDrive::Op::uiPriority)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140ed9300_unk00) == 0x48, "Struct_140ed9300_unk00 layout");
}
namespace {
// Struct_140ed9300_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed9300_entries {
    char* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed9300_entries) == 0x18, "Struct_140ed9300_entries layout");
}
namespace {
// Struct_140ed9300_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed9300_entry {
    void* ptr;  // 00  // src: FO4_PDB (confidence: high) (BSTSmartPointer<BSResource::CacheDrive::Op,BSTSmartPointerIntrusiveRefCount>::pPtr)
};
static_assert(sizeof(Struct_140ed9300_entry) == 0x8, "Struct_140ed9300_entry layout");
}
extern "C" void BSResource_CacheDrive_VMessage(const char* fmt, ...);  // 140ed7e40
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* sizeField, void* allocFunctor, unsigned int cap, unsigned int elemSize);  // 140ce0a20
extern "C" char DAT_141a45980[];
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
// IAllocatorFunctor base vftable
namespace {
struct AllocFunctor {
    void* vt;
    char* arr;
    __forceinline AllocFunctor(char* a) : arr(a) { vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable; }
    __forceinline ~AllocFunctor() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
}
namespace {
// a stream as the smart pointer holds it; src: SHAPE (unk<offset>)
struct Struct_140ed94a0_stream {
    void** vtbl;  // 00
    unsigned char _pad_8[0x8];
    volatile long refCount;  // 10  // src: GUESS (confidence: high) (decremented by 0x1000, destroyed when the upper bits reach 0)
};
static_assert(sizeof(Struct_140ed94a0_stream) == 0x18, "Struct_140ed94a0_stream layout");

// one location the file can be opened from; src: SHAPE (array element of 0x20 bytes with a vtable)
struct Struct_140ed94a0_entry {
    void** vtbl;  // 00
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_140ed94a0_entry) == 0x20, "Struct_140ed94a0_entry layout");

// the drive the operation runs on; src: SHAPE (unk<offset>)
struct Struct_140ed94a0_location {
    unsigned char _pad_0[0x20];
    Struct_140ed94a0_entry* entries;    // 20  // src: GUESS (confidence: medium) (walked with stride 0x20)
    unsigned int entryCount;            // 28  // src: GUESS (confidence: medium)
    unsigned char _pad_2c[0x4];
};
static_assert(sizeof(Struct_140ed94a0_location) == 0x30, "Struct_140ed94a0_location layout");
static_assert(offsetof(Struct_140ed94a0_location, entryCount) == 0x28, "entryCount offset");

// the cache drive operation; src: SHAPE (unk<offset>)
struct Struct_140ed94a0_op {
    void** vtbl;  // 00
    unsigned char _pad_8[0x10];
    const char* path;  // 18  // src: GUESS (confidence: medium) (passed as the name to open)
    unsigned char _pad_20[0x18];
    Struct_140ed94a0_entry* cachedLocation;  // 38  // src: GUESS (confidence: medium) (set to the entry that opened the file)
};
static_assert(sizeof(Struct_140ed94a0_op) == 0x40, "Struct_140ed94a0_op layout");
static_assert(offsetof(Struct_140ed94a0_op, cachedLocation) == 0x38, "cachedLocation offset");

// the event posted to the drive's event source; src: SHAPE (unk<offset>)
struct Struct_140ed94a0_event {
    int type;  // 00  // src: GUESS (confidence: low) (1 = op valid)
    unsigned char _pad_4[0x4];
    const char** name;                  // 08  // src: GUESS (confidence: low) (address of the op's path)
    float progress;                     // 10  // src: GUESS (confidence: low) (100.0)
    unsigned char _pad_14[0x4];
    void* stamp;  // 18  // src: GUESS (confidence: low)
};
static_assert(sizeof(Struct_140ed94a0_event) == 0x20, "Struct_140ed94a0_event layout");

typedef int (*CreateStreamFn)(void* self, const char* path, Struct_140ed94a0_stream** stream, void** location, bool readOnly);
typedef void (*CompleteFn)(void* self, Struct_140ed94a0_location* location);
typedef void (*DeleteFn)(void* self, int flags);

__forceinline int CreateStream(Struct_140ed94a0_entry* entry, const char* path, Struct_140ed94a0_stream** stream, void** location) {
    return ((CreateStreamFn)entry->vtbl[3])(entry, path, stream, location, false);
}

// BSTSmartPointer<Stream>; src: GUESS (confidence: medium) (released with the intrusive count at +0x10)
struct StreamPtr {
    Struct_140ed94a0_stream* p;
    __forceinline StreamPtr() : p(nullptr) {}
    __forceinline ~StreamPtr() {
        Struct_140ed94a0_stream* stream = p;
        if (!stream)
            return;
        long current = stream->refCount;
        long next;
        for (;;) {
            next = current - 0x1000;
            long previous = _InterlockedCompareExchange(&stream->refCount, next, current);
            if (previous == current)
                break;
            current = previous;
        }
        if ((next & 0xFFFFF000) == 0)
            ((DeleteFn)stream->vtbl[0])(stream, 1);
    }
};
}
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void BSResource_RegisterStream(const char* path, Struct_140ed94a0_stream** stream);  // 140ecf090
extern "C" void BSTEventSource_SendEvent_dac90(void* source, Struct_140ed94a0_event* event);  // 140edac90
extern "C" const char DAT_141a45998[];
extern "C" float DAT_141b5bf14;
extern "C" unsigned char DAT_14331c3c0[];
namespace {
// Struct_140ed9b20_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ed9b20_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ed9b20_unk00) == 0x10, "Struct_140ed9b20_unk00 layout");
}
namespace {
// Struct_140ed9b20_unk00_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ed9b20_unk00_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ed9b20_unk00_2) == 0x18, "Struct_140ed9b20_unk00_2 layout");
}
namespace {
struct Struct_140ed9b20_obj;
}
namespace {
// Struct_140ed9b20_objRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed9b20_objRef {
    Struct_140ed9b20_obj* cleanup;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140ed9b20_objRef) == 0x8, "Struct_140ed9b20_objRef layout");
}
namespace {
// Struct_140ed9b20_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ed9b20_obj {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int previous;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140ed9b20_obj) == 0x18, "Struct_140ed9b20_obj layout");
}
namespace {
// Struct_140eda0f0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140eda0f0_a2 {
    unsigned long long context;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned long long buffer;           // 10  src: GUESS (medium)
    unsigned int chunkSize;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x1C];
    unsigned long long resumeEvent;           // 38  src: GUESS (medium)
    unsigned long long mutex;           // 40  src: GUESS (medium)
    unsigned long long pauseFlags;           // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eda0f0_a2) == 0x50, "Struct_140eda0f0_a2 layout");
}
extern "C" void EmptyFunction_dbc10(unsigned long long);  // 140edbc10
extern "C" char str_141a45a68[];
extern "C" char str_141a45ab8[];

// sub_140ed93a0  name: BSResource::CacheDrive::Task::OnBeginInitial  // src: FO4_PDB (BSResource::CacheDrive::Task::OnBeginInitial, vtable sim 1.00)
unsigned long long BSResource__CacheDrive__Task::WaitForFlag() {
    SKD_FN(140ed93a0);
    // Poll the byte at 0x39 until it becomes nonzero, sleeping 20 ms between checks.
    u64 flag = this->initialCachingCompleted;  // src: GUESS (medium)
    while (!(unsigned char)flag) {
        Sleep(0x14);
        flag = this->initialCachingCompleted;
    }
    return flag;  // src: GUESS (low)
}

// sub_140edabc0  name: BSResource::CacheDrive::Task::`scalar deleting destructor'  // src: FO4_PDB (BSResource::CacheDrive::Task::`scalar deleting destructor', vtable sim 0.73)
// sub_140edabc0: CacheDrive::Task ctor; sets vtable, inits base at +0x10, optional delete (flags&1, size 0x40)
BSResource__CacheDrive__Task* BSResource__CacheDrive__Task::Destruct_140edabc0(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140edabc0);
    *(void**)this = BSResource_CacheDrive_Task_vftable;
    BSTArray_dtor_da790(&this->ops);
    // flags bit 0 requests freeing the 0x40-byte object (deleting-destructor path)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x40);
    return this;
}

// sub_140ed8530  name: BSResource::CacheDrive::Task::AccumulateTotals  // src: FO4_PDB (order: between 140ed82a0 and 140ed8610; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 219, here 217)
// Sorts an entry array, queries and sums entry sizes, and invokes vfunc +0x10.
__int64 BSResource__CacheDrive__Task::AccumulateTotals(u64* totalSize /* src: GUESS (medium) */) {
    SKD_FN(140ed8530);
    Struct_140ed8530_self* self /* src: GUESS (high) */ = (Struct_140ed8530_self*)this;
    char comp = 0;  // src: GUESS (low)
    unsigned int count = self->count;  // src: GUESS (medium)
    if (count > 1) {
        BSResource_CacheDrive_Task_SortOps(&self->ops, &comp, 0, count - 1);
        count = self->count;
    }

    SizeInfo info;  // src: GUESS (medium)
    info.f0 = 0;
    info.f8 = 0;
    info.size = 0;

    char** it = count ? (char**)self->ops : nullptr;  // src: GUESS (medium)
    *totalSize = 0;

    for (;;) {
        unsigned int curCount = self->count;  // src: GUESS (medium)
        char** end = curCount ? ((char**)self->ops + curCount) : nullptr;  // src: GUESS (medium)
        if (it == end)
            break;

        Struct_140ed8530_entry* entry = (Struct_140ed8530_entry*)*it;  // src: GUESS (medium)
        void* provider = entry->primaryProvider;  // src: GUESS (medium)
        if (!provider)
            provider = entry->fallbackProvider;  // fallback slot when the primary is null

        if (provider) {
            int status = (*(int (**)(void*, SizeInfo*))(*(char**)provider + 0x20))(provider, &info);  // src: GUESS (medium)
            if (!status) {
                // Cache the entry's size and add it to the running total.
                *(uint64_t*)(*it + 0x10) = info.size;
                *totalSize += info.size;
            }
        }
        ++it;
    }

    return (*(__int64 (**)(void*))(self->_refCount)->unk10)(self);
}

// sub_140ed8610  name: BSResource::CacheDrive::Task::CleanFilesFromDrive  // src: FO4_PDB (BSResource::CacheDrive::Task::CleanFilesFromDrive, exact hash of the masked bytes, unique on both sides)
__int64 BSResource__CacheDrive__Task::CleanFilesFromDrive(void* other__p) {
    SKD_FN(140ed8610);
    BSResource__CacheDrive__Task* self /* src: GUESS (low) */ = this;
    Struct_140ed8610_other* other /* src: GUESS (low) */ = (Struct_140ed8610_other*)other__p;
    s64 retval;  // src: GUESS (low) uninitialised; returned unchanged on the else path
    __int64 child = self->cleanFilesList;  // src: GUESS (medium) pointer at +0x28
    if (child) {
        __int64 copiedArg = other->path;  // src: GUESS (medium) copied to stack for the callee
        BSResource_TraverseNameTextList_BSResource_CleanFilesFunctor((void*)child, &copiedArg);
        return retval;  // src: GUESS (low)
    }
    return retval;  // src: GUESS (low)
}

// sub_140ed9300  name: BSResource::CacheDrive::Task::AddOp  // src: FO4_PDB (order: between 140ed8940 and 140ed93a0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 143, here 141)
// sub_140ed9300: BSResource: set entry index (+0x40) on *entry, log, then push the smart pointer into the BSTArray at self+0x10 (AddRef on insert).
void BSResource__CacheDrive__Task::AddOp(void* entry__p, int index /* src: GUESS (medium) */) {
    SKD_FN(140ed9300);
    BSResource__CacheDrive__Task* self /* src: GUESS (high) */ = this;
    Struct_140ed9300_entry* entry /* src: GUESS (high) */ = (Struct_140ed9300_entry*)entry__p;
    ((Struct_140ed9300_unk00*)entry->ptr)->priority = index;
    BSResource_CacheDrive_VMessage(str_AddOpS, ((Struct_140ed9300_unk00*)entry->ptr)->name);
    Struct_140ed9300_entries* entries = (Struct_140ed9300_entries*)&self->ops;  // src: GUESS (medium) BSTArray header at self+0x10
    AllocFunctor f(((char*)entries));
    unsigned slotIndex = BSTArrayBase_AddUninitialized(&entries->count, &f, entries->capacity, 8u);  // src: GUESS (medium)
    if (slotIndex != 0xFFFFFFFFu) {
        Struct_140ed9300_entry* slot = (Struct_140ed9300_entry*)((char**)(entries->entries) + slotIndex);  // src: GUESS (medium)
        slot->ptr = entry->ptr;
        Struct_140ed9300_obj* obj = (Struct_140ed9300_obj*)entry->ptr;  // src: GUESS (medium) refcounted object
        if (obj)
            _InterlockedIncrement((volatile long*)&obj->refCount);  // AddRef on insert
    }
}

// sub_140ed93d0  name: BSResource::CacheDrive::Task::InitialCachingComplete  // src: FO4_PDB (BSResource::CacheDrive::Task::InitialCachingComplete, Diaphora best match (Same cleaned assembly, ratio 1.000), agrees with candidate rank 1)
// sub_140ed93d0: if (!this->flag39) { result = this->vtbl[0x38](this); this->flag39 = 1; } return result;
long long BSResource__CacheDrive__Task::InitialCachingComplete() {
    SKD_FN(140ed93d0);
    char* self /* src: GUESS (medium) */ = (char*)this;
    long long result;  // src: GUESS (medium)
    // Byte at +0x39 is a one-shot flag: run the virtual call once, then latch it.
    if (!self[0x39]) {
        result = (*(long long (**)(char*))(*(char**)self + 0x38))(self);
        self[0x39] = 1;
    }
    return result;
}

// sub_140ed94a0  name: BSResource::CacheDrive::Task::OnValid  // src: FO4_PDB (matching code, ?OnValid@Task@CacheDrive@BSResource@@CAXAEBV?$BSTSmartPointer@VOp@CacheDrive@BSResource@@UBSTSmartPointerIntrusiveRefCount@@@@AEAV23@@Z)
// sub_140ed94a0: opens the operation's file, either through the location it found before or by trying every location
// of the drive in turn, hands the opened stream on, posts a "valid" event for the operation and calls its completion slot.
// static
void BSResource__CacheDrive__Task::OnValid(void* opRef__p, void* location__p) {
    SKD_FN(140ed94a0);
    Struct_140ed94a0_op** opRef /* src: GUESS (high) */ = (Struct_140ed94a0_op**)opRef__p;
    Struct_140ed94a0_location* location /* src: GUESS (high) */ = (Struct_140ed94a0_location*)location__p;
    StreamPtr stream;
    Struct_140ed94a0_op* op = *opRef;
    bool opened = false;

    if (op->cachedLocation) {
        void* foundLocation = nullptr;
        const char* path = op->path;
        if (path)
            opened = CreateStream(op->cachedLocation, path, &stream.p, &foundLocation) == 0;
    } else {
        const char* path = op->path;
        int error = 1;
        void* foundLocation;
        Struct_140ed94a0_entry* entry = location->entries;
        for (unsigned int left = location->entryCount; left != 0 && error != 0; --left, ++entry) {
            if (!path) {
                error = 2;
                continue;
            }
            error = CreateStream(entry, path, &stream.p, &foundLocation);
            if (error == 0)
                op->cachedLocation = entry;
        }
        opened = error == 0;
    }

    if (opened)
        BSResource_RegisterStream((*opRef)->path, &stream.p);

    BSResource_CacheDrive_VMessage(str_OnValidS, (*opRef)->path);

    Struct_140ed94a0_op* current = *opRef;
    void* stamp = InputEvent_QUserEvent_7eed0();
    Struct_140ed94a0_event event;
    event.type = 1;
    event.name = &current->path;
    event.progress = kFloat_100;
    event.stamp = stamp;
    BSTEventSource_SendEvent_dac90(BSResource_CacheEventSource, &event);

    Struct_140ed94a0_op* done = *opRef;
    ((CompleteFn)done->vtbl[1])(done, location);
}

// sub_140ed9b20  name: BSResource::CacheDrive::Task::SetDestStreamSize  // src: FO4_PDB (BSResource::CacheDrive::Task::SetDestStreamSize, tufill sim 0.95)
// sub_140ed9b20: set flag 0x8 on object, run vfunc sequence, clear flags 0x0E on failure, release via vfunc +0x10.
// static
// body: MUDCRAB (unmapped/support/FreeFunction_ed9b20.cpp)
int BSResource__CacheDrive__Task::SetDestStreamSize(void* objRef__p, long long arg /* src: GUESS (low) */) {
    SKD_FN(140ed9b20);
    Struct_140ed9b20_objRef* objRef /* src: GUESS (medium) */ = (Struct_140ed9b20_objRef*)objRef__p;
    long long outVal = 0;  // src: GUESS (medium) out-param for the vfunc calls
    Struct_140ed9b20_obj* obj = objRef->cleanup;  // src: GUESS (medium) object whose flags word is at +0x10

    // Set the active bit (0x8) before beginning; preserve concurrent flag changes.
    long previous;  // src: GUESS (medium) flags value read before the CAS
    do {
        previous = obj->previous;
    } while (_InterlockedCompareExchange((volatile long*)&obj->previous, previous | 8, previous) != previous);

    int status = (*(int (**)(void*))((Struct_140ed9b20_unk00*)obj->vtbl)->unk08)(obj);  // src: GUESS (medium) initial vfunc check
    if (!status) {
        status = (*(int (**)(void*, long long, long long, long long*))(*(char**)objRef->cleanup + 0x40))(objRef->cleanup, arg, 0, &outVal);  // src: GUESS (medium) first step
        if (!status)
            status = (*(int (**)(void*))(*(char**)objRef->cleanup + 0x48))(objRef->cleanup);  // second step
        if (!status)
            status = (*(int (**)(void*, long long, long long, long long*))(*(char**)objRef->cleanup + 0x40))(objRef->cleanup, 0, 0, &outVal);  // third step
        if (status) {
            // On failure, clear flag bits 0x0E in the flags word; preserve unrelated concurrent updates.
            Struct_140ed9b20_obj* cleanup = objRef->cleanup;  // src: GUESS (medium) same object, re-fetched for cleanup
            long current;
            do {
                current = cleanup->previous;
            } while (_InterlockedCompareExchange((volatile long*)&cleanup->previous, current & ~14L, current) != current);
            (*(void (**)(void*))((Struct_140ed9b20_unk00_2*)cleanup->vtbl)->unk10)(cleanup);  // release via vfunc +0x10
        }
    }
    return status;  // src: GUESS (low)
}

// sub_140eda0f0  name: BSResource::CacheDrive::Task::CopyStreamData  // src: GUESS (confidence: medium) (copies chunks src-to-dst via vtable read/write, handles pause events and mutex-based sync, no owning)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140eda0f0: copies stream data between endpoints with pause/resume synchronization
uint32_t BSResource__CacheDrive__Task::BSResource_CacheDrive_Task_CopyStreamData(void* a2__p, volatile long** destStream /* src: GUESS (low) */, volatile long** srcStream /* src: GUESS (low) */, u64* listener /* src: GUESS (low) */) {
    SKD_FN(140eda0f0);
    BSResource__CacheDrive__Task* copyTask = this;
    Struct_140eda0f0_a2* request = (Struct_140eda0f0_a2*)a2__p;
    volatile long* src = *srcStream;
    _m_prefetchw(src + 4);
    long old;
    do {
        old = src[4];
    } while (old != _InterlockedCompareExchange(src + 4, old | 8, old));

    uint32_t res = (*(uint32_t(__fastcall**)(volatile long*))(*(uint64_t*)src + 0x08))(src);
    if (res != 0)
        return res;

    uint64_t ctx = request->context;
    uint64_t remaining = (uint64_t)srcStream[1];
    uint64_t chunkSize = request->chunkSize;
    size_t bytesRead = 0;
    size_t bytesWritten = 0;

    (*(void(__fastcall**)(uint64_t, uint64_t))(*(uint64_t*)(*listener) + 0x10))(*listener, ctx);

    if (remaining != 0) {
        while (true) {
            if (res != 0 || copyTask->cancel != 0)
                goto cleanup;

            volatile long* s = *srcStream;
            if ((s[4] & 1) != 0) {
                bytesRead = 0;
            } else {
                int r = (*(int(__fastcall**)(volatile long*, uint64_t, uint64_t, volatile long*))(*(uint64_t*)s + 0x30))(
                    s, request->buffer, chunkSize, srcStream[2]);
                s = *srcStream;
                bytesRead = 0;
                if (r == 0) {
                    if ((*(int(__fastcall**)(volatile long*, uint64_t*, bool))(*(uint64_t*)s + 0x50))(
                            s, &bytesRead, true) != 0) {
                        bytesRead = 0;
                    } else {
                        size_t n = bytesRead;
                        srcStream[2] = (volatile long*)((char*)srcStream[2] + n);
                        volatile long* d = *destStream;
                        if ((d[4] & 1) != 0 &&
                            (*(int(__fastcall**)(volatile long*, uint64_t, uint64_t, uint64_t*))(*(uint64_t*)d + 0x38))(
                                d, request->buffer, n, &bytesWritten) == 0 &&
                            bytesWritten == bytesRead) {
                            (*(void(__fastcall**)(uint64_t, uint64_t))(*(uint64_t*)(*listener) + 0x18))(*listener, request->context);
                            remaining -= bytesRead;
                            if (copyTask->initialCachingCompleted == 0)
                                goto notify_progress;
                            goto check_pause;
                        }
                    }
                }
            }

            BSResource_CacheDrive_VMessage(str_CopyErrorS, *(uint64_t*)(*listener + 0x18));
            (*(void(__fastcall**)(uint64_t, uint64_t))(*(uint64_t*)(*listener) + 0x28))(*listener, request->context);
            res = 3;
            if (copyTask->initialCachingCompleted == 0) {
            notify_progress:
                (*(void(__fastcall**)(uint8_t*, uint64_t))(*(uint64_t*)copyTask + 0x28))((uint8_t*)copyTask, remaining);
            }

        check_pause:
            if ((*(volatile long*)request->pauseFlags & 1) != 0) {
                volatile long* flag = (volatile long*)request->pauseFlags;
                _m_prefetchw(flag);
                long f;
                do {
                    f = *flag;
                } while (f != _InterlockedCompareExchange(flag, f | 2, f));

                ReleaseMutex((HANDLE)request->mutex);
                do {
                    WaitForSingleObject((HANDLE)request->resumeEvent, 0xFFFFFFFF);
                } while ((*(volatile long*)request->pauseFlags & 1) != 0);
                WaitForSingleObject((HANDLE)request->mutex, 0xFFFFFFFF);

                volatile long* flag2 = (volatile long*)request->pauseFlags;
                _m_prefetchw(flag2);
                long resumeFlag;
                do {
                    resumeFlag = *flag2;
                } while (resumeFlag != _InterlockedCompareExchange(flag2, resumeFlag & ~2, resumeFlag));
            }

            if (remaining == 0) {
                if (res != 0)
                    goto cleanup;
                break;
            }
        }
    }

    if (copyTask->cancel == 0) {
        BSResource_CacheDrive_VMessage(str_OnCompleteS, *(uint64_t*)(*listener + 0x18));
        EmptyFunction_dbc10(request->context);
        (*(void(__fastcall**)(uint64_t, uint64_t))(*(uint64_t*)(*listener) + 0x20))(*listener, request->context);
    }

cleanup:
    volatile long* dst = *destStream;
    _m_prefetchw(dst + 4);
    long d_old;
    do {
        d_old = dst[4];
    } while (d_old != _InterlockedCompareExchange(dst + 4, d_old & ~0xE, d_old));
    (*(void(__fastcall**)(volatile long*))(*(uint64_t*)dst + 0x10))(dst);

    volatile long* src2 = *srcStream;
    _m_prefetchw(src2 + 4);
    long s_old;
    do {
        s_old = src2[4];
    } while (s_old != _InterlockedCompareExchange(src2 + 4, s_old & ~0xE, s_old));
    (*(void(__fastcall**)(volatile long*))(*(uint64_t*)src2 + 0x10))(src2);

    return res;
}
