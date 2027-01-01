// NiQuaternion -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiQuaternion.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct NiStream;  // classhdr: method type
struct NiQuaternion {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    float w;                                  // 00
    float x;                                  // 04
    float y;                                  // 08
    float z;                                  // 0C

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void FromRotation(const float* m /* src: GUESS (high) (3x3 row-major matrix) */); // sub_140ef9250
    SKD_METHOD void ToRotation(clib::NiMatrix3* rotation); // sub_1402fbdf0
    SKD_METHOD float* Construct(float scale /* src: GUESS (medium) */, float* dir /* src: GUESS (low) */);           // sub_140ef8a60
    SKD_METHOD void Slerp(float t /* src: GUESS (medium) */, float* qFrom /* src: GUESS (medium) */, float* qTo /* src: GUESS (medium) */); // sub_140ef8b30
    SKD_METHOD void FromAngleAxis(float baseAngle /* src: GUESS (medium) */, float* dir /* src: GUESS (medium) */); // sub_140ef8cc0
    static SKD_METHOD void* UnitInverse(NiQuaternion* out, const NiQuaternion* in); // sub_140ef8d30
    static SKD_METHOD void* Log(void* out__p, float* quat /* src: GUESS (medium) */); // sub_140ef8d70
    SKD_METHOD void Squad(float t /* src: GUESS (medium) */, float* startTangent /* src: GUESS (low) */, float* endTangent /* src: GUESS (low) */, float* endQuat /* src: GUESS (low) */, float* startQuat /* src: GUESS (low) */); // sub_140ef8f90
    SKD_METHOD void ToAngleAxis(float* angle /* name src: FO4_PDB */, float* axis /* name src: FO4_PDB */); // sub_140ef9020
    SKD_METHOD void FromEulerAnglesXYZ(float a /* src: GUESS (low) first Euler angle */, float b /* src: GUESS (low) second Euler angle */, float c /* src: GUESS (low) third Euler angle */); // sub_140ef9110
    SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (medium) */); // sub_140ef9490
    SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (medium) */); // sub_140ef9580
    SKD_METHOD void* sub_140ef96e0(void* out__p, float* rhs /* src: GUESS (medium) */); // sub_140ef96e0
    static SKD_METHOD char* Exp(char* q /* src: GUESS (high) */, const float* v /* src: GUESS (high) */); // sub_140f0a820
    SKD_METHOD float* sub_140549fa0(const NiQuaternion& rhs /* src: GUESS (high) */); // sub_140549fa0
};

static_assert(sizeof(NiQuaternion) == 0x10, "NiQuaternion layout");
static_assert(offsetof(NiQuaternion, w) == 0x00, "NiQuaternion layout");
static_assert(offsetof(NiQuaternion, x) == 0x04, "NiQuaternion layout");
static_assert(offsetof(NiQuaternion, y) == 0x08, "NiQuaternion layout");
static_assert(offsetof(NiQuaternion, z) == 0x0C, "NiQuaternion layout");
