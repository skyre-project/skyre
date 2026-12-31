// decal_creation_data.h -- DECAL_CREATION_DATA with its constructor and destructor, as the original has them inlined.
// Include it after the declarations of NiPoint3::ZERO, NiMatrix3::IDENTITY and the null handle.
#pragma once
#include <intrin.h>
#include "global_names.h"  // global names
#include "ref_release.h"
#include "types/DECAL_CREATION_DATA.h"
#include "types/NiAVObject.h"

namespace decal {
__forceinline void SetToZero(clib::NiPoint3& point) {
    point.x = 0.0f;
    point.y = 0.0f;
    point.z = 0.0f;
}

__forceinline void SetToZeroPoint(clib::NiPoint3& point) {
    const clib::NiPoint3& zero = (const clib::NiPoint3&)NiPoint3_ZERO;
    point.x = zero.x;
    point.y = zero.y;
    point.z = zero.z;
}

__forceinline void SetDefaults(DECAL_CREATION_DATA& data) {
    SetToZero(data.origin);
    SetToZero(data.direction);
    SetToZero(data.surfaceNormal);
    data.objectReference = 0;
    data.avObject = nullptr;
    data.vertexColor.red = 0.0f;
    data.vertexColor.green = 0.0f;
    data.vertexColor.blue = 0.0f;

    SetToZeroPoint(data.origin);
    SetToZeroPoint(data.direction);
    SetToZeroPoint(data.surfaceNormal);
    data.objectReference = BSUntypedPointerHandle_16_10_hNull;
    data.clone = nullptr;
    data.textureSet = nullptr;
    data.textureSet2 = nullptr;
    data.index = -1;
    data.width = 0.0f;
    data.height = 0.0f;
    data.depth = 0.0f;
    data.projection = (const clib::NiMatrix3&)NiMatrix3_IDENTITY;
    data.subTexture = 0;
    data.permanent = false;
    data.allowOcclusionQuery = true;
    data.parallaxOcclusion = false;
    data.parentCell = nullptr;
    data.parallaxScale = 0.0f;
    data.alphaBlending = false;
    data.parallaxMaxPasses = 0;
    data.modelSpace = false;
    data.forceFade = false;
    data.skinnedDecalNode = nullptr;
    data.alphaTesting = true;
    data.specular = 4.0f;
    data.epsilonAngle = 15.0f;
    data.placementRadius = 16.0f;
    data.vertexColor = clib::NiColor{1.0f, 1.0f, 1.0f};
    data.twoSided = false;
    data.preprocessed = false;
    data.bodyParts = 0;
    data.manualSaveLoad = false;
    data.sceneGraphIndex = 0;
}

// Gives the decal another object to be on, in place of the one it had.
__forceinline void SetObject(DECAL_CREATION_DATA* data, NiAVObject* object) {
    NiAVObject* const old = data->avObject;
    if (old == object)
        return;
    if (object)
        _InterlockedIncrement((volatile long*)&object->_refCount);
    data->avObject = object;
    if (old && _InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
        old->DeleteThis();
}

struct CreationData : DECAL_CREATION_DATA {
    __forceinline CreationData() { SetDefaults(*this); }
    __forceinline ~CreationData() {
        if (avObject)
            refs::Release(avObject);
    }
};
}  // namespace decal
