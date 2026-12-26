// BSTweenerModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTweenerModifier.h
#include "types/hkMemoryRouter.h"
#include "types/hkbContext.h"
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/BSTweenerModifier.h"
#include <xmmintrin.h>
#include "types/hkbCharacter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bbc1b0_buf_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bbc1b0_buf_b {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10
};
}

namespace {
// Struct_140bbc1b0_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bbc1b0_buf {
    unsigned char _pad_0[0x14];
    short unk14;  // 14
};
static_assert(sizeof(Struct_140bbc1b0_buf) == 0x16, "Struct_140bbc1b0_buf layout");
}

namespace {
// Struct_140bbc1b0_tlsCur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bbc1b0_tlsCur {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_140bbc1b0_tlsCur) == 0xC, "Struct_140bbc1b0_tlsCur layout");
}

namespace {
// Struct_140bbbfa0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbbfa0_self {
    char* unk00;  // 00
    unsigned char _pad_8[0x30];
    unsigned char unk38[0x18];          // 38  src: SHAPE (embedded object: address only)
    unsigned short unk50;               // 50
    unsigned char _pad_52[0xE];
    unsigned char unk60[0x10];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x10];          // 70  src: SHAPE (embedded object: address only)
    unsigned int unk80;                 // 80
    unsigned char _pad_84[0xC];
    unsigned char unk90[0x10];          // 90  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x10];          // A0  src: SHAPE (embedded object: address only)
    unsigned char unkB0[0x10];          // B0  src: SHAPE (embedded object: address only)
    unsigned int unkC0;                 // C0
    unsigned char _pad_C4[0x4];
};
static_assert(sizeof(Struct_140bbbfa0_self) == 0xC8, "Struct_140bbbfa0_self layout");
}

namespace {
// Struct_140bbc1b0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbc1b0_cur {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bbc1b0_cur) == 0x18, "Struct_140bbc1b0_cur layout");
}

namespace {
// Struct_140bbc0c0_tlsValue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbc0c0_tlsValue {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140bbc0c0_tlsValue) == 0x60, "Struct_140bbc0c0_tlsValue layout");
}

namespace {
// Struct_140bbc1b0_tlsBlock: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bbc1b0_tlsBlock {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140bbc1b0_tlsBlock) == 0x20, "Struct_140bbc1b0_tlsBlock layout");
}
extern "C" char* hkStringPtr_ctor_a76c0(char* subobj /* src: GUESS (low) */);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_141a04ec8[];
extern "C" char DAT_1417eab80[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" unsigned long DAT_14325a844;
extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_141a04f90[];
extern "C" char DAT_1419c09c0[];
extern "C" char DAT_14183dd50[];
extern "C" void sub_140bbc2e0(BSTweenerModifier* a, char* b, char* c, float d, void* e);
struct Obj;
extern "C" void hkStringPtr_dtor(void* p, unsigned int a2, long long a3, long long a4);  // 140aa77d0
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
namespace {
struct Transform {  // hkQsTransform
    __m128 translation;                 // 00
    __m128 rotation;                    // 10
    __m128 scale;                       // 20
};
struct StartPose {
    unsigned char _pad_0[0x90];
    Transform transform;  // 90  (the modifier's header does not name it)
};
static_assert(offsetof(BSTweenerModifier, time) == sizeof(StartPose), "the start transform ends where the time begins");
}
namespace {
// Struct_140bbc170_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbc170_a3 {
    unsigned char _pad_0[0x40];
    float unk40;  // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140bbc170_a3) == 0x48, "Struct_140bbc170_a3 layout");
}

// sub_140bbbfa0  name: BSTweenerModifier::BSTweenerModifier  // src: LE_MAP (??0BSTweenerModifier@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140bbbfa0: BSTweenerModifier::BSTweenerModifier(this) — hkbNode base init, returns this
BSTweenerModifier* BSTweenerModifier::Construct_140bbbfa0() {
    SKD_FN(140bbbfa0);
    Struct_140bbbfa0_self* self /* src: GUESS (high) */ = (Struct_140bbbfa0_self*)this;
    *(uint32_t*)&this->memSizeAndFlags = 0x1ffff;
    this->variableBindingSet = 0;
    this->cachedBindables.data = 0;
    this->cachedBindables.size = 0;
    this->cachedBindables.capacityAndFlags = 0x80000000u;
    this->areBindablesCached = 0;
    self->unk00 = hkbNode_vftable;
    this->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&self->unk38);  // src: GUESS (low)
    this->id = 0xFFFF;
    this->cloneState = 0;
    this->enable = 1;
    self->unk00 = BSTweenerModifier_vftable;
    self->unk50 = 0x101;
    this->useTweenDuration = 0;
    this->tweenDuration = 0;
    _mm_store_ps((float*)&self->unk60, _mm_setzero_ps());
    _mm_store_ps((float*)&self->unk70, _mm_load_ps((const float*)kVec4_0_0_0_1));
    self->unk80 = 0;
    _mm_store_ps((float*)&self->unk90, _mm_setzero_ps());
    _mm_store_ps((float*)&self->unkA0, _mm_setzero_ps());
    _mm_store_ps((float*)&self->unkB0, _mm_setzero_ps());
    self->unkC0 = 0;
    return (BSTweenerModifier*)self;  // src: GUESS (low)
}

// sub_140bbc050  name: BSTweenerModifier::BSTweenerModifier  // src: LE_MAP (??0BSTweenerModifier@@QAE@VhkFinishLoadedObjectFlag@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
BSTweenerModifier* BSTweenerModifier::Construct_140bbc050() {
    SKD_FN(140bbc050);
    this->cachedBindables.capacityAndFlags = 0x80000000u;
    this->cachedBindables.data = 0;
    this->cachedBindables.size = 0;
    this->areBindablesCached = 0;
    *(void**)this = hkbNode_vftable;
    hkStringPtr_ctor_a77c0((char*)&this->name);  // src: GUESS (low) hkStringPtr init of hkbNode::name
    this->id = 0xFFFF;
    *(void**)this = BSTweenerModifier_vftable;
    return this;  // src: GUESS (low)
}

// sub_140bbc0c0  name: BSTweenerModifier::cloneNode  // src: LE_MAP (?cloneNode@BSTweenerModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of BSTweenerModifier)
// sub_140bbc0c0: TLS-object lookup, vtable alloc(0xD0), stamp +8 word, tail-call sub_140bbc410.
void* BSTweenerModifier::Clone() {
    SKD_FN(140bbc0c0);
    hkMemoryRouter* tlsValue = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
    hkMemoryAllocator* tlsObj = tlsValue->heap;  // src: GUESS (low)
    BSTweenerModifier* clone = (BSTweenerModifier*)tlsObj->blockAlloc(0xD0u);  // src: GUESS (medium)
    clone->memSizeAndFlags = 0xD0;  // stamp the new object's header word before copying
    return clone->Construct_140bbc410(this);
}

// sub_140bbc1b0  name: BSTweenerModifier::modify  // src: LE_MAP (?modify@BSTweenerModifier@@UAEXABVhkbContext@@AAVhkbGeneratorOutput@@@Z, matched by vtable slot 0x17 of BSTweenerModifier)
// sub_140bbc1b0: TtBSTweenerModifier scope enter/exit with TLS timestamp records; blends tweener output into the target buffer.
void* BSTweenerModifier::modify(hkbContext* unusedArg /* src: FO4_PDB */ /* src: GUESS (low) */, void* inOut /* name src: FO4_PDB */) {
    SKD_FN(140bbc1b0);
    Struct_140bbc1b0_tlsBlock* tlsBlock = (Struct_140bbc1b0_tlsBlock*)TlsGetValue(hkMonitorStream_m_instance);  // src: GUESS (medium) (TLS block pointer)
    Struct_140bbc1b0_cur* cur = (Struct_140bbc1b0_cur*)tlsBlock->unk08;  // src: GUESS (medium) (TLS record cursor)
    if ((unsigned long long)cur < tlsBlock->unk18) {
        cur->unk00 = str_TtBSTweenerModifier;
        cur->unk08 = __rdtsc();
        tlsBlock->unk08 = (unsigned long long)&cur->unk10;
    }
    float denom = this->duration;  // src: GUESS (medium) (divisor for the progress ratio)
    __m128 blend = _mm_setzero_ps();  // src: GUESS (medium) (clamped blend factor)
    if (denom != 0.0f) {
        float ratio = this->time / denom;  // src: GUESS (medium) (unkC0 over unk80)
        if (ratio >= 0.0f) {
            blend = _mm_min_ss(_mm_set_ss(ratio), _mm_set_ss(1.0f));
        }
    }
    if (this->tweenPosition) {
        __m128 blendSplat = _mm_shuffle_ps(blend, blend, 0);  // src: GUESS (medium) (blend broadcast to all lanes)
        Struct_140bbc1b0_buf* buf = (Struct_140bbc1b0_buf*)*(char**)inOut;  // src: GUESS (medium) (output buffer base)
        *(__m128*)((char*)buf + buf->unk14) = _mm_add_ps(
            _mm_mul_ps(_mm_sub_ps(*(__m128*)kVec4_1_copy2, blendSplat), *(__m128*)&this->startTransform),
            _mm_mul_ps(*(__m128*)&this->targetPosition, blendSplat));
    }
    if (this->tweenRotation) {
        __m128 blendOut;  // src: GUESS (medium) (secondary blend result)
        ::sub_140bbc2e0(this, (char*)&this->startTransformRotation[0], (char*)&this->targetRotation[0], _mm_cvtss_f32(blend), &blendOut);  // retail: the blend factor in xmm3 (was the TLS pointer)
        Struct_140bbc1b0_buf* buf = (Struct_140bbc1b0_buf*)*(char**)inOut;  // src: GUESS (low)
        *(__m128*)&((Struct_140bbc1b0_buf_b*)((char*)buf + buf->unk14))->unk10[0] = blendOut;
    }
    void* tlsRet = TlsGetValue(hkMonitorStream_m_instance);  // src: GUESS (medium) (TLS block, reused for exit record)
    Struct_140bbc1b0_tlsBlock* tlsRecord = (Struct_140bbc1b0_tlsBlock*)tlsRet;  // src: GUESS (medium) (TLS record block)
    Struct_140bbc1b0_tlsCur* tlsCur = (Struct_140bbc1b0_tlsCur*)tlsRecord->unk08;  // src: GUESS (medium) (TLS record cursor)
    if ((unsigned long long)tlsCur < tlsRecord->unk18) {
        *(void**)tlsCur = str_Et;
        tlsRet = (void*)__rdtsc();
        tlsCur->unk08 = (unsigned)(unsigned long long)tlsRet;
        tlsRecord->unk08 = (unsigned long long)tlsCur + 0x10;
    }
    return tlsRet;  // src: GUESS (low)
}

// sub_140bbc4c0  name: BSTweenerModifier::`scalar deleting destructor'  // src: FO4_PDB (BSTweenerModifier::`scalar deleting destructor', vtinherit sim 0.73)
// sub_140bbc4c0: forward to two init helpers; if flag bit0 set, free/dispatch via TLS object vtable slot 0x10.
BSTweenerModifier* BSTweenerModifier::DeletingDtor(unsigned int flags /* src: GUESS (medium) */, long long param3 /* src: GUESS (low) */, long long param4 /* src: GUESS (low) */) {
    SKD_FN(140bbc4c0);
    unsigned char flagByte = flags;  // src: GUESS (medium)
    hkStringPtr_dtor(&this->name, flags, param3, param4);
    hkbNode_dtor_d1a70((Obj*)this);
    if (!(flagByte & 1))
        return this;
    if (flagByte & 4) {
        crt_global_delete(this, 0xD0);
        return this;
    }
    unsigned short storedValue = this->memSizeAndFlags;  // src: GUESS (low)
    unsigned int count = (storedValue == 0xFFFF) ? 0xD0u : (unsigned int)storedValue;  // src: GUESS (low)
    hkMemoryRouter* tlsSlots = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (low)
    hkMemoryAllocator* threadObj = tlsSlots->heap;  // src: GUESS (medium)
    threadObj->blockFree(this, count);
    return this;
}

// sub_140bbc110  name: BSTweenerModifier::Activate  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x4 of hkbNode; the name our header has for it from CommonLib; LE: activate)
// Starts a tween: remembers where the character stands now and resets the duration and the elapsed time.
int BSTweenerModifier::Activate_140bbc110(const hkbContext* context) {
    SKD_FN(140bbc110);
    const Transform* worldFromModel = (const Transform*)context->character->worldFromModel;
    ((StartPose*)this)->transform = *worldFromModel;
    this->time = 0.0f;
    this->duration = 0.0f;
    return 0;
}

// sub_140bbc170  name: BSTweenerModifier::modifySyncInfo  // src: LE_MAP (?modifySyncInfo@BSTweenerModifier@@UAEXABVhkbContext@@AAVhkbGeneratorSyncInfo@@@Z, matched by vtable slot 0x18 of BSTweenerModifier)
// Updates float field at +0x80 from either a fixed value at +0x54 or the reciprocal of a3+0x40.
void BSTweenerModifier::modifySyncInfo_140bbc170(void* unusedArg /* src: GUESS (low) */, void* syncInfo__p) {
    SKD_FN(140bbc170);
    const Struct_140bbc170_a3* syncInfo /* src: GUESS (medium) */ = (const Struct_140bbc170_a3*)syncInfo__p;
    (void)unusedArg;
    if (this->useTweenDuration != 0) {
        *(unsigned int*)&this->duration = this->tweenDuration;
        return;
    }

    float v = syncInfo->unk40;
    if (v != 0.0f) {
        this->duration = 1.0f / v;
    }
}
