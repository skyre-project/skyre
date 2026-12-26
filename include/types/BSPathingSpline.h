// BSPathingSpline -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/pathfinding/BSPathingSpline.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSPathingSpline {
    SKD_METHOD void SetKeys(float* p0 /* src: GUESS (medium) */, float* p1 /* src: GUESS (medium) */, float* t0 /* src: GUESS (medium) */, float* t1 /* src: GUESS (medium) */); // sub_140190410
    SKD_METHOD float* Construct_1411dc620();            // sub_1411dc620

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    float cubicX;                            // 00  // src: GUESS (confidence: medium) (SetKeys stores the x coefficient of the cubic term here)
    float cubicY;                            // 04  // src: GUESS (confidence: medium) (SetKeys stores the y coefficient of the cubic term here)
    float cubicZ;                            // 08  // src: GUESS (confidence: medium) (SetKeys stores the z coefficient of the cubic term here)
    float quadraticX;                        // 0C  // src: GUESS (confidence: medium) (SetKeys stores the x coefficient of the squared term here)
    float quadraticY;                        // 10  // src: GUESS (confidence: medium) (SetKeys stores the y coefficient of the squared term here)
    float quadraticZ;                        // 14  // src: GUESS (confidence: medium) (SetKeys stores the z coefficient of the squared term here)
    float linearX;                           // 18  // src: GUESS (confidence: medium) (SetKeys copies the start tangent x here, the linear term)
    float linearY;                           // 1C  // src: GUESS (confidence: medium) (SetKeys copies the start tangent y here, the linear term)
    float linearZ;                           // 20  // src: GUESS (confidence: medium) (SetKeys copies the start tangent z here, the linear term)
    float startX;                            // 24  // src: GUESS (confidence: medium) (SetKeys copies the first end point x here, the constant term)
    float startY;                            // 28  // src: GUESS (confidence: medium) (SetKeys copies the first end point y here, the constant term)
    float startZ;                            // 2C  // src: GUESS (confidence: medium) (SetKeys copies the first end point z here, the constant term)
    float chordX;                            // 30  // src: GUESS (confidence: medium) (SetKeys stores end point x minus start point x)
    float chordY;                            // 34  // src: GUESS (confidence: medium) (SetKeys stores end point y minus start point y)
    float chordZ;                            // 38  // src: GUESS (confidence: medium) (SetKeys stores end point z minus start point z)
};
static_assert(offsetof(BSPathingSpline, chordZ) == 0x38, "BSPathingSpline layout");
