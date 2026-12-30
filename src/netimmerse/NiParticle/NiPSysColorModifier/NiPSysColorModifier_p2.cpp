// NiPSysColorModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysColorModifier.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysColorModifier.cpp.
#include "types/NiColorData.h"
#include "types/NiPSysModifier.h"
#include "types/NiPSysColorModifier.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <xmmintrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct NiCloningProcess;
struct NiPSysModifier;

namespace {
// Struct_140faa820_newRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140faa820_newRef {
    unsigned char _pad_0[0x8];
    unsigned char _refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiColorData)
};
static_assert(sizeof(Struct_140faa820_newRef) == 0x10, "Struct_140faa820_newRef layout");
}

namespace {
// Struct_140faa820_current: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140faa820_current {
    unsigned char _pad_0[0x10];
    int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* keys;  // 18  src: GUESS (low) (field of NiColorData)
    unsigned char _pad_20[0x4];
    unsigned char stride;  // 24  src: GUESS (low)
    unsigned char _pad_25[0x3];
};
static_assert(sizeof(Struct_140faa820_current) == 0x28, "Struct_140faa820_current layout");
}
extern "C" void NiPSysModifier_CopyMembers(NiPSysModifier* src, NiPSysModifier* dst, NiCloningProcess*);  // 140fa0f00
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" NiPSysModifier* NiPSysModifier_ctor_a12b0(NiPSysModifier*);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_141a62638[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
#define F(T, o) (*(T*)(d + (o)))
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
struct Obj {
    char d[0x40];
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete(void*) {}
    Obj() {
        // base ctor, then install vtable and clear the two trailing 8-byte slots
        NiPSysModifier_ctor_a12b0((NiPSysModifier*)this);
        F(void*, 0) = vtbl_141a62638;
        F(unsigned long long, 0x30) = 0;
        F(unsigned long long, 0x38) = 0;
    }
};
}

// sub_140faa290  name: NiPSysColorModifier::CopyMembers  // src: GUESS (confidence: medium) (calls a base-class copy helper on self into dst, then assigns self->unk30 onto dst, matching clone-s)
long long NiPSysColorModifier::CopyMembers(NiPSysColorModifier* dst /* src: GUESS (medium) */, char* cloneCtx /* src: GUESS (low) */) {
    SKD_FN(140faa290);
    NiPSysModifier_CopyMembers(this, dst, (NiCloningProcess*)cloneCtx);
    return dst->SetColorData((volatile long*)this->colorData);
}

// sub_140faa820  name: NiPSysColorModifier::SetColorData  // src: FO4_PDB (NiPSysColorModifier::SetColorData, Diaphora partial match (Same rare KOKA hash, ratio 0.959), agrees with candidate rank 1)
// sub_140faa820: swap refcounted ptr at +0x30 (release old), zero +0x38, load two dwords from its array.
__int64 NiPSysColorModifier::SetColorData(volatile long* newRef /* src: GUESS (medium) */) {
    SKD_FN(140faa820);
    NiColorData* oldRef = this->colorData;  // src: GUESS (high)
    if ((volatile long*)oldRef != newRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)((Struct_140faa820_newRef*)newRef)->_refCount);
        this->colorData = (NiColorData*)(newRef);
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
            ((NiRefObject*)oldRef)->DeleteThis();
    }
    // Clear unk38 and unk3C together as one 64-bit store.
    *(s64*)&this->loKeyTime = 0;  // src: GUESS (confidence: medium) (read off the code: member s64)
    Struct_140faa820_current* current = (Struct_140faa820_current*)*(__int64*)&this->colorData;  // src: GUESS (high)
    if (current) {
        int count = current->count;  // src: GUESS (medium)
        unsigned char stride = current->stride;  // src: GUESS (low)
        unsigned int* data = (unsigned int*)current->keys;  // src: GUESS (low)
        if (count) {
            *(unsigned int*)&this->loKeyTime = *data;
            *(unsigned int*)&this->hiKeyTime = *(unsigned int*)((char*)data + (unsigned int)stride * (unsigned int)(count - 1));
            return stride;  // src: GUESS (low)
        }
    }
    return (__int64)current;  // src: GUESS (low)
}

// sub_140faa6f0  name: NiPSysColorModifier::Create  // src: GUESS (confidence: medium) (0x40-byte object with NiPSysColorModifier-style vtable, allocated under tag 0x42)
// sub_140faa6f0: NiPSysColorModifier factory: under alloc-tag scope 0x42 allocate 0x40 bytes, run base ctor, zero +0x30/+0x38; returns object or null.
// static
void* NiPSysColorModifier::Create() {
    SKD_FN(140faa6f0);
    TagScope g(0x42);
    return new Obj;
}
