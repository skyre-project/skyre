// BSNavmeshMath -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/pathfinding/BSNavmeshMath.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct BSNavmeshMath {
    static SKD_METHOD float DistanceFromSegment(float* aPoint /* name src: FO4_PDB */, float* aSegmentStart /* name src: FO4_PDB */, float* aSegmentEnd /* name src: FO4_PDB */, void* apRetInSegment__p, float* apPointOnSegment /* name src: FO4_PDB */); // sub_1411f8750
    static SKD_METHOD float GetTriangleSmallestAngle(long long first /* src: GUESS (low) */, long long second /* src: GUESS (low) */, long long third /* src: GUESS (low) */); // sub_1411f8920
    static SKD_METHOD float GetInnerAngle(void* corner__p, void* b__p, void* c__p); // sub_1411f89b0
    static SKD_METHOD float GetFullXYAngle(float* origin /* src: GUESS (medium) */, float* pointA /* src: GUESS (medium) */, float* pointB /* src: GUESS (medium) */, bool signedMode /* src: GUESS (high) */); // sub_1411f8aa0
    static SKD_METHOD char Get2DBaryCentricCoord(float* vertexA /* src: GUESS (medium) */, float* vertexB /* src: GUESS (medium) */, float* vertexC /* src: GUESS (medium) */, float* point /* src: GUESS (medium) */, float* outWeights /* src: GUESS (medium) */); // sub_1411f8db0
    static SKD_METHOD void ProjectPointOntoSegment(float* point /* src: GUESS (high) */, float* segA /* src: GUESS (high) */, float* segB /* src: GUESS (high) */, float* result /* src: GUESS (high) */); // sub_1411f8f00
    static SKD_METHOD void ProjectPointOntoSegment_1411f9030(const float* point /* src: GUESS (high) */, const float* segA /* src: GUESS (high) */, const float* segB /* src: GUESS (high) */, float* outT /* src: GUESS (high) */, float* outPoint /* src: GUESS (high) */); // sub_1411f9030
    static SKD_METHOD unsigned char* ProjectPointOntoLine(float* point /* src: GUESS (medium) */, float* segStart /* src: GUESS (medium) */, float* segEnd /* src: GUESS (medium) */, float* outPoint /* src: GUESS (medium) */, void* outFlag__p); // sub_1411f9220
    static SKD_METHOD bool IsPointInsideTriangle(void* a__p, void* b__p, void* c__p, void* p__p, float* outDz /* src: GUESS (high) */, float above /* src: GUESS (medium) */, float below /* src: GUESS (medium) */); // sub_1411fa5f0
    static SKD_METHOD bool Find2DIntersection(float* a /* src: GUESS (medium) */, float* b /* src: GUESS (medium) */, float* c /* src: GUESS (medium) */, float* d /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */); // sub_1411faaf0
    static SKD_METHOD bool Find2DIntersection_1411facd0(float* segAStart /* src: GUESS (medium) */, float* segAEnd /* src: GUESS (medium) */, float* segBStart /* src: GUESS (medium) */, float* segBEnd /* src: GUESS (medium) */); // sub_1411facd0
    static SKD_METHOD bool LineSegment2DIntersection(float* pointA /* src: GUESS (medium) */, float* pointB /* src: GUESS (medium) */, float* lineStart /* src: GUESS (medium) */, float* lineEnd /* src: GUESS (medium) */); // sub_1411fade0
    static SKD_METHOD float* ClosestPointOnSegmentToLine(void* pa__p, float* pb /* src: GUESS (low) */, float* pc /* src: GUESS (low) */, float* pd /* src: GUESS (low) */, float* out /* src: GUESS (medium) */); // sub_1411faea0
    static SKD_METHOD bool LineToLineSegment2DIntersection(const float* segAStart /* src: GUESS (medium) */, const float* segAEnd /* src: GUESS (medium) */, const float* segBStart /* src: GUESS (medium) */, const float* segBEnd /* src: GUESS (medium) */, float* hitPoint /* src: GUESS (medium) */); // sub_1411fb060
    static SKD_METHOD bool LineSegmentToLine2DIntersection(float* segAStart /* src: GUESS (high) */, float* segAEnd /* src: GUESS (high) */, float* segBStart /* src: GUESS (high) */, float* segBEnd /* src: GUESS (high) */, float* outT /* src: GUESS (high) */); // sub_1411fb290
    static SKD_METHOD char Find2DIntersection_1411fb320(float* segStart /* src: GUESS (medium) */, float* segEnd /* src: GUESS (medium) */, float* lineA /* src: GUESS (medium) */, float* lineB /* src: GUESS (medium) */, float* hitOut /* src: GUESS (medium) */); // sub_1411fb320
    static SKD_METHOD char Find2DIntersectionStable(float* segStart /* src: GUESS (low) */, float* segEnd /* src: GUESS (low) */, float* otherA /* src: GUESS (low) */, float* otherB /* src: GUESS (low) */, float* hitPoint /* src: GUESS (low) */); // sub_1411fb4b0
    static SKD_METHOD float* ClosestPointBetweenSegments(float* segAStart /* src: GUESS (medium) */, float* segAEnd /* src: GUESS (medium) */, float* segBStart /* src: GUESS (medium) */, float* segBEnd /* src: GUESS (medium) */, float* outParamS /* src: GUESS (medium) */, float* outPointA /* src: GUESS (medium) */, float* outParamT /* src: GUESS (medium) */, float* outPointB /* src: GUESS (medium) */); // sub_1411fb880
    static SKD_METHOD char ComputeTangentPointsToCircleFromPoint(float* origin /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, float* target /* src: GUESS (medium) */, float* outA /* src: GUESS (low) */, float* outB /* src: GUESS (low) */); // sub_1411fbe10
    static SKD_METHOD float ComputeTriangleXYArea(const float* pointA /* src: GUESS (medium) */, const float* pointB /* src: GUESS (medium) */, const float* pointC /* src: GUESS (medium) */); // sub_1411fc180
    static SKD_METHOD void ComputeTriangleNormalAndXYArea(const float* vertA /* src: GUESS (medium) */, const float* vertB /* src: GUESS (medium) */, const float* vertC /* src: GUESS (medium) */, float* outNormal /* src: GUESS (medium) */, float* outArea /* src: GUESS (medium) */); // sub_1411fc1d0
    static SKD_METHOD bool DoCircleAndSegmentIntersect(float* point /* src: GUESS (high) */, float radius /* src: GUESS (high) */, float* segA /* src: GUESS (high) */, float* segB /* src: GUESS (high) */); // sub_1411fc300
    static SKD_METHOD char CircleLineIntersection(float* circle /* src: GUESS (low) */, float* segment /* src: GUESS (low) */, void* out__p); // sub_1411fc480
    static SKD_METHOD char CircleSegmentIntersection(float* segStart /* src: GUESS (medium) */, float* segEnd /* src: GUESS (medium) */, void* state__p); // sub_1411fc6c0
    static SKD_METHOD unsigned ComputeTangentPoints(float* circleA /* src: GUESS (medium) */, float* circleB /* src: GUESS (medium) */, int flipSign /* src: GUESS (low) */, void* outRecords__p); // sub_1411fc8b0
    static SKD_METHOD bool CheckArcAgainstCircle(float* sphereA /* src: GUESS (medium) */, void* probe__p, float* sphereB /* src: GUESS (medium) */); // sub_1411fcae0
    static SKD_METHOD void RandomPointOnTriangle(const float* aVert0 /* name src: FO4_PDB */, const float* aVert1 /* name src: FO4_PDB */, const float* aVert2 /* name src: FO4_PDB */, float* arRetPoint /* name src: FO4_PDB */); // sub_1411fcda0
    static SKD_METHOD int RaySphereIntersection(const float* arRayStart /* name src: FO4_PDB */, const float* arRayDelta /* name src: FO4_PDB */, const float* arSphereCenter /* name src: FO4_PDB */, float afSphereRadius /* name src: FO4_PDB */, float* arfRetTOI /* name src: FO4_PDB */, float* arfRetTOE /* name src: FO4_PDB */); // sub_1411fcfc0
    static SKD_METHOD bool FindPointOnCircleAtGivenOffsetFromLine(float* posA /* src: GUESS (medium) */, float* dir /* src: GUESS (medium) */, float* offsetA /* src: GUESS (medium) */, float* posB /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, float* hitPoint /* src: GUESS (medium) */); // sub_1411fd0e0
    static SKD_METHOD bool Get2DBaryCentricCoord_1411f8c70(const clib::NiPoint3* a__p /* src: GUESS (high) */, const clib::NiPoint3* b__p /* src: GUESS (high) */, const clib::NiPoint3* c__p /* src: GUESS (high) */, const clib::NiPoint3* point__p /* src: GUESS (high) */, clib::NiPoint3* weights__p /* src: GUESS (high) */); // sub_1411f8c70
    static SKD_METHOD bool LineSegmentToLine2DIntersection_1411fb1a0(const clib::NiPoint3* start__p /* src: GUESS (high) */, const clib::NiPoint3* end__p /* src: GUESS (high) */, const clib::NiPoint3* a__p /* src: GUESS (high) */, const clib::NiPoint3* b__p /* src: GUESS (high) */, clib::NiPoint3* crossing__p /* src: GUESS (high) */); // sub_1411fb1a0
    static SKD_METHOD void ProjectVectorOntoPlane(float* v /* src: GUESS (high) */, float* n /* src: GUESS (high) */, float* out /* src: GUESS (high) */); // sub_1411f9310
    static SKD_METHOD bool SnapPointToPlane(const clib::NiPoint3* point, const clib::NiPoint3* planePoint, const clib::NiPoint3* normal, float* height); // sub_1411fd240
    static SKD_METHOD float SqrLengthFromVerticalSegment(float* point /* src: GUESS (medium) */, float* center /* src: GUESS (medium) */, float halfSpan /* src: GUESS (medium) */); // sub_1411fd2a0
};
