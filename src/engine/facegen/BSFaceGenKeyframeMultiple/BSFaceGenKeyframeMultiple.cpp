// BSFaceGenKeyframeMultiple: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFaceGenKeyframeMultiple.h
#include "array_element.h"
#include "types/BSFaceGenKeyframe.h"
#include "types/_nested.h"
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include "types/BSFaceGenKeyframeMultiple.h"
#include <intrin.h>
#include <stddef.h>
#include <string.h>
#include <stdint.h>
#include <windows.h>
#include <math.h>
#include "global_names.h"  // global names

namespace {
// Struct_140431080_values: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140431080_values {
    unsigned char _pad_0[0x4];
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
}

namespace {
// Struct_140431670_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140431670_vtbl {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x8];  // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140431670_vtbl) == 0x68, "Struct_140431670_vtbl layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char vtbl_1418bed20[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct Word {
    unsigned v;
    static void* operator new[](size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete[](void*) noexcept {}
};
struct TagScope {
    unsigned old;
    TagScope() {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x54;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}
extern "C" char DAT_1418bed20[];
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
extern "C" __declspec(thread) unsigned sk_tls_tag_768;
namespace {
struct TagScope_140431520 {
    unsigned* slot;
    unsigned old;
    explicit TagScope_140431520(unsigned v) {
        slot = &sk_tls_tag_768;
        old = *slot;
        *slot = v;
    }
    ~TagScope_140431520() { *slot = old; }
};
}
namespace {

struct FloatArrayObj {
    Struct_140431670_vtbl* vtbl;
    uint32_t type;
    uint32_t pad0C;
    float* data;
    uint32_t size;
    bool unchanged;

    __forceinline float Get(uint32_t idx) const {
        return (idx < size) ? data[idx] : 0.0f;
    }

    __forceinline bool Set(uint32_t idx, float val) {
        if (idx < size && val != data[idx]) {
            data[idx] = val;
            unchanged = false;
            return true;
        }
        return false;
    }
};

}
extern "C" __declspec(thread) unsigned cellaudit_tls768;
// module TLS +0x768: the allocation-tag word
namespace {
struct TagScope_140431b20 {
    unsigned* slot;
    unsigned old;
    explicit TagScope_140431b20(unsigned v) : slot(&cellaudit_tls768), old(*slot) { *slot = v; }
    ~TagScope_140431b20() { *slot = old; }
};
}
extern "C" float sub_140423e00();
extern "C" float sub_140423de0();
extern "C" void* vtbl_1418bec10[];
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
namespace {

struct TagScope_1404323a0 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1404323a0(unsigned tag) : slot(&core1_tlsAllocTag), old(*slot) {
        *slot = tag;
    }
    __forceinline ~TagScope_1404323a0() {
        *slot = old;
    }
};

struct BaseKeyframe {
    void* vftable;
    uint32_t unk08;
    float unk0C;
    void* ptr10;
    uint32_t count18;
    bool flag1C;
    char pad1D[3];

    __forceinline ~BaseKeyframe() {
        vftable = vtbl_1418bec10;
    }
};

struct MultipleKeyframe : BaseKeyframe {
    __forceinline void DtorBody() {
        vftable = vtbl_1418bed20;
        TagScope_1404323a0 scope(0x54);
        if (count18 != 0) {
            void* p = ptr10;
            if (p) {
                if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
                    MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                }
                MemoryManager_Instance_cbuffer.Deallocate(p, false);
                ptr10 = nullptr;
            }
            count18 = 0;
        }
        flag1C = (unk0C == 0.0f);
    }

    __forceinline ~MultipleKeyframe() {
        DtorBody();
    }
};

}

// sub_140431080  name: BSFaceGenKeyframeMultiple::BSFaceGenKeyframeMultiple  // src: LE_MAP (??0BSFaceGenKeyframeMultiple@@QAE@W4BS_FACEGEN_MORPH_TYPE@@IPAM@Z, matched within its source file (tools: small pool), confidence: medium: score 13.9, gap 6.5)
BSFaceGenKeyframeMultiple* BSFaceGenKeyframeMultiple::Construct_140431080(int typeId /* src: GUESS (medium) */, unsigned count /* src: GUESS (high) */, unsigned* src /* src: GUESS (high) */) {
    SKD_FN(140431080);
    this->type = typeId;
    *(int*)&this->timer = 0;
    *(void**)this = vtbl_1418bed20;
    TagScope ts;  // src: GUESS (low) (RAII tag scope for the allocation)
    if (src) {
        this->values = new Word[count];
        this->count = count;
        unsigned idx = 0;  // src: GUESS (medium) (index of first element not covered by 4-wide copy)
        if (count >= 4) {
            unsigned quads = ((count - 4) >> 2) + 1;  // src: GUESS (medium) (number of 4-element blocks)
            idx = 4 * quads;
            unsigned* srcp = src;  // src: GUESS (medium) (read cursor into source)
            char* off = 0;  // src: GUESS (medium) (byte offset into values)
            do {
                *(unsigned*)((char*)this->values + (off - (char*)0)) = srcp[0];
                ((Struct_140431080_values*)((char*)this->values + (off - (char*)0)))->unk04 = srcp[1];
                ((Struct_140431080_values*)((char*)this->values + (off - (char*)0)))->unk08 = srcp[2];
                ((Struct_140431080_values*)((char*)this->values + (off - (char*)0)))->unk0C = srcp[3];
                srcp += 4;
                off += 16;
            } while (--quads);
        }
        if (idx < count) {
            unsigned long long byteOff = 4ull * idx;  // src: GUESS (medium) (byte offset of tail copy)
            u64 remaining = count - idx;  // src: GUESS (medium) (elements left in tail)
            do {
                *(unsigned*)(byteOff + (char*)this->values) = *(unsigned*)((char*)src + byteOff);
                byteOff += 4;
            } while (--remaining);
        }
        this->isUpdated = false;
    } else {
        this->values = 0;
        this->count = 0;
        this->BSFaceGenKeyframeMultiple::Allocate(count, true);
        this->isUpdated = true;
    }
    return this;
}

// sub_140431230  name: BSFaceGenKeyframeMultiple::BSFaceGenKeyframeMultiple  // src: LE_MAP (??0BSFaceGenKeyframeMultiple@@QAE@ABV0@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.1, 2.0 above the next one)
BSFaceGenKeyframeMultiple* BSFaceGenKeyframeMultiple::Construct_140431230(BSFaceGenKeyframeMultiple* src /* src: GUESS (medium) */) {
    SKD_FN(140431230);
    unsigned i = 0;  // src: GUESS (medium)
    *(int*)&this->type = -1;
    *(unsigned int*)&this->timer = 0;
    (*(void**)this) = BSFaceGenKeyframeMultiple_vftable;
    unsigned typeVal = this->type;  // src: GUESS (low)
    if (*(int*)&src->type != -1)
        typeVal = src->type;
    this->type = typeVal;
    float srcTimer = src->timer;  // src: GUESS (medium)
    if (srcTimer != 0.0f)
        this->timer = srcTimer;
    this->values = 0;
    this->count = 0;
    this->isUpdated = src->isUpdated;
    this->BSFaceGenKeyframeMultiple::Allocate(src->count, true);
    unsigned dstCount = this->count;  // src: GUESS (medium)
    if (dstCount) {
        unsigned nextCount;  // src: GUESS (low)
        do {
            float srcVal;  // src: GUESS (low)
            if (i >= src->count)
                srcVal = 0.0f;
            else
                srcVal = *(float*)((char*)src->values + 4 * i);
            nextCount = dstCount;
            if (i < dstCount) {
                char* dstValues = (char*)this->values;  // src: GUESS (medium)
                if (srcVal != *(float*)(dstValues + 4 * i)) {
                    *(float*)(dstValues + 4 * i) = srcVal;
                    this->isUpdated = false;
                    nextCount = this->count;
                }
            }
            ++i;
            dstCount = nextCount;
        } while (i < nextCount);
    }
    return this;
}

// Struct_140431520_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_140431520_fn {
    void* vtbl;                         // 00
    clib::BSTArray<void>* owner;        // 08
};
// sub_140431520  name: BSFaceGenKeyframeMultiple::AppendCopyIfNew  // src: GUESS (confidence: low) (vtable slot 0x1, Unk_01 in CommonLib; adds a new key frame object to the array when the timer runs and the last entry is of another type)
// Conditional BSTArray append of a new object (tag-scoped at TLS+0x768), returns success flag.
bool BSFaceGenKeyframeMultiple::Unk_01(long long* a_arr__p /* src: GUESS (high) */) {
    clib::BSTArray<void>* a_arr = (clib::BSTArray<void>*)a_arr__p;
    SKD_FN(140431520);
    TagScope_140431520 tg(0x54);
    char result = 0;
    if (this->timer >= 0.0f) {
        unsigned count = a_arr->size;  // src: GUESS (medium) array size
        void* item = 0;  // src: GUESS (medium) last element
        bool take = false;  // src: GUESS (medium) append needed
        if (!count) {
            take = true;
        } else {
            unsigned last = count - 1;  // src: GUESS (medium) last index
            item = a_arr->data ? ((void**)a_arr->data)[last] : 0;
            if (item != 0 &&
                (*(unsigned char (**)(void*))(*(char**)item + 0x60))(item) &&
                *((unsigned*)item + 2) != (unsigned)this->type) {
                take = true;
            }
        }
        if (take) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            BSFaceGenKeyframeMultiple* mem = (BSFaceGenKeyframeMultiple*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium) new object storage
            BSFaceGenKeyframeMultiple* newObj;  // src: GUESS (medium) initialised object
            if (mem)
                newObj = mem->Construct_140431230(this);
            else
                newObj = 0;
            Struct_140431520_fn allocArgs;  // src: GUESS (medium) allocator functor args
            allocArgs.vtbl = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            allocArgs.owner = a_arr;
            unsigned idx = BSTArrayBase_AddUninitialized(&a_arr->size, (IAllocatorFunctor*)&allocArgs,  // src: GUESS (low)
                                                         a_arr->capacity, 8);  // src: GUESS (medium) append index
            result = 1;
            if (idx != 0xFFFFFFFFu) {
                ((void**)a_arr->data)[idx] = newObj;
                result = 1;
            }
        } else {
            result = 0;
        }
    }
    return result;
}

// sub_140431670  name: BSFaceGenKeyframeMultiple::Interpolate  // src: COMMONLIB (vtable slot 0x3: bool Interpolate(BSFaceGenKeyframe* a_keyframe, float a_k, bool a_ignoreSmall, bool a_copyBig) override)
// Blends float array values from a source object into this object with weight clamping and sentinel handling.
bool BSFaceGenKeyframeMultiple::Interpolate(BSFaceGenKeyframe* keyframe__p, float k /* src: GUESS (medium) */, bool ignoreSmall /* src: GUESS (medium) */, bool copyBig /* src: GUESS (medium) */) {
    SKD_FN(140431670);
    BSFaceGenKeyframeMultiple* dst /* src: GUESS (high) */ = this;
    FloatArrayObj* keyframe /* src: GUESS (medium) */ = (FloatArrayObj*)keyframe__p;
    uint32_t i = 0;  // src: GUESS (high) loop index over values
    FloatArrayObj* src = keyframe;
    if (!keyframe || !((BSFaceGenKeyframe*)keyframe)->IsKeyframeMultiple()) {
        src = nullptr;
    }

    bool changed = false;  // src: GUESS (medium) set when any value was written
    if (!src || src == (FloatArrayObj*)dst || dst->type != src->type || dst->count != src->size) {
        return false;
    }

    float weight;  // src: GUESS (medium) clamped blend factor in [0,1]
    if (k >= 0.0f) {
        weight = (k < 1.0f) ? k : 1.0f;
    } else {
        weight = 0.0f;
    }

    if (dst->count != 0) {
        uint32_t fltMaxBits = 0x7F7FFFFFu;  // src: GUESS (low) bit pattern of FLT_MAX
        float fltMax = *(float*)&fltMaxBits;  // src: GUESS (medium) "no value" sentinel

        do {
            if (!ignoreSmall) {
                float v = src->Get(i);  // src: GUESS (medium) source value
                bool nearZero = (v > 0.0f) ? (v < 0.001f) : (v > -0.001f);  // src: GUESS (medium) threshold test
                if (nearZero) {
                    continue;
                }
            }

            if (src->Get(i) < fltMax) {
                float blended;  // src: GUESS (medium) result of blend
                if (k >= 1.0f || ((FloatArrayObj*)dst)->Get(i) >= fltMax) {
                    blended = src->Get(i);
                } else {
                    float dstVal = ((FloatArrayObj*)dst)->Get(i);  // src: GUESS (medium) destination value
                    float srcVal = src->Get(i);  // src: GUESS (medium) source value
                    blended = ((1.0f - weight) * dstVal) + (srcVal * weight);
                }
                changed |= ((FloatArrayObj*)dst)->Set(i, blended);
            } else if (copyBig) {
                changed |= ((FloatArrayObj*)dst)->Set(i, fltMax);
            }
        } while (++i < dst->count);
    }

    if (dst->isUpdated) {
        dst->isUpdated = !changed;
    }
    return changed;
}

// sub_140431ad0  name: BSFaceGenKeyframeMultiple::Reset  // src: COMMONLIB (vtable slot 0x4: void Reset(bool a_initToZero) override)
// sub_140431ad0: if !this->flagA, clear float at +0xC if nonzero, call vfunc+0x78(this, this->u32_18, initToZero), store initToZero to flagA.
long long BSFaceGenKeyframeMultiple::Reset(unsigned char initToZero /* src: GUESS (medium) */) {
    SKD_FN(140431ad0);
    s64 r;
    if (!*(unsigned char*)&this->isUpdated) {
        if (this->timer != 0.0f)
            *(unsigned int*)&this->timer = 0;
        r = ((long long (*)(void*, unsigned int, unsigned char))(*(const BSFaceGenKeyframeMultiple_vtbl**)this)->Allocate)(
            this, this->count, initToZero);
        *(unsigned char*)&this->isUpdated = initToZero;
    }
    return r;
}

// sub_140431b20  name: BSFaceGenKeyframeMultiple::Clone  // src: COMMONLIB (vtable slot 0x5: BSFaceGenKeyframe* Clone() override)
// sub_140431b20: TLS-tagged scope; allocate 0x20 bytes from the MM singleton and, if non-null, call sub_140431230(ptr, (BSFaceGenKeyframeMultiple*)a1).
void* BSFaceGenKeyframeMultiple::Clone() {
    SKD_FN(140431b20);
    TagScope_140431b20 scope(0x54);  // src: GUESS (low) -- RAII guard that sets the allocation tag for this call
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSFaceGenKeyframeMultiple* clone = (BSFaceGenKeyframeMultiple*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
    if (clone)
        clone = clone->Construct_140431230(this);  // src: GUESS (low)
    return clone;  // src: GUESS (low)
}

// sub_140431bd0  name: BSFaceGenKeyframeMultiple::Copy  // src: COMMONLIB (vtable slot 0x6: void Copy(BSFaceGenKeyframe* a_keyframe) override)
// sub_140431bd0: conditionally copies state from a2 into a1 (byte, dword, float, resize via vfunc 0x78, float array with dirty flag).
void BSFaceGenKeyframeMultiple::Copy(BSFaceGenKeyframe* keyframe__p /* src: COMMONLIB (high) */) {
    SKD_FN(140431bd0);
    BSFaceGenKeyframeMultiple* keyframe = (BSFaceGenKeyframeMultiple*)keyframe__p;
    if (keyframe && keyframe->IsKeyframeMultiple()) {
        this->isUpdated = keyframe->isUpdated;
        uint32_t type = keyframe->type;  // src: GUESS (medium) (copied dword at type[0])
        if (type != this->type)
            this->type = type;
        float timer = keyframe->timer;  // src: GUESS (medium) (copied float at 0x0C)
        if (timer != this->timer)
            this->timer = timer;
        uint32_t srcCount = keyframe->count;  // src: GUESS (medium) (element count copied from source)
        uint32_t dstCount = this->count;  // src: GUESS (medium) (current element count of this)
        if (srcCount != dstCount) {
            this->Allocate(srcCount, true);
            dstCount = this->count;
        }
        uint32_t idx = 0;  // src: GUESS (high) (loop index over float array)
        uint32_t limit = 0;  // src: GUESS (medium) (loop bound, updated on dirty write)
        if (dstCount) {
            do {
                float srcValue = (idx < keyframe->count)  // src: GUESS (medium) (source element, 0 past its end)
                                     ? *ARRAY_ELEMENT(float, keyframe->values, idx)
                                     : 0.0f;
                limit = dstCount;
                if (idx < dstCount) {
                    char* dstValues = (char*)this->values;  // src: GUESS (medium) (destination float array base)
                    if (srcValue != *ARRAY_ELEMENT(float, dstValues, idx)) {
                        *ARRAY_ELEMENT(float, dstValues, idx) = srcValue;
                        *(unsigned char*)&this->isUpdated = 0;  // mark dirty
                        limit = this->count;
                    }
                }
                idx++;
                dstCount = limit;
            } while (idx < limit);
        }
    }
}

// sub_140431c90  name: BSFaceGenKeyframeMultiple::NotEqual  // src: COMMONLIB (vtable slot 0x7: bool NotEqual(BSFaceGenKeyframe* a_keyframe) override)
// Compares two float-array objects (vtable check, size/count match, element-wise float equality); returns 1 if different, 0 if equal.
bool BSFaceGenKeyframeMultiple::NotEqual(BSFaceGenKeyframe* keyframe__p /* src: GUESS (high) */) {
    SKD_FN(140431c90);
    BSFaceGenKeyframeMultiple* keyframe = (BSFaceGenKeyframeMultiple*)keyframe__p;
    if (keyframe) {
        if (keyframe->IsKeyframeMultiple()) {
            if (keyframe->type == this->type) {
                unsigned int otherCount = keyframe->count;  // src: GUESS (low)
                unsigned int selfCount = this->count;  // src: GUESS (low)
                if (otherCount == selfCount) {
                    unsigned int i = 0;  // src: GUESS (medium) element index
                    if (!selfCount)
                        return 0;
                    while (1) {
                        // out-of-range reads yield 0.0f
                        float otherVal = (i >= otherCount) ? 0.0f : ((float*)*(char**)&keyframe->values)[i];  // src: GUESS (medium)
                        float selfVal = (i >= selfCount) ? 0.0f : ((float*)this->values)[i];  // src: GUESS (medium)
                        if (otherVal != selfVal)
                            break;
                        i++;
                        if (i >= selfCount)
                            return 0;
                    }
                }
            }
        }
    }
    return 1;
}

// sub_140431d20  name: BSFaceGenKeyframeMultiple::GetMaxValue  // src: COMMONLIB (vtable slot 0x8: float GetMaxValue() override)
// Max over float array at +0x10 (count at +0x18) of elements where virtual predicate [vt+0x70] holds; 0.0f if none/empty.
float BSFaceGenKeyframeMultiple::GetMaxValue() {
    SKD_FN(140431d20);
    uint32_t i = 0;  // src: GUESS (high) loop index over values
    float acc = 0.0f;  // src: GUESS (medium) running maximum, 0.0f when nothing qualifies
    if (this->count == 0)
        return 0.0f;
    do {
        if (this->IsValueValid(i)) {
            float v = ((float*)this->values)[i];  // src: GUESS (medium) element value
            acc = (v > acc) ? v : acc;
        }
        i++;
    } while (i < this->count);
    return acc;
}

// sub_140431da0  name: BSFaceGenKeyframeMultiple::IsZero  // src: COMMONLIB (vtable slot 0x9: bool IsZero() override)
// sub_140431da0: scan float array (this+0x10, count this+0x18) for an entry > 0 whose virtual 0x70 test passes; returns 0 if found, else 1
bool BSFaceGenKeyframeMultiple::IsZero() {
    SKD_FN(140431da0);
    unsigned i = 0;
    if (this->count == 0)
        return 1;
    do {
        if (this->IsValueValid(i)) {
            float* arr = (float*)this->values;
            if (arr[i] > 0.0f)
                return 0;
        }
        i++;
    } while (i < this->count);
    return 1;
}

// sub_140431e10  name: BSFaceGenKeyframeMultiple::TransitionUpdate  // src: COMMONLIB (vtable slot 0xa: bool TransitionUpdate(float a_timeDelta, BSFaceGenKeyframe* a_keyframe) override)
bool BSFaceGenKeyframeMultiple::TransitionUpdate(float timeDelta /* src: GUESS (low) */, BSFaceGenKeyframe* keyframe__p /* src: GUESS (low) */) {
    SKD_FN(140431e10);
    BSFaceGenKeyframeMultiple* keyframe = (BSFaceGenKeyframeMultiple*)keyframe__p;
    unsigned idx = 0;  // src: GUESS (medium) loop index over values
    BSFaceGenKeyframeMultiple* other = 0;  // src: GUESS (medium) keyframe if it is a keyframe-multiple, else null
    char changedFlag = 0;  // src: GUESS (medium) OR-accumulated changed flag
    float* valuesBase;  // src: GUESS (medium) this->values as char* [retyped valuesBase -> float*: GUESS (confidence: low), read off the code]
    char changed;  // src: GUESS (medium) per-element changed result
    unsigned otherCount, selfCount;  // src: GUESS (medium) element counts of both arrays
    float maxValue, scaledMax, tolerance;  // src: GUESS (medium) tolerance from max value and timeDelta
    float otherValue, selfValue, diff, newValue;  // src: GUESS (medium) per-element values
    float lowered, raised;  // src: GUESS (medium) candidate values after step
    if (!keyframe || (other = keyframe, !keyframe->IsKeyframeMultiple()))
        other = 0;
    if (timeDelta <= 0.0f || !other || other->type != this->type ||
        other->count != this->count ||
        !this->NotEqual(other))
        return 0;
    maxValue = keyframe->GetMaxValue();
    scaledMax = maxValue * sub_140423e00();
    tolerance = (sub_140423de0() + scaledMax) * timeDelta;  // src: GUESS (low)
    if (this->count) {
        do {
            if (this->IsValueValid(idx)) {
                otherCount = other->count;
                if (idx >= otherCount)
                    otherValue = 0.0f;
                else
                    otherValue = ((float*)other->values)[idx];
                selfCount = this->count;
                if (idx >= selfCount)
                    selfValue = 0.0f;
                else
                    selfValue = ((float*)this->values)[idx];
                diff = otherValue - selfValue;
                if (fabsf(diff) < tolerance) {
                    if (idx >= otherCount)
                        newValue = 0.0f;
                    else
                        newValue = ((float*)other->values)[idx];
                    if (idx < selfCount) {
                        valuesBase = (float*)this->values;
                        if (newValue != ((float*)valuesBase)[idx]) {
                            ((float*)valuesBase)[idx] = newValue;
                            changed = 1;
                            *(char*)&this->isUpdated = 0;
                            goto LABEL_39;
                        }
                    }
                    goto LABEL_38;
                }
                if (diff < 0.0f) {
                    if (idx >= selfCount)
                        lowered = 0.0f;
                    else
                        lowered = ((float*)this->values)[idx];
                    lowered = lowered - tolerance;
                    if (idx < selfCount) {
                        valuesBase = (float*)this->values;
                        if (lowered != ((float*)valuesBase)[idx]) {
                            ((float*)valuesBase)[idx] = lowered;
                            changed = 1;
                            *(char*)&this->isUpdated = 0;
                            goto LABEL_39;
                        }
                    }
                LABEL_38:
                    changed = 0;
                LABEL_39:
                    changedFlag |= changed;
                    goto LABEL_40;
                }
                if (diff > 0.0f) {
                    if (idx >= selfCount)
                        raised = 0.0f;
                    else
                        raised = ((float*)this->values)[idx];
                    raised = raised + tolerance;
                    if (idx < selfCount) {
                        valuesBase = (float*)this->values;
                        if (raised != ((float*)valuesBase)[idx]) {
                            ((float*)valuesBase)[idx] = raised;
                            changed = 1;
                            *(char*)&this->isUpdated = 0;
                            goto LABEL_39;
                        }
                    }
                    goto LABEL_38;
                }
            }
        LABEL_40:
            ++idx;
        } while (idx < this->count);
    }
    if (*(char*)&this->isUpdated)
        *(char*)&this->isUpdated = changedFlag;
    return 1;
}

// sub_140432030  name: BSFaceGenKeyframeMultiple::NotZero  // src: COMMONLIB (vtable slot 0xb: bool NotZero() override)
// sub_140432030: true if any float of the array {float* +0x10, u32 count +0x18} lies in (0, 1].
bool BSFaceGenKeyframeMultiple::NotZero() {
    SKD_FN(140432030);
    unsigned n = this->count;
    for (unsigned i = 0; i < n; ++i) {
        float v = ((float*)this->values)[i];
        if (v >= 0.0f && v <= 1.0f && v > 0.0f)
            return true;
    }
    return false;
}

// sub_140432080  name: BSFaceGenKeyframeMultiple::IsValueValid  // src: COMMONLIB (vtable slot 0xe: virtual bool IsValueValid(std::uint32_t a_idx))
// sub_140432080: true if valueIndex < count (+0x18) and the float at data[valueIndex] (data at +0x10) lies in [0, 1].
bool BSFaceGenKeyframeMultiple::IsValueValid(unsigned valueIndex /* src: GUESS (medium) */) {
    SKD_FN(140432080);
    if (valueIndex < this->count) {
        float v = ((float*)this->values)[valueIndex];
        if (v >= 0.0f && v <= 1.0f)
            return true;
    }
    return false;
}

// sub_1404320b0  name: BSFaceGenKeyframeMultiple::Allocate  // src: COMMONLIB (vtable slot 0xf: virtual void Allocate(std::uint32_t a_count, bool a_initToZero))
bool BSFaceGenKeyframeMultiple::Allocate(unsigned count /* src: GUESS (high) */, bool initToZero /* src: GUESS (high) */) {
    SKD_FN(1404320b0);
    TagScope ts;  // src: GUESS (low)  // RAII: sets TLS alloc tag 0x54 for the scope
    unsigned curCount = this->count;  // src: GUESS (medium)
    unsigned* cursor;  // src: GUESS (medium)
    unsigned long long remaining;  // src: GUESS (medium)
    if (count == curCount) {
        if (!this->isUpdated) {
            if (curCount) {
                cursor = (unsigned*)this->values;
                if (cursor) {
                    if (initToZero) {
                        memset(cursor, 0, 4ull * curCount);
                        goto L24;
                    }
                    remaining = curCount;
                    goto L22;
                }
            }
        }
    } else {
        void* oldValues = this->values;  // src: GUESS (medium)
        if (oldValues) {
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(oldValues, 0);
            this->values = 0;
        }
        this->count = count;
        if (count) {
            void* newValues = new Word[count];  // src: GUESS (medium)
            this->values = newValues;
            remaining = this->count;
            if (newValues && (unsigned)remaining) {
                if (initToZero) {
                    memset(newValues, 0, 4ull * (unsigned)remaining);
                    goto L24;
                }
                cursor = (unsigned*)newValues;
            L22:
                // fill with float max (0x7F7FFFFF) as the default value
                while (remaining) {
                    *cursor++ = 0x7F7FFFFF;
                    --remaining;
                }
            }
        }
    }
L24:
    bool updated = (this->timer == 0.0f) && initToZero;  // src: GUESS (medium)
    this->isUpdated = updated;
    return updated;  // src: GUESS (low)
}

// sub_1404323a0  name: BSFaceGenKeyframeMultiple::~BSFaceGenKeyframeMultiple  // src: COMMONLIB (vtable slot 0x0: ~BSFaceGenKeyframeMultiple() override)
// Scalar deleting destructor for BSFaceGenKeyframeMultiple
BSFaceGenKeyframeMultiple* BSFaceGenKeyframeMultiple::DeletingDtor(unsigned int flags) {
    SKD_FN(1404323a0);
    MultipleKeyframe* self = (MultipleKeyframe*)this;
    self->MultipleKeyframe::~MultipleKeyframe();
    if (flags & 1) {
        reinterpret_cast<void (*)(void*, unsigned int)>(operator_delete_sized)(self, 0x20);
    }
    return (BSFaceGenKeyframeMultiple*)self;
}

// sub_140430870  name: BSFaceGenKeyframeMultiple::SetTimer  // src: GUESS (confidence: medium) (writes timer at +0xC, returns changed flag)
// Sets the float at +0xc; returns 1 when it changed. Retail's ucomiss/jz also treats an unordered (NaN) compare as
// "equal", so mirror that.
char BSFaceGenKeyframeMultiple::SetTimer(float value /* src: GUESS (high) */) {
    SKD_FN(140430870);
    float cur = this->timer;  // src: GUESS (high)
    if (!(value < cur) && !(value > cur))
        return 0;
    this->timer = value;
    return 1;
}
