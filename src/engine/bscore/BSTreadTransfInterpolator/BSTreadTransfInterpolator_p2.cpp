// BSTreadTransfInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTreadTransfInterpolator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSTreadTransfInterpolator.cpp.
#include "types/NiRefObject.h"
#include "types/NiFloatData.h"
#include "types/BSTreadTransfInterpolator.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MemoryManager;
struct NiKeyBasedInterpolator;

namespace {
// Struct_140f8ccf0_d_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f8ccf0_d_2 {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x20];          // 0C  src: SHAPE (embedded object: address only)
    unsigned char unk2C[0x4];           // 2C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f8ccf0_d_2) == 0x30, "Struct_140f8ccf0_d_2 layout");
}

namespace {
// Struct_140f8ccf0_rawBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f8ccf0_rawBlock {
    unsigned long long count;           // 00  src: GUESS (low)
    unsigned char links[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f8ccf0_rawBlock) == 0x10, "Struct_140f8ccf0_rawBlock layout");
}

namespace {
// Struct_140f8ccf0_unk18_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f8ccf0_unk18_el {
    unsigned char unk00[0x40];          // 00  src: SHAPE (embedded object: address only)
    unsigned char name[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f8ccf0_unk18_el) == 0x48, "Struct_140f8ccf0_unk18_el layout");
}

namespace {
// Struct_140f8ccf0_links_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f8ccf0_links_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x40];
};
static_assert(sizeof(Struct_140f8ccf0_links_el) == 0x48, "Struct_140f8ccf0_links_el layout");
}

namespace {
// Struct_140f8ccf0_links: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f8ccf0_links {
    unsigned char _pad_0[0x40];
    unsigned char name[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f8ccf0_links) == 0x48, "Struct_140f8ccf0_links layout");
}

namespace {
// Struct_140f8ccf0_d: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f8ccf0_d {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x10];
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x10];
    unsigned int unk3C;  // 3C
};
static_assert(sizeof(Struct_140f8ccf0_d) == 0x40, "Struct_140f8ccf0_d layout");
}
namespace {
// Struct_140f8ccf0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f8ccf0_dst {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_140f8ccf0_dst) == 0x38, "Struct_140f8ccf0_dst layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" long long NiKeyBasedInterpolator_CopyMembers(NiKeyBasedInterpolator*, NiKeyBasedInterpolator*, void*);  // 140f6e5a0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" void BSTreadTransfInterpolator_LinkInfo_ctor(void*);  // 140f8d280
extern "C" void BSFixedString_Release_AtOffset_0x40(void*);  // 140f8d310

// sub_140f8ccf0  name: BSTreadTransfInterpolator::CopyMembers  // src: FO4_PDB (BSTreadTransfInterpolator::CopyMembers, name bridge: our GUESS name, sim 0.69, call graph consistent)
// sub_140f8ccf0: copy-assign of a 0x48-stride element array (count +0x20, data +0x18, refcounted handle +0x30)
unsigned long long BSTreadTransfInterpolator::CopyMembers(BSTreadTransfInterpolator* dst__p /* src: FO4_PDB */, long long cloning /* src: GUESS (low) */) {
    SKD_FN(140f8ccf0);
    BSTreadTransfInterpolator* dst /* src: GUESS (medium) */ = dst__p;
    NiKeyBasedInterpolator_CopyMembers(this, dst, (void*)cloning);  // retail forwards r8 (the cloning process)
    char* oldArray = (char*)dst->links;  // this: GUESS (medium)
    if (oldArray) {
        char** oldHeader = (char**)(oldArray - 8);  // this: GUESS (medium)
        CRT_EHVectorDestructorIterator(oldArray, 0x48, *(unsigned long long*)(oldArray - 8), BSFixedString_Release_AtOffset_0x40);
        operator_delete_array_sized(oldHeader, 0x48ull * *(unsigned long long*)oldHeader + 8);
    }
    dst->numLinks = this->numLinks;
    unsigned long long count = this->numLinks;  // this: GUESS (high)
    u64 bytes = 0x48ull * count;  // this: GUESS (medium)
    if (count > 0x38E38E38E38E38Eull)  // overflow guard for 0x48 stride
        bytes = 0xFFFFFFFFFFFFFFFFull;
    u64 allocSize = bytes + 8;  // this: GUESS (medium)
    if (allocSize < bytes)
        allocSize = 0xFFFFFFFFFFFFFFFFull;
    if (MemoryManager_Instance_uiinitFence != 2)  // lazy one-time init of the memory manager
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140f8ccf0_rawBlock* rawBlock = (Struct_140f8ccf0_rawBlock*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, false);  // this: GUESS (medium)
    unsigned i = 0;  // this: GUESS (high)
    char* newData;  // this: GUESS (medium)
    if (rawBlock) {
        rawBlock->count = count;
        newData = (char*)&rawBlock->links;
        EHVectorConstructorIterator(newData, 0x48, count, BSTreadTransfInterpolator_LinkInfo_ctor, BSFixedString_Release_AtOffset_0x40);
    } else {
        newData = 0;
    }
    dst->links = newData;
    if (this->numLinks) {
        do {
            BSFixedString_assign_b11e0(((Struct_140f8ccf0_unk18_el*)dst->links)[i].name,
                                       (char*)((Struct_140f8ccf0_links*)this->links)->name + 0x48ull * i);
            {
                Struct_140f8ccf0_d* s = (Struct_140f8ccf0_d*)((Struct_140f8ccf0_links_el*)this->links)[i].unk00;
                Struct_140f8ccf0_d* d = (Struct_140f8ccf0_d*)((Struct_140f8ccf0_unk18_el*)dst->links)[i].unk00;
                d->unk00 = s->unk00;
                d->unk04 = s->unk04;
                d->unk08 = s->unk08;
                _mm_storeu_si128((__m128i*)((Struct_140f8ccf0_d_2*)d)->unk0C, _mm_loadu_si128((const __m128i*)((Struct_140f8ccf0_d_2*)s)->unk0C));
                d->unk1C = s->unk1C;
            }
            {
                Struct_140f8ccf0_d* s = (Struct_140f8ccf0_d*)((Struct_140f8ccf0_links_el*)this->links)[i].unk00;
                Struct_140f8ccf0_d* d = (Struct_140f8ccf0_d*)((Struct_140f8ccf0_unk18_el*)dst->links)[i].unk00;
                d->unk20 = s->unk20;
                d->unk24 = s->unk24;
                d->unk28 = s->unk28;
                _mm_storeu_si128((__m128i*)((Struct_140f8ccf0_d_2*)d)->unk2C, _mm_loadu_si128((const __m128i*)((Struct_140f8ccf0_d_2*)s)->unk2C));
                d->unk3C = s->unk3C;
            }
        } while (++i < this->numLinks);
    }
    volatile signed __int32* dstRef = (volatile int*)dst->lerpData;  // this: GUESS (medium)
    volatile NiFloatData* srcRef = this->lerpData;  // this: GUESS (medium)
    if (dstRef != (volatile signed __int32*)srcRef) {  // refcounted handle swap
        if (srcRef)
            _InterlockedIncrement((volatile long*)&srcRef->_refCount);
        *(volatile int**)&*(void**)&dst->lerpData = (volatile signed __int32*)srcRef;
        if (dstRef && _InterlockedExchangeAdd((volatile long*)(dstRef + 2), 0xFFFFFFFF) == 1)
            ((NiRefObject*)dstRef)->DeleteThis();
    }
    dst->currLerp = this->currLerp;
    unsigned result = *(unsigned int*)&this->diffLerp;  // this: GUESS (medium)
    *(unsigned int*)&dst->diffLerp = result;
    return result;
}
