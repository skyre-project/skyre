// bhkThreadMemorySource: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkThreadMemorySource.h
#include "types/IMemoryHeap.h"
#include "types/IMemoryStoreBase.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "types/bhkThreadMemorySource.h"
#include <stddef.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <math.h>
#include <new>
#include "global_names.h"  // global names
#include "types/Struct_bhkThreadMemorySource_rows_el.h"
#include "types/HeapStats.h"

namespace {
// Struct_1410e2560_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410e2560_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410e2560_self) == 0x10, "Struct_1410e2560_self layout");
}

namespace {
// Struct_1410e25d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410e25d0_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410e25d0_self) == 0x10, "Struct_1410e25d0_self layout");
}

namespace {
}

// Opaque_1410e1a10_memoryRoot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410e1a10_memoryRoot;

// Opaque_1410e1e30_buf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410e1e30_buf;

// Opaque_1410e1f20_fallbackBlock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410e1f20_fallbackBlock;

// Opaque_1410e2160_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410e2160_ptr;

// Opaque_1410e2160_rowBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410e2160_rowBase;
extern "C" void hkMemoryAllocator_dtor_aa700(void** a) noexcept;  // 140aaa700
extern "C" void MemoryManager_SetExternalHavokAllocator(char* a, unsigned long long b) throw(...);  // 140cdd660
extern "C" unsigned long long MemoryManager_QExternalHavokAllocator(char* a) throw(...);  // 140cdd6a0
extern "C" void IMemoryHeap_dtor_ebe10(void** a) throw(...);  // 140cebe10
extern "C" char DAT_141a96e60[];
extern "C" char DAT_141a96ec0[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void MemoryManager_Size(char* mm, void* p, unsigned z);  // 140cddb50
extern "C" unsigned MemoryManager_ProcessMemoryProblem(void* a, void* b, unsigned c, void* d);  // 140cdde40
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
namespace {
struct CSGuard {
    CRITICAL_SECTION* p;
    explicit CSGuard(CRITICAL_SECTION* c) : p(c) { EnterCriticalSection(p); }
    ~CSGuard() {
        if (p) LeaveCriticalSection(p);
    }
};
}
extern "C" void crt_memcpy(void* d, void* s, long long n);  // 1415a97ec
extern "C" void crt_memset(void* d, int c, long long n);  // 1415a97f8
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" unsigned char anonymous_namespace_IsLargeRowBlockSize(char* a);  // 1410e49f0
extern "C" unsigned long long* bhkThreadMemorySource_AllocLargeBlock(bhkThreadMemorySource* self, unsigned long long size, unsigned* outChunkSize);  // 1410e31d0
extern "C" void bhkThreadMemorySource_BaseNonRowBlockFree(bhkThreadMemorySource* self, char* block);  // 1410e3850
extern "C" void bhkThreadMemorySource_BaseRowBlockFree(bhkThreadMemorySource* self, void* base, void* p);  // 1410e3910
namespace {
struct CsGuard {
    char* cs;
    ~CsGuard() {
        if (cs)
            LeaveCriticalSection((LPCRITICAL_SECTION)cs);
    }
};
}
namespace {
struct CsGuard_1410e2560 {
    char* cs;  // src: GUESS (medium)
    __forceinline ~CsGuard_1410e2560() {
        if (cs) LeaveCriticalSection((LPCRITICAL_SECTION)cs);
    }
};
}
namespace {
struct CsGuard_1410e25d0 {
    CRITICAL_SECTION* cs;
    ~CsGuard_1410e25d0() {
        if (cs)
            LeaveCriticalSection(cs);
    }
};
}
typedef unsigned long long u64;
extern "C" const char* DAT_1420d2ef8;
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
namespace {
struct ScopeGuard {
    char* p;
    ~ScopeGuard() {}
};
}

// sub_1410e1a10  name: bhkThreadMemorySource::~bhkThreadMemorySource  // src: GUESS (confidence: high) (resets vptrs, releases MM slot, VirtualFree, DeleteCriticalSection, then base-class tail call)
// sub_1410e1a10: bhkThreadMemorySource dtor body (vptr setup, MM slot release, VirtualFree, DeleteCriticalSection, base tail-call)
void bhkThreadMemorySource::Destruct() noexcept {
    SKD_FN(1410e1a10);
    (*(void**)this) = bhkThreadMemorySource_vftable;
    void** memoryHeapVptr = &(*(void**)&static_cast<IMemoryHeap&>(*this));  // src: GUESS (medium) address of the IMemoryHeap vptr slot
    *memoryHeapVptr = bhkThreadMemorySource_vftable_IMemoryHeap;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    if (MemoryManager_QExternalHavokAllocator((char*)&MemoryManager_Instance_cbuffer) == (unsigned long long)memoryHeapVptr) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_SetExternalHavokAllocator((char*)&MemoryManager_Instance_cbuffer, 0);
    }
    Opaque_1410e1a10_memoryRoot* memoryRoot = (Opaque_1410e1a10_memoryRoot*)this->memoryRoot;
    if (memoryRoot)
        VirtualFree(memoryRoot, 0, 0x8000);  // 0x8000 = MEM_RELEASE
    DeleteCriticalSection((LPCRITICAL_SECTION) & this->lock);
    IMemoryHeap_dtor_ebe10(memoryHeapVptr);
    hkMemoryAllocator_dtor_aa700((void**)this);
}

// sub_1410e1ae0  name: bhkThreadMemorySource::blockAlloc  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x1 of hkMemoryAllocator; Havok's name for it; CommonLib: BlockAlloc)
// Lock-guarded allocate-with-retry loop over the MM singleton (sub_1410e1ae0).
void* bhkThreadMemorySource::blockAlloc(int numBytes /* src: GUESS (high) */) {
    SKD_FN(1410e1ae0);
    unsigned retryState = 0;  // src: GUESS (low) threaded through sub_140cdde40
    CRITICAL_SECTION* heapLock = (CRITICAL_SECTION*)&this->lock;  // src: GUESS (medium) BSCriticalSection at 0x10
    size_t requestSize = numBytes;  // src: GUESS (medium) unaligned request size
    unsigned long long alignedSize = ((unsigned long long)numBytes + 0xF) & 0xFFFFFFFFFFFFFFF0ULL;  // src: GUESS (medium) rounded to 16 bytes
    int numBytesInOut = numBytes;  // src: GUESS (low) passed by address to sub_1410e3660
    void* block;  // src: GUESS (medium) allocation result
    for (;;) {
        EnterCriticalSection(heapLock);
        block = this->BaseBlockAllocate(alignedSize, (unsigned int*)&numBytesInOut);  // src: GUESS (low)
        if (heapLock)
            LeaveCriticalSection(heapLock);
        if (block)
            break;
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        block = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, requestSize, 0x10, true);  // src: GUESS (low)
        if (block) {
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            MemoryManager_Size((char*)&MemoryManager_Instance_cbuffer, block, 0);  // src: GUESS (low)
            return block;  // src: GUESS (low)
        }
        IMemoryHeap* memHeap = &static_cast<IMemoryHeap&>(*this);  // src: GUESS (low) __vftable_IMemoryHeap_ subobject
        if (!this)
            memHeap = 0;
        unsigned char freeFlag = 0;  // src: GUESS (low) out-flag for sub_140cdde40
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        retryState = MemoryManager_ProcessMemoryProblem(&MemoryManager_Instance_cbuffer, memHeap, retryState, &freeFlag);
    }
    return block;  // src: GUESS (low)
}

// sub_1410e1c80  name: bhkThreadMemorySource::bufAlloc  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x3 of hkMemoryAllocator; Havok's name for it; CommonLib: BufAlloc)
// Locked allocate-with-retry loop over the MM singleton; falls back to sub_140cde250 / sub_140cdde40 and records the result in *reqNumBytesInOut.
void* bhkThreadMemorySource::bufAlloc(int* reqNumBytesInOut /* src: COMMONLIB (vtable slot 0x3 reqNumBytesInOut) */) {
    SKD_FN(1410e1c80);
    unsigned failState = 0;  // src: GUESS (low) (accumulator passed to sub_140cdde40 and back)
    CRITICAL_SECTION* cs = (CRITICAL_SECTION*)&this->lock;  // src: GUESS (high) (this->lock is the BSCriticalSection)
    long long reqSize = *reqNumBytesInOut;  // src: GUESS (medium) (requested byte count read from *reqNumBytesInOut)
    void* block;  // src: GUESS (medium) (allocation result)
    for (;;) {
        {
            CSGuard g(cs);
            block = this->BaseBlockAllocate(((unsigned long long)reqSize + 0xF) & ~0xFULL, (unsigned int*)reqNumBytesInOut);  // src: GUESS (low)
        }
        if (block)
            break;
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        block = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, reqSize, 0x10u, true);  // src: GUESS (low)
        if (block) {
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            *reqNumBytesInOut = ((unsigned (*)(char* mm, void* p, unsigned))MemoryManager_Size)((char*)&MemoryManager_Instance_cbuffer, block, 0);  // src: GUESS (low)
            return block;  // src: GUESS (low)
        }
        IMemoryHeap* memHeap = &static_cast<IMemoryHeap&>(*this);  // src: GUESS (medium) (embedded IMemoryHeap interface at +0x8)
        if (!this)
            memHeap = 0;
        char failCode = (char)(unsigned long long)block;  // src: GUESS (low) (low byte of failed allocation)
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        failState = MemoryManager_ProcessMemoryProblem(&MemoryManager_Instance_cbuffer, memHeap, failState, &failCode);
    }
    return block;  // src: GUESS (low)
}

// sub_1410e1dd0  name: bhkThreadMemorySource::bufFree  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x4 of hkMemoryAllocator; Havok's name for it; CommonLib: BufFree)
// sub_1410e1dd0: range-checked dispatch on ptr (out-of-range -> mm alloc path, in-range -> sub_1410e3ab0)
void bhkThreadMemorySource::bufFree(void* ptr /* src: GUESS (high) */, int numBytes /* src: GUESS (high) */) {
    SKD_FN(1410e1dd0);
    // ptr outside [allocBase, addressSpaceEnd) is not a block owned by this source
    if ((unsigned long long)ptr < (unsigned long long)this->allocBase ||
        (unsigned long long)ptr >= (unsigned long long)this->addressSpaceEnd) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(ptr, true);
    } else {
        this->BaseFree(ptr, (long long)numBytes);
    }
}

// sub_1410e1e30  name: bhkThreadMemorySource::bufRealloc  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x5 of hkMemoryAllocator; Havok's name for it)
// Copies a2 into the vslot-0x18 buffer (length min(a3,*a4)), errno on failure, then range-dispatch on a2.
void* bhkThreadMemorySource::bufRealloc(void* ptrOld /* src: GUESS (high) */, int oldNumBytes /* src: GUESS (high) */, int* reqNumBytesInOut /* src: GUESS (high) */) {
    SKD_FN(1410e1e30);
    Opaque_1410e1e30_buf* buf = (Opaque_1410e1e30_buf*)(*(const bhkThreadMemorySource_vtbl**)(this))->bufAlloc(this, reqNumBytesInOut);  // src: GUESS (medium)
    int copyLen = *reqNumBytesInOut;  // src: GUESS (medium)
    if (oldNumBytes < copyLen)
        copyLen = oldNumBytes;
    if (copyLen) {
        if (buf) {
            if (ptrOld) {
                crt_memcpy(buf, ptrOld, copyLen);  // src: GUESS (low)
                goto label9;
            }
            crt_memset(buf, 0, copyLen);  // src: GUESS (low)
        }
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    }
label9:
    // Pointers outside the bhk address space go to MemoryManager; in-range ones are returned to the heap.
    if ((uintptr_t)ptrOld < (uintptr_t)this->allocBase || (uintptr_t)ptrOld >= (uintptr_t)this->addressSpaceEnd) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(ptrOld, true);
    } else {
        this->BaseFree(ptrOld, (long long)oldNumBytes);
    }
    return buf;  // src: GUESS (low)
}

// sub_1410e1f20  name: bhkThreadMemorySource::blockAllocBatch  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x6 of hkMemoryAllocator; Havok's name for it)
// Allocates numPtrs blocks of (rounded) blockSize into ptrsOut[] under the object's CS lock, with a fallback pool path.
void bhkThreadMemorySource::blockAllocBatch(void** ptrsOut /* src: GUESS (high) */, int numPtrs /* src: GUESS (high) */, int blockSize /* src: GUESS (high) */) {
    SKD_FN(1410e1f20);
    int outState = 0;  // src: GUESS (low) out-param of row allocators
    unsigned retryState = 0;  // src: GUESS (low) result of sub_140cdde40 retry
    unsigned retryStateSaved;  // src: GUESS (low) snapshot taken before locking
    char retryFlag = 0;  // src: GUESS (low) out-param of sub_140cdde40
    int alignedSize = (blockSize + 0xF) & 0xFFFFFFF0;  // src: GUESS (medium) block size rounded to 16
    long long alignedSize64 = alignedSize;  // src: GUESS (medium) 64-bit copy for allocators
    unsigned long long granuleCount = (unsigned long long)(alignedSize64 + 0xF) >> 4;  // src: GUESS (medium) size in 16-byte units
    CRITICAL_SECTION* lockCS = (CRITICAL_SECTION*)&this->lock;  // src: GUESS (high) BSCriticalSection at +0x10
    int largeBucket = ((unsigned long long)(alignedSize64 - 1)) >> 10;  // src: GUESS (low) large-list index

// sub_1410e49f0  name: `anonymous_namespace'::IsLargeRowBlockSize  // src: COMMUNITY (CrashLogger; the code agrees: tests large block size to choose the row allocator)
// sub_1410e49f0  name: `anonymous_namespace'::IsLargeRowBlockSize  // src: COMMUNITY (CrashLogger; the code agrees: tests large block size to choose the row allocator)
top:
    retryStateSaved = retryState;
    EnterCriticalSection(lockCS);
    if ((int)granuleCount >= 0x29) {
        if (largeBucket >= 8)
            goto L18;
        if (anonymous_namespace_IsLargeRowBlockSize((char*)(unsigned long long)(unsigned)alignedSize)) {
            if (numPtrs) {
                do {
                    char* rowPtr = (char*)&((Struct_bhkThreadMemorySource_rows_el*)this->rows)[(unsigned long long)((unsigned short*)this->largeRowIndexes)[(long long)largeBucket]];
                    void* block = this->BaseRowBlockAllocate(rowPtr, &outState, true);  // src: GUESS (low)
                    if (!block)
                        goto L18;
                    *ptrsOut++ = block;
                } while (--numPtrs);
            }
        } else if (numPtrs) {
            do {
                void* block = this->AllocLargeBlock(alignedSize64, (unsigned*)&outState);  // src: GUESS (low)
                if (!block)
                    goto L18;
                *ptrsOut++ = block;
            } while (--numPtrs);
        }
    } else if (numPtrs) {
        do {
            char* rowPtr = (char*)&((Struct_bhkThreadMemorySource_rows_el*)this->rows)[(unsigned long long)((unsigned short*)this->smallRowIndexes)[(long long)(int)granuleCount]];
            void* block = this->BaseRowBlockAllocate(rowPtr, &outState, true);  // src: GUESS (low)
            if (!block)
                goto L18;
            *ptrsOut++ = block;
        } while (--numPtrs);
    }
    goto L21;

L18:
    while (numPtrs) {
        void* block = this->BaseBlockAllocate(alignedSize64, (unsigned int*)&outState);  // src: GUESS (low)
        if (!block)
            break;
        *ptrsOut++ = block;
        --numPtrs;
    }

L21:
    if (lockCS)
        LeaveCriticalSection(lockCS);
    while (numPtrs != 0) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_1410e1f20_fallbackBlock* fallbackBlock = (Opaque_1410e1f20_fallbackBlock*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, alignedSize64, 0x10u, true);  // src: GUESS (low)
        if (!fallbackBlock) {
            IMemoryHeap* memoryHeapIface = (IMemoryHeap*)(this ? (char*)&static_cast<IMemoryHeap&>(*this) : nullptr);  // src: GUESS (low) IMemoryHeap subobject at +0x08
            retryFlag = 0;
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            retryState = MemoryManager_ProcessMemoryProblem(&MemoryManager_Instance_cbuffer, memoryHeapIface, retryStateSaved, &retryFlag);
            goto top;
        }
        *ptrsOut++ = fallbackBlock;
        --numPtrs;
    }
}

// sub_1410e2160  name: bhkThreadMemorySource::blockFreeBatch  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x7 of hkMemoryAllocator; Havok's name for it)
// Locks self+0x10, walks a3 pointers from a2 and dispatches each by address range to 3850/3910/140cde6a0 (under the critical section).
void bhkThreadMemorySource::blockFreeBatch(unsigned long long* ptrsIn /* src: GUESS (high) */, int numPtrs /* src: GUESS (high) */, int blockSize /* src: GUESS (high) */) {
    SKD_FN(1410e2160);
    // this->lock is the BSCriticalSection at +0x10.
    EnterCriticalSection((LPCRITICAL_SECTION) & this->lock);
    CsGuard g{(char*)&this->lock};  // src: GUESS (medium)
    // Round the requested size up to the 16-byte granule used by the row tables.
    int alignedSize = (blockSize + 0xF) & 0xFFFFFFF0;  // src: GUESS (medium)
    for (; numPtrs; --numPtrs) {
        Opaque_1410e2160_ptr* ptr = (Opaque_1410e2160_ptr*)*ptrsIn;  // src: GUESS (medium)
        unsigned long long endAddr;  // src: GUESS (medium)
        // Outside the block address space: hand straight to the MemoryManager path.
        if ((unsigned long long)ptr < (unsigned long long)this->allocBase ||
            (endAddr = (unsigned long long)this->addressSpaceEnd, (unsigned long long)ptr >= endAddr)) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(ptr, true);
        } else if ((unsigned long long)ptr < (unsigned long long)this->blockPageCommit ||
                   (unsigned long long)ptr >= endAddr) {
            this->BaseNonRowBlockFree((char*)ptr);
        } else {
            unsigned long long rowUnits = (unsigned long long)((long long)alignedSize + 0xF) >> 4;  // src: GUESS (low)
            long long rowIdx;  // src: GUESS (low)
            char* rowIndexes;  // src: GUESS (low)
            if ((int)rowUnits >= 0x29) {
                rowIdx = (int)(((unsigned long long)((long long)alignedSize - 1)) >> 0xA);
                rowIndexes = (char*)this->largeRowIndexes;
            } else {
                rowIdx = (int)rowUnits;
                rowIndexes = (char*)this->smallRowIndexes;
            }
            Opaque_1410e2160_rowBase* rowBase = (Opaque_1410e2160_rowBase*)&((Struct_bhkThreadMemorySource_rows_el*)this->rows)[(unsigned long long)((unsigned short*)rowIndexes)[rowIdx]];  // src: GUESS (low)
            bhkThreadMemorySource_BaseRowBlockFree(this, rowBase, ptr);  // src: GUESS (low)
        }
        ++ptrsIn;
    }
}

// sub_1410e22a0  name: bhkThreadMemorySource::getAllocatedSize  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x9 of hkMemoryAllocator; Havok's name for it; CommonLib: GetAllocatedSize)
size_t bhkThreadMemorySource::getAllocatedSize_1410e22a0(void* obj /* src: GUESS (high) */, int numBytes /* src: GUESS (high) */) {
    SKD_FN(1410e22a0);
    // Fast path: obj lies inside this allocator's address range.
    if ((unsigned long long)obj >= (unsigned long long)this->allocBase &&
        (unsigned long long)obj < (unsigned long long)this->addressSpaceEnd)
        return (unsigned int)(numBytes + 0xF) & 0xFFFFFFF0u;
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    return (size_t)((void* (*)(char* mm, void* p, int z))MemoryManager_Size)((char*)&MemoryManager_Instance_cbuffer, obj, 0);
}

// sub_1410e2560  name: bhkThreadMemorySource::Allocate  // src: COMMONLIB (vtable slot 0x8: void* Allocate(std::size_t a_size, std::uint32_t a_alignment) override)
// sub_1410e2560: guard(a1+8) { EnterCriticalSection; r = sub_1410e31d0(a1-8,a2,&tmp); LeaveCriticalSection if nonnull; return r }
__int64 bhkThreadMemorySource::Allocate(ptrdiff_t size /* src: GUESS (low) */) {
    SKD_FN(1410e2560);
    Struct_1410e2560_self* self /* src: GUESS (high) */ = (Struct_1410e2560_self*)this;
    CsGuard_1410e2560 g;  // src: GUESS (medium)
    g.cs = (char*)&self->unk08;
    EnterCriticalSection((LPCRITICAL_SECTION)g.cs);
    __int64 tmp;  // src: GUESS (low)
    __int64 result = (__int64)bhkThreadMemorySource_AllocLargeBlock((bhkThreadMemorySource*)((char*)self - 8), size, (unsigned*)&tmp);  // src: GUESS (medium)
    return result;
}

// sub_1410e25d0  name: bhkThreadMemorySource::Deallocate  // src: COMMONLIB (vtable slot 0x9: void Deallocate(void* a_pointer, std::uint32_t) override)
// sub_1410e25d0: enter CS at this+8, call sub_1410e3850(this-8, a2), leave CS.
// self is the IMemoryHeap sub-object (+0x8), so the real bhkThreadMemorySource is self-8.
void bhkThreadMemorySource::Deallocate(void* ptr /* src: GUESS (medium) */) {
    SKD_FN(1410e25d0);
    Struct_1410e25d0_self* self = (Struct_1410e25d0_self*)this;
    CRITICAL_SECTION* cs = (CRITICAL_SECTION*)&self->unk08;
    EnterCriticalSection(cs);
    CsGuard_1410e25d0 g{cs};
    bhkThreadMemorySource_BaseNonRowBlockFree((bhkThreadMemorySource*)((char*)self - 8), (char*)ptr);
}

// sub_1410e2680  name: bhkThreadMemorySource::GetHeapStats  // src: COMMONLIB (vtable slot 0xc: void GetHeapStats(HeapStats* a_stats, bool a_fullBlockInfo) override)
// sub_1410e2680: large-block allocator getMemoryStatistics -- under the allocator's critical section (a1+8) fills
// the statistics record a2 (name, allocated/available/peak totals); a3 additionally walks every chunk from a1+0x58
// to the top chunk (a1+0x60) summing used/free bytes and the smallest/largest used chunk.
void bhkThreadMemorySource::GetHeapStats(char* stats /* src: GUESS (medium) */, bool fullBlockInfo /* src: GUESS (high) */) {
    SKD_FN(1410e2680);
    // `this` is the IMemoryHeap sub-object at +0x8 (retail: bhkThreadMemorySource's vtable for IMemoryHeap, slot 0xc); the object is `outer`
    bhkThreadMemorySource* outer = reinterpret_cast<bhkThreadMemorySource*>(reinterpret_cast<char*>(this) - 0x8);
    // The critical section sits at +8, inside the allocator's vtable/IMemoryHeap area.
    LPCRITICAL_SECTION cs = (LPCRITICAL_SECTION)(&outer->lock);  // src: GUESS (medium)
    EnterCriticalSection(cs);
    *(const char**)stats = bhkThreadMemorySource_GetHeapStats_pname;
    ((HeapStats*)stats)->memHeapSize = outer->addressSpaceSize;
    ((HeapStats*)stats)->memHeapCommitted = (u64)outer->addressSpaceEnd - (u64)outer->blockPageCommit - (u64)outer->allocBase + (u64)outer->commitEnd;
    ((HeapStats*)stats)->memAllocatedToBlocks = outer->totalAllocated;
    ((HeapStats*)stats)->numBlocks = outer->totalBlocks;
    int usedRowCount = outer->totalFreeBlocks;  // src: GUESS (low)
    ((HeapStats*)stats)->numFreeBlocks = usedRowCount;
    ((HeapStats*)stats)->heapOverhead = 0xd8;
    ((HeapStats*)stats)->freeListOverhead = (u64)outer->blockStart - (u64)outer->allocBase;
    ((HeapStats*)stats)->blockOverhead = (int)(outer->totalBlocks << 5);
    u64* chunk = ((u64*)outer->firstBlock);  // src: GUESS (medium)
    ((HeapStats*)stats)->memFreeInBlocks = (int)((((int)(*(uint32_t*)&outer->totalFreeBlocks) - outer->totalBlocks) << 5) - *(int*)&outer->blockStart - outer->totalAllocated + *(int*)&outer->commitEnd);
    long long pendingBytes = ((long long)(outer->totalBlocks - (int)(*(uint32_t*)&outer->totalFreeBlocks)) << 5) + outer->totalAllocated;  // src: GUESS (low)
    ((HeapStats*)stats)->smallestFreeBlock = 0xfffffff;
    ((HeapStats*)stats)->memUsedInBlocks = pendingBytes;
    ((HeapStats*)stats)->largestFreeBlock = 0;
    if (fullBlockInfo) {
        ((HeapStats*)stats)->memFreeInBlocks = 0;
        ((HeapStats*)stats)->memUsedInBlocks = 0;
        if (chunk) {
            do {
                u64 chunkBytes = *chunk & 0x1fffffffffffffffULL;  // src: GUESS (medium)
                u64 chunkSpan = chunkBytes + 0x20;  // src: GUESS (medium)
                if (*chunk & 0x4000000000000000ULL) {
                    ((HeapStats*)stats)->memFreeInBlocks += chunkSpan;
                    if (chunkBytes < ((HeapStats*)stats)->smallestFreeBlock)
                        ((HeapStats*)stats)->smallestFreeBlock = (int)chunkBytes;
                    if (chunkBytes > ((HeapStats*)stats)->largestFreeBlock)
                        ((HeapStats*)stats)->largestFreeBlock = (int)chunkBytes;
                    if (*chunk & 0x2000000000000000ULL)
                        ((HeapStats*)stats)->memHeapCommitted -= (unsigned)((((unsigned)(u64)chunk + (unsigned)chunkBytes + 0x20) & 0xfffc0000u) - (((unsigned)(u64)chunk + 0x3ffffu) & 0xfffc0000u));
                } else {
                    ((HeapStats*)stats)->memUsedInBlocks += chunkSpan;
                }
                if (chunk == ((u64*)outer->lastBlock))
                    break;
                chunk = (u64*)((char*)chunk + (*chunk & 0x1fffffffffffffffULL) + 0x20);
            } while (chunk);
            usedRowCount = ((HeapStats*)stats)->numFreeBlocks;
        }
        if (!usedRowCount)
            ((HeapStats*)stats)->smallestFreeBlock = 0;
    }
    ((HeapStats*)stats)->totalFree = ((HeapStats*)stats)->memFreeInBlocks - ((HeapStats*)stats)->memAllocatedToBlocks + ((HeapStats*)stats)->memHeapSize;
    if (cs)
        LeaveCriticalSection(cs);
}

// sub_1410e4900  name: bhkThreadMemorySource::~bhkThreadMemorySource  // src: COMMONLIB (vtable slot 0x0: ~bhkThreadMemorySource() override)
// bhkThreadMemorySource deleting dtor (sub_1410e4900): reset vtables, teardown, free if a2&5==5.
bhkThreadMemorySource* bhkThreadMemorySource::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1410e4900);
    ScopeGuard g{(char*)this};  // src: GUESS (low) -- RAII guard, no visible use
    (*(void**)this) = bhkThreadMemorySource_vftable;
    IMemoryHeap* imemHeap = &static_cast<IMemoryHeap&>(*this);  // src: GUESS (medium)
    (*(void**)&static_cast<IMemoryHeap&>(*this)) = bhkThreadMemorySource_vftable_IMemoryHeap;
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    if (((unsigned long long (*)(char* mgr /* src: GUESS (low) */))MemoryManager_QExternalHavokAllocator)((char*)&MemoryManager_Instance_cbuffer) == (unsigned long long)imemHeap) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        ((void (*)(char* mgr /* src: GUESS (low) */, unsigned long long arg /* src: GUESS (low) */))MemoryManager_SetExternalHavokAllocator)((char*)&MemoryManager_Instance_cbuffer, 0);
    }
    Opaque_1410e1a10_memoryRoot* memRoot = (Opaque_1410e1a10_memoryRoot*)this->memoryRoot;  // src: GUESS (low)
    if (memRoot)
        VirtualFree(memRoot, 0, 0x8000);
    DeleteCriticalSection((LPCRITICAL_SECTION) & this->lock);
    ((void (*)(void** obj /* src: GUESS (low) */))IMemoryHeap_dtor_ebe10)((void**)imemHeap);
    ((void (*)(void** obj /* src: GUESS (low) */))hkMemoryAllocator_dtor_aa700)((void**)this);
    if ((flags & 5) == 5)
        crt_global_delete(this, 0xD8);
    return this;
}
