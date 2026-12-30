// BSPathingRestrictions: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingRestrictions.h
#include "types/BSPathingRestrictions.h"
#include "types/PathingStreamSaveGame.h"
#include "skd_ints.h"
#include "types/Struct_1407bb900.h"
#include "types/MemoryManager.h"
#include "types/PathingStreamLoadGame.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names
struct BSPathingStreamWrite;
namespace {
// Struct_141244990_self_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141244990_self::unk00; class not known)
struct Struct_141244990_self_unk00 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_141244990_self_unk00) == 0x14, "Struct_141244990_self_unk00 layout");
}
namespace {
// Struct_141244990_self: a record only this function uses, as far as it is known; src: SHAPE (used as BSPathingRestrictions by the code it comes from or goes to, field names from there)
struct Struct_141244990_self {
    Struct_141244990_self_unk00* avoidNodeArray;  // 00
    unsigned char areaRestrictions[0x8];            // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141244990_self) == 0x10, "Struct_141244990_self layout");
}
extern "C" long long BSPathingAvoidNode_Write(void* elem, BSPathingStreamWrite* obj);  // 1411fe750
extern "C" __int64 SaveFourFloats(void* self, PathingStreamSaveGame* obj);  // 141251df0
struct BSPathingStreamRead;
struct MemoryManager;
namespace {
// Struct_141244a20_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141244a20_unk00_el {
    unsigned char avoidNode[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x1C];
};
static_assert(sizeof(Struct_141244a20_unk00_el) == 0x24, "Struct_141244a20_unk00_el layout");
}
namespace {
// Struct_141244a20_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141244a20_arr {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141244a20_arr) == 0x18, "Struct_141244a20_arr layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void BSTArray_dtor_6cf60(void* self);  // 14046cf60
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" long long BSPathingSearchAreaRestrictions_Read(char* self, PathingStreamLoadGame* arStream);  // 141251e50
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" void BSTArray_ConstructDefaultItems_bb900(void* arr, int start, unsigned int count);  // 1407bb900
extern "C" void BSPathingAvoidNode_Read(void* elem, BSPathingStreamRead* stream);  // 1411fe7f0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
// 140ce0f30
namespace {
struct Mem0 {
    char d[0x10];
    __forceinline Mem0() {
        *(uint64_t*)&d[0] = 0;
        *(uint64_t*)&d[8] = 0;
        BSTArrayHeapAllocator_ctor(d);
    }
    __forceinline ~Mem0() { BSTArrayHeapAllocator_dtor(this); }
};

struct Mem1 {
    char d[0x08];
    __forceinline Mem1() {
        *(uint64_t*)&d[0] = 0;
        BSTArrayBase_ctor(d);
    }
};

struct RefArrayObj {
    Mem0 m0;
    Mem1 m1;
    volatile long refCount;
    uint32_t pad1C;

    static __forceinline void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // MemoryManager::GetThreadScrapHeap
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static __forceinline void operator delete(void* p) noexcept {
        operator_delete_sized((__int64)p);
    }

    __forceinline RefArrayObj() : m0(), m1(), refCount(0), pad1C(0) {}
};
}

// sub_141244990  name: BSPathingRestrictions::Write  // src: FO4_PDB (BSPathingRestrictions::Write, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.875), agrees with candidate rank 1)
// sub_141244990: vfunc(count) on a2, per-element sub_1411fe750 over a1's array (stride 0x24), then tail-call sub_141251df0(a1+8, a2).
__int64 BSPathingRestrictions::Write(PathingStreamSaveGame* arStream /* name src: FO4_PDB */) {
    SKD_FN(141244990);
    Struct_141244990_self* self /* src: GUESS (medium) */ = (Struct_141244990_self*)this;
    unsigned __int64 count = 0;  // src: GUESS (medium) element count read from self's array header
    u64 byteOffset = 0;  // src: GUESS (high) running offset, stride 0x24 per element
    if (self->avoidNodeArray)
        count = self->avoidNodeArray->unk10;
    else
        count = 0;
    // vtbl slot vf4 (+0x20) receives the element count
    ((void (*)(void*, unsigned int))(*(PathingStreamSaveGame_vtbl**)(arStream))->DoWrite_4)(arStream, count);
    if ((unsigned int)count) {
        do {
            BSPathingAvoidNode_Write((char*)*(void**)(self->avoidNodeArray) + byteOffset, arStream);
            byteOffset += 0x24;
            --count;
        } while (count);
    }
    return SaveFourFloats(&self->areaRestrictions, arStream);
}

// sub_141244a20  name: BSPathingRestrictions::Read  // src: FO4_PDB (?Read@BSPathingRestrictions@@QEAAXAEAVBSPathingStreamRead@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 10.1)
// sub_141244a20: deserializes a ref-counted array of 0x24-byte elements and trailing state from a stream.
long long BSPathingRestrictions::Read(PathingStreamLoadGame* src /* src: GUESS (medium) */) {
    SKD_FN(141244a20);
    RefArrayObj** slot /* src: GUESS (medium) */ = (RefArrayObj**)this;
    unsigned int elemCount = 0;  // src: GUESS (medium) count read from the stream
    ((void (*)(char*, unsigned int*))(*(PathingStreamLoadGame_vtbl**)(src))->DoRead_4)((char*)src, &elemCount);
    if (elemCount) {
        RefArrayObj* newObj = new RefArrayObj();  // src: GUESS (medium)
        RefArrayObj* oldObj = *slot;  // src: GUESS (medium)
        if (oldObj != newObj) {
            if (newObj)
                _InterlockedIncrement(&newObj->refCount);
            *slot = newObj;
            // release the previous holder, freeing it on the last reference
            if (oldObj && _InterlockedExchangeAdd(&oldObj->refCount, -1) == 1) {
                BSTArray_dtor_6cf60(oldObj);
                operator_delete_sized((__int64)oldObj);
            }
        }

        Struct_1407bb900* arr = (Struct_1407bb900*)*slot;  // src: GUESS (medium) element array header
        unsigned int wantCount = elemCount;  // src: GUESS (medium)
        if (wantCount) {
            unsigned int curSize = arr->count;  // src: GUESS (medium)
            if (wantCount != curSize) {
                unsigned int capacity = (arr->unk08);  // src: GUESS (medium)
                if (wantCount > capacity) {
                    bool grown;  // src: GUESS (low)
                    if (capacity == 0)
                        grown = BSTArrayHeapAllocator_Allocate(arr, wantCount, 0x24);
                    else
                        grown = BSTArrayHeapAllocator_Reallocate(arr, wantCount, curSize, 0, 0, 0x24);
                    if (!grown)
                        goto after_resize;
                    unsigned int curSize2 = arr->count;  // src: GUESS (medium)
                    BSTArray_ConstructDefaultItems_bb900(arr, curSize2, wantCount - curSize2);
                } else if (wantCount >= curSize) {
                    unsigned int addCount = wantCount - curSize;  // src: GUESS (medium)
                    char* elemPtr = (char*)((Struct_141244a20_unk00_el*)arr->records)[curSize].avoidNode;  // src: GUESS (medium) first new element
                    if (wantCount != curSize) {
                        char* fieldPtr = elemPtr + 0x14;  // src: GUESS (low)
                        size_t remaining = addCount;  // src: GUESS (medium)
                        do {
                            *(uint32_t*)elemPtr = 0;
                            *(uint64_t*)(fieldPtr - 0x10) = 0;
                            *(uint64_t*)(fieldPtr - 0x8) = 0;
                            *(uint32_t*)fieldPtr = 0;
                            elemPtr += 0x24;
                            fieldPtr += 0x24;
                            --remaining;
                        } while (remaining);
                    }
                }
                arr->count = wantCount;
            }
        } else {
            arr->count = 0;
        }

    after_resize:
        unsigned int i = 0;  // src: GUESS (high) loop index
        if (elemCount > 0) {
            do {
                char* base = **(char***)slot;  // src: GUESS (medium) element array base
                BSPathingAvoidNode_Read(base + 0x24ULL * i, src);
                ++i;
            } while (i < elemCount);
        }
    }
    return BSPathingSearchAreaRestrictions_Read((char*)(slot + 1), src);
}
