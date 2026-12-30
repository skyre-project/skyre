// BSResource__CacheDrive: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__CacheDrive.h
#include "polymorphic_object.h"
#include "types/BSResource__CacheDrive.h"
#include <windows.h>
#include <stddef.h>
#include <intrin.h>
#include "types/BSThread.h"
#include "types/BSResource__CacheDrive__Impl.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ed7f20_refHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed7f20_refHolder {
    char* unk00;  // 00
    unsigned char _pad_8[0x48];
    int refCount;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140ed7f20_refHolder) == 0x58, "Struct_140ed7f20_refHolder layout");
}
extern "C" bool ReturnFalse_dbcc0(unsigned char);  // 140edbcc0
extern "C" char DAT_141a458b0[];
extern "C" char DAT_1417ff5b8[];
extern "C" char DAT_1417ff5c8[];
extern "C" void BSResource_Location_DoUnmount();  // 14020bd10
struct BSThread;
struct MemoryManager;
namespace {
// Struct_140ed7f90_newDrive: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed7f90_newDrive {
    unsigned char _pad_0[0x50];
    int unk50;  // 50
};
static_assert(sizeof(Struct_140ed7f90_newDrive) == 0x54, "Struct_140ed7f90_newDrive layout");
}
namespace {
// Struct_140ed7f90_oldDrive: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed7f90_oldDrive {
    char* unk00;  // 00
    unsigned char _pad_8[0x48];
    int refCount;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140ed7f90_oldDrive) == 0x58, "Struct_140ed7f90_oldDrive layout");
}
namespace {
// Struct_140ed7f90_curDrive: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed7f90_curDrive {
    unsigned char _pad_0[0x60];
    unsigned char exitSema[0x8];  // 60  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (BSResource::CacheDrive::Impl::ExitSema)
};
static_assert(sizeof(Struct_140ed7f90_curDrive) == 0x68, "Struct_140ed7f90_curDrive layout");
}
namespace {
// Struct_140ed7f90_drive: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed7f90_drive {
    unsigned char _pad_0[0x68];
    char* task;  // 68  src: GUESS (low)
    unsigned char _pad_70[0x4];
    unsigned int pending;                 // 74  src: GUESS (low)
    unsigned char unk78[0x8];           // 78  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ed7f90_drive) == 0x80, "Struct_140ed7f90_drive layout");
}
namespace {
// Struct_140ed7f90_source_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140ed7f90_source::unk00; class not known)
struct Struct_140ed7f90_source_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ed7f90_source_unk00) == 0x10, "Struct_140ed7f90_source_unk00 layout");
}
namespace {
// Struct_140ed7f90_source: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed7f90_source {
    Struct_140ed7f90_source_unk00* task;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed7f90_source) == 0x8, "Struct_140ed7f90_source layout");
}
namespace {
// Struct_140ed7f90_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSResource::CacheDrive at the same offsets
struct Struct_140ed7f90_owner {
    unsigned char _pad_0[0x10];
    void* impl;  // 10  // src: FO4_PDB (confidence: high) (BSResource::CacheDrive::spImpl)
    unsigned char _pad_18[0x15];
    unsigned char available;  // 2D
    unsigned char _pad_2E[0x2];
};
static_assert(sizeof(Struct_140ed7f90_owner) == 0x30, "Struct_140ed7f90_owner layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" bool BSThread_Initialize(BSThread* self, int stackSize);  // 140ce40a0
extern "C" BSThread* BSThread_ctor(BSThread* self);  // 140ce3fa0
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141a45948[];
extern "C" int DAT_14331c3b0;
extern "C" int DAT_14331c3b4;
namespace {
// Struct_140ed82a0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed82a0_ref {
    char* unk00;  // 00
    unsigned char _pad_8[0x48];
    int refCount;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140ed82a0_ref) == 0x58, "Struct_140ed82a0_ref layout");
}
namespace {
// Struct_140ed82a0_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed82a0_held {
    unsigned char _pad_0[0x70];
    int state;  // 70  // src: FO4_PDB (confidence: medium) (BSResource::CacheDrive::Impl::uiState)
};
static_assert(sizeof(Struct_140ed82a0_held) == 0x74, "Struct_140ed82a0_held layout");
}
namespace {
// Struct_140ed82a0_waiter: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed82a0_waiter {
    unsigned char _pad_0[0x38];
    unsigned char cancel;  // 38  // src: FO4_PDB (confidence: medium) (BSResource::CacheDrive::Task::bCancel)
    unsigned char _pad_39[0x7];
};
static_assert(sizeof(Struct_140ed82a0_waiter) == 0x40, "Struct_140ed82a0_waiter layout");
}
namespace {
}
namespace {
}
extern "C" void BSResource_CacheDrive_Impl_Resume(void* obj, void* owner);  // 140edb1d0
extern "C" void BSThread_Close(void* obj);  // 140ce4190
namespace {
// Struct_140ed9ed0_outEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed9ed0_outEntry {
    void* partition;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140ed9ed0_outEntry) == 0x8, "Struct_140ed9ed0_outEntry layout");
}
// Opaque_140ed9ed0_filter: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ed9ed0_filter;
namespace {
}

// sub_140ed7e60  name: BSResource::CacheDrive::CacheDrive  // src: EXE (RTTI BSResource::CacheDrive; constructor stores vtbl_141a458b0)
// BSResource::CacheDrive ctor: init fields, store sub_140edbcc0(arg) result at +0x2D; returns this.
BSResource__CacheDrive* BSResource__CacheDrive::CacheDrive(unsigned char arg /* src: GUESS (low) */) {
    SKD_FN(140ed7e60);
    try {
        this->mounted = false;
        (*(void**)this) = BSResource_CacheDrive_vftable;
        this->impl = nullptr;
        this->minimumAsyncPacketSize = 0x10000;
        this->partitions = nullptr;
        this->numPartitions = 0;
        this->asyncSupported = 0;
        // store the callee's result as a byte flag
        this->available = ReturnFalse_dbcc0(arg);
        return this;
    } catch (...) {
        throw;
    }
}

// sub_140ed7f20  name: BSResource::CacheDrive::~CacheDrive  // src: EXE (RTTI BSResource::CacheDrive; destructor stores vtbl_141a458b0)
void BSResource__CacheDrive::Destruct_140ed7f20() {
    SKD_FN(140ed7f20);
    try {
        *(void**)this = BSResource_CacheDrive_vftable;
        Struct_140ed7f20_refHolder* refHolder = (Struct_140ed7f20_refHolder*)this->impl;  // src: GUESS (medium) refcounted object at +0x10
        if (refHolder && _InterlockedExchangeAdd((volatile long*)&refHolder->refCount, -1) == 1)
            ((PolymorphicObject*)refHolder)->DeletingDtor(1);
        *(void**)this = BSResource_Location_vftable;
        if (*((char*)&this->mounted))
            (*(void (**)(void*))BSResource_Location_vftable_slot2)(this);
    } catch (...) {
        throw;
    }
}

// sub_140ed9be0  name: BSResource::CacheDrive::DoCreateStream  // src: FO4_PDB (BSResource::CacheDrive::DoCreateStream, vtable sim 0.93)
// sub_140ed9be0 -- fan-out over the 0x20-byte entries ([self+0x20] array, [self+0x28] count): while the running result is
// non-zero, calls each entry's vslot 0x18 with (entry, ctx, firstExtra, secondExtra, flag). A null ctx yields result 2 instead of a call.
// Starts at 1 (an empty array returns 1); stops at the first entry returning 0.
int BSResource__CacheDrive::ProcessEntries(void* ctx /* src: GUESS (low) */, void* firstExtra /* src: GUESS (low) */, void* secondExtra /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    SKD_FN(140ed9be0);
    unsigned remaining = this->numPartitions;  // src: GUESS (medium) entry count
    char* entry = (char*)this->partitions;  // src: GUESS (high) entry array base
    int result = 1;  // src: GUESS (medium) running result, starts at 1 for empty array
    for (; remaining; entry += 0x20) {
        --remaining;
        if (!result) break;
        // vslot 0x18 is index 3 of the entry's vtable
        if (ctx)
            result = (*(int (**)(char*, void*, void*, void*, char))(*(char**)entry + 0x18))(entry, ctx, firstExtra, secondExtra, flag);
        else
            result = 2;
    }
    return result;
}

// sub_140ed9c70  name: BSResource::CacheDrive::DoCreateAsyncStream  // src: FO4_PDB (BSResource::CacheDrive::DoCreateAsyncStream, vtable sim 0.93)
// sub_140ed9c70 -- fan-out over the 0x20-byte entries ([self+0x20] array, [self+0x28] count): while the running result is
// non-zero, calls each entry's vslot 0x20 with (entry, a2, a3, a4, flag). A null a2 yields result 2 instead of a call.
// Starts at 1 (an empty array returns 1); stops at the first entry returning 0.
int BSResource__CacheDrive::VisitEntries(void* ctx /* src: GUESS (low) */, void* firstExtra /* src: GUESS (low) */, void* secondExtra /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    SKD_FN(140ed9c70);
    unsigned remaining = this->numPartitions;  // src: GUESS (medium) entries left to visit
    char* entry = (char*)this->partitions;  // src: GUESS (medium) current entry, 0x20 bytes each
    int result = 1;  // src: GUESS (medium) running result, 1 for an empty array
    for (; remaining; entry += 0x20) {
        --remaining;
        if (!result) break;
        if (ctx)
            result = (*(int (**)(char*, void*, void*, void*, char))(*(char**)entry + 0x20))(entry, ctx, firstExtra, secondExtra, flag);
        else
            result = 2;
    }
    return result;
}

// sub_140ed9d00  name: BSResource::CacheDrive::DoTraversePrefix  // src: FO4_PDB (BSResource::CacheDrive::DoTraversePrefix, vtable sim 0.89)
// sub_140ed9d00 -- calls vslot 5 (+0x28) of every 0x20-byte entry ([self+0x20] array, [self+0x28] count) with (a2, a3),
// ignoring results. Returns 0.
int BSResource__CacheDrive::NotifyEntries(void* apPrefix /* name src: FO4_PDB */, void* arTraverser /* name src: FO4_PDB */) {
    SKD_FN(140ed9d00);
    uint32_t remaining = this->numPartitions;  // src: GUESS (medium)
    char* entry = (char*)this->partitions;  // src: GUESS (medium)
    // entry type is not in the headers, so the slot-5 call stays a raw cast
    for (; remaining; --remaining) {
        (*(void (**)(char*, void*, void*))(*(char**)entry + 0x28))(entry, apPrefix, arTraverser);
        entry += 0x20;
    }
    return 0;
}

// sub_140ed9d70  name: BSResource::CacheDrive::DoGetInfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of BSResource::Location; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
// sub_140ed9d70 -- AND-fold over the 0x20-byte entries ([self+0x20], count [self+0x28]): result starts at 1, each entry's
// vslot 7 (+0x38) is called with (a2, a3) while the result stays non-zero. An empty array returns 1.
int BSResource__CacheDrive::ApplyToAllEntries(void* ctx /* src: GUESS (low) */, void* extra /* src: GUESS (low) */) {
    SKD_FN(140ed9d70);
    uint32_t remaining = this->numPartitions;  // src: GUESS (high) count of entries left
    char* entry = (char*)this->partitions;  // src: GUESS (high) first 0x20-byte entry
    int allOk = 1;  // src: GUESS (medium) AND of each entry's result
    for (; remaining; entry += 0x20) {
        --remaining;
        if (!allOk) break;  // stop at first failing entry
        allOk = (*(int (**)(char*, void*, void*))(*(char**)entry + 0x38))(entry, ctx, extra);
    }
    return allOk;  // src: GUESS (low)
}

// sub_140ed9de0  name: BSResource::CacheDrive::DoGetInfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of BSResource::Location; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
// sub_140ed9de0 -- first-match search over the 0x20-byte entries ([self+0x20], count [self+0x28]): calls each entry's
// vslot 7 (+0x38) with (a2, a3) while the running result is non-zero; when a call returns 0 the entry is stored to *out.
// (Does not stop at the match: the loop breaks on the NEXT iteration, since result==0.) Returns the last result.
int BSResource__CacheDrive::FindMatchingEntry(void* apPath /* name src: FO4_PDB */, void* arResult /* name src: FO4_PDB */, char** arpLocation /* name src: FO4_PDB */) {
    SKD_FN(140ed9de0);
    uint32_t entryCount = this->numPartitions;  // src: GUESS (medium) count of 0x20-byte entries
    char* entry = (char*)this->partitions;  // src: GUESS (medium) first 0x20-byte entry
    int callResult = 1;  // src: GUESS (medium) running result, loop stops once it is 0
    for (; entryCount; entry += 0x20) {
        --entryCount;
        if (!callResult) break;  // stop on the iteration after a match
        callResult = (*(int (**)(char*, void*, void*))(*(char**)entry + 0x38))(entry, apPath, arResult);
        if (!callResult) *arpLocation = entry;
    }
    return callResult;  // src: GUESS (low)
}

// sub_140ed9e60  name: BSResource::CacheDrive::DoDelete  // src: FO4_PDB (BSResource::CacheDrive::DoDelete, vtable sim 0.96)
// sub_140ed9e60 -- AND-fold over the 0x20-byte entries ([self+0x20], count [self+0x28]): result starts at 1, each entry's
// vslot 8 (+0x40) is called with (a2) while the result stays non-zero.
int BSResource__CacheDrive::AllEntriesReturnTrue(void* apPath /* name src: FO4_PDB */) {
    SKD_FN(140ed9e60);
    uint32_t remaining = this->numPartitions;  // src: GUESS (high) loop count from unk28
    char* entry = (char*)this->partitions;  // src: GUESS (high) first 0x20-byte entry from unk20
    int result = 1;
    for (; remaining; entry += 0x20) {
        --remaining;
        if (!result) break;  // stop early once the AND has failed
        result = (*(int (**)(char*, void*))(*(char**)entry + 0x40))(entry, apPath);
    }
    return result;
}

// sub_140ed7f90  name: BSResource::CacheDrive::RegisterTask  // src: FO4_PDB (?RegisterTask@CacheDrive@BSResource@@QEAA_NAEBV?$BSTSmartPointer@VTask@CacheDrive@BSResource@@UBSTSmartPointerIntrusiveRefCount@@@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 16.6, gap 14.8)
// Cache drive setup: waits on current drive, allocates/initializes CacheDrive impl, swaps it into owner, returns owner flag.
unsigned long long BSResource__CacheDrive::RegisterTask(void* source__p, int mode /* src: GUESS (low) */) {
    SKD_FN(140ed7f90);
    Struct_140ed7f90_owner* owner /* src: GUESS (medium) */ = (Struct_140ed7f90_owner*)this;
    Struct_140ed7f90_source* source /* src: GUESS (low) */ = (Struct_140ed7f90_source*)source__p;
    Struct_140ed7f90_curDrive* curDrive = (Struct_140ed7f90_curDrive*)owner->impl;  // src: GUESS (medium)
    if (curDrive)
        WaitForSingleObject(*(HANDLE*)&curDrive->exitSema, 0xFFFFFFFF);
    if (owner->available) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSResource__CacheDrive__Impl* impl = (BSResource__CacheDrive__Impl*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x98, 0, 0);  // src: GUESS (medium)
        BSResource__CacheDrive__Impl* newDrive;  // src: GUESS (medium)
        if (impl) {
            impl->refCount = 0;
            BSThread_ctor((BSThread*)impl);
            *(void**)impl = BSResource_CacheDrive_Impl_vftable;
            impl->owner = owner;
            impl->exitSema = CreateSemaphoreA(nullptr, 0, 1, nullptr);
            impl->task = source->task;
            if (source->task)
                _InterlockedIncrement((volatile long*)&source->task->unk08);
            impl->state = 0;
            impl->initialTargetPriority = mode;
            impl->currentPriority = 0;
            if (g_BSResource_CacheDrive_Impl_count)
                impl->pauseEvent = OpenEventA(0, 0, "CachePause");
            else
                impl->pauseEvent = CreateEventA(nullptr, 0, 0, "CachePause");
            g_BSResource_CacheDrive_Impl_count++;
            if (g_BSResource_CacheDrive_Impl_count_2)
                impl->blockingMutex = OpenMutexA(0, 0, "CacheBlock");
            else
                impl->blockingMutex = CreateMutexA(nullptr, 0, "CacheBlock");
            g_BSResource_CacheDrive_Impl_count_2++;
            impl->pauseFlags = 0;
            impl->blocked = 0;
            newDrive = impl;
        } else {
            newDrive = nullptr;
        }
        Struct_140ed7f90_oldDrive* oldDrive = (Struct_140ed7f90_oldDrive*)owner->impl;  // src: GUESS (medium)
        if ((char*)newDrive != (char*)oldDrive) {
            if (newDrive)
                _InterlockedIncrement((volatile long*)&*(int*)&newDrive->refCount);
            owner->impl = newDrive;
            if (oldDrive && _InterlockedDecrement((volatile long*)&oldDrive->refCount) == 0)
                ((PolymorphicObject*)oldDrive)->DeletingDtor(1);
        }
        Struct_140ed7f90_drive* drive = (Struct_140ed7f90_drive*)owner->impl;  // src: GUESS (medium)
        BSThread_Initialize((BSThread*)drive, 0x4000);
        unsigned int pending = drive->pending;  // src: GUESS (low)
        if (pending != 0xFFFFFFFF) {
            char* obj = drive->task;  // src: GUESS (low)
            (*(void (**)(char*, unsigned int, char*))(*(char**)obj + 8))(obj, pending, (char*)&drive->unk78);
        }
    }
    return owner->available;
}

// sub_140ed82a0  name: BSResource::CacheDrive::Exit  // src: FO4_PDB (BSResource::CacheDrive::Exit, Diaphora partial match (Same rare MD Index, ratio 0.916), agrees with candidate rank 1)
// sub_140ed82a0: release/teardown of the object held at holder+0x10 (refcount drop or wait-and-destroy).
void BSResource__CacheDrive::Exit() {
    SKD_FN(140ed82a0);
    BSResource__CacheDrive* holder /* src: GUESS (medium) */ = this;
    Struct_140ed82a0_held* held = (Struct_140ed82a0_held*)holder->impl;  // src: GUESS (medium)
    if (held) {
        if (held->state == 4) {  // state 4: just drop a reference
            Struct_140ed82a0_ref* ref = (Struct_140ed82a0_ref*)holder->impl;  // src: GUESS (medium)
            if (ref) {
                holder->impl = 0;
                if (_InterlockedExchangeAdd((volatile long*)&ref->refCount, -1) == 1)  // last reference
                    ((PolymorphicObject*)ref)->DeletingDtor(1);
            }
        } else {  // otherwise wait for the pending work to finish, then destroy
            BSResource__CacheDrive__Impl* pending = (BSResource__CacheDrive__Impl*)holder->impl;  // src: GUESS (medium)
            BSResource_CacheDrive_Impl_Resume(pending, holder);
            Struct_140ed82a0_waiter* waiter = (Struct_140ed82a0_waiter*)pending->task;  // src: GUESS (low)
            if (waiter)
                waiter->cancel = 1;  // signal waiter
            WaitForSingleObject((HANDLE)pending->exitSema, 0xFFFFFFFF);  // src: GUESS (medium)
            BSThread_Close(pending);
        }
    }
}

// sub_140ed9ec0  name: BSResource__CacheDrive::DoGetMinimumAsyncPacketSize  // src: COMMONLIB (vtable slot 0xb)
unsigned int BSResource__CacheDrive::DoGetMinimumAsyncPacketSize() {
    SKD_FN(140ed9ec0);
    return this->minimumAsyncPacketSize;
}

// sub_140ed9ed0  name: BSResource::CacheDrive::CreateStreamInternal  // src: FO4_PDB (order: between 140ed9ec0 and 140eda6e0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 138, here 125)
long long BSResource__CacheDrive::CreateStreamInternal(void* filter__p, long long ctx /* src: GUESS (low) */, void* outEntry__p) {
    SKD_FN(140ed9ed0);
    BSResource__CacheDrive* container /* src: GUESS (medium) */ = this;
    Opaque_140ed9ed0_filter* filter /* src: GUESS (low) */ = (Opaque_140ed9ed0_filter*)filter__p;
    Struct_140ed9ed0_outEntry* outEntry /* src: GUESS (medium) */ = (Struct_140ed9ed0_outEntry*)outEntry__p;
    unsigned remaining = container->numPartitions;  // src: GUESS (medium)
    char* entry = (char*)container->partitions;  // src: GUESS (medium)
    int status = 1;  // src: GUESS (medium)
    for (; remaining; entry += 0x20) {
        --remaining;
        // stop at the first entry whose callback reports failure
        if (!status)
            break;
        if (filter) {
            char outFlag = 0;  // src: GUESS (low)
            bool flagArg = false;  // src: GUESS (low)
            status = (*(int (**)(void*, void*, long long, char*, bool))(*(char**)entry + 0x18))(entry, filter, ctx, &outFlag, flagArg);
            if (!status)
                outEntry->partition = entry;
        } else {
            status = 2;
        }
    }
    return status;  // src: GUESS (low)
}

// sub_140ed7e40  name: BSResource::CacheDrive::VMessage  // src: FO4_PDB (order: between 140ed7d40 and 140ed82a0; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 16, here 16)
// sub_140ed7e40 -- compiled-out variadic debug print (format, ...): homes the variadic register
// arguments and returns.
// static
void BSResource__CacheDrive::VMessage(const char* fmt, ...) {
    SKD_FN(140ed7e40);
}
