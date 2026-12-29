// name: hkaFootstepAnalysisInfo::hkaFootstepAnalysisInfo  // src: FO4_PDB (??0hkaFootstepAnalysisInfo@@QEAA..., matching code, ; the parameters are in the library's header)
// Prepares the arrays for a number of frames: the lowest and highest values start out of reach.
#include "havok_array_size.h"
#include "global_names.h"

namespace {
using CharArray = clib::hkArrayOf<char>;
using FloatArray = clib::hkArrayOf<float>;

struct FootstepAnalysisInfo {  // hkaFootstepAnalysisInfo  src: HAVOK_SDK
    const void* vtbl;                   // 00
    unsigned short memSizeAndFlags;     // 08
    short referenceCount;               // 0A
    unsigned _pad_C;
    CharArray name;                     // 10
    CharArray nameStrike;               // 20
    CharArray nameLift;                 // 30
    CharArray nameLock;                 // 40
    CharArray nameUnlock;               // 50
    FloatArray minPos;                  // 60
    FloatArray maxPos;                  // 70
    FloatArray minVel;                  // 80
    FloatArray maxVel;                  // 90
    FloatArray allBonesDown;            // A0
    FloatArray anyBonesDown;            // B0
    float posTol;                       // C0
    float velTol;                       // C4
    float duration;                     // C8
};
static_assert(offsetof(FootstepAnalysisInfo, posTol) == 0xC0, "hkaFootstepAnalysisInfo layout");
}

extern "C" const char DAT_141a162a8[];  // vtable of hkaFootstepAnalysisInfo
extern "C" int hkString_strLen(const char* text);  // 140aa5a90: hkString::strLen
extern "C" void hkString_strCpy(char* to, const char* from);  // 140aa5a40: hkString::strCpy

namespace {
__forceinline void Assign(CharArray& array, const char* text) {
    havok::SetSize(array, hkString_strLen(text) + 1);
    hkString_strCpy(array.items, text);
}
}

extern "C" FootstepAnalysisInfo* sub_140c51f20(FootstepAnalysisInfo* self, int numFrames, float duration, float posTol, float velTol, const char* name,
                                               const char* nameStrike, const char* nameLift, const char* nameLock, const char* nameUnlock) {
    constexpr float kFurthest = 3.40282002e+38f;  // hkReal's maximum
    havok::InitObject(self, hkaFootstepAnalysisInfo_vftable);
    havok::InitArray(self->name);
    havok::InitArray(self->nameStrike);
    havok::InitArray(self->nameLift);
    havok::InitArray(self->nameLock);
    havok::InitArray(self->nameUnlock);
    havok::InitArray(self->minPos, numFrames, kFurthest);
    havok::InitArray(self->maxPos, numFrames, -kFurthest);
    havok::InitArray(self->minVel, numFrames, kFurthest);
    havok::InitArray(self->maxVel, numFrames, -kFurthest);
    havok::InitArray(self->allBonesDown, numFrames, 0.0f);
    havok::InitArray(self->anyBonesDown, numFrames, 1.0f);
    self->posTol = posTol;
    self->velTol = velTol;
    self->duration = duration;
    Assign(self->name, name);
    Assign(self->nameStrike, nameStrike);
    Assign(self->nameLift, nameLift);
    Assign(self->nameLock, nameLock);
    Assign(self->nameUnlock, nameUnlock);
    return self;
}
