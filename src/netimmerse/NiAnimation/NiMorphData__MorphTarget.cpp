// NiMorphData__MorphTarget: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiMorphData__MorphTarget.h
#include "ni_stream_binary.h"
#include "types/NiMorphData__MorphTarget.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "skd_ints.h"
#include <stdint.h>
#include "free_global_block.h"
#include "global_names.h"  // global names
namespace {
// Struct_140f81930_morphEntry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f81930_morphEntry_2 {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f81930_morphEntry_2) == 0x10, "Struct_140f81930_morphEntry_2 layout");
}
// Opaque_140f81930_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f81930_buffer;
extern "C" void BSFixedString_Release(void* str);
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
namespace {
// Struct_140f81b40_buf: a record only this function uses, as far as it is known; src: SHAPE (used as NiMorphData::MorphTarget by the code it comes from or goes to, field names from there)
struct Struct_140f81b40_buf {
    long long targetVerts;                    // 00
    unsigned char name[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f81b40_buf) == 0x10, "Struct_140f81b40_buf layout");
}

// sub_140f81930  name: NiMorphData::MorphTarget::~MorphTarget  // src: FO4_PDB (order: between 140f81850 and 140f819c0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 102, here 124)
// sub_140f81930: once-init + mm-call on *a1, refcount release of a1+0x18, tail-call sub_140eb1100(a1+8).
long long NiMorphData__MorphTarget::Destruct_140f81930() {
    SKD_FN(140f81930);
    NiMorphData__MorphTarget* morphEntry /* src: GUESS (medium) */ = this;
    Opaque_140f81930_buffer* buffer = (Opaque_140f81930_buffer*)*(void**)morphEntry;  // src: GUESS (medium)
    FreeGameBlock(buffer);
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
    Opaque_140f819c0_newValue* oldValue = (Opaque_140f819c0_newValue*)slot->targetVerts;  // src: GUESS (high)
    MemoryManager::Instance().Deallocate(oldValue, 0);
    slot->targetVerts = newValue;
}

// sub_140f81a50  name: NiMorphData::MorphTarget::LoadBinary  // src: FO4_PDB (order: between 140f819c0 and 140f81fb0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 170, here 233)
// the name, then recordCount vertices
void NiMorphData__MorphTarget::LoadBinary(NiStream* owner /* src: GUESS (low) */, unsigned int recordCount /* src: GUESS (medium) */) {
    SKD_FN(140f81a50);
    char** outArray /* src: GUESS (medium) */ = (char**)this;
    owner->LoadFixedString((long long*)(outArray + 1));
    u64 hi;
    unsigned long long lo = _umul128(12ULL, recordCount, &hi);
    u64 byteSize = hi ? ~0ULL : lo;  // saturate on overflow
    Struct_140f81a50_base* base = (Struct_140f81a50_base*)MemoryManager::Instance().Allocate(byteSize, 0, false);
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
    NiStreamLoadBinary(*owner, (float*)records, recordCount * 3);
}

// sub_140f81b40  name: NiMorphData::MorphTarget::SaveBinary  // src: FO4_PDB (order: between 140f819c0 and 140f81fb0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 88, here 104)
// the name, then count vertices
void NiMorphData__MorphTarget::SaveBinary(NiStream* stream /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    SKD_FN(140f81b40);
    Struct_140f81b40_buf* buf /* src: GUESS (low) */ = (Struct_140f81b40_buf*)this;
    stream->SaveFixedString((long long*)&buf->name);  // src: GUESS (medium) (the member after the data pointer)
    if (count) {
        NiStreamSaveBinary(*stream, (const float*)buf->targetVerts, 3 * count);
    }
}
