// BSFaceGenAnimationData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFaceGenAnimationData.h
#include "types/BSFaceGenKeyframe.h"
#include "types/BSFaceGenKeyframeMultiple.h"
#include "types/Struct_140423010.h"
#include "types/BSFaceGenAnimationData.h"
#include <stdint.h>
#include <new>
#include <intrin.h>
#include "types/NiExtraData.h"
#include <windows.h>
#include <string.h>
#include "global_names.h"  // global names
#include "mem_tag_list_push_front.h"

namespace {
// Struct_1404241d0_x110: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1404241d0_x110 {
    unsigned char _pad_0[0x4];
    float unk04;  // 04
};
}

namespace {
// Struct_140423250_DAT_14219e5e0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140423250_DAT_14219e5e0 {
    unsigned char _pad_0[0x58];
    signed char allowBlinking;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140423250_DAT_14219e5e0) == 0x59, "Struct_140423250_DAT_14219e5e0 layout");
}

namespace {
// Struct_140423250_values: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140423250_values {
    unsigned char _pad_0[0x4];
    float otherBlinkAmount;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x18];
    float lookDownAmount;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140423250_values) == 0x24, "Struct_140423250_values layout");
}

namespace {
// Struct_1404237c0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404237c0_self_2 {
    unsigned char _pad_0[0x1AC];
    unsigned char unk1AC[0x8];          // 1AC  src: SHAPE (embedded object: address only)
    unsigned char unk1B4[0x8];          // 1B4  src: SHAPE (embedded object: address only)
    unsigned char unk1BC[0x18];         // 1BC  src: SHAPE (embedded object: address only)
    unsigned char unk1D4[0x8];          // 1D4  src: SHAPE (embedded object: address only)
    unsigned char unk1DC[0x8];          // 1DC  src: SHAPE (embedded object: address only)
    unsigned char unk1E4[0x8];          // 1E4  src: SHAPE (embedded object: address only)
    unsigned char unk1EC[0x2B];         // 1EC  src: SHAPE (embedded object: address only)
    unsigned char unk217[0x2];          // 217  src: SHAPE (embedded object: address only)
    unsigned char unk219[0x2];          // 219  src: SHAPE (embedded object: address only)
    unsigned char unk21B[0x2];          // 21B  src: SHAPE (embedded object: address only)
    unsigned char unk21D[0x3];          // 21D  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404237c0_self_2) == 0x220, "Struct_1404237c0_self_2 layout");
}

namespace {
// Struct_140423010_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140423010_target {
    int count;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140423010_target) == 0x8, "Struct_140423010_target layout");
}

namespace {
// Struct_1404237c0_blk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404237c0_blk {
    unsigned char _pad_0[0x2A08];
    int initEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_1404237c0_blk) == 0x2A10, "Struct_1404237c0_blk layout");
}

namespace {
// Struct_1404237c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404237c0_self {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
    unsigned char _pad_20[0x180];
    float unk1A0;                       // 1A0
    float unk1A4;                       // 1A4
    float unk1A8;                       // 1A8
    unsigned char _pad_1AC[0x1C];
    unsigned long long unk1C8;          // 1C8
    unsigned char unk1D0;               // 1D0
    unsigned char _pad_1D1[0x23];
    unsigned int unk1F4;                // 1F4
    unsigned long long unk1F8;          // 1F8
    unsigned int unk200;                // 200
    float unk204;                       // 204
    unsigned int unk208;                // 208
    unsigned char _pad_20C[0x8];
    unsigned short unk214;  // 214
    unsigned char _pad_216[0xA];
    unsigned long long unk220;          // 220
    unsigned long long unk228;          // 228
};
static_assert(sizeof(Struct_1404237c0_self) == 0x230, "Struct_1404237c0_self layout");
}
extern "C" char sub_140243790(void* p, float f, void* q);
extern "C" void BSFaceGenKeyframeMultiple_SetTimer(void* p, float f);  // 140430870
extern "C" char LipSynchAnim_SampleFrame(void* obj, float t, void* p, unsigned long long);  // 140243af0
extern "C" float BSRandom_Float(float minValue /* src: GUESS (medium) */, float maxValue /* src: GUESS (medium) */);  // 1401d6e40
extern "C" char* DAT_14219e5e0;
extern "C" float DAT_1420b0348;
extern "C" float DAT_1420b0360;
extern "C" float DAT_1420b0378;
extern "C" float DAT_1420b0390;
extern "C" float DAT_1420b04b0;
extern "C" {
extern unsigned long _tls_index;  // CRT-owned (tlssup.obj); never define it
void crt_Init_thread_header(void*);
void crt_Init_thread_footer(void*);
int crt_atexit(void*);
struct BSFaceGenKeyframeMultiple;
void NiExtraData_ctor_f9aa0(void*, void*);
void NiExtraData_dtor_f9b00(NiExtraData* self);
extern "C" void BSFaceGenKeyframeMultiple_ctor_31080(void*, int, int, unsigned*);  // 140431080
void* BSFaceGenKeyframeMultiple_dtor_31310(BSFaceGenKeyframeMultiple* self);
void BSFixedString_ctor_b0f90(void*, void*);
void dtor_141789d00();
char* GetSharedRandomGenerator();
unsigned BSRandom_UnsignedInt(void*, unsigned);
extern int DAT_1431e1150;
extern char DAT_1431e1148[];
extern char str_1418bddf0[];
extern char vtbl_1418bdcb8[];
extern float DAT_14331c458, DAT_14331c45c, DAT_14331c460;
extern float DAT_1420b0390, DAT_1420b0378;
extern const float DAT_1417f7cf0;
}
namespace {

struct Base {
    char raw[0x20];
    Base(void* st) { NiExtraData_ctor_f9aa0(this, st); }
    ~Base() { NiExtraData_dtor_f9b00((NiExtraData*)this); }
};

struct Vt : Base {
    Vt(void* st) : Base(st) { *(void**)this = vtbl_1418bdcb8; }
};

struct Slot {
    char raw[0x20];
    Slot(int a, int b) { BSFaceGenKeyframeMultiple_ctor_31080(this, a, b, 0); }
    ~Slot() { BSFaceGenKeyframeMultiple_dtor_31310((BSFaceGenKeyframeMultiple*)this); }
};

struct FaceGen : Vt {
    Slot s0, s1, s2, s3, s4, s5, s6, s7, s8, s9, s10, s11;
    FaceGen(void* st)
        : Vt(st), s0(1, 0x11), s1(1, 0x11), s2(2, 0x11), s3(0, 0x10), s4(3, 1), s5(1, 0x11),
          s6(2, 0x11), s7(2, 0x11), s8(0, 0x10), s9(0, 0x10), s10(3, 1), s11(3, 1) {}
};

#define P(T, off) (*(T*)(self + (off)))

}
extern "C" void BSResource_EntryRelease(void* self);  // 140246fe0
extern "C" char DAT_1418bdcb8[];
extern "C" void BSRecursiveLock_Lock(DWORD*, int);  // 1401b4d80
extern "C" void BSFaceGenAnimationData_SetChannelValues(void* self, const float* vals);  // 1404246c0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void BSFaceGenAnimationData_ReleaseTransitionTargetKeyFrame(void*);  // 1404249c0
extern "C" void BSTArrayBase_MoveItems(void*, void*, unsigned, unsigned, unsigned, unsigned);  // 140ce0980
extern "C" void BSFaceGenKeyframeMultiple_SetU32Array(void*, int, int, const float*);  // 140431400
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" extern void** DAT_1431e1128;  // pool data
extern "C" extern unsigned DAT_1431e1138;  // pool size
extern "C" extern char DAT_1431e1140[];  // pool lock
namespace {
struct SpinLock {
    unsigned long owner;
    long count;
};
struct Guard {
    SpinLock* lock;
    __forceinline Guard(SpinLock* l) : lock(l) { ((void (*)(void*, int))BSRecursiveLock_Lock)(l, 0); }
    __forceinline ~Guard() {
        _mm_lfence();
        if (lock->owner == GetCurrentThreadId()) {
            if (lock->count == 1) {
                lock->owner = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&lock->count, 0, 1);
            } else {
                _InterlockedDecrement(&lock->count);
            }
        }
    }
};
struct Obj {
    char pad0[0x18];
    void* block;  // +0x18
    char pad20[0x10];
    float* values;                      // +0x30
    unsigned count;                     // +0x38
    char pad3c[0x1de];
    bool disabled;  // +0x21a
    char pad21b[3];
    bool locked;  // +0x21e
};
}

// sub_140423010  name: BSFaceGenAnimationData::Update  // src: GUESS (confidence: low) (advances a timer by delta, calls SetTimer on member +0x120, returns the result of a target call)
// sub_140423010: validates object state at +0x228 and float threshold, calls sub_140243790 then sub_140430870, returns result.
char BSFaceGenAnimationData::Update(float delta /* src: GUESS (low) */) {
    SKD_FN(140423010);
    if (!(delta > 0.0f))
        return 0;
    Struct_140423010* state = (Struct_140423010*)*(char* volatile*)(&this->dialogueData);  // src: GUESS (medium)
    if (!state)
        return 0;
    // flag check on state dword at +0xC; rejects inactive state
    if ((((state->refCountAndState) & 0x70000000u) + 0xD0000000u) & 0xEFFFFFFFu)
        return 0;
    Struct_140423010* state2 = (Struct_140423010*)*(char* volatile*)(&this->dialogueData);  // src: GUESS (medium)
    if (!state2)
        return 0;
    if ((((state2->refCountAndState) & 0x70000000u) + 0xD0000000u) & 0xEFFFFFFFu)
        return 0;
    // target object at +0x28 of the state; must be non-null with nonzero first dword
    Struct_140423010_target* target = (Struct_140423010_target*)*(char**)(*(char* volatile*)(&this->dialogueData) + 0x28);  // src: GUESS (medium)
    if (!target || !target->count)
        return 0;
    delta += this->phoneme1.timer;
    char result = sub_140243790(target, delta, this->phoneme1.values);  // src: GUESS (medium)
    BSFaceGenKeyframeMultiple_SetTimer(&this->phoneme1, delta);
    return result;
}

// sub_1404230e0  name: BSFaceGenAnimationData::Update  // src: GUESS (confidence: medium) (offsets timer t by self+0xEC, applies keyframe at +0xE0 via SetTimer, returns animation result)
// sub_1404230e0: gated call chain on obj->0x228 (type-tag check), then sub_140430870 on obj+0xE0; returns sub_140243af0 result.
char BSFaceGenAnimationData::Update_1404230e0(float t /* src: GUESS (medium) */, void* p /* src: GUESS (medium) */, unsigned long long extra /* src: GUESS (low) */) {
    SKD_FN(1404230e0);
    char result;  // src: GUESS (medium)
    if (t <= 0.0f)
        return 0;
    if (this->dialogueData == nullptr)
        return 0;
    if ((((this->dialogueData->refCountAndState) & 0x70000000u) - 0x30000000u) & 0xEFFFFFFFu)
        return 0;
    // Gate is repeated verbatim in the original code; kept as-is.
    if (this->dialogueData == nullptr)
        return 0;
    if ((((this->dialogueData->refCountAndState) & 0x70000000u) - 0x30000000u) & 0xEFFFFFFFu)
        return 0;
    float animTime = t + this->modifier1.timer;  // src: GUESS (low)
    result = LipSynchAnim_SampleFrame(this->dialogueData->unk28, animTime, this->modifier1.values, extra);
    BSFaceGenKeyframeMultiple_SetTimer(&this->modifier1, animTime);
    return result;
}

// sub_140423250  name: BSFaceGenAnimationData::UpdateBlinking  // src: FO4_PDB (?UpdateBlinking@BSFaceGenAnimationData@@IEAAXM@Z, matched within its source file (tools: small pool), confidence: medium: score 14.0, gap 10.4)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140423250: state-machine timer and blend parameter update
void BSFaceGenAnimationData::UpdateBlinking(float deltaTime /* src: GUESS (medium) */) {
    SKD_FN(140423250);
    if (deltaTime <= 0.0f)
        return;
    if (!((Struct_140423250_DAT_14219e5e0*)BSFaceGenManager_pInstance)->allowBlinking)
        return;

    float blinkDownTime = fBlinkDownTime;  // src: GUESS (medium)
    if (blinkDownTime <= 0.0f)
        return;
    float blinkUpTime = fBlinkUpTime;  // src: GUESS (medium)
    if (blinkUpTime <= 0.0f)
        return;
    float min_t = fBlinkDelayMin;  // src: GUESS (low)
    if (min_t <= 0.0f)
        return;
    float max_t = fBlinkDelayMax;  // src: GUESS (low)
    if (max_t < min_t)
        return;

    float timer = this->eyesBlinkingTimer;  // src: GUESS (medium)
    // blink state machine; state is stored as int at 0x200 (eyesBlinkingStage)
    int state = this->eyesBlinkingStage;  // src: GUESS (medium)

    switch (state) {
    case 0:
        if (timer > deltaTime) {
            this->eyesBlinkingTimer = timer - deltaTime;
            return;
        }
        this->eyesBlinkingStage = 1;
        this->eyesBlinkingTimer = fBlinkDownTime;
        return;

    case 1: {
        float val = 0.0f;  // src: GUESS (medium)
        if (timer > deltaTime) {
            timer -= deltaTime;
            val = 1.0f - (timer / blinkDownTime);
        } else {
            timer = blinkUpTime;
            this->eyesBlinkingStage = 2;
        }
        *(float*)this->modifier3.values = val;
        ((Struct_140423250_values*)this->modifier3.values)->otherBlinkAmount = val;
        *(char*)&this->modifier3.isUpdated = 0;
        this->eyesBlinkingTimer = timer;
        return;
    }

    case 2: {
        float val = 0.0f;  // src: GUESS (medium)
        if (timer > deltaTime) {
            timer -= deltaTime;
            val = timer / blinkUpTime;
        } else {
            float check = (this->modifier3.count > 8u) ? ((Struct_140423250_values*)this->modifier3.values)->lookDownAmount : 0.0f;  // src: GUESS (low)
            if (check < fLookDownDisableBlinkingAmt) {
                this->eyesBlinkingStage = 3;
            } else {
                timer = BSRandom_Float(min_t, max_t);
                this->eyesBlinkingStage = 0;
            }
        }
        *(float*)this->modifier3.values = val;
        ((Struct_140423250_values*)this->modifier3.values)->otherBlinkAmount = val;
        *(char*)&this->modifier3.isUpdated = 0;
        this->eyesBlinkingTimer = timer;
        return;
    }

    case 3: {
        float check = (this->modifier3.count > 8u) ? ((Struct_140423250_values*)this->modifier3.values)->lookDownAmount : 0.0f;  // src: GUESS (low)
        if (check >= fLookDownDisableBlinkingAmt) {
            timer = BSRandom_Float(min_t, max_t);
            this->eyesBlinkingStage = 0;
        }
        this->eyesBlinkingTimer = timer;
        return;
    }

    case 4:
        if ((char)this->dead != 0) {
            float val = 1.0f;  // src: GUESS (medium)
            if (timer > deltaTime) {
                timer -= deltaTime;
                val = 1.0f - (timer / blinkDownTime);
            }
            *(float*)this->modifier3.values = val;
            ((Struct_140423250_values*)this->modifier3.values)->otherBlinkAmount = val;
            *(char*)&this->modifier3.isUpdated = 0;
            this->eyesBlinkingTimer = timer;
            return;
        } else {
            float check = (this->modifier3.count > 8u) ? ((Struct_140423250_values*)this->modifier3.values)->lookDownAmount : 0.0f;  // src: GUESS (low)
            if (check >= fLookDownDisableBlinkingAmt) {
                this->eyesBlinkingStage = 2;
                this->eyesBlinkingTimer = blinkUpTime;
                return;
            }
            this->eyesBlinkingTimer = timer;
            this->eyesBlinkingStage = 3;
            return;
        }

    default:
        this->eyesBlinkingTimer = timer;
        return;
    }
}

// sub_1404237c0  name: BSFaceGenAnimationData::BSFaceGenAnimationData  // src: LE_MAP (??0BSFaceGenAnimationData@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404237c0 - BSFaceGenAnimationData constructor. Lazily initialises the
// shared static data block (thread-safe-static guard), runs the base ctor,
// installs the vtable, constructs twelve 0x20-byte keyframe/morph channel
// members, zeroes/initialises the animation state fields and finally picks a
// random initial blink/phase time between two global bounds.
char* BSFaceGenAnimationData::Construct() {
    SKD_FN(1404237c0);
    BSFaceGenAnimationData* self /* src: GUESS (high) */ = this;
    Struct_1404237c0_blk* blk = (Struct_1404237c0_blk*)*(char**)(__readgsqword(0x58) + (unsigned long long)_tls_index * 8);  // src: GUESS (medium) (TLS static block)
    if (BSFaceGenAnimationData_guard > blk->initEpoch)
        goto slow;
back:
    new ((char*)self) FaceGen(g_strFAD);

    *(unsigned long long*)&(self->unk1A0) = 0;
    *(unsigned int*)&(self->unk1A8) = 0;
    (self->eyesBlinkingStage) = 0;
    (*(unsigned long long*)&self->lock.owningThread) = 0;
    (self->dialogueData) = 0;
    (self->transitionTargetKeyFrame) = 0;
    (self->unk1A0) = NiPoint3_ZERO;
    (self->unk1A4) = g_HighProcessData_ctor_float;
    (self->unk1A8) = g_HighProcessData_ctor_float_2;
    (*(unsigned short*)(*(unsigned char(*)[2])(&self->changedLastUpdate))) = 0;
    (self->unk214) = 0x100;
    (*(unsigned short*)(*(unsigned char(*)[2])(&self->doNotUpdateNextTime))) = 0;
    (*(unsigned short*)(*(unsigned char(*)[3])(&self->unk21D))) = 0;
    (self->unk1F8) = 0;
    (*(unsigned int*)&self->eyesOffsetTimer) = 0;
    (*(unsigned long long*)(*(unsigned char(*)[24])(&self->eyesHeading))) = 0;
    (self->unk1C8) = 0;
    (self->headTrackingEnabled) = 1;
    (*(unsigned long long*)(*(unsigned char(*)[8])(&self->nk1B4))) = 0;
    (*(unsigned long long*)(*(unsigned char(*)[8])(&self->headBaseHeading))) = 0;
    (*(unsigned long long*)(*(unsigned char(*)[8])(&self->eyesHeadingBase))) = 0;
    (*(unsigned long long*)(*(unsigned char(*)[8])(&self->headHeadingSpeed))) = 0;
    (*(unsigned long long*)(*(unsigned char(*)[8])(&self->headBaseBlendSpeed))) = 0;
    (*(unsigned long long*)(*(unsigned char(*)[43])(&self->headBasePitchTarget))) = 0;
    (self->headPitchTarget) = 0;
    (self->unk1A0) = NiPoint3_ZERO;
    (self->unk1A4) = g_HighProcessData_ctor_float;
    (self->unk1A8) = g_HighProcessData_ctor_float_2;
    (*(unsigned short*)(*(unsigned char(*)[2])(&self->isExternalOverrideEnabled))) = 0;

    float hi = fBlinkDelayMax;  // src: GUESS (low) (upper bound of random range)
    float lo = fBlinkDelayMin;  // src: GUESS (low) (lower bound of random range)
    unsigned r = BSRandom_UnsignedInt(GetSharedRandomGenerator(), 0xFFFFFFFFu);  // src: GUESS (medium) (random roll)
    (self->eyesBlinkingTimer) = ((hi - lo) * (float)r) * kFloat_2p328306em10 + lo;  // initial blink timer
    return (char*)self;  // src: GUESS (low)
slow:
    crt_Init_thread_header(&BSFaceGenAnimationData_guard);
    if (BSFaceGenAnimationData_guard == -1) {
        BSFixedString_ctor_b0f90(g_strFAD, str_FAD);
        crt_atexit((void*)dtor_141789d00);
        crt_Init_thread_footer(&BSFaceGenAnimationData_guard);
    }
    goto back;
}

// sub_140423ae0  name: BSFaceGenAnimationData::~BSFaceGenAnimationData  // src: EXE (RTTI BSFaceGenAnimationData; destructor stores vtbl_1418bdcb8)
// BSFaceGenAnimationData::~BSFaceGenAnimationData (non-deleting dtor)
void BSFaceGenAnimationData::Destruct() {
    SKD_FN(140423ae0);
    // reset vtable to the base class before tearing down members
    (*(void**)this) = BSFaceGenAnimationData_vftable;
    this->ReleaseTransitionTargetKeyFrame();
    BSResource_EntryRelease(this->dialogueData);
    // keyframe members are destroyed in reverse declaration order
    ((BSFaceGenKeyframeMultiple*)&this->custom3)->Destruct();
    ((BSFaceGenKeyframeMultiple*)&this->custom1)->Destruct();
    ((BSFaceGenKeyframeMultiple*)&this->phoneme3)->Destruct();
    ((BSFaceGenKeyframeMultiple*)&this->phoneme1)->Destruct();
    ((BSFaceGenKeyframeMultiple*)&this->modifier3)->Destruct();
    ((BSFaceGenKeyframeMultiple*)&this->modifier1)->Destruct();
    ((BSFaceGenKeyframeMultiple*)&this->expression3)->Destruct();
    ((BSFaceGenKeyframeMultiple*)&this->customKeyFrame)->Destruct();
    ((BSFaceGenKeyframeMultiple*)&this->phenomeKeyFrame)->Destruct();
    ((BSFaceGenKeyframeMultiple*)&this->modifierKeyFrame)->Destruct();
    ((BSFaceGenKeyframeMultiple*)&this->expressionKeyFrame2)->Destruct();
    ((BSFaceGenKeyframeMultiple*)&this->expressionKeyFrame)->Destruct();
    this->Destruct_140ef9b00();
}

// sub_1404241d0  name: BSFaceGenAnimationData::Reset  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1404241d0 -- apply a blend/weight update to controller channels, then release the
//   reentrant lock at +0x220 (thread-id guarded).
unsigned long BSFaceGenAnimationData::Reset(float weight /* src: GUESS (medium) */, char clearExpression /* src: GUESS (low) */, char clearModifier /* src: GUESS (low) */, char clearCustom /* src: GUESS (low) */, char clearWeights /* src: GUESS (low) */) {
    SKD_FN(1404241d0);
    DWORD* lock = (DWORD*)&this->lock;
    BSRecursiveLock_Lock(lock, 0);
    this->ResetChannels(weight, clearExpression, clearModifier, clearCustom, clearWeights);
    this->ResetKeyFrames(weight, clearExpression, clearModifier, clearCustom);
    // Embedded keyframe objects at 0xC0/0x100/0x140/0x180: slot 4 (+0x20) is their reset call.
    if (weight == 0.0f) {
        if (clearExpression != '\0')
            ((void (*)(void*, int))(*(const BSFaceGenKeyframe_vtbl**)&this->expression3.__vftable)->Reset)((void*)&this->expression3.__vftable, 1);
        if (clearModifier != '\0') {
            ((void (*)(void*, int))(*(const BSFaceGenKeyframe_vtbl**)&this->modifier3.__vftable)->Reset)((void*)&this->modifier3.__vftable, 1);
            if (clearWeights != '\0') {
                unsigned int weightCount /* src: GUESS (low) */ = this->modifier3.count;
                if (weightCount != 0 && **(float**)&this->modifier3.values != 1.0f) {
                    **(float**)&this->modifier3.values = 1.0f;
                    this->modifier3.isUpdated = 0;
                    weightCount = this->modifier3.count;
                }
                if (1 < weightCount && ((Struct_1404241d0_x110*)(*(long long*)&this->modifier3.values))->unk04 != 1.0f) {
                    *(unsigned int*)&((Struct_1404241d0_x110*)(*(long long*)&this->modifier3.values))->unk04 = 0x3f800000;
                    this->modifier3.isUpdated = 0;
                }
                this->eyesBlinkingStage = 5;
            }
            ((void (*)(void*, int))(*(const BSFaceGenKeyframe_vtbl**)&this->phoneme3.__vftable)->Reset)((void*)&this->phoneme3.__vftable, 1);
        }
        if (clearCustom != '\0')
            ((void (*)(void*, int))(*(const BSFaceGenKeyframe_vtbl**)&this->custom3.__vftable)->Reset)((void*)&this->custom3.__vftable, 1);
    }
    // Release the recursive lock only when the current thread owns it.
    DWORD status /* src: GUESS (low) */ = GetCurrentThreadId();
    if (*lock == status) {
        if ((int)this->lock.lockCount == 1) {
            *lock = 0;
            status = _InterlockedCompareExchange((long*)&this->lock.lockCount, 0, 1);
            if (status == 1) status = 1;
        } else {
            _InterlockedExchangeAdd((long*)&this->lock.lockCount, -1);
        }
    }
    return status;  // src: GUESS (low)
}

// sub_1404248d0  name: BSFaceGenAnimationData::SetExpressionOverride  // src: COMMONLIB (CommonLibSSE-po3)
unsigned int BSFaceGenAnimationData::SetExpressionOverride(int slot /* src: GUESS (medium) */, float value /* src: GUESS (medium) */) {
    SKD_FN(1404248d0);
    unsigned int result = 0;
    // splitlocal_fix: retail stack record rsp+0x20..0x64 {v4 +0x0, v5 +0x30, v6 +0x38, v7 +0x3c} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v4[0x0 + 0x50];
    using slf_v4_t0 = float[12];
    slf_v4_t0& scratch = *reinterpret_cast<slf_v4_t0*>(slf_v4 + 0x0 + 0x0);  // src: GUESS (medium) zeroed float scratch array
    static_assert(sizeof(slf_v4_t0) <= 0x30, "splitlocal_fix: scratch overruns its retail slot");
    using slf_v4_t1 = unsigned long long;
    slf_v4_t1& zeroA = *reinterpret_cast<slf_v4_t1*>(slf_v4 + 0x0 + 0x30);  // src: GUESS (low) padding qword
    static_assert(sizeof(slf_v4_t1) <= 0x8, "splitlocal_fix: zeroA overruns its retail slot");
    using slf_v4_t2 = int;
    slf_v4_t2& zeroB = *reinterpret_cast<slf_v4_t2*>(slf_v4 + 0x0 + 0x38);  // src: GUESS (low) padding dword
    static_assert(sizeof(slf_v4_t2) <= 0x4, "splitlocal_fix: zeroB overruns its retail slot");
    using slf_v4_t3 = unsigned long long;
    slf_v4_t3& zeroC = *reinterpret_cast<slf_v4_t3*>(slf_v4 + 0x0 + 0x3c);  // src: GUESS (low) padding qword
    static_assert(sizeof(slf_v4_t3) <= 0x8, "splitlocal_fix: zeroC overruns its retail slot");
    zeroA = 0;
    memset(scratch, 0, sizeof(scratch));
    zeroB = 0;
    zeroC = 0;
    // Only accept the override when the expression override flag is clear.
    if (!this->exprOverride) {
        result = slot + 1;
        if (result <= 0x11 && value >= 0.0f && value <= 1.0f) {
            if (slot > -1)
                scratch[slot] = value;
            return ((unsigned int (*)(void*, const float*))BSFaceGenAnimationData_SetChannelValues)(this, scratch);
        }
    }
    return result;
}

// sub_140425c60  name: BSFaceGenAnimationData::GetMaxWeightIndex  // src: GUESS (confidence: medium) (scans the float weight array at +0xd0/+0xd8 for the largest value in 0,1], returns its index or -1)
// sub_140425c60: index (0..16) of the largest weight in (0, 1] in the float array {float* +0xd0, u32 count +0xd8};
// first maximum wins (strict >), -1 if none.  Retail unrolls the scan nine elements at a time starting at index -1.
int BSFaceGenAnimationData::GetMaxWeightIndex() {
    SKD_FN(140425c60);
    int bestIndex = -1;  // src: GUESS (high)
    float bestWeight = 0.0f;  // src: GUESS (high)
    for (int i = -1; i < 0x11; ++i) {  // src: GUESS (high)
        if ((unsigned)i < this->expression3.count) {
            float weight = ((float*)this->expression3.values)[i];  // src: GUESS (high)
            if (weight > 0.0f && weight <= 1.0f && weight > bestWeight) {
                bestWeight = weight;
                bestIndex = i;
            }
        }
    }
    return bestIndex;  // src: GUESS (low)
}

// sub_140426b60  name: BSFaceGenAnimationData::~BSFaceGenAnimationData  // src: COMMONLIB (vtable slot 0x0: ~BSFaceGenAnimationData() override)
// BSFaceGenAnimationData scalar deleting dtor: resets vptr, tears down members, optionally frees (size 0x230).
BSFaceGenAnimationData* BSFaceGenAnimationData::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140426b60);
    // reset vptr to this class before tearing down members
    (*(void**)this) = BSFaceGenAnimationData_vftable;
    this->ReleaseTransitionTargetKeyFrame();
    BSResource_EntryRelease(this->dialogueData);
    ((BSFaceGenKeyframeMultiple*)&this->custom3)->Destruct();
    ((BSFaceGenKeyframeMultiple*)&this->custom1)->Destruct();
    ((BSFaceGenKeyframeMultiple*)&this->phoneme3)->Destruct();
    ((BSFaceGenKeyframeMultiple*)&this->phoneme1)->Destruct();
    ((BSFaceGenKeyframeMultiple*)&this->modifier3)->Destruct();
    ((BSFaceGenKeyframeMultiple*)&this->modifier1)->Destruct();
    ((BSFaceGenKeyframeMultiple*)&this->expression3)->Destruct();
    ((BSFaceGenKeyframeMultiple*)&this->customKeyFrame)->Destruct();
    ((BSFaceGenKeyframeMultiple*)&this->phenomeKeyFrame)->Destruct();
    ((BSFaceGenKeyframeMultiple*)&this->modifierKeyFrame)->Destruct();
    ((BSFaceGenKeyframeMultiple*)&this->expressionKeyFrame2)->Destruct();
    ((BSFaceGenKeyframeMultiple*)&this->expressionKeyFrame)->Destruct();
    this->Destruct_140ef9b00();
    // bit 0 set: free the object after teardown
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x230);
    return this;
}

// sub_1404246c0  name: BSFaceGenAnimationData::SetChannelValues  // src: GUESS (confidence: medium) (copies a 17-float block into an attached keyframe, resets when disabled or unchanged, pool-or-heap a)
// sub_1404246c0 -- set a 17-float parameter block on an object: when disabled or no
// values are given, reset (sub_1404249c0); when the values equal the current ones
// (missing entries read as 0), reset as well; otherwise update the attached block,
// creating one from the global free pool (spin-locked BSTArray pop_back) or the heap.
void BSFaceGenAnimationData::SetChannelValues(const float* vals) {
    SKD_FN(1404246c0);
    Obj* self = (Obj*)this;
    AutoMemContext tag(MC_FG_ANIM);  // src: GUESS (low)
    if (self->disabled || !vals) {
        BSFaceGenAnimationData_ReleaseTransitionTargetKeyFrame(self);
        return;
    }
    if (self->locked) return;
    bool same = true;  // src: GUESS (high) cleared on the first differing entry
    unsigned index = 0;  // src: GUESS (medium)
    do {
        if (index >= 0x11) {
            if (same) {
                BSFaceGenAnimationData_ReleaseTransitionTargetKeyFrame(self);
                return;
            }
            break;
        }
        float cur = index < self->count ? self->values[index] : 0.0f;  // src: GUESS (medium)
        if (cur != vals[index]) same = false;
        ++index;
    } while (same);
    if (!self->block) {
        BSFaceGenKeyframeMultiple* pooled = nullptr;  // src: GUESS (medium) block taken from the free pool
        {
            Guard g((SpinLock*)g_BSFaceGenAnimationData_SetChannelValues_lock);  // src: GUESS (medium) RAII pool lock
            if (unsigned poolCount = g_BSFaceGenAnimationData_ClearEntryArray_BSTArrayBase) {  // src: GUESS (medium)
                unsigned topIndex = poolCount - 1;  // src: GUESS (medium)
                pooled = (BSFaceGenKeyframeMultiple*)g_BSFaceGenAnimationData_ClearEntryArray_BSTArrayHeapAllocator[topIndex];
                unsigned remaining = poolCount - topIndex - 1;  // src: GUESS (low)
                unsigned moveCount = remaining < 1 ? remaining : 1;  // src: GUESS (low)
                BSTArrayBase_MoveItems(&g_BSFaceGenAnimationData_ClearEntryArray_BSTArrayBase, g_BSFaceGenAnimationData_ClearEntryArray_BSTArrayHeapAllocator, topIndex, poolCount - moveCount, moveCount, 8);
                --g_BSFaceGenAnimationData_ClearEntryArray_BSTArrayBase;
            }
        }
        if (pooled) {
            pooled->SetU32Array(1, 0x11, (unsigned*)vals);
            self->block = pooled;
        } else {
            BSFaceGenKeyframeMultiple* heapBlock = (BSFaceGenKeyframeMultiple*)mmAlloc(0x20);  // src: GUESS (medium) fresh allocation when pool is empty
            self->block = heapBlock ? heapBlock->Construct_140431080(1, 0x11, (unsigned*)vals) : nullptr;
        }
    } else {
        BSFaceGenKeyframeMultiple_SetU32Array(self->block, 1, 0x11, vals);
    }
}
