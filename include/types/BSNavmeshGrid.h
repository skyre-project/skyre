// BSNavmeshGrid -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/pathfinding/BSNavmeshGrid.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct BSPathingStreamWrite;  // classhdr: method type
struct PathingStreamMasterFileRead;  // classhdr: method type
struct BSGridIdArray;  // classhdr: method type
struct BSNavmeshGrid {
    SKD_METHOD long long Clear();                       // sub_1411dd1f0
    SKD_METHOD void GetTriangleData(float* pt /* src: GUESS (medium) */, unsigned long long* outCell /* src: GUESS (medium) */); // sub_1411dd270
    SKD_METHOD bool IsTriangleInGridCell(uint16_t triangle, unsigned cell); // sub_1411dd710
    SKD_METHOD float* GetGridPosition(float* out /* src: GUESS (medium) */, unsigned x /* src: GUESS (medium) */, unsigned y /* src: GUESS (medium) */); // sub_1411dd780
    SKD_METHOD void SetBoundingExtents(const uint32_t* origin /* src: GUESS (medium) */, const float* bounds /* src: GUESS (medium) */, unsigned int itemCount /* src: GUESS (medium) */); // sub_1411dd7d0
    SKD_METHOD void Write(BSPathingStreamWrite* stream /* src: FO4_PDB */ /* src: GUESS (medium) */); // sub_1411dd960
    __declspec(noinline) void Read(PathingStreamMasterFileRead* visitor /* src: GUESS (medium) visitor object */); // sub_1411ddaa0
    __declspec(noinline) void CopyTo(void* dstHeader__p);         // sub_1411ddcf0
    SKD_METHOD void* Construct_1411dd1c0();             // sub_1411dd1c0
    SKD_METHOD void BSGrid_QueryRectUniqueIds(float* rectMin /* src: GUESS (medium) */, float* rectMax /* src: GUESS (medium) */, BSGridIdArray* out /* src: GUESS (medium) */); // sub_1411de020
};
