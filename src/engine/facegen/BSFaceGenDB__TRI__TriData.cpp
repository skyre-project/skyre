// BSFaceGenDB__TRI__TriData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFaceGenDB__TRI__TriData.h
#include "types/BSFaceGenDB__TRI__TriData.h"
#include "types/BSFaceGenMorphDataHair.h"
#include "types/Struct_140428120.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/BSFaceGenMorphDataHead.h"
#include "types/FutBinaryFileC.h"
#include <intrin.h>
#include <stdint.h>
#include "mem_tag_ref8_release_rwlock.h"
#include "global_names.h"  // global names
struct BSFaceGenMorphDataHair;
struct MemoryManager;
namespace {
// Struct_140428120_sharedRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140428120_sharedRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140428120_sharedRef) == 0xC, "Struct_140428120_sharedRef layout");
}
namespace {
}
extern "C" char* BSTArrayBase_ctor(void* a);
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);
extern "C" bool fffReadTriFile(void* a, void* b, unsigned int c);
extern "C" BSFaceGenMorphDataHair* BSFaceGenMorphDataHair_ctor(BSFaceGenMorphDataHair* p, void* q);
extern "C" void sub_14042b2e0(void*);
extern "C" void BSFixedString_Release(void*);
// 140eb1100
namespace {
struct Str {
    char* p;
    ~Str() { BSFixedString_Release(this); }
};
struct Mid {
    char d[0x48];
    ~Mid() { sub_14042b2e0(this); }
};
struct Ptr {
    char* p;
    ~Ptr() {
        if (p) Rel8(p);
    }
};
struct X {
    char pad[8];
    Str s;
    Mid m;
    Ptr p;
    ~X() {
        if (p.p) {
            char* q = p.p;  // src: GUESS (medium) pointer being released
            p.p = 0;
            Rel8(q);
        }
    }
};
}

// sub_140428120  name: BSFaceGenDB::TRI::TriData::TriData  // src: FO4_PDB (order: between 140427dc0 and 1404282c0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 444, here 410)
// Builds a2-sourced sub-object at a1 (string + 3 ctor/dtor pairs + refcounted ptr at +0x58); returns a1.
char* BSFaceGenDB__TRI__TriData::TriData(FutBinaryFileC* src /* src: GUESS (medium) */, char* unusedArg3 /* src: GUESS (low) */, Struct_140428120* settings /* src: GUESS (medium) */) {
    SKD_FN(140428120);
    BSFaceGenDB__TRI__TriData* self /* src: GUESS (medium) */ = this;
    Struct_140428120_sharedRef* sharedRef = 0;  // src: GUESS (low)
    self->unk00 = 0;
    char* strData = (char*)&src->fname;  // src: GUESS (medium)
    if (*(unsigned long long*)&src->fileNameCapacity >= 0x10)
        strData = *(char**)strData;
    BSFixedString_ctor_b0f90(&self->fileName, strData);  // src: GUESS (low)
    BSTArrayHeapAllocator_ctor(&self->data);  // src: GUESS (low)
    BSTArrayBase_ctor(&self->diffMorphListBstArrayBase);  // src: GUESS (low)
    BSTArrayHeapAllocator_ctor(&self->statMorphList);  // src: GUESS (low)
    BSTArrayBase_ctor(&self->statMorphListBstArrayBase);  // src: GUESS (low)
    BSTArrayHeapAllocator_ctor(&self->additionalVerts);  // src: GUESS (low)
    BSTArrayBase_ctor(&self->additionalVertsBstArrayBase);  // src: GUESS (low)
    self->morphData = 0;
    unsigned int flags = 0;  // src: GUESS (medium)
    if (!settings->unk05)
        flags = settings->unk00;
    fffReadTriFile(src, &self->data, flags);  // src: GUESS (low)
    if (settings->unk04) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSFaceGenMorphDataHair* allocA = (BSFaceGenMorphDataHair*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (low)
        if (allocA)
            sharedRef = (Struct_140428120_sharedRef*)BSFaceGenMorphDataHair_ctor(allocA, &self->data);  // src: GUESS (low)
    } else {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSFaceGenMorphDataHead* allocB = (BSFaceGenMorphDataHead*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x68, 0, 0);  // src: GUESS (low)
        if (allocB)
            sharedRef = (Struct_140428120_sharedRef*)allocB->Construct((char*)&self->data);  // src: GUESS (low)
    }
    NiRefObject* oldRef = (NiRefObject*)self->morphData;  // src: GUESS (medium)
    if ((char*)oldRef != (char*)sharedRef) {
        if (sharedRef)
            _InterlockedIncrement((volatile long*)&sharedRef->refCount);
        *(char**)&self->morphData = (char*)sharedRef;
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
            oldRef->DeleteThis();
    }
    return (char*)self;  // src: GUESS (low)
}

// sub_1404282c0  name: BSFaceGenDB::TRI::TriData::~TriData  // src: FO4_PDB (order: between 140427d10 and 140428a20; position, no other candidate close, 2 direct neighbours paired; FO4 size 160, here 119)
// sub_1404282c0 -- dtor: reset the ref'd pointer at +0x58, then implicit member dtors (+0x58 ptr, +0x10 sub-object via sub_14042b2e0, +8 string via sub_140eb1100).
void BSFaceGenDB__TRI__TriData::Destruct_1404282c0() {
    SKD_FN(1404282c0);
    X* self = (X*)this;
    self->~X();
}
