// NiMorphData__MorphTarget: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiMorphData__MorphTarget.h
#include "types/NiMorphData__MorphTarget.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_140f81930_morphEntry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f81930_morphEntry_2 {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f81930_morphEntry_2) == 0x10, "Struct_140f81930_morphEntry_2 layout");
}
namespace {
}
// Opaque_140f81930_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f81930_buffer;
extern "C" void BSFixedString_Release(void* str);
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
namespace {
}
// Opaque_140f819c0_newValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f819c0_newValue;
struct MemoryManager;
namespace {
// Struct_140f81a50_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f81a50_base {
    unsigned char _pad_0[0x8];
    unsigned char z[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140f81a50_base) == 0x10, "Struct_140f81a50_base layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
namespace {
// Struct_140f81b40_buf: a record only this function uses, as far as it is known; src: SHAPE (used as NiMorphData::MorphTarget by the code it comes from or goes to, field names from there)
struct Struct_140f81b40_buf {
    long long targetVerts;                    // 00
    unsigned char name[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f81b40_buf) == 0x10, "Struct_140f81b40_buf layout");
}
typedef long long (*FnVirt18)(void*, long long, unsigned int, int*, int);

// sub_140f81930  name: NiMorphData::MorphTarget::~MorphTarget  // src: FO4_PDB (order: between 140f81850 and 140f819c0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 102, here 124)
// sub_140f81930: once-init + mm-call on *a1, refcount release of a1+0x18, tail-call sub_140eb1100(a1+8).
long long NiMorphData__MorphTarget::Destruct_140f81930() {
    SKD_FN(140f81930);
    NiMorphData__MorphTarget* morphEntry /* src: GUESS (medium) */ = this;
    Opaque_140f81930_buffer* buffer = (Opaque_140f81930_buffer*)*(void**)morphEntry;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(buffer, false);
    // release the refcounted object held at +0x18 (drop to zero -> destroy via vtable slot 1)
    NiRefObject* refObj = (NiRefObject*)*(volatile long**)&morphEntry->legacyInterpolator;  // src: GUESS (medium)
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        refObj->DeleteThis();
    return ((long long (*)(void*))BSFixedString_Release)(((Struct_140f81930_morphEntry_2*)morphEntry)->name);
}

// sub_140f819c0  name: NiMorphData::MorphTarget::ReplaceTargetVerts  // src: FO4_PDB (order: between 140f81850 and 140f81fb0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 89, here 100)
// sub_140f819c0: lazily inits global mm/once pair, releases old *a1 value via sub_140cde6a0, stores new value into *a1.
void NiMorphData__MorphTarget::ReplaceTargetVerts(void* newValue__p) {
    SKD_FN(140f819c0);
    NiMorphData__MorphTarget* slot /* src: GUESS (medium) */ = this;
    Opaque_140f819c0_newValue* newValue /* src: GUESS (medium) */ = (Opaque_140f819c0_newValue*)newValue__p;
    try {
        Opaque_140f819c0_newValue* oldValue = (Opaque_140f819c0_newValue*)slot->targetVerts;  // src: GUESS (high)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldValue, 0);
        slot->targetVerts = newValue;
    } catch (...) {
        throw;
    }
}

// sub_140f81a50  name: NiMorphData::MorphTarget::LoadBinary  // src: FO4_PDB (order: between 140f819c0 and 140f81fb0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 170, here 233)
// Allocates a count*12-byte record array into *a1 (zeroing each 12-byte record), then calls the vtable slot +0x10 of a2->[0x298] and accumulates the result into its +8 counter.
int NiMorphData__MorphTarget::LoadBinary(NiStream* owner /* src: GUESS (low) */, unsigned int recordCount /* src: GUESS (medium) */) {
    SKD_FN(140f81a50);
    char** outArray /* src: GUESS (medium) */ = (char**)this;
    owner->LoadFixedString((long long*)(outArray + 1));
    u64 hi;
    unsigned long long lo = _umul128(12ULL, recordCount, &hi);
    u64 byteSize = hi ? ~0ULL : lo;  // saturate on overflow
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Struct_140f81a50_base* base = (Struct_140f81a50_base*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, byteSize, 0, false);
    char* records = (char*)base;  // src: GUESS (medium)
    if (base) {
        if (recordCount) {
            char* cursor = (char*)&base->z;  // src: GUESS (medium)
            unsigned int remaining = recordCount;  // src: GUESS (medium)
            do {
                *(unsigned long long*)(cursor - 8) = 0;
                *(int*)cursor = 0;
                cursor += 12;
                --remaining;
            } while (remaining);
        }
    } else {
        records = nullptr;
    }
    *outArray = records;
    NiBinaryStream* subObj = owner->iStr;  // src: GUESS (low)
    int ioCount = 4;  // src: GUESS (low)
    int r = (*(int (**)(void*, char*, unsigned int, int*, int))(&subObj->_readFn))(
        subObj, records, recordCount * 12u, &ioCount, 1);
    *(int*)&subObj->_absoluteCurrentPos += r;  // running counter on the sub-object
    return r;
}

// sub_140f81b40  name: NiMorphData::MorphTarget::SaveBinary  // src: FO4_PDB (order: between 140f819c0 and 140f81fb0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 88, here 104)
// sub_140f81b40: forwards to sub_140ee4a50, then if a3!=0 calls obj->fp(+0x18) with 12*a3 bytes and accumulates into obj->count(+8).
long long NiMorphData__MorphTarget::SaveBinary(NiStream* stream /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    SKD_FN(140f81b40);
    Struct_140f81b40_buf* buf /* src: GUESS (low) */ = (Struct_140f81b40_buf*)this;
    long long retVal = stream->SaveFixedString((long long*)&buf->name);  // src: GUESS (medium) (retail: lea rdx,[rcx+0x8] -- the member after the data pointer)
    if (count) {
        NiBinaryStream* oStr = stream->oStr;
        long long handle = buf->targetVerts;  // src: GUESS (low)
        int elemSize = 4;  // src: GUESS (low)
        // bulk write of count records of 12 bytes each
        retVal = ((FnVirt18)oStr->_writeFn)(oStr, handle, 0xC * count, &elemSize, 1);
        *(int*)&oStr->_absoluteCurrentPos += (int)retVal;
    }
    return retVal;  // src: GUESS (low)
}
