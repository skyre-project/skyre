// NiMatrix3 -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiMatrix3.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct NiStream;  // classhdr: method type
struct NiMatrix3 {
    SKD_METHOD float* Congruence(float* out /* src: GUESS (medium) */, float* mat_b /* src: GUESS (medium) */); // sub_140edd880
    SKD_METHOD void ExtractAngleAndAxis(float* angle /* src: GUESS (high) */, float* x /* src: GUESS (high) */, float* y /* src: GUESS (high) */, float* z /* src: GUESS (high) */); // sub_140edd980
    SKD_METHOD char ToEulerAnglesXYZ(float* rfXAngle /* name src: FO4_PDB */, float* rfYAngle /* name src: FO4_PDB */, float* rfZAngle /* name src: FO4_PDB */); // sub_140eddc30
    SKD_METHOD void FromEulerAnglesXYZ(float angleX /* src: GUESS (medium) */, float angleY /* src: GUESS (medium) */, float angleZ /* src: GUESS (medium) */); // sub_140ede280
    SKD_METHOD void FromEulerAnglesZYX(float angle_z /* src: GUESS (low) */, float angle_y /* src: GUESS (low) */, float angle_x /* src: GUESS (low) */); // sub_140ede800
    static SKD_METHOD void TransformVertices(const float* m /* src: GUESS (high) */, const float* t /* src: GUESS (high) */, unsigned int n /* src: GUESS (high) */, const float* src /* src: GUESS (high) */, float* dst /* src: GUESS (high) */); // sub_140eded80
    static SKD_METHOD void TransformVerticesAndNormals(float* matrix /* src: GUESS (medium) */, float* bias /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */, long long base /* src: GUESS (medium) */, long long dst0 /* src: GUESS (medium) */, long long dst1 /* src: GUESS (medium) */, long long dst2 /* src: GUESS (medium) */); // sub_140edf460
    SKD_METHOD bool ToEulerAnglesZXY(float* a, float* b, float* rfYAngle /* name src: FO4_PDB */); // sub_140edf800
    SKD_METHOD unsigned LoadBinary(NiStream* owner /* src: GUESS (high) */); // sub_140edfae0
    SKD_METHOD unsigned SaveBinary(NiStream* owner /* src: GUESS (medium) */); // sub_140edfb70
    SKD_METHOD bool QLAlgorithm(float* diagonal /* src: GUESS (high) */, float* offDiagonal /* src: GUESS (high) */); // sub_140edfda0
    SKD_METHOD void FromEulerAnglesZXY(float angleZ /* src: GUESS (medium) */, float angleX /* src: GUESS (medium) */, float angleY /* src: GUESS (medium) */); // sub_140edf900
    SKD_METHOD char ToEulerAngles(float* outFirst /* src: GUESS (low) */, float* outAngle /* src: GUESS (low) */, float* outSecond /* src: GUESS (low) */); // sub_140eddf60
    SKD_METHOD char GetEulerAngles(float* outYaw /* src: GUESS (low) */, float* outPitch /* src: GUESS (low) */, float* outRoll /* src: GUESS (low) */); // sub_140ede070
    SKD_METHOD float* TransposeTimes(float* out, const float* b); // sub_140edebf0
};
