// BSXAudio2AudioListener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSXAudio2AudioListener.h
#include "types/BSXAudio2AudioListener.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cd8c90_newPos: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd8c90_newPos {
    unsigned char _pad_0[0x4];
    unsigned int y;                 // 04  src: GUESS (medium)
    unsigned int z;                 // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd8c90_newPos) == 0xC, "Struct_140cd8c90_newPos layout");
}

namespace {
// Struct_140cd8c90_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd8c90_this {
    unsigned char _pad_0[0x5C];
    unsigned int audioPositionY;  // 5C  src: GUESS (low)
};
static_assert(sizeof(Struct_140cd8c90_this) == 0x60, "Struct_140cd8c90_this layout");
}
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" char vtbl_141a208f8[];
extern "C" char vtbl_141a20e70[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141a208f8[];

// sub_140cd8b90  name: BSXAudio2AudioListener::BSXAudio2AudioListener  // src: GUESS (confidence: high) (sets base then derived vtable, zeroes listener vectors, returns self; constructor shape)
// sub_140cd8b90: BSXAudio2AudioListener constructor (0x78 bytes): BSAudioListener base vtable, four NiPoint3s
// (+0x08 position, +0x14 velocity, +0x20 forward, +0x2c up) set to the zero point DAT_14331c458, then the XAudio2
// vtable and the two pointer fields +0x38 / +0x70 cleared.
BSXAudio2AudioListener* BSXAudio2AudioListener::Construct() {
    SKD_FN(140cd8b90);
    *(void**)this = vtbl_141a208f8;
    // Four NiPoint3 vectors, each 12 bytes, starting at +0x08, all set to the zero point.
    for (int k = 0; k < 4; ++k) {
        float* pt = (float*)((char*)&this->listenerPosition + 12 * k);  // src: GUESS (medium)
        pt[0] = NiPoint3_ZERO;
        pt[1] = g_HighProcessData_ctor_float;
        pt[2] = g_HighProcessData_ctor_float_2;
    }
    *(void**)this = vtbl_141a20e70;
    *(void**)&this->lastPositionTick = 0;
    *(void**)&this->x3DListenerCone = 0;
    return this;
}

// sub_140cd8c90  name: BSXAudio2AudioListener::SetPosition  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of BSAudioListener; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
__int64 BSXAudio2AudioListener::SetPosition(float* newPos /* src: GUESS (high) */) {
    SKD_FN(140cd8c90);
    unsigned tick = GetTickCount();  // src: GUESS (high)
    float dx = newPos[0] - this->listenerPosition.x;
    float dy = newPos[1] - this->listenerPosition.y;
    float dz = newPos[2] - this->listenerPosition.z;
    int elapsedMs = (tick - this->lastPositionTick) * 1000u;  // src: GUESS (medium)
    float distSq = dy * dy;  // src: GUESS (medium)
    distSq = distSq + dx * dx;
    distSq = distSq + dz * dz;
    float distance = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));  // src: GUESS (medium)
    float invElapsed = 1.0f / (float)elapsedMs;  // src: GUESS (medium)
    this->velocity = distance * invElapsed;
    *(unsigned*)&this->listenerPosition.x = *(unsigned*)newPos;
    *(unsigned*)&this->listenerPosition.y = ((Struct_140cd8c90_newPos*)newPos)->y;
    *(unsigned*)&this->listenerPosition.z = ((Struct_140cd8c90_newPos*)newPos)->z;
    this->lastPositionTick = tick;
    *(unsigned int*)&this->x3DListenerPositionX = *(unsigned*)newPos;
    ((Struct_140cd8c90_this*)this)->audioPositionY = ((Struct_140cd8c90_newPos*)newPos)->z;
    unsigned yBits = *((unsigned*)newPos + 1);  // src: GUESS (medium) raw bits of newPos[1]
    *(unsigned int*)&this->x3dPositionZ = yBits;
    return yBits;  // src: GUESS (low)
}

// sub_140cd8dd0  name: BSXAudio2AudioListener::~BSXAudio2AudioListener  // src: COMMONLIB (vtable slot 0x0: ~BSXAudio2AudioListener() override)
// BSAudioListener scalar deleting destructor: set vtable, optionally free (size 0x78).
BSXAudio2AudioListener* BSXAudio2AudioListener::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140cd8dd0);
    *((void**)this) = BSAudioListener_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x78u);
    return this;
}
