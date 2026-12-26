// BSSmallBlockAllocatorUtil__UserPoolBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSmallBlockAllocatorUtil__UserPoolBase.h
#include "types/BSSmallBlockAllocatorUtil__UserPoolBase.h"
#include <windows.h>

// Opaque_140ce9710_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ce9710_extra;

// Opaque_140ce9710_page: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ce9710_page;
extern "C" char vtbl_141a22900[];
extern "C" unsigned long long BSSmallBlockAllocator_AllocBlockPage(void* heap, void* out, unsigned char grow);  // 140ceacc0
extern "C" unsigned long long* BSSmallBlockAllocatorUtil_Pool_AddPage(void* pool, void* page, void* extra);  // 140ce9610
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_140ce9710  name: BSSmallBlockAllocatorUtil::UserPoolBase::UserPoolBase  // src: FO4_PDB (??0UserPoolBase@BSSmallBlockAllocatorUtil@@IEAA@PEAVBSSmallBlockAllocator@@_KI@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 11.4)
// sub_140ce9710 -- BSSmallBlockAllocatorUtil::UserPoolBase constructor(heap, itemSize, minCount):
// zero the pool fields, remember the owning allocator (+0x28), min block count (+0x30) and the
// 8-aligned item size (+0x24). If an allocator was given, under its critical section (+0x1208)
// fetch fresh arena pages (sub_140ceacc0) and add them to the pool (sub_140ce9610) until the pool
// holds at least `minCount` blocks (+0x18) or no page comes back.
BSSmallBlockAllocatorUtil__UserPoolBase* BSSmallBlockAllocatorUtil__UserPoolBase::UserPoolBase(char* heap /* src: GUESS (high) (allocator, stored at +0x28) */, int itemSize /* src: GUESS (high) (requested item size, aligned to 8) */, unsigned minCount /* src: GUESS (high) (stored at +0x30) */) {
    SKD_FN(140ce9710);
    BSSmallBlockAllocatorUtil__UserPoolBase* self = this;
    *(void**)self = vtbl_141a22900;
    this->myPoolPageList = 0;
    this->myPoolCurrAlloc = 0;
    this->freeBlockCount = 0;
    *(long long*)&self->myPoolTotalBytes = 0;  // src: GUESS (confidence: medium) (read off the code: member BSSmallBlockAllocatorUtil__UserPoolBase)
    *(char**)&this->owner = heap;
    this->initialReserve = minCount;
    this->myPoolElementSize = (itemSize + 7) & 0xFFFFFFF8u;
    if (!heap) return self;
    CRITICAL_SECTION* cs = (CRITICAL_SECTION*)(heap + 0x1208);  // src: GUESS (medium) (lock at allocator +0x1208)
    EnterCriticalSection(cs);
    Opaque_140ce9710_extra* extra = nullptr;  // src: GUESS (low) (out-param of sub_140ceacc0)
    while (*(unsigned int*)&self->freeBlockCount < minCount) {
        Opaque_140ce9710_page* page = (Opaque_140ce9710_page*)BSSmallBlockAllocator_AllocBlockPage(heap, &extra, true);  // src: GUESS (high) (fresh arena page)
        if (!page) break;
        BSSmallBlockAllocatorUtil_Pool_AddPage(&self->myPoolPageList, page, extra);
    }
    if (cs) LeaveCriticalSection(cs);
    return self;
}

// sub_140ceb160  name: BSSmallBlockAllocatorUtil::UserPoolBase::`scalar deleting destructor'  // src: FO4_PDB (BSSmallBlockAllocatorUtil::UserPoolBase::`scalar deleting destructor', vtable sim 0.73)
// sub_140ceb160 -- BSSmallBlockAllocatorUtil::UserPoolBase deleting destructor: install the
// UserPoolBase vtable; if (flags & 1) free the 0x38-byte object. Returns the object pointer.
BSSmallBlockAllocatorUtil__UserPoolBase* BSSmallBlockAllocatorUtil__UserPoolBase::Destruct_140ceb160(char flags /* src: GUESS (medium) */) {
    SKD_FN(140ceb160);
    BSSmallBlockAllocatorUtil__UserPoolBase* self /* src: GUESS (high) */ = this;
    *(void**)self = vtbl_141a22900;
    if (flags & 1) operator_delete_sized(self, 0x38);
    return self;
}
