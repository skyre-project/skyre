// BSFaceGenKeyframeExclusive: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFaceGenKeyframeExclusive.h
#include "types/Struct_140430b50.h"
#include "types/MemoryManager.h"
#include "types/BSFaceGenKeyframeExclusive.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140430b50_keyframe2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140430b50_keyframe2 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140430b50_keyframe2) == 0xC, "Struct_140430b50_keyframe2 layout");
}

namespace {
// Struct_140430b50_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140430b50_unk00 {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x10];          // 70  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x8];           // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140430b50_unk00) == 0x88, "Struct_140430b50_unk00 layout");
}

namespace {
// Struct_140430dc0_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140430dc0_vt {
    unsigned char _pad_0[0x78];
    unsigned char unk78[0x10];          // 78  src: SHAPE (embedded object: address only)
    unsigned char unk88[0x8];           // 88  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140430dc0_vt) == 0x90, "Struct_140430dc0_vt layout");
}

namespace {
// Struct_140430b50_kf1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140430b50_kf1 {
    Struct_140430b50_unk00* unk00;      // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140430b50_kf1) == 0x10, "Struct_140430b50_kf1 layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_1418bec88[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct KeyframeExclusive {
    void* vftable;
    uint32_t unk8;
    float unkC;
    uint64_t unk10;

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline KeyframeExclusive(const KeyframeExclusive* src) {
        unk8 = src->unk8;
        unkC = 0.0f;
        vftable = vtbl_1418bec88;
    }
};
}
extern "C" char DAT_1418bec10[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
// sub_1404324e0: returns true if the float at +0x14 is 0.0f.
namespace {
// Struct_1404324e0_self: the part of an object this function uses; src: SHAPE (a view, used as BSFaceGenKeyframeExclusive by the code it comes from or goes to, field names from there)
struct Struct_1404324e0_self {
    unsigned char _pad_0[0x14];
    float exclusiveValue;  // 14
};
static_assert(sizeof(Struct_1404324e0_self) == 0x18, "Struct_1404324e0_self layout");
}

// sub_140430b50  name: BSFaceGenKeyframeExclusive::Interpolate  // src: GUESS (confidence: medium) (blends two keyframes into self by clamped weight via vtable calls, folder class owns it)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140430b50: vtable-driven blend of two objects' values into a1 with clamped weight v8 (returns char from final vcall)
char BSFaceGenKeyframeExclusive::Interpolate_140430b50(void* keyframe1 /* src: GUESS (medium) */, void* keyframe2 /* src: GUESS (medium) */, float k /* src: GUESS (low) */) {
    SKD_FN(140430b50);
    Struct_140430b50_kf1* firstKey = (Struct_140430b50_kf1*)keyframe1;  // src: GUESS (medium) first keyframe, nulled if its check fails
    if (!keyframe1 || !(*(unsigned char (**)(void*))(*(char**)keyframe1 + 0x68))(keyframe1)) firstKey = 0;
    if (!keyframe2 || !(*(unsigned char (**)(void*))(*(char**)keyframe2 + 0x68))(keyframe2)) keyframe2 = 0;
    if (!firstKey) return 0;
    if (!keyframe2) return 0;
    int keyframeType = firstKey->unk08;  // src: GUESS (low) type field at +8
    if (keyframeType != ((Struct_140430b50_keyframe2*)keyframe2)->unk08) return 0;
    float weight;  // src: GUESS (medium) k clamped to [0,1]
    if (k >= 0.0f)
        weight = (k < 1.0f) ? k : 1.0f;
    else
        weight = 0.0f;  // src: GUESS (low)
    if (keyframeType != this->type) this->type = keyframeType;
    if ((*(char (**)(void*))(firstKey->unk00)->unk70)(firstKey) >= 0 &&
        (*(char (**)(void*))(*(char**)keyframe2 + 0x70))(keyframe2) >= 0) {
        char* selfVtbl = *(char**)this;  // src: GUESS (high) object's vtable pointer, reloaded for each slot call
        if (weight < 0.5f) {
            unsigned char kf1State = (*(unsigned char (**)(void*))(firstKey->unk00)->unk70)(firstKey);  // src: GUESS (low) firstKey state byte
            (*(void (**)(void*, unsigned char))(selfVtbl + 0x78))(this, kf1State);
            char* selfVtblLater = *(char**)this;  // src: GUESS (high) vtable reloaded after the state set
            float f = (*(float (**)(void*))(firstKey->unk00)->unk80)(firstKey);  // src: GUESS (low) firstKey value
            float t = ((weight - 0.5f) + weight) - 0.5f;  // src: GUESS (low)
            return (*(char (**)(void*, float))(selfVtblLater + 0x88))(this, f * (1.0f - t));
        }
        unsigned char kf2State = (*(unsigned char (**)(void*))(*(char**)keyframe2 + 0x70))(keyframe2);  // src: GUESS (low) kf2 state byte
        (*(void (**)(void*, unsigned char))(selfVtbl + 0x78))(this, kf2State);
        char* selfVtblB = *(char**)this;  // src: GUESS (high) vtable reloaded after the state set
        float f = (*(float (**)(void*))(*(char**)keyframe2 + 0x80))(keyframe2);  // src: GUESS (low) kf2 value
        float t = ((weight - 0.5f) + weight) - 0.5f;  // src: GUESS (low)
        return (*(char (**)(void*, float))(selfVtblB + 0x88))(this, f * t);
    }
    if ((*(char (**)(void*))(firstKey->unk00)->unk70)(firstKey) >= 0) {
        char* selfVtblC = *(char**)this;  // src: GUESS (high) object's vtable pointer
        unsigned char kf1StateB = (*(unsigned char (**)(void*))(firstKey->unk00)->unk70)(firstKey);  // src: GUESS (low) firstKey state byte
        (*(void (**)(void*, unsigned char))(selfVtblC + 0x78))(this, kf1StateB);
        char* selfVtblD = *(char**)this;  // src: GUESS (high) vtable reloaded after the state set
        float f = (*(float (**)(void*))(firstKey->unk00)->unk80)(firstKey);  // src: GUESS (low) firstKey value
        return (*(char (**)(void*, float))(selfVtblD + 0x88))(this, f * (1.0f - weight));
    }
    char kf2Val = (*(char (**)(void*))(*(char**)keyframe2 + 0x70))(keyframe2);  // src: GUESS (low) kf2 state, signed test below
    char* selfVtblE = *(char**)this;  // src: GUESS (high) object's vtable pointer
    if (kf2Val < 0) {
        (*(void (**)(void*, unsigned char))(selfVtblE + 0x78))(this, 0xff);
        return ((char (*)(void*, float))(*(const BSFaceGenKeyframeExclusive_vtbl**)this)->vf11)(this, 0.0f);
    }
    unsigned char kf2StateB = (*(unsigned char (**)(void*))(*(char**)keyframe2 + 0x70))(keyframe2);  // src: GUESS (low) kf2 state byte
    (*(void (**)(void*, unsigned char))(selfVtblE + 0x78))(this, kf2StateB);
    char* selfVtblF = *(char**)this;  // src: GUESS (high) vtable reloaded after the state set
    float f = (*(float (**)(void*))(*(char**)keyframe2 + 0x80))(keyframe2);  // src: GUESS (low) kf2 value
    return (*(char (**)(void*, float))(selfVtblF + 0x88))(this, f * weight);
}

// sub_140430d70  name: BSFaceGenKeyframeExclusive::Reset  // src: GUESS (confidence: medium) (clears the timer field, then makes two virtual calls that look like state and value resets to zero)
// sub_140430d70: if this->f[0xc] != 0 then clear it; vcall +0x78(0xff); tail vcall +0x88(0.0f)
void BSFaceGenKeyframeExclusive::Reset(bool initToZero) {
    SKD_FN(140430d70);
    // timer is reset only when non-zero; the vtbl slots 0x0F/0x11 are untyped in the header
    if (this->timer != 0.0f)
        this->timer = 0.0f;
    ((void (*)(void*, unsigned char))(*(const BSFaceGenKeyframeExclusive_vtbl**)this)->vfF)(this, 0xff);
    return (void)(((long long (*)(void*, float))(*(const BSFaceGenKeyframeExclusive_vtbl**)this)->vf11)(this, 0.0f));
}

// sub_140430dc0  name: BSFaceGenKeyframeExclusive::Clone  // src: GUESS (confidence: medium) (allocates a new keyframe copy of the argument via MemoryManager, then syncs fields through virtual g)
// Clones a BSFaceGenKeyframeExclusive object via MemoryManager under TLS tag 0x54.
void* BSFaceGenKeyframeExclusive::Clone() {
    SKD_FN(140430dc0);
    BSFaceGenKeyframeExclusive* original /* src: GUESS (high) */ = this;
    TagScope scope(0x54);  // src: GUESS (medium) RAII tag restore
    KeyframeExclusive* clone = new KeyframeExclusive(((KeyframeExclusive*)original));  // src: GUESS (high) copy of the argument
    float val = original->timer;  // src: GUESS (medium) source value to sync
    if (val != clone->unkC) {
        clone->unkC = val;
    }
    Struct_140430dc0_vt* vt = (Struct_140430dc0_vt*)clone->vftable;
    uint8_t flag = (*(uint8_t (**)(void*))(*(char**)original + 0x70))(original);  // src: GUESS (medium) virtual getter result
    (*(void (**)(void*, uint32_t))vt->unk78)(clone, flag);
    vt = (Struct_140430dc0_vt*)clone->vftable;
    float fval = (*(float (**)(void*))(*(char**)original + 0x80))(original);  // src: GUESS (medium) virtual float getter
    (*(void (**)(void*, float))vt->unk88)(clone, fval);
    return clone;
}

// sub_140430ec0  name: BSFaceGenKeyframeExclusive::Copy  // src: GUESS (confidence: medium) (by vtable slot: slot 0x6 of BSFaceGenKeyframe; 1 of 1 other sourced functions in this slot have the name)
// Conditional sync of int/float fields from a2 into a1 via vtable dispatch (sub_140430ec0).
void BSFaceGenKeyframeExclusive::CopyFrom(BSFaceGenKeyframeExclusive* source /* src: GUESS (medium) */) {
    SKD_FN(140430ec0);
    // source->vtbl slot 0x68 is IsKeyframeExclusive
    if (source && source->IsKeyframeExclusive()) {
        int selfInt = this->type;  // src: GUESS (medium)
        (void)selfInt;
        int srcInt = source->type;  // src: GUESS (medium)
        if (srcInt != (int)this->type)
            this->type = srcInt;
        float srcTimer = source->timer;  // src: GUESS (medium)
        if (srcTimer != this->timer)
            this->timer = srcTimer;
        char* selfVtbl = *(char**)this;  // src: GUESS (high)
        unsigned char flag = ((unsigned char (*)(void*))(*(const BSFaceGenKeyframeExclusive_vtbl**)(source))->vfE)(source);  // src: GUESS (low)
        (*(void (**)(void*, unsigned char))(selfVtbl + 0x78))(this, flag);
        char* vtblForValue = *(char**)this;  // src: GUESS (high)
        float value = ((float (*)(void*))(*(const BSFaceGenKeyframeExclusive_vtbl**)(source))->vf10)(source);  // src: GUESS (low)
        (*(void (**)(void*, float))(vtblForValue + 0x88))(this, value);  // retail: xmm1 = the getter's result
    }
}

// sub_140430f50  name: BSFaceGenKeyframeExclusive::NotEqual  // src: GUESS (confidence: medium) (matches vtbl slot 007 signature; returns true when keyframes differ)
bool BSFaceGenKeyframeExclusive::NotEqual(BSFaceGenKeyframe* keyframe__p /* src: GUESS (medium) */) {
    SKD_FN(140430f50);
    BSFaceGenKeyframeExclusive* keyframe = (BSFaceGenKeyframeExclusive*)keyframe__p;
    if (keyframe) {
        // Only compare keyframes that report themselves as exclusive (vtbl slot 00D, offset 0x68).
        if (keyframe->IsKeyframeExclusive()) {
            if (keyframe->type == this->type) {
                unsigned char otherE = ((unsigned char (*)(void*))(*(const BSFaceGenKeyframeExclusive_vtbl**)(keyframe))->vfE)(keyframe);  // src: GUESS (low)
                if (otherE == ((unsigned char (*)(void*))(*(const BSFaceGenKeyframeExclusive_vtbl**)(this))->vfE)(this)) {
                    float otherF10 = ((float (*)(void*))(*(const BSFaceGenKeyframeExclusive_vtbl**)(keyframe))->vf10)(keyframe);  // src: GUESS (low)
                    if (otherF10 == ((float (*)(void*))(*(const BSFaceGenKeyframeExclusive_vtbl**)(this))->vf10)(this))
                        return false;
                }
            }
        }
    }
    return true;
}

// sub_140432370  name: BSFaceGenKeyframeExclusive::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSFaceGenKeyframe; 2 of 2 other sourced functions in this slot have the name)
BSFaceGenKeyframeExclusive* BSFaceGenKeyframeExclusive::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140432370);
    *(char**)this = BSFaceGenKeyframe_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1404324c0  name: BSFaceGenKeyframeExclusive::GetMaxValue  // src: COMMONLIB (vtable slot 0x8)
float BSFaceGenKeyframeExclusive::GetMaxValue() {
    SKD_FN(1404324c0);
    return this->exclusiveValue;
}

// sub_1404324e0  name: BSFaceGenKeyframeExclusive::IsZero  // src: GUESS (confidence: medium) (by vtable slot: slot 0x9 of BSFaceGenKeyframe; 1 of 1 other sourced functions in this slot have the name)
// sub_1404324e0: returns true if the float at +0x14 is 0.0f.
bool BSFaceGenKeyframeExclusive::IsZero() {
    SKD_FN(1404324e0);
    const Struct_1404324e0_self* self = (const Struct_1404324e0_self*)this;
    if (self->exclusiveValue != 0.0f)
        return false;
    return true;
}
