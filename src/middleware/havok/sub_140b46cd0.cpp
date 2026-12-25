// name: hkpSampledHeightFieldShape::hkpSampledHeightFieldShape  // src: LE_MAP (??0hkpSampledHeightFieldShape@@QAE@ABVhkpSampledHeightFieldBaseCinfo@@W4HeightFieldType@0@@Z, matched by the vtables it references: hkpSampledHeightFieldShape)
// Sets up a height field from its size, its scale and the lowest and highest height. If the range of heights is not known (min > max),
// the middle and the extent stay at -1, and the first call of getAabb looks for them.
#include "havok_height_field.h"
#include "havok_object.h"

extern "C" char vtbl_1419eab40[];  // hkpSampledHeightFieldShape
extern "C" float hkMath_FindFloatToInt16FloorCorrection();  // 140c01d30: what rounds a float down when it is added and the last bits are cut off

extern "C" hkpSampledHeightFieldShape* sub_140b46cd0(hkpSampledHeightFieldShape* self, const hkpSampledHeightFieldBaseCinfo& info, unsigned char heightfieldType) {
    constexpr unsigned int kSampledHeightField = 0xD;  // hkpShape::ShapeType
    havok::InitObject(self, vtbl_1419eab40);
    self->userData = 0;
    self->type = kSampledHeightField;
    self->heightfieldType = heightfieldType;
    self->xRes = info.xRes;
    self->zRes = info.zRes;
    self->useProjectionBasedHeight = info.useProjectionBasedHeight;

    const __m128 scale = hksimd::Vec(info.scale);
    hksimd::Vec(self->extents) = _mm_mul_ps(scale, _mm_setr_ps((float)info.xRes - 1.0f, info.maxHeight - info.minHeight, (float)info.zRes - 1.0f, 0.0f));
    if (info.minHeight <= info.maxHeight) {
        self->heightCenter = (info.minHeight + info.maxHeight) * 0.5f * info.scale.y;
    } else {
        self->heightCenter = -1.0f;
        self->extents.y = -1.0f;
    }

    hksimd::Vec(self->intToFloatScale) = scale;
    hksimd::Vec(self->floatToIntScale) = _mm_setr_ps(1.0f / info.scale.x, 1.0f / info.scale.y, 1.0f / info.scale.z, 0.0f);
    clib::hkVector4f correction;
    hksimd::Vec(correction) = _mm_mul_ps(_mm_set1_ps(hkMath_FindFloatToInt16FloorCorrection()), hksimd::Vec(self->intToFloatScale));
    correction.y = 0.0f;
    self->floatToIntOffsetFloorCorrected = correction;
    return self;
}
