// Stars: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Stars.h
#include "ref_release.h"
#include "types/BSShaderProperty.h"
#include "types/NiRefObject.h"
#include "types/BSGeometry.h"
#include "types/Stars.h"
#include <intrin.h>
#include "types/NiNode.h"
#include "types/NiAVObject.h"
#include "types/Sky.h"
#include <math.h>
#include <stdint.h>
#include <windows.h>
#include "types/Struct_140152b50.h"
#include "global_names.h"  // global names

namespace {
// Struct_14041a3c0_IsLoading_task: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14041a3c0_IsLoading_task {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x18];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_14041a3c0_IsLoading_task) == 0x30, "Struct_14041a3c0_IsLoading_task layout");
}

namespace {
// Struct_14041a3c0_SetColor_shaderProperty: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14041a3c0_SetColor_shaderProperty {
    unsigned char _pad_0[0x88];
    unsigned char unk88[0x8];  // 88
};
static_assert(sizeof(Struct_14041a3c0_SetColor_shaderProperty) == 0x90, "Struct_14041a3c0_SetColor_shaderProperty layout");
}

namespace {
// Struct_14041aab0_refCounted: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14041aab0_refCounted {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int unk08;  // 08
};
static_assert(sizeof(Struct_14041aab0_refCounted) == 0xC, "Struct_14041aab0_refCounted layout");
}

// Opaque_14041a4b0_rtti: an object the code only passes on; src: SHAPE (class not known)

extern "C" char DAT_14186a0e0[];
extern "C" void* DAT_1431e0dc8;
extern "C" void BSModelDB_ReleaseEntry(char* node);  // 14020c650
extern "C" void* SkyObject_dtor_1a180(void* self);  // 14041a180
namespace {
struct RefObj {
    void** vt;
    volatile long rc;
};

}
extern "C" void SkyObject_Update();  // 14041a2f0
extern "C" unsigned int Calendar_GetDaysPassed(void* self);  // 140646000
extern "C" void NiMatrix3_FromAxisAngle(char* obj, float angle, float x, float y, float z);  // 14041abd0
extern "C" float DAT_1417ed6a0;
extern "C" float DAT_141869dd8;
extern "C" float DAT_141869df4;
extern "C" float DAT_14186a100;
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be28;
extern "C" float DAT_14209e5a0;
extern "C" float DAT_14209e870;
extern "C" float DAT_14209e888;
extern "C" float DAT_14209e8a0;
extern "C" float DAT_14209e8b8;
extern "C" void* DAT_1421a05d0;
extern "C" float DAT_1431e0d94;
extern "C" float DAT_1431e0d98;
extern "C" float DAT_1431e0d9c;
extern "C" float DAT_1431e0da0;
extern "C" float DAT_1431e0da4;
extern "C" float DAT_1431e0da8;
extern "C" float DAT_14331d6f0;
extern "C" float DAT_14331d6f4;
extern "C" float DAT_14331d6f8;
extern "C" char DAT_143436648[];
extern "C" int BSModelDB_Request(const char* name, void* a, void* b, unsigned c);  // 140fc8e80
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_14041a3c0  name: Stars::Stars  // src: LE_MAP (??0Stars@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14041a3c0: Stars ctor -- base init, vptr store, zero fields +0x10/+0x18, return this.
Stars* Stars::Construct() {
    SKD_FN(14041a3c0);
    try {
        this->SkyObject::Construct();
    } catch (...) { throw; }
    *(char**)this = Stars_vftable;
    this->stars = nullptr;  // NiPointer<NiNode> at +0x10, zeroed
    *(unsigned int*)&this->alpha = 0;  // alpha slot, kept as integer store to keep codegen
    return this;  // src: GUESS (low)
}

// sub_14041a400  name: Stars::~Stars  // src: FO4_PDB (??1Stars@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 11.1)
void* Stars::Destruct() {
    SKD_FN(14041a400);
    (*(void**)this) = Stars_vftable;
    NiNode* refMember = this->stars;  // src: GUESS (medium)
    if (refMember) {
        this->stars = 0;
        if (_InterlockedExchangeAdd(&*(volatile long*)&refMember->_refCount, -1) == 1)
            refMember->DeleteThis();
    }
    // global node ref, released via ReleasePooledNodeRef (sub_14020c650)
    Struct_140152b50* node = (Struct_140152b50*)hStars;  // src: GUESS (medium)
    if (node) {
        hStars = 0;
        BSModelDB_ReleaseEntry((char*)node);
    }
    NiNode* refMemberAgain = this->stars;  // src: GUESS (medium)
    if (refMemberAgain && _InterlockedExchangeAdd(&*(volatile long*)&refMemberAgain->_refCount, -1) == 1)
        refMemberAgain->DeleteThis();
    // tail-call base destructor SkyObject::~SkyObject
    return SkyObject_dtor_1a180(this);
}

namespace {

// The stars' model is loaded in the background (QueuedFile). True while that isn't over.
__forceinline bool IsLoading(Stars* self) {
    char*& task = *(char**)&hStars;
    if (!task) return false;
    const unsigned kState = 7u << 28, kDone = 3u << 28;  // src: GUESS (medium); the lowest bit of the state doesn't count
    const unsigned state = ((Struct_14041a3c0_IsLoading_task*)task)->unk0C & kState;
    if (((state - kDone) & ~(1u << 28)) != 0) return true;
    refs::Assign(*(NiRefObject**)&self->stars, (NiRefObject*)((Struct_14041a3c0_IsLoading_task*)task)->unk28);
    const unsigned kUnk1 = 1 << 1, kUnk5 = 1 << 5;  // src: GUESS (low)
    if (self->stars) {
        self->stars->flags |= kUnk1;
        self->root->AttachChild(self->stars, true);
    } else if (self->root) {
        self->root->flags &= ~kUnk5;
    }
    char* const done = task;
    if (!done) return false;
    task = nullptr;
    BSModelDB_ReleaseEntry(done);
    return task != nullptr;
}

// Hours of the day. The climate has them in steps of ten minutes; they are read again when a flag of the sky says so.
struct Climate {
    unsigned char _pad_0[0x78];
    unsigned char sunriseBegin, sunriseEnd, sunsetBegin, sunsetEnd;  // 78
};
enum SkyFlags : unsigned {  // src: COMMONLIB (Sky::Flags), the last two: GUESS (medium)
    kUpdateSunriseBegin = 1 << 9,
    kUpdateSunriseEnd = 1 << 10,
    kUpdateSunsetBegin = 1 << 11,
    kUpdateSunsetEnd = 1 << 12,
    kUpdateDayBegin = 1 << 13,
    kUpdateDayEnd = 1 << 14,
};
__forceinline void Refresh(Sky* sky, unsigned flag, float* hour, unsigned char Climate::* step) {
    if (!(sky->flags & flag)) return;
    const Climate* const climate = *(const Climate**)&sky->currentClimate;
    if (!climate) return;
    *hour = (float)(climate->*step) * (1.0f / 6.0f);
    sky->flags &= ~flag;
}
__forceinline float SunsetBegin(Sky* sky) {
    Refresh(sky, kUpdateSunsetBegin, &Sky_GetSunsetBegin_fcache, &Climate::sunsetBegin);
    return Sky_GetSunsetBegin_fcache;
}
__forceinline float SunriseEnd(Sky* sky) {
    Refresh(sky, kUpdateSunriseEnd, &Sky_GetSunriseEnd_fcache, &Climate::sunriseEnd);
    return Sky_GetSunriseEnd_fcache;
}
// The colours of the day begin a little before the sunrise and end a little after the sunset.
__forceinline float NightBegin(Sky* sky) {
    if (sky->flags & kUpdateDayEnd) {
        Refresh(sky, kUpdateSunsetEnd, &g_Sky_IsDaytime_float_2, &Climate::sunsetEnd);
        const float kEndOfDay = 23.99f;
        g_Sky_GetCachedWindSpeed_float = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(fDaytimeColorExtension + g_Sky_IsDaytime_float_2), _mm_set_ss(kEndOfDay)));
        sky->flags &= ~kUpdateDayEnd;
    }
    return g_Sky_GetCachedWindSpeed_float;
}
__forceinline float NightEnd(Sky* sky) {
    if (sky->flags & kUpdateDayBegin) {
        Refresh(sky, kUpdateSunriseBegin, &g_Sky_IsDaytime_float, &Climate::sunriseBegin);
        g_Sky_GetHoursUntilSunset_float = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(g_Sky_IsDaytime_float - fDaytimeColorExtension), _mm_setzero_ps()));
        sky->flags &= ~kUpdateDayBegin;
    }
    return g_Sky_GetHoursUntilSunset_float;
}

// How bright they are: 1 at night, 0 by day, and something in between in the first half of the dawn and the second half of the dusk.
__forceinline float BrightnessAt(Sky* sky, float hour) {
    const float sunsetBegin = SunsetBegin(sky), nightBegin = NightBegin(sky), sunriseEnd = SunriseEnd(sky), nightEnd = NightEnd(sky);
    const float dusk = nightBegin - (nightBegin - sunsetBegin) * 0.5f, dawn = sunriseEnd - (sunriseEnd - nightEnd) * 0.5f;
    if (hour > nightEnd && dawn > hour) return (dawn - hour) / (dawn - nightEnd);
    if (dawn <= hour && hour <= dusk) return 0.0f;
    if (hour > dusk && nightBegin > hour) return (hour - dusk) / (nightBegin - dusk);
    return 1.0f;
}

__forceinline void SetColor(NiNode* stars, const clib::NiColor& color, const float& alpha) {
    const unsigned short count = stars->children.freeIdx;
    for (unsigned short i = 0; i < count; ++i) {
        NiAVObject* const child = ((NiAVObject**)stars->children.data)[i];
        BSGeometry* const geometry = child ? child->AsGeometry() : nullptr;
        NiObject* const property = geometry ? (NiObject*)geometry->shaderProperty : nullptr;
        if (!property || (const char*)property->GetRTTI() != BSSkyShaderProperty_ms_RTTI) continue;  // BSSkyShaderProperty
        float* const to = (float*)((Struct_14041a3c0_SetColor_shaderProperty*)geometry->shaderProperty)->unk88;
        to[0] = color.red;
        to[1] = color.green;
        to[2] = color.blue;
        to[3] = alpha;
    }
}

// Once round in some days, whatever the time of the year.
__forceinline void Turn(NiNode* stars, const Sky* sky) {
    const float hour = sky->currentGameHour;
    const float days = (float)(int64_t)Calendar_GetDaysPassed(Calendar_pInstance) + hour * (1.0f / 24.0f);
    const float k2Pi = 6.2831855f;
    const float angle = fmodf(days, fStarsRotateDays) * k2Pi / fStarsRotateDays;
    float x = fStarsRotateXAxis, y = fStarsRotateYAxis, z = fStarsRotateZAxis;
    const float length = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x * x + y * y + z * z)));
    const float part = length > 1e-6f ? 1.0f / length : 0.0f;
    if (stars) NiMatrix3_FromAxisAngle((char*)&stars->local, angle, x * part, y * part, z * part);
}

}  // namespace

// sub_14041a4b0  name: Stars::Update  // src: COMMONLIB (vtable slot 0x3: void Update(Sky* a_sky, float a_arg2) override)
// The stars, each frame: they appear in the evening and go in the morning, have the colour that the weather gives them, and turn.
// locals: src: GUESS (confidence: high) (named from their use)
void Stars::Update(Sky* sky /* src: GUESS (high) */, float seconds /* src: GUESS (medium) */) {
    SKD_FN(14041a4b0);
    if (!sky->currentWeather || IsLoading(this)) return;
    const float hour = sky->currentGameHour;
    this->alpha = 0.0f;
    ((void (*)(char*, char*, float))SkyObject_Update)((char*)this, (char*)sky, seconds);
    if (sky->mode != 2 && sky->mode != 3) return;  // kSkyDomeOnly, kFull; src: COMMONLIB (Sky::Mode)
    const unsigned kHidden = 1 << 0, kUnk5 = 1 << 5;
    if (!(this->root->flags & kUnk5)) {  // no stars
        this->root->flags |= kHidden;
        return;
    }
    this->alpha = BrightnessAt(sky, hour);
    const int kStars = 6;  // src: COMMONLIB (TESWeather::ColorTypes)
    const clib::NiColor& color = *(const clib::NiColor*)&sky->skyColor[kStars];
    const bool isBlack = NiColor_BLACK == color.red && g_Moon_Update_float == color.green && g_TESObjectLIGH_GenDynamic_float == color.blue;
    if (this->alpha <= 0.0f || isBlack) {
        this->root->flags |= kHidden;
        return;
    }
    this->root->flags &= ~kHidden;
    if (this->stars) SetColor(this->stars, color, this->alpha);
    Turn(this->stars, sky);
}

// sub_14041aa00  name: Stars::LoadGeometry  // src: LE_MAP (?LoadGeometry@Stars@@QAEXPBD@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14041aa00: validate name, reset global node, set flag 0x20 on object and dispatch vfunc +0x1c0.
long long Stars::LoadGeometry(char* name /* src: GUESS (medium) */) {
    SKD_FN(14041aa00);
    if (name && *name) {
        // release the previously cached global node before queueing a new mesh
        Struct_140152b50* cachedNode = (Struct_140152b50*)hStars;  // src: GUESS (medium) previously cached global node
        if (cachedNode) {
            hStars = 0;
            BSModelDB_ReleaseEntry((char*)cachedNode);
        }
        unsigned descriptor[3];  // src: GUESS (low) descriptor passed by pointer
        descriptor[0] = 0;
        descriptor[1] = 3;
        descriptor[2] = 0x1010001;
        BSModelDB_Request(name, &hStars, descriptor, 1);
        // flag 0x20 at +0xf4 marks the target as active
        this->root->flags |= 0x20u;
        NiNode* target = this->root;  // src: GUESS (medium) object owned by self
        NiNode* arg = this->stars;  // src: GUESS (low) forwarded argument
        return ((long long (*)(void*, void*))(*(const NiNode_vtbl**)target)->DetachChild2)(target, arg);
    } else {
        // no name: clear the active flag on the owned object and return it
        NiNode* node = this->root;  // src: GUESS (medium) object owned by self
        node->flags &= ~0x20u;
        return (long long)node;
    }
}

// sub_14041aab0  name: Stars::UnloadGeometry  // src: FO4_PDB (?UnloadGeometry@Stars@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.1, 7.1 above the next one)
// Releases a refcounted member at +0x10 (after vcall at +0x1c0 on +8 object); returns old refcount.
long long Stars::UnloadGeometry() {
    SKD_FN(14041aab0);
    NiNode* owner = this->root;  // src: GUESS (low) object at +8, receives vcall 0x1C0
    long long oldRefCount;  // src: GUESS (medium) return value, refcount of member at +0x10
    if (owner) {
        oldRefCount = ((long long (*)(void*, void*))(*(const NiNode_vtbl**)owner)->DetachChild2)(owner, this->stars);
    }
    volatile NiNode* refCounted = this->stars;  // src: GUESS (medium) refcounted member
    if (refCounted) {
        this->stars = nullptr;
        oldRefCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)&*(volatile int*)&refCounted->_refCount, -1);
        if ((int)oldRefCount == 1)
            return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)&(*(volatile long*)refCounted))->DeleteThis)(&(*(volatile long*)refCounted));  // last reference: destroy
    }
    return oldRefCount;  // src: GUESS (low)
}

// sub_14041ab10  name: Stars::~Stars  // src: COMMONLIB (vtable slot 0x0: ~Stars() override)
Stars* Stars::DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(14041ab10);
    (*(void**)this) = Stars_vftable;
    // root is an intrusive refcounted pointer; its count is the first long of the object
    NiNode* refCount = this->stars;  // src: GUESS (medium)
    if (refCount) {
        this->stars = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)refCount + 2, -1) == 1)
            refCount->DeleteThis();
    }
    Struct_140152b50* node = (Struct_140152b50*)hStars;  // src: GUESS (medium)
    if (node) {
        hStars = 0;
        // ReleasePooledNodeRef (known name from call-site analysis)
        BSModelDB_ReleaseEntry((char*)node);
    }
    NiNode* refCount2 = this->stars;  // src: GUESS (medium)
    if (refCount2 && _InterlockedExchangeAdd((volatile long*)refCount2 + 2, -1) == 1)
        refCount2->DeleteThis();
    // SkyObject::~SkyObject base destructor (known name from call-site analysis)
    this->SkyObject::Destruct();
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}
