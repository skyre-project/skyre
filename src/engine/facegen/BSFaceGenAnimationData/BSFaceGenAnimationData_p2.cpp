// BSFaceGenAnimationData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFaceGenAnimationData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSFaceGenAnimationData.cpp.
#include "types/BSFaceGenKeyframe.h"
#include "polymorphic_object.h"
#include "types/BSFaceGenAnimationData.h"
#include "types/Struct_1404231a0.h"
#include "types/Struct_140423010.h"
#include <emmintrin.h>
#include "mem_tag_field_vcall.h"
#include <intrin.h>
#include <stdint.h>
#include <windows.h>
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/BSFaceGenKeyframeMultiple.h"
#include "types/NiQuaternion.h"

namespace {
// Struct_1404251b0_DAT_14219e5e0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404251b0_DAT_14219e5e0 {
    unsigned char _pad_0[0x58];
    signed char isEyeTrackingEnabled;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_1404251b0_DAT_14219e5e0) == 0x59, "Struct_1404251b0_DAT_14219e5e0 layout");
}

namespace {
// Struct_140423510_values: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140423510_values {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
static_assert(sizeof(Struct_140423510_values) == 0x8, "Struct_140423510_values layout");
}

namespace {
// Struct_140424410_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140424410_this {
    unsigned char _pad_0[0x215];
    unsigned char isActive;  // 215  src: GUESS (low)
};
static_assert(sizeof(Struct_140424410_this) == 0x216, "Struct_140424410_this layout");
}

namespace {
// Struct_1404251b0_slots: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404251b0_slots {
    unsigned char _pad_0[0x20];
    float pitchNegNorm;                        // 20  src: GUESS (low)
    float headingNegNorm;                        // 24  src: GUESS (low)
    float headingPosNorm;                        // 28  src: GUESS (low)
    float pitchPosNorm;                        // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_1404251b0_slots) == 0x30, "Struct_1404251b0_slots layout");
}

namespace {
// Struct_1404256e0_lk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404256e0_lk {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404256e0_lk) == 0x8, "Struct_1404256e0_lk layout");
}

namespace {
struct Struct_140425fe0_node;
}

namespace {
// Struct_140425fe0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140425fe0_node {
    unsigned char _pad_0[0x10];
    void* name;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x18];
    Struct_140425fe0_node* parent;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x44];
    float rotation;  // 7C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140425fe0_node) == 0x80, "Struct_140425fe0_node layout");
}
struct BSFaceGenKeyframeMultiple;
extern "C" char BSFaceGenKeyframeMultiple_SetTimer(BSFaceGenKeyframeMultiple* self, float value);  // 140430870
extern "C" void BSFaceGenAnimationData_SetChannelValues(void* self, const float* vals);  // 1404246c0
extern "C" void BSResource_EntryRelease(Struct_1404231a0* entry);  // 140246fe0
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
namespace {
#pragma pack(push, 4)
struct Rec {
    __m128 a, b, c;
    unsigned long long q;
    unsigned d;
    unsigned long long t;
};
#pragma pack(pop)
}
extern "C" unsigned DAT_1431e1140[2];
extern "C" unsigned DAT_1431e1138;
extern "C" unsigned DAT_1431e1130;
extern "C" long long DAT_1431e1128;
extern "C" char vtbl_1417e16e8[];
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, unsigned);  // 140ce0a20
namespace {
struct GLock {
    GLock() { BSRecursiveLock_Lock(g_BSFaceGenAnimationData_SetChannelValues_lock, 0); }
    ~GLock() {
        _mm_lfence();
        if (g_BSFaceGenAnimationData_SetChannelValues_lock[0] == GetCurrentThreadId()) {
            if (g_BSFaceGenAnimationData_SetChannelValues_lock[1] == 1) {
                g_BSFaceGenAnimationData_SetChannelValues_lock[0] = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&g_BSFaceGenAnimationData_SetChannelValues_lock[1], 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&g_BSFaceGenAnimationData_SetChannelValues_lock[1]);
            }
        }
    }
};
struct Functor {
    void* vt;
    void* arr;
};
}
extern "C" char* DAT_14219e5e0;
extern "C" float DAT_1420b0420;
extern "C" float DAT_1420b0408;
extern "C" float DAT_1418121c8;
extern "C" float DAT_141b5be30;
extern "C" float BSRandom_Float(float lo /* src: GUESS (low) */, float hi /* src: GUESS (low) */);  // 1401d6e40
extern "C" bool RollRandomChance(float chance /* src: GUESS (low) */);  // 1404270d0
extern "C" float DAT_141b5be04;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be2c;
extern "C" float DAT_141b5be44;
extern "C" float DAT_141b5be60;
extern "C" float DAT_141b5be68;
extern "C" float DAT_1420b04c8;
extern "C" float DAT_1420b04e0;
extern "C" float DAT_1420b04f8;
extern "C" float DAT_1420b0510;
extern "C" float DAT_1420b0528;
extern "C" float DAT_1420b0540;
extern "C" float DAT_1420b0558;
extern "C" float DAT_1420b0570;
extern "C" float DAT_1420b0588;
extern "C" float DAT_1420b05a0;
extern "C" float DAT_1420b05b8;
extern "C" float DAT_1420b05d0;
extern "C" float DAT_1420b0618;
extern "C" float DAT_1420b0630;
extern "C" float DAT_1420b0648;
extern "C" float DAT_1420b0660;
extern "C" float DAT_1420b0678;
extern "C" float DAT_1420b0690;
extern "C" unsigned int DAT_1420b03a8;
namespace {
struct M3 {
    float m[9];
};
}
extern "C" float* NiMatrix3_times(const float* A, float* out, const float* B);  // 1401d6580
extern "C" char* FixedStrings_ctor(char* self);  // 140224be0
extern "C" void NiMatrix3_FromEulerAnglesXYZ(M3* out, float angleX, float angleY, float angleZ);  // 140ede280
extern "C" void NiMatrix3_FromEulerAnglesZXY(M3* out, float ax2, float ax3, float ax4);  // 140edf900
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_14173cf60();
extern "C" M3 DAT_1420ced98;
extern "C" float DAT_141814590;
extern "C" float DAT_141b5be64;
extern "C" float DAT_1417ed6a0;
extern "C" float DAT_1417ed6b0;
extern "C" float DAT_1420b03c0;
extern "C" float DAT_1420b03d8;
extern "C" float DAT_14181ab90;
extern "C" float DAT_1420b03f0;
extern "C" float DAT_14182d624;
extern "C" float DAT_1418bde00;
extern "C" float DAT_1418bddf4;
extern "C" float DAT_1418bddfc;
extern "C" int DAT_14219e520;
extern "C" char DAT_14219df30[];
extern "C" const char* DAT_14219e158;
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {
__forceinline float clamp_max(float a, float b) {
    return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(a), _mm_set_ss(b)));
}
__forceinline float clamp_min(float a, float b) {
    return _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(a), _mm_set_ss(b)));
}
}
#pragma pack(push, 4)
namespace {
struct Blk {
    float v[12];
    unsigned long long a;
    unsigned b;
    unsigned long long c;
};
}
#pragma pack(pop)
extern "C" void NiQuaternion_FromEulerAnglesXYZ(void* q, float a, float b, float c);  // 140ef9110
extern "C" float DAT_1417ed6a8;
extern "C" char DAT_1420cf010[];
namespace {
__forceinline float clamp_w(float x /* src: GUESS (low) */, float lo /* src: GUESS (low) */,
                            float hi /* src: GUESS (low) */, float sentinel /* src: GUESS (low) */) {
    if (x == sentinel) return 0.0f;
    if (x <= lo) return lo;
    if (x < hi) return x;
    return hi;
}
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" bool LipSynchAnim_SampleFrame(char* anim, float time, float* out);  // 140243af0
extern "C" bool sub_140243790(char* anim, float time, float* out);
namespace {
inline void Unlock(unsigned* lock) {
    _mm_lfence();
    if (lock[0] == GetCurrentThreadId()) {
        if (lock[1] == 1) {
            lock[0] = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&lock[1]);
        }
    }
}
}
namespace face_animation {

const unsigned int kShut = 4;  // BSFaceGenAnimationData::EyesBlinkingStage, kBlinkDownAndWait1; src: COMMONLIB
enum { kBlinkLeft = 0,
       kBlinkRight = 1 };  // modifiers; src: COMMONLIB

struct LipAnimation {
    unsigned int numFrames;
    int firstFrame;  // less than 0: begins before the voice
    __forceinline float EndTime() const {
        const float kFrameTime = 0.033333335f, kPause = 0.2f;
        const float before = firstFrame < 0 ? (float)-firstFrame * kFrameTime : 0.0f;
        return ((float)numFrames * kFrameTime + before) + kPause;
    }
};

__forceinline BSFaceGenKeyframeMultiple* Methods(clib::BSFaceGenKeyframeMultiple& keyframe) { return (BSFaceGenKeyframeMultiple*)&keyframe; }

// What is said, once its file is loaded
__forceinline LipAnimation* SpeechOf(const BSFaceGenAnimationData* face) {
    const unsigned int kStateMask = 7u << 28, kLoaded = 3u << 28, kLoadedToo = 4u << 28;  // of a BSResource::Entry
    const Struct_140423010* const entry = face->dialogueData;
    if (!entry)
        return nullptr;
    const unsigned int state = entry->refCountAndState & kStateMask;
    return state == kLoaded || state == kLoadedToo ? (LipAnimation*)entry->unk28 : nullptr;
}

__forceinline void ReleaseSpeech(BSFaceGenAnimationData* face) {
    Struct_1404231a0* const entry = (Struct_1404231a0*)face->dialogueData;
    if (entry) {
        face->dialogueData = nullptr;
        BSResource_EntryRelease(entry);
    }
    BSResource_EntryRelease(nullptr);
}

__forceinline bool UpdateSpeechModifiers(BSFaceGenAnimationData* face, float seconds) {
    LipAnimation* const speech = SpeechOf(face);
    if (!speech)
        return false;
    const float time = seconds + face->modifier1.timer;
    const bool hasAny = LipSynchAnim_SampleFrame((char*)speech, time, (float*)face->modifier1.values);
    ((char (*)(void* obj, float v))BSFaceGenKeyframeMultiple_SetTimer)(&face->modifier1, time);
    return hasAny;
}

__forceinline bool UpdateSpeechPhonemes(BSFaceGenAnimationData* face, float seconds) {
    LipAnimation* const speech = SpeechOf(face);
    if (!speech || speech->numFrames == 0)
        return false;
    const float time = seconds + face->phoneme1.timer;
    const bool hasAny = sub_140243790((char*)speech, time, (float*)face->phoneme1.values);
    ((char (*)(void* obj, float v))BSFaceGenKeyframeMultiple_SetTimer)(&face->phoneme1, time);
    return hasAny;
}

// Puts into `result` what is animated and what is set from outside. Returns if there was either.
__forceinline bool Combine(clib::BSFaceGenKeyframeMultiple& result, clib::BSFaceGenKeyframeMultiple& animated, bool isAnimated,
                           clib::BSFaceGenKeyframeMultiple& set, bool isSet) {
    if (isAnimated) {
        Methods(result)->Copy((BSFaceGenKeyframe*)&animated);
        if (isSet)
            Methods(result)->Interpolate_3(&set, 1.0f, false, false);
    } else if (isSet) {
        Methods(result)->Copy((BSFaceGenKeyframe*)&set);
    }
    return isAnimated || isSet;
}

__forceinline void ResetFrom(clib::BSFaceGenKeyframeMultiple& keyframe, bool onlyIfNew = false) {
    ((char (*)(void* obj, float v))BSFaceGenKeyframeMultiple_SetTimer)(&keyframe, 0.0f);
    if (!onlyIfNew || !keyframe.isUpdated)
        Methods(keyframe)->Reset(true);
}

__forceinline void ResetFace(BSFaceGenAnimationData* face) {
    BSRecursiveLock_Lock((unsigned*)&face->lock, 0);
    face->ReleaseTransitionTargetKeyFrame();
    ResetFrom(face->expressionKeyFrame, true);
    ResetFrom(face->modifier1);
    ResetFrom(face->phoneme1);
    ReleaseSpeech(face);
    ResetFrom(face->expressionKeyFrame2);
    ResetFrom(face->modifierKeyFrame);
    ResetFrom(face->phenomeKeyFrame);
    Methods(face->expression3)->Reset(true);
    Methods(face->modifier3)->Reset(true);
    Methods(face->phoneme3)->Reset(true);
    Unlock((unsigned*)&face->lock);
}

__forceinline float ModifierValue(const BSFaceGenAnimationData* face, unsigned int modifier) {
    return modifier < face->modifier3.count ? ((const float*)face->modifier3.values)[modifier] : 0.0f;
}
__forceinline bool AreEyesShut(const BSFaceGenAnimationData* face) {
    return !(ModifierValue(face, kBlinkLeft) < 1.0f || ModifierValue(face, kBlinkRight) < 1.0f);
}
__forceinline void Shut(BSFaceGenAnimationData* face, unsigned int modifier) {
    if (modifier >= face->modifier3.count)
        return;
    float& value = ((float*)face->modifier3.values)[modifier];
    if (value != 1.0f) {
        value = 1.0f;
        face->modifier3.isUpdated = false;
    }
}
__forceinline void ShutEyes(BSFaceGenAnimationData* face) {
    Shut(face, kBlinkLeft);
    Shut(face, kBlinkRight);
}

}
namespace {
// Struct_1404231a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404231a0_self {
    unsigned char _pad_0[0x12C];
    float elapsed;  // 12C  src: GUESS (low)
    unsigned char _pad_130[0xF8];
    void* dialogueData;  // 228  src: GUESS (low) (field of BSFaceGenAnimationData)
};
static_assert(sizeof(Struct_1404231a0_self) == 0x230, "Struct_1404231a0_self layout");
}
extern "C" float DAT_141806258;
extern "C" float DAT_141b5bdf8;

// sub_140423510  name: BSFaceGenAnimationData::ResetChannels  // src: GUESS (confidence: medium) (per-channel reset; timer and flag gating)
// sub_140423510 -- per-channel reset helper: three flag bytes select sub-objects; when the
// float arg is <= 0 the sub-objects are reset via vtbl[4](obj,1), otherwise (flag a) zero-fill a
// 0x48-byte scratch and push it through sub_1404246c0 when not suppressed (self+0x21e). The sub-objects are embedded:
// `o = *(void***)(self + off)` is already their vtable.
void BSFaceGenAnimationData::ResetChannels(float timer /* src: GUESS (medium) */, unsigned char flagA /* src: GUESS (low) */, unsigned char flagB /* src: GUESS (low) */, unsigned char flagC /* src: GUESS (low) */, unsigned char flagD /* src: GUESS (low) */) {
    SKD_FN(140423510);
    // flagA: expression channel group (0x20 sub-object)
    if (flagA != 0) {
        this->ReleaseTransitionTargetKeyFrame();
        BSFaceGenKeyframeMultiple_SetTimer((BSFaceGenKeyframeMultiple*)&this->expressionKeyFrame, 0);
        if (timer <= 0.0f) {
            if (*(unsigned char*)&this->expressionKeyFrame.isUpdated == 0) {
                void** subVtbl = (void**)this->expressionKeyFrame.__vftable;  // src: GUESS (medium)
                ((void (*)(void*, int))((const BSFaceGenKeyframeMultiple_vtbl*)subVtbl)->Reset)(&this->expressionKeyFrame, 1);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        } else {
            unsigned char scratch[0x48] = {0};  // src: GUESS (medium)
            if (*(unsigned char*)&this->exprOverride == 0) {
                BSFaceGenAnimationData_SetChannelValues(this, (const float*)scratch);
            }
        }
    }
    // flagB: modifier/phoneme channel group (0xE0 and 0x120 sub-objects)
    if (flagB != 0) {
        BSFaceGenKeyframeMultiple_SetTimer((BSFaceGenKeyframeMultiple*)&this->modifier1, 0);
        if (timer <= 0.0f) {
            void** subVtbl = (void**)this->modifier1.__vftable;  // src: GUESS (medium)
            ((void (*)(void*, int))((const BSFaceGenKeyframeMultiple_vtbl*)subVtbl)->Reset)(&this->modifier1, 1);  // class: GUESS (confidence: medium) (read, not recorded)
            if (flagD != 0) {
                *(unsigned int*)this->modifier1.values = 0x3F800000u;
                ((Struct_140423510_values*)this->modifier1.values)->unk04 = 0x3F800000u;
                *(unsigned char*)&this->modifier1.isUpdated = 0;
            }
        } else if (flagD != 0) {
            this->eyesBlinkingTimer = timer;
            this->eyesBlinkingStage = 5;
        }
        BSFaceGenKeyframeMultiple_SetTimer((BSFaceGenKeyframeMultiple*)&this->phoneme1, 0);
        if (timer <= 0.0f) {
            void** subVtbl = (void**)this->phoneme1.__vftable;  // src: GUESS (medium)
            ((void (*)(void*, int))((const BSFaceGenKeyframeMultiple_vtbl*)subVtbl)->Reset)(&this->phoneme1, 1);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        if (this->dialogueData != nullptr) {
            this->dialogueData = nullptr;
            BSResource_EntryRelease(0);
        }
        BSResource_EntryRelease(0);
    }
    // flagC: custom channel group (0x160 sub-object)
    if (flagC != 0) {
        BSFaceGenKeyframeMultiple_SetTimer((BSFaceGenKeyframeMultiple*)&this->custom1, 0);
        if (timer <= 0.0f) {
            void** subVtbl = (void**)this->custom1.__vftable;  // src: GUESS (medium)
            ((void (*)(void*, int))((const BSFaceGenKeyframeMultiple_vtbl*)subVtbl)->Reset)(&this->custom1, 1);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
}

// sub_1404236d0  name: BSFaceGenAnimationData::ResetKeyFrames  // src: GUESS (confidence: medium) (resets keyframe sub-objects at fixed offsets)
// sub_1404236d0 -- reset helper: flag a resets sub-object +0x40; flag b resets +0x60 and +0x80;
// flag c resets +0xa0. Each reset is sub_140430870(obj,0) then (when f <= 0) vtbl[4](obj,1).
void BSFaceGenAnimationData::ResetKeyFrames(float f /* src: GUESS (low) */, unsigned char a /* src: GUESS (medium) */, unsigned char b /* src: GUESS (medium) */, unsigned char c /* src: GUESS (medium) */) {
    SKD_FN(1404236d0);
    if (a != 0) {
        BSFaceGenKeyframeMultiple_SetTimer((BSFaceGenKeyframeMultiple*)&this->expressionKeyFrame2, 0.0f);
        if (f <= 0.0f) ((void (*)(void*, int))(*(const BSFaceGenKeyframe_vtbl**)&this->expressionKeyFrame2)->Reset)(&this->expressionKeyFrame2, 1);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    if (b != 0) {
        BSFaceGenKeyframeMultiple_SetTimer((BSFaceGenKeyframeMultiple*)&this->modifierKeyFrame, 0.0f);
        if (f <= 0.0f) ((void (*)(void*, int))(*(const BSFaceGenKeyframe_vtbl**)&this->modifierKeyFrame)->Reset)(&this->modifierKeyFrame, 1);  // class: GUESS (confidence: medium) (read, not recorded)
        BSFaceGenKeyframeMultiple_SetTimer((BSFaceGenKeyframeMultiple*)&this->phenomeKeyFrame, 0.0f);
        if (f <= 0.0f) ((void (*)(void*, int))(*(const BSFaceGenKeyframe_vtbl**)&this->phenomeKeyFrame)->Reset)(&this->phenomeKeyFrame, 1);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    if (c != 0) {
        BSFaceGenKeyframeMultiple_SetTimer((BSFaceGenKeyframeMultiple*)&this->customKeyFrame, 0.0f);
        if (f <= 0.0f) ((void (*)(void*, int))(*(const BSFaceGenKeyframe_vtbl**)&this->customKeyFrame)->Reset)(&this->customKeyFrame, 1);  // class: GUESS (confidence: medium) (read, not recorded)
    }
}

// sub_140423d40  name: BSFaceGenAnimationData::SetEnabled  // src: GUESS (confidence: medium) (toggles flag at 0x21B; on activation resets timers to 0 and enables three keyframes)
void BSFaceGenAnimationData::SetEnabled(char state /* src: GUESS (medium) */) {
    SKD_FN(140423d40);
    // Byte at 0x21B (isExternalOverrideEnabled in the header) is kept as a raw char access: the code compares it as signed char.
    if (state != *((char*)&this->isExternalOverrideEnabled)) {
        if (state) {
            // Reset and activate the three keyframes at 0x40, 0x60, 0x80 (expressionKeyFrame2, modifierKeyFrame, phenomeKeyFrame).
            BSFaceGenKeyframeMultiple_SetTimer((BSFaceGenKeyframeMultiple*)&this->expressionKeyFrame2, 0.0f);
            (*(void (**)(void*, char))(*(char**)&this->expressionKeyFrame2 + 0x20))(&this->expressionKeyFrame2, 1);
            BSFaceGenKeyframeMultiple_SetTimer((BSFaceGenKeyframeMultiple*)&this->modifierKeyFrame, 0.0f);
            (*(void (**)(void*, char))(*(char**)&this->modifierKeyFrame + 0x20))(&this->modifierKeyFrame, 1);
            BSFaceGenKeyframeMultiple_SetTimer((BSFaceGenKeyframeMultiple*)&this->phenomeKeyFrame, 0.0f);
            (*(void (**)(void*, char))(*(char**)&this->phenomeKeyFrame + 0x20))(&this->phenomeKeyFrame, 1);
        }
        this->isExternalOverrideEnabled = state;
    }
}

// sub_140424410  name: BSFaceGenAnimationData::ToggleCompositeEffect  // src: GUESS (confidence: medium) (state byte +0x21a gates start and teardown)
// sub_140424410 -- toggle a composite effect (state byte +0x21a): a != 0: if already on return state; else start via
// sub_1404241d0((BSFaceGenAnimationData*)this, b ? 0 : 1.0f, true, true, false, true) and record state. a == 0: if off return 0; clear state; under the
// recursive lock this+0x220 tear down every sub-controller (+0x20,+0xe0,+0x120,+0x40,+0x60,+0x80 via sub_140430870 + vf[4](1) when the
// fade factor <= 0; +0xc0/+0x100/+0x140 when == 0), release the lock, set +0x215. Both paths set +0x217.
unsigned BSFaceGenAnimationData::ToggleCompositeEffect(char enable /* src: GUESS (medium) */, char targetZero /* src: GUESS (low) */) {
    SKD_FN(140424410);
    unsigned char state = this->dead;  // src: GUESS (medium)
    unsigned result;  // src: GUESS (medium)
    if (enable != 0) {
        if (state != 0) return state;
        result = this->Reset(targetZero ? 0.0f : 1.0f, true, true, false, true);
        this->dead = enable;
    } else {
        if (state == 0) return 0;
        this->dead = 0;
        float fadeFactor = targetZero ? 0.0f : 1.0f;  // src: GUESS (medium)
        unsigned* lock = (unsigned*)&this->lock;  // src: GUESS (medium)
        BSRecursiveLock_Lock(lock, 0);
        this->ReleaseTransitionTargetKeyFrame();
        BSFaceGenKeyframeMultiple_SetTimer((BSFaceGenKeyframeMultiple*)&this->expressionKeyFrame, 0.0f);
        if (fadeFactor > 0.0f) {
            Rec rec;  // src: GUESS (low)
            rec.q = 0;
            rec.a = _mm_setzero_ps();
            rec.b = _mm_setzero_ps();
            rec.c = _mm_setzero_ps();
            rec.d = 0;
            rec.t = 0;
            if (this->exprOverride == 0) BSFaceGenAnimationData_SetChannelValues(this, (const float*)&rec);
        } else {
            if ((*(char*)&this->expressionKeyFrame.isUpdated) == 0) ((BSFaceGenKeyframe*)&this->expressionKeyFrame)->Reset(true);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        BSFaceGenKeyframeMultiple_SetTimer((BSFaceGenKeyframeMultiple*)&this->modifier1, 0.0f);
        if (!(fadeFactor > 0.0f)) ((BSFaceGenKeyframe*)&this->modifier1)->Reset(true);  // class: GUESS (confidence: medium) (read, not recorded)
        BSFaceGenKeyframeMultiple_SetTimer((BSFaceGenKeyframeMultiple*)&this->phoneme1, 0.0f);
        if (!(fadeFactor > 0.0f)) ((BSFaceGenKeyframe*)&this->phoneme1)->Reset(true);  // class: GUESS (confidence: medium) (read, not recorded)
        Struct_140423010* old = this->dialogueData;  // src: GUESS (low)
        if (old != 0) {
            this->dialogueData = nullptr;
            BSResource_EntryRelease((Struct_1404231a0*)old);
        }
        BSResource_EntryRelease(0);
        BSFaceGenKeyframeMultiple_SetTimer((BSFaceGenKeyframeMultiple*)&this->expressionKeyFrame2, 0.0f);
        if (!(fadeFactor > 0.0f)) ((BSFaceGenKeyframe*)&this->expressionKeyFrame2)->Reset(true);  // class: GUESS (confidence: medium) (read, not recorded)
        BSFaceGenKeyframeMultiple_SetTimer((BSFaceGenKeyframeMultiple*)&this->modifierKeyFrame, 0.0f);
        if (!(fadeFactor > 0.0f)) ((BSFaceGenKeyframe*)&this->modifierKeyFrame)->Reset(true);  // class: GUESS (confidence: medium) (read, not recorded)
        BSFaceGenKeyframeMultiple_SetTimer((BSFaceGenKeyframeMultiple*)&this->phenomeKeyFrame, 0.0f);
        if (!(fadeFactor > 0.0f)) ((BSFaceGenKeyframe*)&this->phenomeKeyFrame)->Reset(true);  // class: GUESS (confidence: medium) (read, not recorded)
        if (fadeFactor == 0.0f) {
            ((BSFaceGenKeyframe*)&this->expression3)->Reset(true);  // class: GUESS (confidence: medium) (read, not recorded)
            ((BSFaceGenKeyframe*)&this->modifier3)->Reset(true);  // class: GUESS (confidence: medium) (read, not recorded)
            ((BSFaceGenKeyframe*)&this->phoneme3)->Reset(true);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        _mm_lfence();
        result = GetCurrentThreadId();
        if (lock[0] == result) {
            if (lock[1] == 1) {
                lock[0] = 0;
                _mm_mfence();
                result = _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lock[1]);
            }
        }
        ((Struct_140424410_this*)this)->isActive = 1;
    }
    this->changedLastUpdate = 1;
    return result;
}

// sub_1404249c0  name: BSFaceGenAnimationData::ReleaseTransitionTargetKeyFrame  // src: GUESS (confidence: medium) (clears transitionTargetKeyFrame; pools it under global lock or destroys via vfn0)
// sub_1404249c0 -- recycle the object at +0x18 (unless +0x21e): under the global recursive lock (DAT_1431e1140),
// push it onto the free pool array (DAT_1431e1138) when there is room, else destroy it via vfn0(obj,1); clear +0x18.
void BSFaceGenAnimationData::ReleaseTransitionTargetKeyFrame() {
    SKD_FN(1404249c0);
    if (this->exprOverride == false && this->transitionTargetKeyFrame != 0) {
        GLock guard;  // src: GUESS (high) RAII global lock release
        if (g_BSFaceGenAnimationData_ClearEntryArray_BSTArrayBase < g_BSFaceGenAnimationData_InitializeGlobalArray_int) {
            BSFaceGenKeyframeMultiple* keyFrame = this->transitionTargetKeyFrame;  // src: GUESS (medium)
            Functor functor;  // src: GUESS (medium) pool functor
            functor.vt = vtbl_1417e16e8;
            functor.arr = &g_BSFaceGenAnimationData_ClearEntryArray_BSTArrayHeapAllocator;
            unsigned slot = BSTArrayBase_AddUninitialized(&g_BSFaceGenAnimationData_ClearEntryArray_BSTArrayBase, &functor, g_BSFaceGenAnimationData_InitializeGlobalArray_int, 8);  // src: GUESS (low)
            if (slot != 0xffffffffu) ((BSFaceGenKeyframeMultiple**)g_BSFaceGenAnimationData_ClearEntryArray_BSTArrayHeapAllocator)[(unsigned long long)slot] = keyFrame;
        } else {
            char** obj = (char**)this->transitionTargetKeyFrame;  // src: GUESS (medium)
            if (obj != 0) ((PolymorphicObject*)obj)->DeletingDtor(1);
        }
        this->transitionTargetKeyFrame = 0;
    }
}

// sub_1404251b0  name: BSFaceGenAnimationData::SetEyesLookAt  // src: GUESS (confidence: medium) (clamps heading/pitch to limits, writes eye slots in float array at +0x110, stores eyesHeading/eyesPi)
// sub_1404251b0: BSFaceGenAnimationData::SetLookAtLimits-style update.  When the global at DAT_14219e5e0 has +0x58 set,
// converts two global degree limits (DAT_1420b0420 -> a3's limit, DAT_1420b0408 -> a2's limit) to radians clamped to
// [0, pi/2], clamps a2/a3 into [-limit, limit], writes the normalised values into the float array at a1+0x110 (slots
// 9/10 for a2, 8/11 for a3; only if the array is long enough, clearing the dirty byte +0x11c on change) and stores the
// clamped angles at a1+0x1bc / +0x1c0.
void BSFaceGenAnimationData::SetEyesLookAt(float heading /* src: GUESS (medium) */, float pitch /* src: GUESS (medium) */) {
    SKD_FN(1404251b0);
    if (!((Struct_1404251b0_DAT_14219e5e0*)BSFaceGenManager_pInstance)->isEyeTrackingEnabled)
        return;
    float headingLimit = fTrackEyeZ * kFloat_0p01745329;  // src: GUESS (medium)
    float pitchLimit = fTrackEyeXY * kFloat_0p01745329;  // src: GUESS (medium)
    headingLimit = headingLimit > 0.0f ? headingLimit : 0.0f;
    pitchLimit = pitchLimit > 0.0f ? pitchLimit : 0.0f;
    headingLimit = headingLimit < kFloat_1p570796 ? headingLimit : kFloat_1p570796;
    pitchLimit = pitchLimit < kFloat_1p570796 ? pitchLimit : kFloat_1p570796;
    float pitchMin = -headingLimit;  // src: GUESS (medium)
    float headingMin = -pitchLimit;  // src: GUESS (medium)
    float clampedHeading;  // src: GUESS (medium)
    if (heading <= pitchLimit)
        clampedHeading = (headingMin > heading) ? headingMin : heading;
    else
        clampedHeading = pitchLimit;
    float clampedPitch;  // src: GUESS (medium)
    if (pitch <= headingLimit)
        clampedPitch = (pitchMin > pitch) ? pitchMin : pitch;
    else
        clampedPitch = headingLimit;
    unsigned arrayLen = this->modifier3.count;  // src: GUESS (medium)
    if (clampedHeading < 0.0f) {
        if (arrayLen > 0xA) {
            Struct_1404251b0_slots* slots = (Struct_1404251b0_slots*)*(char**)&this->modifier3.values;  // src: GUESS (medium)
            if (0.0f != slots->headingPosNorm) {
                *(unsigned*)&slots->headingPosNorm = 0;
                this->modifier3.isUpdated = false;
                arrayLen = this->modifier3.count;
            }
        }
        float headingNegNorm = clampedHeading / headingMin;  // src: GUESS (medium)
        if (arrayLen > 9) {
            Struct_1404251b0_slots* slots = (Struct_1404251b0_slots*)*(char**)&this->modifier3.values;  // src: GUESS (medium)
            if (headingNegNorm != slots->headingNegNorm) {
                slots->headingNegNorm = headingNegNorm;
                this->modifier3.isUpdated = false;
            }
        }
    } else {
        float headingPosNorm = clampedHeading / pitchLimit;  // src: GUESS (medium)
        if (arrayLen > 0xA) {
            Struct_1404251b0_slots* slots = (Struct_1404251b0_slots*)*(char**)&this->modifier3.values;  // src: GUESS (medium)
            if (headingPosNorm != slots->headingPosNorm) {
                slots->headingPosNorm = headingPosNorm;
                this->modifier3.isUpdated = false;
                arrayLen = this->modifier3.count;
            }
        }
        if (arrayLen > 9) {
            Struct_1404251b0_slots* slots = (Struct_1404251b0_slots*)*(char**)&this->modifier3.values;  // src: GUESS (medium)
            if (0.0f != slots->headingNegNorm) {
                *(unsigned*)&slots->headingNegNorm = 0;
                this->modifier3.isUpdated = false;
            }
        }
    }
    arrayLen = this->modifier3.count;
    if (clampedPitch < 0.0f) {
        if (arrayLen > 0xB) {
            Struct_1404251b0_slots* slots = (Struct_1404251b0_slots*)*(char**)&this->modifier3.values;  // src: GUESS (medium)
            if (0.0f != slots->pitchPosNorm) {
                *(unsigned*)&slots->pitchPosNorm = 0;
                this->modifier3.isUpdated = false;
                arrayLen = this->modifier3.count;
            }
        }
        float pitchNegNorm = clampedPitch / pitchMin;  // src: GUESS (medium)
        if (arrayLen > 8) {
            Struct_1404251b0_slots* slots = (Struct_1404251b0_slots*)*(char**)&this->modifier3.values;  // src: GUESS (medium)
            if (pitchNegNorm != slots->pitchNegNorm) {
                slots->pitchNegNorm = pitchNegNorm;
                this->modifier3.isUpdated = false;
            }
        }
    } else {
        float pitchPosNorm = clampedPitch / headingLimit;  // src: GUESS (medium)
        if (arrayLen > 0xB) {
            Struct_1404251b0_slots* slots = (Struct_1404251b0_slots*)*(char**)&this->modifier3.values;  // src: GUESS (medium)
            if (pitchPosNorm != slots->pitchPosNorm) {
                slots->pitchPosNorm = pitchPosNorm;
                this->modifier3.isUpdated = false;
                arrayLen = this->modifier3.count;
            }
        }
        if (arrayLen > 8) {
            Struct_1404251b0_slots* slots = (Struct_1404251b0_slots*)*(char**)&this->modifier3.values;  // src: GUESS (medium)
            if (0.0f != slots->pitchNegNorm) {
                *(unsigned*)&slots->pitchNegNorm = 0;
                this->modifier3.isUpdated = false;
            }
        }
    }
    this->eyesHeading = clampedHeading;
    this->eyesPitch = clampedPitch;
}

// sub_1404253b0  name: BSFaceGenAnimationData::UpdateEyesOffset  // src: GUESS (confidence: medium) (counts down eyesOffsetTimer, re-rolls eye pitch/heading offsets per mode, adds them to out angles)
// sub_1404253b0: updates timer/offsets (+0x208, +0x20C, +0x210) by mode and adds to out-floats.
void BSFaceGenAnimationData::UpdateEyesOffset(int mode /* src: GUESS (medium) */, float* outHeading /* src: GUESS (medium) */, float* outPitch /* src: GUESS (medium) */, float deltaTime /* src: GUESS (medium) */) {
    SKD_FN(1404253b0);
    // Countdown of the eye-offset timer; when it expires, pick new offsets for the current mode.
    float timer = this->eyesOffsetTimer - deltaTime;  // src: GUESS (medium)
    this->eyesOffsetTimer = timer;
    if (timer <= 0.0f) {
        switch (mode) {
        case -1:
        case 0:
        case 8:
            if (RollRandomChance(kFloat_0p3)) {
                this->eyesOffsetTimer = BSRandom_Float(kFloat_2_copy2, kFloat_3_copy2);
                this->eyesPitchOffset = 0.0f;
                this->eyesHeadingOffset = 0.0f;
            } else {
                this->eyesOffsetTimer = BSRandom_Float(kFloat_0p5_copy3, kFloat_1p5);
                this->eyesPitchOffset = BSRandom_Float(fEyePitchMinOffsetEmotionAngry, fEyePitchMaxOffsetEmotionAngry);
                this->eyesHeadingOffset = BSRandom_Float(fEyeHeadingMinOffsetEmotionAngry, fEyeHeadingMaxOffsetEmotionAngry);
            }
            break;

        case 2:
        case 4:
        case 10:
            if (RollRandomChance(kFloat_0p3)) {
                this->eyesOffsetTimer = BSRandom_Float(kFloat_3_copy2, kFloat_4);
                this->eyesPitchOffset = 0.0f;
                this->eyesHeadingOffset = 0.0f;
            } else {
                this->eyesOffsetTimer = BSRandom_Float(kFloat_0p5_copy3, kFloat_1p5);
                this->eyesPitchOffset = BSRandom_Float(fEyePitchMinOffsetEmotionHappy, fEyePitchMaxOffsetEmotionHappy);
                this->eyesHeadingOffset = BSRandom_Float(fEyeHeadingMinOffsetEmotionHappy, fEyeHeadingMaxOffsetEmotionHappy);
            }
            break;

        case 3:
        case 11:
            this->eyesOffsetTimer = BSRandom_Float(kFloat_2_copy2, kFloat_3_copy2);
            if (RollRandomChance(kFloat_0p3)) {
                this->eyesPitchOffset = 0.0f;
                this->eyesHeadingOffset = 0.0f;
            } else {
                this->eyesPitchOffset = BSRandom_Float(fEyePitchMinOffsetEmotionSad, fEyePitchMaxOffsetEmotionSad);
                this->eyesHeadingOffset = BSRandom_Float(fEyeHeadingMinOffsetEmotionSad, fEyeHeadingMaxOffsetEmotionSad);
            }
            break;

        case 1:
        case 9:
            this->eyesOffsetTimer = BSRandom_Float(kFloat_0p5_copy3, kFloat_1p5);
            this->eyesPitchOffset = 0.0f;
            if (RollRandomChance(kFloat_0p5_copy3)) {
                this->eyesHeadingOffset = 0.0f;
            } else {
                this->eyesHeadingOffset = BSRandom_Float(fEyeHeadingMinOffsetEmotionFear, fEyeHeadingMaxOffsetEmotionFear);
            }
            break;

        case 7:
            if (RollRandomChance(kFloat_0p3)) {
                this->eyesOffsetTimer = BSRandom_Float(kFloat_3_copy2, kFloat_4);
                // Zeroes the heading and pitch offsets together as one 64-bit store.
                *(uint64_t*)&this->eyesHeadingOffset = 0;
            } else {
                this->eyesOffsetTimer = BSRandom_Float(kFloat_0p5_copy3, kFloat_1p5);
                this->eyesPitchOffset = BSRandom_Float(fEyePitchMinOffsetEmotionNeutral, fEyePitchMaxOffsetEmotionNeutral);
                this->eyesHeadingOffset = BSRandom_Float(fEyeHeadingMinOffsetEmotionNeutral, fEyeHeadingMaxOffsetEmotionNeutral);
            }
            break;

        default:
            break;
        }
    }

    *outHeading += this->eyesHeadingOffset;
    *outPitch += this->eyesPitchOffset;
}

// sub_1404256e0  name: BSFaceGenAnimationData::UpdateEyeMovement  // src: GUESS (confidence: medium) (clamps eyesHeading/eyesPitch toward base targets by a dt-scaled max rate, then applies them)
// sub_1404256e0: per-frame lock-guarded smoothing step on the object's 0x220 recursive lock; returns bool
bool BSFaceGenAnimationData::UpdateEyeMovement(float dt /* src: GUESS (medium) */) {
    SKD_FN(1404256e0);
    Struct_1404256e0_lk* lk = (Struct_1404256e0_lk*)&this->lock;  // recursive lock at 0x220
    BSRecursiveLock_Lock((unsigned*)lk, 0);
    unsigned char state = this->dead;  // src: GUESS (low)
    bool result = (state == 0);  // src: GUESS (medium)
    if (!state) {
        result = true;
        int idx = this->GetMaxWeightIndex();  // src: GUESS (medium)
        float targetHeading = this->eyesHeadingBase;  // src: GUESS (medium)
        float targetPitch = this->eyesPitchBase;  // src: GUESS (medium)
        float lookHeading = targetHeading;  // src: GUESS (low)
        float lookPitch = targetPitch;  // src: GUESS (low)
        if (idx < 0x11) {
            this->UpdateEyesOffset(idx, &lookHeading, &lookPitch, dt);
            targetHeading = lookHeading;
            targetPitch = lookPitch;
        }
        float curHeading = this->eyesHeading;  // src: GUESS (medium)
        float curPitch = this->eyesPitch;  // src: GUESS (medium)
        float headingDelta = targetHeading - curHeading;  // src: GUESS (medium)
        float maxStep = *(float*)&fTrackSpeed * dt;  // src: GUESS (medium)
        float pitchDelta = targetPitch - curPitch;  // src: GUESS (medium)
        float negMaxStep = -maxStep;  // src: GUESS (medium)
        float headingStep;  // src: GUESS (medium)
        if (headingDelta <= maxStep)
            headingStep = (negMaxStep > headingDelta) ? negMaxStep : headingDelta;
        else
            headingStep = maxStep;
        if (pitchDelta <= maxStep)
            maxStep = (negMaxStep > pitchDelta) ? negMaxStep : pitchDelta;
        float newHeading = curHeading + headingStep;  // src: GUESS (medium)
        float newPitch = curPitch + maxStep;  // src: GUESS (medium)
        this->eyesHeading = newHeading;
        this->eyesPitch = newPitch;
        this->SetEyesLookAt(newHeading, newPitch);
    }
    _mm_lfence();
    if (lk->owningThread == GetCurrentThreadId()) {
        if ((long)lk->lockCount == 1) {
            lk->owningThread = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&lk->lockCount, 0, 1);
            return result;
        }
        _InterlockedDecrement((volatile long*)&lk->lockCount);
    }
    return result;
}

// sub_140425fe0  name: BSFaceGenAnimationData::UpdateHeadTracking  // src: GUESS (confidence: medium) (eyes heading/pitch clamps on self, head-tracking matrix)
// sub_140425fe0: computes headtracking rotation matrix and transforms along node hierarchy
void BSFaceGenAnimationData::UpdateHeadTracking(void* out__p, float deltaTime /* src: GUESS (medium) */, char* startNode /* src: GUESS (low) */) {
    SKD_FN(140425fe0);
    M3* out /* src: GUESS (medium) */ = (M3*)out__p;
    *out = NiMatrix3_IDENTITY;
    if (this->dead != 0)
        return;

    float curYaw = *(float*)&this->nk1B4;  // src: GUESS (medium)
    float diffYaw = (*(float*)&this->headHeadingTarget) - curYaw;  // src: GUESS (medium)
    float curPitch = *(float*)&this->headPitch;  // src: GUESS (medium)
    float diffPitch = (*(float*)&this->headPitchTarget) - curPitch;  // src: GUESS (medium)

    if (diffYaw > kFloat_3p141593)
        diffYaw += kFloat_Neg6p283185;
    if (diffYaw < kFloat_Neg3p141593)
        diffYaw += kFloat_6p283185;

    if (diffPitch > kFloat_3p141593)
        diffPitch += kFloat_Neg6p283185;
    if (diffPitch < kFloat_Neg3p141593)
        diffPitch += kFloat_6p283185;

    float stepYaw = deltaTime * (*(float*)&this->headHeadingSpeed);  // src: GUESS (medium)
    float stepPitch = deltaTime * (*(float*)&this->headPitchSpeed);  // src: GUESS (medium)

    if (diffYaw <= stepYaw)
        stepYaw = clamp_max(-stepYaw, diffYaw);
    if (diffPitch <= stepPitch)
        stepPitch = clamp_max(-stepPitch, diffPitch);

    float newYaw = curYaw + stepYaw;  // src: GUESS (medium)
    *(float*)&this->nk1B4 = newYaw;
    *(float*)&this->headPitch = curPitch + stepPitch;

    float degToRad = kFloat_0p01745329;  // src: GUESS (medium)
    float limYaw = clamp_min(clamp_max(fTrackXY * degToRad, 0.0f), kFloat_1p570796);  // src: GUESS (medium)
    float limPitchMin = clamp_max(clamp_min(fTrackMinZ * degToRad, 0.0f), kFloat_Neg1p570796);  // src: GUESS (medium)
    float limPitchMax = clamp_min(clamp_max(fTrackMaxZ * degToRad, 0.0f), kFloat_1p570796);  // src: GUESS (medium)

    float baseYaw = *(float*)&this->headBaseHeading;  // src: GUESS (medium)
    float maxYaw = limYaw * kFloat_0p75 + baseYaw;  // src: GUESS (medium)
    float minYaw = baseYaw - limYaw * kFloat_0p75;  // src: GUESS (medium)

    if (newYaw > maxYaw) {
        *(float*)&this->nk1B4 = maxYaw;
    } else if (newYaw < minYaw) {
        *(float*)&this->nk1B4 = minYaw;
    }

    float basePitch = *(float*)&this->headBasePitch;  // src: GUESS (medium)
    float maxPitch = limPitchMax * kFloat_0p5_copy3 + basePitch;  // src: GUESS (medium)
    float minPitch = limPitchMin * kFloat_0p5_copy3 + basePitch;  // src: GUESS (medium)
    float checkPitch = *(float*)&this->headPitch;  // src: GUESS (medium)

    if (checkPitch > maxPitch) {
        *(float*)&this->headPitch = maxPitch;
    } else if (checkPitch < minPitch) {
        *(float*)&this->headPitch = minPitch;
    }

    M3 matA;  // src: GUESS (medium)
    NiMatrix3_FromEulerAnglesXYZ(&matA, kFloat_1p552464, kFloat_0p1352797, kFloat_1p569421);

    M3 matB;  // src: GUESS (medium)
    NiMatrix3_FromEulerAnglesZXY(&matB, (*(float*)&this->nk1B4), 0.0f, (*(float*)&this->headPitch));

    M3 matC;  // src: GUESS (medium)
    matC.m[0] = (matA.m[0] * matB.m[0] + matA.m[3] * matB.m[1]) + matA.m[6] * matB.m[2];
    matC.m[3] = (matB.m[3] * matA.m[0] + matB.m[4] * matA.m[3]) + matB.m[5] * matA.m[6];
    matC.m[6] = (matB.m[6] * matA.m[0] + matB.m[7] * matA.m[3]) + matB.m[8] * matA.m[6];
    matC.m[1] = (matA.m[1] * matB.m[0] + matA.m[4] * matB.m[1]) + matA.m[7] * matB.m[2];
    matC.m[4] = (matA.m[1] * matB.m[3] + matA.m[4] * matB.m[4]) + matA.m[7] * matB.m[5];
    matC.m[7] = (matA.m[1] * matB.m[6] + matA.m[4] * matB.m[7]) + matA.m[7] * matB.m[8];
    matC.m[2] = (matA.m[2] * matB.m[0] + matA.m[5] * matB.m[1]) + matA.m[8] * matB.m[2];
    matC.m[5] = (matA.m[2] * matB.m[3] + matA.m[5] * matB.m[4]) + matA.m[8] * matB.m[5];
    matC.m[8] = (matA.m[2] * matB.m[6] + matA.m[5] * matB.m[7]) + matA.m[8] * matB.m[8];

    Struct_140425fe0_node* node = (Struct_140425fe0_node*)startNode;  // src: GUESS (medium)
    if (startNode) {
        do {
            if (StatsMenu_InitSkills_guard > _Init_thread_epoch) {
                crt_Init_thread_header(&StatsMenu_InitSkills_guard);
                if (StatsMenu_InitSkills_guard == -1) {
                    try {
                        FixedStrings_ctor(g_FixedStrings);  // PlayerCharacter_DropObject
                        crt_atexit(dtor_14173cf60);
                    } catch (...) {
                        throw;
                    }
                    crt_Init_thread_footer(&StatsMenu_InitSkills_guard);
                }
            }
            if (!_stricmp((const char*)node->name, g_strakDependent))
                break;
            node = node->parent;
        } while (node);
    }

    M3 matT;  // src: GUESS (medium)
    M3 matOut;  // src: GUESS (medium)
    const float* nr = &node->rotation;  // src: GUESS (medium)
    matT.m[0] = nr[0];
    matT.m[3] = nr[1];
    matT.m[6] = nr[2];
    matT.m[1] = nr[3];
    matT.m[4] = nr[4];
    matT.m[7] = nr[5];
    matT.m[2] = nr[6];
    matT.m[5] = nr[7];
    matT.m[8] = nr[8];

    NiMatrix3_times(matT.m, matOut.m, (const float*)(startNode + 0x7c));

    matT.m[0] = matOut.m[0];
    matT.m[3] = matOut.m[1];
    matT.m[6] = matOut.m[2];
    matT.m[1] = matOut.m[3];
    matT.m[4] = matOut.m[4];
    matT.m[7] = matOut.m[5];
    matT.m[2] = matOut.m[6];
    matT.m[5] = matOut.m[7];
    matT.m[8] = matOut.m[8];

    const M3* res = (const M3*)NiMatrix3_times(matT.m, matOut.m, matC.m);  // src: GUESS (medium)
    *out = *res;
}

// sub_140424950  name: BSFaceGenAnimationData::SetFloatParameter  // src: GUESS (confidence: low) (writes one float at index+7 into a 12-float block, gates on actor flags, then calls a sibling setter)
// sub_140424950: if no flags at +0x21A/+0x21D/+0x21E and a2<=7, store a3 at vals[a2+7] and call sub_1404246c0(self, vals).
long long BSFaceGenAnimationData::SetFloatParameter(unsigned index /* src: GUESS (medium) */, float value /* src: GUESS (medium) */) {
    SKD_FN(140424950);
    s64 returnValue = 0;  // src: GUESS (high)
    Blk blk;
    blk.a = 0;
    blk.b = 0;
    blk.c = 0;
    for (int i = 0; i < 12; ++i) blk.v[i] = 0.0f;
    // Flags at 0x21A/0x21D/0x21E gate the write.
    if (!this->exprOverride && !this->dead && !this->unk21D) {
        returnValue = index + 7;
        if (index <= 7) {
            blk.v[index + 7] = value;
            BSFaceGenAnimationData_SetChannelValues(this, blk.v);
        }
    }
    return returnValue;  // src: GUESS (low)
}

// sub_1404240b0  name: BSFaceGenAnimationData::GetModifierValuesAsRotation  // src: LE_MAP (?GetModifierValuesAsRotation@BSFaceGenAnimationData@@QBE_NAAVNiQuaternion@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.5, gap 9.8)
// Clamps three floats from this+0x110 (gated by count at +0x118), calls sub_140ef9110, and returns true if a2 differs from the constant vector at 0x1420cf010.
bool BSFaceGenAnimationData::GetModifierValuesAsRotation(float* quat /* src: GUESS (medium) */) {
    SKD_FN(1404240b0);
    // Fields at +0x110/+0x118 are not in the type header, so they are read by offset.
    unsigned int count = this->modifier3.count;  // src: GUESS (medium)
    float comp0 = 0.0f, comp1 = 0.0f, comp2 = 0.0f;  // src: GUESS (medium)
    if (count > 0x10) comp0 = *(float*)((char*)this->modifier3.values + 0x40);
    if (count > 0xf) comp1 = *(float*)((char*)this->modifier3.values + 0x3c);
    if (count > 0xe) comp2 = *(float*)((char*)this->modifier3.values + 0x38);

    comp0 = clamp_w(comp0, kFloat_Neg1p570796, kFloat_1p570796, kFloat_Max);
    comp1 = clamp_w(comp1, kFloat_Neg1p570796, kFloat_1p570796, kFloat_Max);
    comp2 = clamp_w(comp2, kFloat_Neg1p570796, kFloat_1p570796, kFloat_Max);

    NiQuaternion_FromEulerAnglesXYZ(quat, comp0, comp1, comp2);

    // Compare against the constant reference vector; any mismatch means changed.
    if (((NiQuaternion*)NiQuaternion_IDENTITY)->w != quat[0]) return true;
    if (((NiQuaternion*)NiQuaternion_IDENTITY)->x != quat[1]) return true;
    if (((NiQuaternion*)NiQuaternion_IDENTITY)->y != quat[2]) return true;
    if (((NiQuaternion*)NiQuaternion_IDENTITY)->z != quat[3]) return true;
    return false;
}

// sub_140423cc0  name: BSFaceGenAnimationData::ClearEntryArray  // src: GUESS (confidence: medium) (deletes each non-null entry via virtual slot 0, frees the global buffer, resets count)
// sub_140423cc0: drain a global object array (virtual slot 0 with 1, per entry), free the array, reset count.
// static
void BSFaceGenAnimationData::ClearEntryArray() {
    SKD_FN(140423cc0);
    unsigned count = (*(int*)&g_BSFaceGenAnimationData_ClearEntryArray_BSTArrayBase);  // src: GUESS (medium) element count of the global array
    if (count) {
        void** entry = (void**)(*(void**)&g_BSFaceGenAnimationData_ClearEntryArray_BSTArrayHeapAllocator);  // src: GUESS (medium) first array element
        void** end = entry + count;  // src: GUESS (medium) one past the last element
        if (entry != end) {
            do {
                if (*entry)
                    ((PolymorphicObject*)(*entry))->DeletingDtor(1);
                ++entry;
            } while (entry != end);
        }
    }
    if ((*(void**)&g_BSFaceGenAnimationData_ClearEntryArray_BSTArrayHeapAllocator)) {
        BSTArrayHeapAllocator_Deallocate(&(*(void**)&g_BSFaceGenAnimationData_ClearEntryArray_BSTArrayHeapAllocator));
        (*(int*)&g_BSFaceGenAnimationData_ClearEntryArray_BSTArrayBase) = 0;
    }
}

// sub_140424ae0  name: BSFaceGenAnimationData::Update  // src: GUESS (confidence: medium) (per-frame dt driven; updates four keyframe channels, sets timers, returns the changed flag at +0x217)
// The face of an actor in this frame: what the speech, the expression and the scripts want of it together. Returns if anything of it has changed.
// locals: src: GUESS (confidence: high) (named from their use)
unsigned BSFaceGenAnimationData::Update_140424ae0(float seconds, unsigned char isBlinking) {
    SKD_FN(140424ae0);
    using namespace face_animation;
    BSRecursiveLock_Lock((unsigned*)&this->lock, 0);
    this->changedLastUpdate = false;  // has anything changed?
    if (isBlinking) this->UpdateBlinking(seconds);
    const bool isDead = this->dead != 0;
    if (isDead && !AreEyesShut(this) && this->eyesBlinkingStage != kShut) {
        ResetFace(this);
        ShutEyes(this);
        this->changedLastUpdate = true;
        this->eyesBlinkingStage = kShut;
        this->eyesBlinkingTimer = 0.0f;
    }
    if (seconds > 0.0f) {
        // What is set from outside is taken over only while there is something set, and once more when `isExternalOverrideEnabled` has just been set.
        const bool takesAll = this->isExternalOverrideEnabled && !this->wasExternalOverrideEnabled;

        const bool hasExpression = Methods(this->expressionKeyFrame)->TransitionUpdate(seconds, this->transitionTargetKeyFrame);
        const bool isExpressionSet = takesAll || Methods(this->expressionKeyFrame2)->NotZero();
        if (!hasExpression && !isExpressionSet) this->ReleaseTransitionTargetKeyFrame();
        const bool hasNewExpression = Combine(this->expression3, this->expressionKeyFrame, hasExpression, this->expressionKeyFrame2, isExpressionSet);

        const bool hasSpeechModifiers = UpdateSpeechModifiers(this, seconds);
        const bool areModifiersSet = takesAll || Methods(this->modifierKeyFrame)->NotZero();
        const bool hasNewModifiers = Combine(this->modifier3, this->modifier1, hasSpeechModifiers, this->modifierKeyFrame, areModifiersSet);

        const bool hasSpeechPhonemes = UpdateSpeechPhonemes(this, seconds);
        const bool arePhonemesSet = takesAll || Methods(this->phenomeKeyFrame)->NotZero();
        const bool hasNewPhonemes = Combine(this->phoneme3, this->phoneme1, hasSpeechPhonemes, this->phenomeKeyFrame, arePhonemesSet);

        const bool isCustomSet = takesAll || Methods(this->customKeyFrame)->NotZero();
        if (isCustomSet) Methods(this->custom3)->Copy((BSFaceGenKeyframe*)&this->customKeyFrame);

        this->changedLastUpdate |= hasNewExpression || hasNewModifiers || hasNewPhonemes || isCustomSet;
        if (const LipAnimation* const speech = SpeechOf(this))
            if (this->phoneme1.timer > speech->EndTime()) ReleaseSpeech(this);
    }
    this->wasExternalOverrideEnabled = this->isExternalOverrideEnabled;
    Unlock((unsigned*)&this->lock);
    return this->changedLastUpdate;
}

// sub_1404231a0  name: BSFaceGenAnimationData::ReleaseLipHandleIfFinished  // src: FO4_PDB (?ReleaseLipHandleIfFinished@BSFaceGenAnimationData@@IEAAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.6, 4.3 above the next one)
// Reconstructs sub_1404231a0: checks handle state and timer threshold, releasing the object at +0x228 if expired.
void BSFaceGenAnimationData::ReleaseLipHandleIfFinished() {
    SKD_FN(1404231a0);
    Struct_1404231a0_self* self /* src: GUESS (medium) */ = (Struct_1404231a0_self*)this;
    Struct_1404231a0* obj = (Struct_1404231a0*)self->dialogueData;  // src: GUESS (medium) object held at +0x228
    if (!obj)
        return;
    if (((obj->unk0C & 0x70000000u) - 0x30000000u) & 0xEFFFFFFFu)
        return;

    Struct_1404231a0* heldObj = (Struct_1404231a0*)self->dialogueData;  // src: GUESS (low) same pointer re-read before use
    float elapsed = self->elapsed;  // src: GUESS (medium) timer value at +0x12C
    float scale = kFloat_0p03333334;  // src: GUESS (low) per-unit multiplier from global
    int32_t* bounds = (int32_t*)heldObj->unk28;  // src: GUESS (low) pair of ints at +0x28
    int32_t extent = bounds[1];  // src: GUESS (low) second int of the pair
    float extentTerm = (extent < 0) ? ((float)(uint32_t)(-extent) * scale) : 0.0f;  // src: GUESS (low) magnitude of negative extent

    if (elapsed > ((float)(int64_t)bounds[0] * scale + extentTerm + kFloat_0p2_copy3)) {
        if (heldObj) {
            self->dialogueData = nullptr;
            ((void (*)(void* p))BSResource_EntryRelease)(heldObj);
        }
        ((void (*)(void* p))BSResource_EntryRelease)(nullptr);
    }
}
