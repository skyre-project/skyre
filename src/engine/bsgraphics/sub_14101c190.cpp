// name: BSGraphics::State::State  // src: GUESS (confidence: high) (sets up the global state of the renderer: an empty cache of camera data, full resolution, the eight sample positions for temporal anti-aliasing)
// The constructor of BSGraphics::State: no textures, an empty cache of camera data with room for a few cameras, full
// resolution, and the eight sample positions for temporal anti-aliasing from the Halton sequence.
#include "types/BSGraphics__State.h"
#include "array_functor.h"
#include "bst_array_raw.h"
#include "global_names.h"  // global names

extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void* a) throw(...);  // 140ce0970
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* arr, void* functor, unsigned int count, unsigned int elemSize, int tag) throw(...);  // 140ce0c10
extern "C" float HaltonSequence(float base, float index) throw(...);  // 14101e400

extern "C" char DAT_1417e16e8[];
extern "C" void* vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor

namespace {
constexpr int kCameraDataSize = 0x290;

struct ArrayStorage {
    void* data;             // 00
    unsigned int capacity;  // 08
    __forceinline ArrayStorage() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~ArrayStorage() { BSTArrayHeapAllocator_dtor(this); }
};

struct ArrayBase {
    unsigned int size;  // 00
    unsigned int unk4;  // 04
    __forceinline ArrayBase() { BSTArrayBase_ctor(this); }
    __forceinline ~ArrayBase() { BSTArrayBase_dtor_e0ca0(this); }
};

struct AllocatorFunctor : BSTArrayAllocatorFunctorImage {
    __forceinline ~AllocatorFunctor() { vtbl = vtbl_1417e1408; }
};

struct CameraDataArray : ArrayStorage, ArrayBase {
    __forceinline CameraDataArray() {}
    __forceinline ~CameraDataArray() { ((BSTArrayRaw*)this)->Clear(); }

    __forceinline void Reserve(unsigned int count) {
        AllocatorFunctor functor;
        functor.vtbl = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.array = this;
        BSTArrayBase_SetAllocSize(&size, &functor, capacity, count, kCameraDataSize);
    }
};
static_assert(sizeof(CameraDataArray) == 0x18, "CameraDataArray layout");

// StateFront: everything before the cache of camera data
struct StateFront {
    unsigned char bytes[offsetof(BSGraphics__State, cameraDataCache)];

    __forceinline StateFront() {
        BSGraphics__State* state = (BSGraphics__State*)this;
        state->defaultTextureProjNoiseMap = nullptr;
        state->defaultTextureProjDiffuseMap = nullptr;
        state->defaultTextureProjNormalMap = nullptr;
        state->defaultTextureProjNormalDetailMap = nullptr;
        state->unk034 = 0;
        state->unk038 = 0;
        state->unk03C = 0;
        state->unk040 = 0;
        state->projectionPosScaleX = 0;
        state->projectionPosScaleY = 0;
        state->projectionPosScaleXUI = 0;
        state->projectionPosScaleYUI = 0;
        state->frameCount = 0;
        state->gUpdateCounter = 0;
        state->frameID = 0;
        state->compiledShaderThisFrame = false;
        state->useEarlyZ = false;
        state->unk066 = 0;
        state->unk068 = false;
        state->defaultTextureBlack = nullptr;
        state->defaultTextureWhite = nullptr;
        state->defaultTextureGrey = nullptr;
        state->defaultHeightMap = nullptr;
        state->defaultReflectionCubeMap = nullptr;
        state->defaultFaceDetailMap = nullptr;
        state->defaultTexEffectMap = nullptr;
        state->defaultTextureNormalMap = nullptr;
        state->defaultTextureDitherNoiseMap = nullptr;
    }
};

struct State : StateFront {
    CameraDataArray cameraDataCache;  // B8
    unsigned char unkD0[0x60];        // D0

    __forceinline void SetJitter(int sample, float index) {
        BSGraphics__State* state = (BSGraphics__State*)this;
        state->jitterX[sample] = HaltonSequence(2.0f, index);
        state->jitterY[sample] = HaltonSequence(3.0f, index);
    }

    __forceinline State() {
        BSGraphics__State* state = (BSGraphics__State*)this;
        state->unk0C0 = 0;
        state->dynamicResolutionWidthRatio = 1.0f;
        state->dynamicResolutionHeightRatio = 1.0f;
        state->dynamicResolutionPreviousWidthRatio = 1.0f;
        state->dynamicResolutionPreviousHeightRatio = 1.0f;
        state->dynamicResolutionIncreaseFrameWaited = 0;
        state->dynamicResolutionLock = 0;
        state->canIncreaseDynamicResolution = true;
        state->canDecreaseDynamicResolution = false;
        state->canChangeDynamicResolution = false;
        cameraDataCache.Reserve(4);
        SetJitter(0, 1.0f);
        SetJitter(1, 2.0f);
        SetJitter(2, 3.0f);
        SetJitter(3, 4.0f);
        SetJitter(4, 5.0f);
        SetJitter(5, 6.0f);
        SetJitter(6, 7.0f);
        SetJitter(7, 8.0f);
    }
};
static_assert(sizeof(State) == sizeof(BSGraphics__State), "State layout");
}

extern "C" char* sub_14101c190(State* self) throw(...) {
    self->State::State();
    return (char*)self;
}
