// NiBlendInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBlendInterpolator.h
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stddef.h>
#include "types/NiBlendInterpolator.h"
#include <windows.h>
#include "types/NiKeyBasedInterpolator.h"
#include <stdint.h>
#include "types/NiObject.h"
#include "types/NiInterpolator.h"
#include "mem_tag_scope_field64.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_NiBlendInterpolator_interpArray_el.h"

namespace {
// Struct_140f5b7e0_dstArray: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140f5b7e0_dstArray {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x3];
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
};
}

namespace {
// Struct_140f5b7e0_srcArray: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140f5b7e0_srcArray {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x3];
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
};
}

namespace {
// Struct_NiBlendInterpolator_interpArray: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_NiBlendInterpolator_interpArray {
    unsigned char _pad_0[0x10];
    signed char unk10;  // 10
};
}

namespace {
// Struct_140f5c550_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140f5c550_base {
    unsigned char _pad_0[0x18];
    unsigned int updateTime;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140f5be50_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f5be50_e {
    long long unk00;                    // 00
    unsigned char unk08[0x4];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk0C[0x4];           // 0C  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x4];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk14[0x4];           // 14  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f5be50_e) == 0x18, "Struct_140f5be50_e layout");
}

namespace {
// Struct_140f5cba0_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f5cba0_block {
    unsigned long long count;           // 00  src: GUESS (medium)
    unsigned char entries[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f5cba0_block) == 0x10, "Struct_140f5cba0_block layout");
}

namespace {
// Struct_140f5be50_interpArray_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f5be50_interpArray_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_140f5be50_interpArray_el) == 0x20, "Struct_140f5be50_interpArray_el layout");
}

namespace {
// Struct_140f5b7e0_newObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f5b7e0_newObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f5b7e0_newObj) == 0x10, "Struct_140f5b7e0_newObj layout");
}

// Opaque_140f5b7e0_newObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f5b7e0_newObj;

// Opaque_140f5c190_otherObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f5c190_otherObj;

namespace {
// Struct_140f5c9f0_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f5c9f0_found {
    unsigned char _pad_0[0x28];
    long long singleInterpolator;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f5c9f0_found) == 0x30, "Struct_140f5c9f0_found layout");
}

namespace {
// Struct_140f5c550_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f5c550_entry {
    void* slotObj;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    char state;  // 10  src: GUESS (low)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_140f5c550_entry) == 0x18, "Struct_140f5c550_entry layout");
}

namespace {
// Struct_140f5c550_stateByte: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f5c550_stateByte {
    char nextHighPriority;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140f5c550_stateByte) == 0x8, "Struct_140f5c550_stateByte layout");
}

namespace {
// Struct_140f5c410_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f5c410_slot {
    void* interpolator;                        // 00  src: GUESS (medium)
    float weight;                        // 08  src: GUESS (low)
    unsigned int normalizedWeight;                 // 0C  src: GUESS (low)
    char priority;                         // 10  src: GUESS (low)
    unsigned char _pad_11[0x3];
    float easeSpinner;                        // 14  src: GUESS (medium)
    unsigned int updateTime;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140f5c410_slot) == 0x20, "Struct_140f5c410_slot layout");
}
extern "C" void** NiBlendInterpolator_InterpArrayItem_ctor(void** self);  // 140f5d440
extern "C" __int64 NiPointer_DecRefAndRelease(volatile long** refPtr);  // 140f5d460
extern "C" void NiInterpolator_CopyMembers(void* self, void* a2, void* a3);  // 140f6cba0
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
namespace {
struct AllocGuard {
    void* p;
    __forceinline AllocGuard(void* ptr) : p(ptr) {}
    __forceinline ~AllocGuard() { _ReadWriteBarrier(); }
};
}
extern "C" void NiInterpolator_RegisterStreamables();  // 140f6cbd0
extern "C" void NiInterpolator_SaveBinary(void* self, void* stream);  // 140f6cbe0
namespace {
// stream->binary->Write(data, count, &elemSize, 1) accumulating the byte count at binary+8.
__forceinline int Put(char* stream, const void* data, int size) {
    char* bin = *(char**)(stream + 0x2a0);
    int elem = size;
    int n = (*(int (**)(char*, const void*, long long, int*, int))((char*)bin + 0x18))(bin, data, size, &elem, 1);
    *(int*)(bin + 8) += n;
    return n;
}
}
extern "C" void NiInterpolator_IsEqual();  // 140f6cbf0
namespace {
struct ChannelEntry {
    void* ptr;                          // +0x00
    float baseWeight;                   // +0x08
    float finalWeight;                  // +0x0C
    uint8_t group;                      // +0x10
    uint8_t pad11[3];                   // +0x11
    float factor;                       // +0x14
    uint8_t pad18[8];                   // +0x18
};

struct BlendState {
    uint8_t pad00[0x18];
    uint8_t flags;                      // +0x18
    uint8_t count;                      // +0x19
    uint8_t mode;                       // +0x1A
    uint8_t singleIdx;                  // +0x1B
    uint8_t groupA;                     // +0x1C
    uint8_t groupB;                     // +0x1D
    uint8_t pad1E[2];                   // +0x1E
    ChannelEntry* arr;                  // +0x20
    uint8_t pad28[8];                   // +0x28
    float threshold;                    // +0x30
    uint8_t pad34[4];                   // +0x34
    float sumA;                         // +0x38
    float sumB;                         // +0x3C
    float maxFactorA;                   // +0x40
};
}
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
namespace {
struct HEnt {
    long long key;
    long long val;
    HEnt* next;
};
}
extern "C" char DAT_141a52ad8[];
namespace {
struct CtorGuard {
    char* p;
    __forceinline CtorGuard(char* q) : p(q) {}
    __forceinline ~CtorGuard() {}
};
}
extern "C" char vtbl_141a52ad8[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140f5b7e0  name: NiBlendInterpolator::CopyMembers  // src: LE_MAP (?CopyMembers@NiBlendInterpolator@@IAEXPAV1@AAVNiCloningProcess@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f5b7e0: clone an animation-sequence block (NiAnimation) from a1 into a2.
long long NiBlendInterpolator::CopyMembers(char* dst__p /* src: GUESS (medium) */, char* ctx /* src: GUESS (low) */) {
    NiBlendInterpolator* dst = (NiBlendInterpolator*)dst__p;
    SKD_FN(140f5b7e0);
    NiInterpolator_CopyMembers(this, dst, ctx);
    dst->flags = (char)this->flags;
    dst->arraySize = (char)this->arraySize;
    unsigned char count = (unsigned char)(char)this->arraySize;  // src: GUESS (medium)
    void* arrayData;  // src: GUESS (medium)
    if (count) {
        u64 count64 = count;  // src: GUESS (medium)
        u64 hi = 0;  // src: GUESS (medium)
        unsigned long long bytes = _umul128(count64, 0x20ULL, &hi);  // src: GUESS (medium)
        if (hi)
            bytes = ~0ULL;
        unsigned long long allocSize = bytes + 8;  // src: GUESS (medium)
        if (allocSize < bytes)
            allocSize = ~0ULL;
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        unsigned long long* block = (unsigned long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, false);  // src: GUESS (medium)
        AllocGuard guard(block);  // src: GUESS (high)
        if (block) {
            *block = count64;
            arrayData = block + 1;
            EHVectorConstructorIterator(
                arrayData,
                0x20,
                count64,
                (void(__cdecl*)(void*))NiBlendInterpolator_InterpArrayItem_ctor,
                (void(__cdecl*)(void*))NiPointer_DecRefAndRelease);
        } else {
            arrayData = 0;
        }
    } else {
        arrayData = 0;
    }
    dst->interpArray = arrayData;
    long long result = *(unsigned int*)&this->weightThreshold;  // src: GUESS (medium)
    *(unsigned int*)&dst->weightThreshold = result;
    if (((unsigned char)(char)this->flags & 1) == 0) {
        for (unsigned char i = 0; i < (unsigned char)(char)this->arraySize; ++i) {  // src: GUESS (medium)
            unsigned long long offset = (unsigned long long)i << 5;  // src: GUESS (medium)
            char* srcArray = (char*)this->interpArray;  // src: GUESS (medium)
            char* dstArray = (char*)dst->interpArray;  // src: GUESS (medium)
            NiObject* srcObj = (NiObject*)*(void**)(srcArray + offset);  // src: GUESS (medium)
            if (srcObj) {
                Opaque_140f5b7e0_newObj* newObj = (Opaque_140f5b7e0_newObj*)srcObj->CreateClone(ctx);  // src: GUESS (medium)
                NiRefObject* oldObj = (NiRefObject*)*(volatile int**)(dstArray + offset);  // src: GUESS (medium)
                if ((volatile int*)oldObj != (volatile int*)newObj) {
                    if (newObj)
                        _InterlockedIncrement((volatile long*)((Struct_140f5b7e0_newObj*)newObj)->refCount);
                    *(void**)(dstArray + offset) = newObj;
                    if (oldObj) {
                        if (_InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
                            oldObj->DeleteThis();
                    }
                }
            }
            ((Struct_140f5b7e0_dstArray*)((char*)dstArray + offset))->unk08 = ((Struct_140f5b7e0_srcArray*)((char*)srcArray + offset))->unk08;
            ((Struct_140f5b7e0_dstArray*)((char*)dstArray + offset))->unk0C = ((Struct_140f5b7e0_srcArray*)((char*)srcArray + offset))->unk0C;
            ((Struct_140f5b7e0_dstArray*)((char*)dstArray + offset))->unk10 = ((Struct_140f5b7e0_srcArray*)((char*)srcArray + offset))->unk10;
            ((Struct_140f5b7e0_dstArray*)((char*)dstArray + offset))->unk14 = ((Struct_140f5b7e0_srcArray*)((char*)srcArray + offset))->unk14;
            ((Struct_140f5b7e0_dstArray*)((char*)dstArray + offset))->unk18 = ((Struct_140f5b7e0_srcArray*)((char*)srcArray + offset))->unk18;
        }
        dst->interpCount = (char)this->interpCount;
        dst->singleIdx = (char)this->singleIdx;
        dst->singleTime = this->singleTime;
        dst->highPriority = (char)this->highPriority;
        result = (unsigned char)(char)this->nextHighPriority;
        dst->nextHighPriority = (char)result;
    }
    return result;
}

// sub_140f5bdd0  name: NiBlendInterpolator::RegisterStreamables  // src: FO4_PDB (NiBlendInterpolator::RegisterStreamables, vttail_end sim 1.00)
// sub_140f5bdd0: gate check, then virtual dispatch over a 0x20-stride element array unless flag 0x1 is set.
char NiBlendInterpolator::UpdateInterpolatorItems(NiStream* updateArg /* src: GUESS (low) */) {
    SKD_FN(140f5bdd0);
    char gateResult = ((char (*)(long long, long long))NiInterpolator_RegisterStreamables)((long long)this, (long long)updateArg);  // src: GUESS (medium)
    if (gateResult) {
        // flag 0x1 in unk18 skips the element dispatch
        if (!(this->flags & 1)) {
            for (unsigned char i = 0; i < this->arraySize; ++i) {  // src: GUESS (high) loop index over unk19 count
                // unk20 holds the element array base; elements are 0x20 bytes apart
                NiInterpolator* /* src: FO4_PDB */ element = (NiInterpolator*)*(long long*)(0x20LL * i + (long long)this->interpArray);  // src: GUESS (medium)
                if (element)
                    element->RegisterStreamables(updateArg);
            }
        }
        return 1;
    }
    return gateResult;  // src: GUESS (low)
}

namespace {
// one 0x20-byte entry of interpArray: the interpolator link, then the weights and priority of the entry
struct BlendEntry_140f5be50 {
    void* interpolator;               // 00
    float weight;                     // 08
    float normalizedWeight;           // 0C
    signed char priority;             // 10
    unsigned char unk11[0x3];         // 11
    float updateTime;                 // 14
    unsigned char unk18[0x8];         // 18
};
static_assert(sizeof(BlendEntry_140f5be50) == 0x20, "NiBlendInterpolator entry stride");

struct SaveStream_140f5be50;
// the output sink: a running byte count and the write callback
struct SaveSink_140f5be50 {
    unsigned char unknown00[8];   // 00
    unsigned int position;        // 08
    unsigned char unknown0C[12];  // 0C
    unsigned int (*write)(SaveSink_140f5be50* sink, const void* data, unsigned int size, unsigned int* count, unsigned int mode);  // 18

    template <class T>
    void WriteScalar(const T& value) {
        unsigned int size = sizeof(T);
        position += write(this, &value, sizeof(T), &size, 1);
    }
};
// the link callbacks: 12 slots, then the link writer at 60
struct SaveStreamOps_140f5be50 {
    void (*preceding[12])();                                        // 00
    void (*writeLink)(SaveStream_140f5be50* stream, void* object);  // 60
};
// the save stream: the callback table at 00, the output sink at 2A0
struct SaveStream_140f5be50 {
    SaveStreamOps_140f5be50* ops;     // 00
    unsigned char unknown08[0x298];   // 08
    SaveSink_140f5be50* output;       // 2A0
};
}

// sub_140f5be50  name: NiBlendInterpolator::SaveBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1b of NiObject; 188 of 190 other sourced functions in this slot have the name)
// NiAnimation: save-to-stream routine. After the (empty) base SaveBinary, writes the header bytes
// (+0x18/+0x19/+0x30), and, unless flag bit 0 of +0x18 is set, the per-field bytes and ints plus
// an array of 0x20-byte entries (count at +0x19) each preceded by a stream link-id (vtbl +0x60).
// body: MUDCRAB (unmapped/support/NiBlendInterpolator_f5be50.cpp)
void NiBlendInterpolator::SaveBinary(char* stream) {
    SKD_FN(140f5be50);
    NiInterpolator_SaveBinary(this, stream);
    SaveStream_140f5be50* out = (SaveStream_140f5be50*)stream;
    out->output->WriteScalar(this->flags);
    out->output->WriteScalar(this->arraySize);
    out->output->WriteScalar(this->weightThreshold);
    if (this->flags & 1)
        return;
    out->output->WriteScalar(this->interpCount);
    out->output->WriteScalar(this->singleIdx);
    out->output->WriteScalar(this->highPriority);
    out->output->WriteScalar(this->nextHighPriority);
    out->output->WriteScalar(this->singleTime);
    out->output->WriteScalar(this->highSumOfWeights);
    out->output->WriteScalar(this->nextHighSumOfWeights);
    out->output->WriteScalar(this->highEaseSpinner);
    // arraySize is the entry count for the 0x20-byte array at interpArray; the array pointer is read again on each pass
    for (unsigned char i = 0; i < this->arraySize; i++) {
        BlendEntry_140f5be50& entry = ((BlendEntry_140f5be50*)this->interpArray)[i];
        out->ops->writeLink(out, entry.interpolator);
        out->output->WriteScalar(entry.weight);
        out->output->WriteScalar(entry.normalizedWeight);
        out->output->WriteScalar(entry.priority);
        out->output->WriteScalar(entry.updateTime);
    }
    out->ops->writeLink(out, this->singleInterpolator);
}

// sub_140f5c190  name: NiBlendInterpolator::IsEqual  // src: LE_MAP (?IsEqual@NiBlendInterpolator@@UAE_NPAVNiObject@@@Z, grow rv6 G1 (name deferred to rv8: file was claimed by another lane))
// sub_140f5c190: deep-compare two records (header bytes, float fields, element array with vfunc equality, trailing fields).
bool NiBlendInterpolator::IsEqual(NiObject* other__p /* src: GUESS (low) second record of the same layout */) {
    SKD_FN(140f5c190);
    NiBlendInterpolator* other = (NiBlendInterpolator*)other__p;
    if (!((unsigned char (*)(char*, char*))NiInterpolator_IsEqual)((char*)this, (char*)other))
        return false;
    unsigned char count = this->arraySize;  // src: GUESS (medium) element count, also the loop bound
    if (count != other->arraySize)
        return false;
    unsigned char index = 0;  // src: GUESS (high) loop counter
    if (count) {
        do {
            char* selfElems = (char*)this->interpArray;  // src: GUESS (medium) element array of this
            char* otherElems = (char*)other->interpArray;  // src: GUESS (medium) element array of other
            unsigned long long elemOffset = 0x20ULL * index;  // src: GUESS (high) 0x20-byte element stride
            char* selfObj = *(char**)(elemOffset + selfElems);  // src: GUESS (medium) embedded object pointer
            Opaque_140f5c190_otherObj* otherObj = (Opaque_140f5c190_otherObj*)*(char**)(elemOffset + otherElems);  // src: GUESS (medium) embedded object pointer
            if (selfObj) {
                if (!otherObj || !(*(unsigned char (**)(void*, void*))(*(char**)selfObj + 0xE0))(selfObj, otherObj))
                    return false;
            } else if (otherObj) {
                return false;
            }
            if (*(float*)(elemOffset + otherElems + 0x8) != *(float*)(elemOffset + selfElems + 0x8) || *(float*)(elemOffset + otherElems + 0xC) != *(float*)(elemOffset + selfElems + 0xC) || *(unsigned char*)(elemOffset + selfElems + 0x10) != *(unsigned char*)(elemOffset + otherElems + 0x10) || *(float*)(elemOffset + otherElems + 0x14) != *(float*)(elemOffset + selfElems + 0x14))
                return false;
        } while (++index < this->arraySize);
    }
    NiKeyBasedInterpolator* selfKey;  // src: GUESS (medium) keyed interpolator of this
    return this->flags == other->flags && other->weightThreshold == this->weightThreshold && this->interpCount == other->interpCount && this->singleIdx == other->singleIdx && ((selfKey = this->singleInterpolator) == 0 || selfKey->IsEqual(other->singleInterpolator)) && this->singleInterpolator == other->singleInterpolator && other->singleTime == this->singleTime && this->highPriority == other->highPriority && this->nextHighPriority == other->nextHighPriority;
}

// sub_140f5c410  name: NiBlendInterpolator::AddInterpInfo  // src: FNV_XBOX_PDB (vtable slot 0x39 of NiBlendInterpolator, by order between named slots)
// Slot-table insert: find free/matching slot, swap refcounted ptr, update priority bytes.
char NiBlendInterpolator::AddInterpInfo(void* object__p /* src: GUESS (medium) */, float weight /* src: GUESS (low) */, char priority /* src: GUESS (medium) */, float value /* src: GUESS (low) */) {
    NiKeyBasedInterpolator* object = (NiKeyBasedInterpolator*)object__p;
    SKD_FN(140f5c410);
    unsigned char slotCount = this->arraySize;  // src: GUESS (medium)
    unsigned char i;  // src: GUESS (medium)
    for (i = 0; i < slotCount; ++i) {
        if (!((Struct_NiBlendInterpolator_interpArray_el*)this->interpArray)[(unsigned long long)i].unk00)
            break;
    }
    if (i == slotCount && !this->ReallocateArrays())
        return 0xff;
    Struct_140f5c410_slot* slot = (Struct_140f5c410_slot*)&((Struct_NiBlendInterpolator_interpArray_el*)this->interpArray)[(unsigned long long)i];  // src: GUESS (medium)
    NiRefObject* oldObject = (NiRefObject*)slot->interpolator;  // src: GUESS (high)
    if (oldObject != object) {
        // Take a reference on the new object and release the old one.
        if (object)
            _InterlockedIncrement((volatile long*)&object->_refCount);
        slot->interpolator = object;
        if (oldObject && _InterlockedExchangeAdd((volatile long*)&oldObject->_refCount, -1) == 1)
            oldObject->DeleteThis();
    }
    slot->easeSpinner = value;
    slot->weight = weight;
    slot->normalizedWeight = 0;
    slot->priority = priority;
    slot->updateTime = 0xff7fffff;
    if (priority > (char)this->nextHighPriority) {
        char otherPriority = this->highPriority;  // src: GUESS (low)
        if (priority <= otherPriority) {
            if (priority != otherPriority)
                this->nextHighPriority = priority;
        } else {
            this->nextHighPriority = otherPriority;
            this->highPriority = priority;
        }
    }
    ++this->interpCount;
    char slotIndexOrSentinel;  // src: GUESS (low)
    // First active slot records its index; otherwise the sentinel 0xff is stored.
    if (this->interpCount == 1) {
        slotIndexOrSentinel = i;
    } else {
        *(uint32_t*)&this->singleTime = 0xff7fffff;
        object = 0;
        slotIndexOrSentinel = 0xff;
    }
    this->singleIdx = slotIndexOrSentinel;
    this->singleInterpolator = object;
    this->flags |= 4;
    this->highSumOfWeights = 0xff7fffff;
    this->nextHighSumOfWeights = 0xff7fffff;
    this->highEaseSpinner = 0xff7fffff;
    return i;
}

// sub_140f5c550  name: NiBlendInterpolator::RemoveInterpInfo  // src: FNV_XBOX_PDB (vtable slot 0x3a of NiBlendInterpolator, by order between named slots)
// sub_140f5c550: release slot a2 (refcounted ptr), recompute slot state bytes at a1+0x18..0x40.
char* NiBlendInterpolator::RemoveInterpInfo(unsigned char slotIndex /* src: GUESS (medium) */) {
    SKD_FN(140f5c550);
    // Each slot is 0x20 bytes: refcounted object at +0, state byte at +0x10.
    Struct_140f5c550_entry* entry = (Struct_140f5c550_entry*)((Struct_140f5be50_interpArray_el*)this->interpArray)[slotIndex].unk00;  // src: GUESS (medium)
    NiRefObject* slotObj = (NiRefObject*)entry->slotObj;  // src: GUESS (medium)
    char oldState = entry->state;  // src: GUESS (medium)
    if (entry->slotObj) {
        entry->slotObj = 0;
        // Drop the slot's reference; destroy the object when it was the last one.
        if (_InterlockedExchangeAdd((volatile long*)&slotObj->_refCount, 0xFFFFFFFF) == 1)
            slotObj->DeleteThis();
    }
    Struct_140f5c550_stateByte* stateByte = (Struct_140f5c550_stateByte*)&this->nextHighPriority;  // src: GUESS (medium)
    if (oldState == this->highPriority || oldState == stateByte->nextHighPriority) {
        // The removed slot held the minimum state; rescan the remaining slots.
        unsigned char count = this->arraySize;  // src: GUESS (medium)
        char* stateAlias = (char*)&this->nextHighPriority;  // src: GUESS (medium)
        stateByte->nextHighPriority = 0x80;
        this->highPriority = (char)0x80;
        if (count) {
            char* cur = (char*)this->interpArray;  // src: GUESS (medium)
            s64 remaining = count;  // src: GUESS (medium)
            do {
                if (*(void**)cur) {
                    char slotState = ((Struct_NiBlendInterpolator_interpArray*)cur)->unk10;  // src: GUESS (medium)
                    if (slotState > *stateAlias) {
                        char cur1C = this->highPriority;  // src: GUESS (medium)
                        if (slotState <= cur1C) {
                            if (slotState < cur1C)
                                *stateAlias = slotState;
                        } else {
                            *stateAlias = cur1C;
                            this->highPriority = ((Struct_NiBlendInterpolator_interpArray*)cur)->unk10;
                        }
                    }
                }
                cur += 0x20;
                --remaining;
            } while (remaining);
            stateByte = (Struct_140f5c550_stateByte*)&this->nextHighPriority;
        }
    }
    char newCount = (char)this->interpCount - 1;  // src: GUESS (medium)
    this->interpCount = newCount;
    if (newCount == 1) {
        unsigned char count2 = this->arraySize;  // src: GUESS (medium)
        if (count2 == 2) {
            this->singleIdx = (slotIndex == 0);
        } else {
            unsigned char idx = 0;  // src: GUESS (medium)
            if (count2) {
                while (!((Struct_NiBlendInterpolator_interpArray_el*)this->interpArray)[idx].unk00) {
                    if (++idx >= count2)
                        goto LABEL_24;
                }
                this->singleIdx = idx;
            }
        }
    LABEL_24: {
        // Last remaining slot becomes the active one.
        char* base = (char*)this->interpArray;  // src: GUESS (medium)
        long long offset = 0x20LL * this->singleIdx;  // src: GUESS (medium)
        this->singleInterpolator = (NiKeyBasedInterpolator*)(*(void**)(offset + base));
        stateByte = (Struct_140f5c550_stateByte*)(unsigned long long)((Struct_140f5c550_base*)((char*)base + offset))->updateTime;
        *(uint32_t*)&this->singleTime = (unsigned int)(unsigned long long)stateByte;
    }
    } else if (!newCount) {
        // No slots left: reset the state bytes and times to their sentinel values.
        stateByte->nextHighPriority = 0x80;
        *(unsigned short*)&this->singleIdx = 0x80FF;
        this->singleInterpolator = 0;
        *(uint32_t*)&this->singleTime = 0xFF7FFFFF;
    }
    this->flags |= 4u;
    this->highSumOfWeights = 0xFF7FFFFF;
    this->nextHighSumOfWeights = 0xFF7FFFFF;
    this->highEaseSpinner = 0xFF7FFFFF;
    return (char*)stateByte;  // src: GUESS (low)
}

// sub_140f5c6b0  name: NiBlendInterpolator::Collapse  // src: FNV_XBOX_PDB (vtable slot 0x31 of NiBlendInterpolator, by order between named slots)
// Dispatch vfunc+0x188 over sub-object array (or tail-forward to +0x28 when flag at +0x1a == 1).
__int64 NiBlendInterpolator::Collapse_140f5c6b0() {
    SKD_FN(140f5c6b0);
    s64 retVal;  // src: GUESS (medium) (holds the value returned by the last dispatched call)
    if (this->interpCount == 1) {
        NiKeyBasedInterpolator* o = this->singleInterpolator;  // src: GUESS (low) (tail-forward target)
        return ((__int64 (*)(void*))(*(NiKeyBasedInterpolator_vtbl**)(o))->Collapse)(o);
    }
    for (unsigned char idx = 0; idx < this->arraySize; ++idx) {  // src: GUESS (high) (loop index over sub-object array)
        retVal = (long long)this->interpArray;
        NiBlendInterpolator* child = *(NiBlendInterpolator**)(retVal + ((unsigned __int64)idx << 5));  // src: GUESS (medium) (32-byte array element)
        if (child)
            retVal = ((__int64 (*)(void*))(*(const NiBlendInterpolator_vtbl**)(child))->Collapse)(child);
    }
    return retVal;  // src: GUESS (low)
}

// sub_140f5c720  name: NiBlendInterpolator::ComputeNormalizedWeights  // src: FO4_PDB (order: between 140f5c6b0 and 140f5c9a0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 576, here 621)
// sub_140f5c720: animation channel weight normalization and threshold/max-weight pass
void NiBlendInterpolator::ComputeNormalizedWeights() {
    SKD_FN(140f5c720);
    NiBlendInterpolator* self = this;
    uint8_t flags = self->flags;  // src: GUESS (high)
    if ((flags & 4) == 0)
        return;

    // Clear the dirty bit before recomputing.
    self->flags = flags & 0xFB;
    uint8_t mode = self->interpCount;  // src: GUESS (medium)
    if (mode == 1) {
        ((ChannelEntry*)self->interpArray)[self->singleIdx].finalWeight = 1.0f;
        return;
    }
    if (mode == 2) {
        self->ComputeNormalizedWeightsFor2();
        return;
    }

    uint32_t negFltMaxBits = 0xFF7FFFFFu;
    float negFltMax = *(float*)&negFltMaxBits;  // src: GUESS (high)

    float sumA = *(float*)&self->highSumOfWeights;  // src: GUESS (medium)
    if (sumA == negFltMax) {
        // Sum is uninitialised: reset accumulators and rebuild from channels.
        *(uint64_t*)&(*(float*)&self->highSumOfWeights) = 0;
        sumA = 0.0f;
        *(float*)&self->highEaseSpinner = 0.0f;
        uint8_t channelCount = self->arraySize;  // src: GUESS (medium)
        if (channelCount != 0) {
            ChannelEntry* entry = (ChannelEntry*)self->interpArray;  // src: GUESS (medium)
            size_t remaining = channelCount;  // src: GUESS (medium)
            do {
                if (entry->ptr != nullptr) {
                    uint8_t group = entry->group;  // src: GUESS (medium)
                    float weightedBase = entry->baseWeight * entry->factor;  // src: GUESS (medium)
                    if (group == (uint8_t)self->highPriority) {
                        *(float*)&self->highSumOfWeights = weightedBase + (*(float*)&self->highSumOfWeights);
                        float factor = entry->factor;  // src: GUESS (medium)
                        if (factor > (*(float*)&self->highEaseSpinner))
                            *(float*)&self->highEaseSpinner = factor;
                    } else if (group == self->nextHighPriority) {
                        *(float*)&self->nextHighSumOfWeights = weightedBase + (*(float*)&self->nextHighSumOfWeights);
                    }
                }
                ++entry;
                --remaining;
            } while (remaining != 0);
            sumA = *(float*)&self->highSumOfWeights;
        }
    }

    float maxFac = *(float*)&self->highEaseSpinner;  // src: GUESS (medium)
    float invMaxFac = 1.0f - maxFac;  // src: GUESS (medium)
    float total = invMaxFac * (*(float*)&self->nextHighSumOfWeights) + maxFac * sumA;  // src: GUESS (medium)
    float invTotal = (total > 0.0f) ? (1.0f / total) : 0.0f;  // src: GUESS (medium)

    // Scale each channel's weight by its group share.
    for (uint8_t i = 0; i < self->arraySize; ++i) {  // src: GUESS (high)
        ChannelEntry* channel = &((ChannelEntry*)self->interpArray)[i];  // src: GUESS (medium)
        if (channel->ptr != nullptr) {
            uint8_t group = channel->group;  // src: GUESS (medium)
            if (group == (uint8_t)self->highPriority) {
                channel->finalWeight = channel->baseWeight * (*(float*)&self->highEaseSpinner) * channel->factor * invTotal;
            } else if (group == self->nextHighPriority) {
                channel->finalWeight = invMaxFac * channel->baseWeight * channel->factor * invTotal;
            } else {
                channel->finalWeight = 0.0f;
            }
        }
    }

    float weightSum = 1.0f;  // src: GUESS (medium)
    if (self->weightThreshold > 0.0f) {
        // Drop weights below the threshold and total the survivors.
        weightSum = 0.0f;
        for (uint8_t i = 0; i < self->arraySize; ++i) {  // src: GUESS (high)
            ChannelEntry* channel = &((ChannelEntry*)self->interpArray)[i];  // src: GUESS (medium)
            if (channel->ptr != nullptr) {
                float weight = channel->finalWeight;  // src: GUESS (medium)
                if (weight != 0.0f) {
                    if (weight < self->weightThreshold) {
                        channel->finalWeight = 0.0f;
                        weight = 0.0f;
                    }
                    weightSum += weight;
                }
            }
        }
    }

    // Renormalise so the weights sum to one.
    if (weightSum != 1.0f) {
        float scale = (weightSum > 0.0f) ? (1.0f / weightSum) : 0.0f;  // src: GUESS (medium)
        for (uint8_t i = 0; i < self->arraySize; ++i) {  // src: GUESS (high)
            ChannelEntry* channel = &((ChannelEntry*)self->interpArray)[i];  // src: GUESS (medium)
            float weight = channel->finalWeight;  // src: GUESS (medium)
            if (weight != 0.0f)
                channel->finalWeight = weight * scale;
        }
    }

    if ((self->flags & 2) != 0) {
        // Keep only the single strongest channel at full weight.
        float bestWeight = -1.0f;  // src: GUESS (medium)
        uint8_t bestIdx = 0xFF;  // src: GUESS (medium)
        for (uint8_t i = 0; i < self->arraySize; ++i) {  // src: GUESS (high)
            ChannelEntry* channels = (ChannelEntry*)self->interpArray;  // src: GUESS (medium)
            float prevBest = bestWeight;  // src: GUESS (medium)
            float weight = channels[i].finalWeight;  // src: GUESS (medium)
            channels[i].finalWeight = 0.0f;
            bestWeight = (weight > prevBest) ? weight : prevBest;
            bestIdx = (weight > prevBest) ? i : bestIdx;
        }
        ((ChannelEntry*)self->interpArray)[bestIdx].finalWeight = 1.0f;
    }
}

// sub_140f5c9f0  name: NiBlendInterpolator::ProcessClone  // src: FO4_PDB (NiBlendInterpolator::ProcessClone, obj order: same position between paired neighbours, sim 0.78)
// sub_140f5c9f0: hash-chain lookup on a2 for a1, virtual dispatch over a1's child array, then store into found node +0x28
long long NiBlendInterpolator::PostProcessCloning(long long hashMap__p /* src: GUESS (low) */) {
    clib::BSTScatterTable* hashMap = (clib::BSTScatterTable*)hashMap__p;
    SKD_FN(140f5c9f0);
    unsigned hash;  // src: GUESS (medium) bucket hash of this
    Struct_140f5c9f0_found* found;  // src: GUESS (medium) value found in hashMap's chain for this, default 0
    long long result;  // src: GUESS (low) scratch / return value
    long long buckets;  // src: GUESS (medium) bucket table at hashMap+0x28
    HEnt* entry;  // src: GUESS (low) chain walker for this
    unsigned char childIdx;  // src: GUESS (medium) loop index over this->unk19
    long long child;  // src: GUESS (medium) element from this->unk20 array
    long long subInterp;  // src: GUESS (medium) this->unk28 interpolator
    long long buckets2;  // src: GUESS (medium) bucket table lookup for subInterp
    HEnt* entry2;  // src: GUESS (low) chain walker for subInterp

    this->NiObject::ProcessClone((long long)hashMap);
    found = 0;
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)this);
    buckets = (long long)hashMap->entries;
    if (buckets) {
        entry = &((HEnt*)buckets)[(hash & (unsigned)(hashMap->capacity - 1))];
        if (entry->next) {
            while (entry->key != (long long)this) {
                entry = entry->next;
                if (entry == (HEnt*)hashMap->sentinel)
                    goto LABEL_7;
            }
            found = (Struct_140f5c9f0_found*)entry->val;
        }
    }
LABEL_7:
    // recurse into each child interpolator with the same map
    for (childIdx = 0; childIdx < this->arraySize; ++childIdx) {
        result = (long long)this->interpArray;
        child = *(long long*)&((Struct_NiBlendInterpolator_interpArray_el*)result)[childIdx].unk00;
        if (child)
            result = ((long long (*)(long long, long long))(*(NiBlendInterpolator_vtbl**)child)->ProcessClone)(child, (long long)hashMap);
    }
    subInterp = (long long)this->singleInterpolator;
    if (subInterp) {
        // remap the sub-interpolator to its clone, falling back to the original
        BSCRC32_CRC_8Bytes(&hash, subInterp);
        buckets2 = (long long)hashMap->entries;
        entry2 = 0;
        if (buckets2 && (entry2 = &((HEnt*)buckets2)[(hash & (unsigned)(hashMap->capacity - 1))], entry2->next)) {
            while (entry2->key != subInterp) {
                entry2 = entry2->next;
                if (entry2 == (HEnt*)hashMap->sentinel)
                    goto LABEL_16;
            }
            result = entry2->val;
        } else {
        LABEL_16:
            result = (long long)this->singleInterpolator;
        }
        found->singleInterpolator = result;
    }
    return result;
}

// sub_140f5cb00  name: NiBlendInterpolator::GuaranteeTimeRange  // src: FNV_XBOX_PDB (vtable slot 0x33 of NiBlendInterpolator, by order between named slots)
__int64 NiBlendInterpolator::GuaranteeTimeRange_140f5cb00(float startTime /* src: GUESS (high) */, float endTime /* src: GUESS (high) */) {
    SKD_FN(140f5cb00);
    __int64 result;  // src: GUESS (low)
    // mode 1: a single key-based interpolator handles the range
    if (this->interpCount == 1) {
        NiKeyBasedInterpolator* o = this->singleInterpolator;  // src: GUESS (medium)
        return ((__int64 (*)(void*, float, float))(*(NiKeyBasedInterpolator_vtbl**)(o))->GuaranteeTimeRange)(o, startTime, endTime);
    }
    unsigned char i = 0;  // src: GUESS (high)
    // mode 2: forward the call to each entry of the 0x20-stride array at unk20
    for (; i < this->arraySize; ++i) {
        result = (long long)this->interpArray;
        NiInterpolator* child = *(NiInterpolator**)((size_t)i * 0x20 + (char*)result);  // src: GUESS (medium)
        if (child)
            result = ((__int64 (*)(void*, float, float))(*(const NiInterpolator_vtbl**)(child))->GuaranteeTimeRange)(child, startTime, endTime);
    }
    return result;
}

// sub_140f5cba0  name: NiBlendInterpolator::NiBlendInterpolator  // src: FO4_PDB (order: between 140f5cb00 and 140f5ccf0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 308, here 315)
// locals: src: GUESS (confidence: medium) (named from their use)
// Ctor for NiBlendInterpolator-derived object: init fields, optional array alloc of a4 x 0x20-byte elements.
long long NiBlendInterpolator::Construct_140f5cba0(char flag /* src: GUESS (low) */, float value /* src: GUESS (low) */, unsigned char count /* src: GUESS (medium) */) {
    SKD_FN(140f5cba0);
    char* elements = 0;  // src: GUESS (medium)
    {
        CtorGuard g((char*)this);
        this->Construct();
    }
    *(void**)this = NiBlendInterpolator_vftable;
    *(volatile char*)&this->flags = 0;
    ((char*)this)[0x19] = count;
    *(unsigned*)&this->interpCount = 0x8080ff00;
    this->interpArray = nullptr;
    this->singleInterpolator = nullptr;
    this->weightThreshold = value;
    *(uint32_t*)&this->singleTime = 0xff7fffff;
    this->highSumOfWeights = 0xff7fffff;
    this->nextHighSumOfWeights = 0xff7fffff;
    this->highEaseSpinner = 0xff7fffff;
    this->flags = flag != 0;
    if (count) {
        u64 n = count;  // src: GUESS (low)
        u64 hi;  // src: GUESS (low)
        unsigned long long lo = _umul128(0x20, n, &hi);
        u64 sz = hi ? ~0ULL : lo;  // src: GUESS (low)
        unsigned long long allocBytes = sz + 8;  // src: GUESS (low)
        if (allocBytes < sz) allocBytes = ~0ULL;
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        Struct_140f5cba0_block* block = (Struct_140f5cba0_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocBytes, 0, 0);  // src: GUESS (medium)
        if (block) {
            block->count = n;
            elements = (char*)&block->entries;
            EHVectorConstructorIterator(elements, 0x20, n, (void(__cdecl*)(void*))NiBlendInterpolator_InterpArrayItem_ctor, (void(__cdecl*)(void*))NiPointer_DecRefAndRelease);
        }
        this->interpArray = elements;
    }
    return (long long)this;
}

// sub_140f5ccf0  name: NiBlendInterpolator::NiBlendInterpolator  // src: FO4_PDB (NiBlendInterpolator::NiBlendInterpolator, Diaphora best match (Same low complexity and names, ratio 1.000), agrees with candidate rank 1)
// sub_140f5ccf0 -- NiBlendInterpolator ctor: base init, defaults (weights/flags/-FLT_MAX sentinels).
NiBlendInterpolator* NiBlendInterpolator::Construct_140f5ccf0() {
    SKD_FN(140f5ccf0);
    NiBlendInterpolator* base = this;  // src: GUESS (medium) byte view for the mixed-width field writes
    this->Construct();
    // header fields at 0x18/0x1C are narrower than these writes, so raw offsets are kept
    *(unsigned*)&base->flags = 0xff000000;
    ((void**)this)[0] = vtbl_141a52ad8;
    this->interpArray = nullptr;
    this->singleInterpolator = nullptr;
    *(unsigned int*)&base->weightThreshold = 0;
    *(unsigned short*)&base->highPriority = 0x8080;
    // -FLT_MAX sentinels as bit patterns
    *(unsigned int*)&base->singleTime = 0xff7fffff;
    base->highSumOfWeights = 0xff7fffff;
    base->nextHighSumOfWeights = 0xff7fffff;
    base->highEaseSpinner = 0xff7fffff;
    return this;
}

// sub_140f68630  name: NiBlendInterpolator::ScalarDeletingDtor  // src: GUESS (confidence: medium) (calls base dtor sub_140f5c300, then frees 0x48-byte object when flags bit0 set)
// sub_140f68630: scalar deleting destructor (base dtor, then sized free if bit0 of flags)
NiBlendInterpolator* NiBlendInterpolator::ScalarDeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140f68630);
    this->Destruct();  // src: GUESS (low)
    // bit0 of flags requests the sized delete (0x48 bytes) after the base destructor runs
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x48);
    return this;  // src: GUESS (low)
}
