// NiCollisionTraversals -- functions of the original (names from its link map / debug information).
// Declares the methods of src/netimmerse/NiCollision/NiCollisionTraversals.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct NiAVObject;  // classhdr: method type
struct NiPick;  // classhdr: method type
struct BSGeometry;  // classhdr: method type
struct Struct_140f20b20;  // classhdr: method type
struct Struct_140f213a0;  // classhdr: method type
struct NiNode;  // classhdr: method type
struct Struct_140f22630;  // classhdr: method type
struct Struct_140f229a0;  // classhdr: method type
struct NiCollisionRecord;  // classhdr: method type
struct NiCollisionRecordPair;  // classhdr: method type
struct Struct_140f228e0;  // classhdr: method type
struct NiCollisionTarget;  // classhdr: method type
struct NiCollisionContactRecord;  // classhdr: method type
struct NiCollisionTraversals {
    static SKD_METHOD void UpdateWorldVertices(void* pkObj__p); // sub_140f20440
    static SKD_METHOD void DestroyWorldVertices(NiAVObject* node /* src: FO4_PDB */ /* src: GUESS (high) */); // sub_140f204c0
    static SKD_METHOD void UpdateWorldNormals(void* pkObj__p); // sub_140f20630
    static SKD_METHOD void DestroyWorldNormals(NiAVObject* pkObj /* src: FO4_PDB */ /* name src: FO4_PDB */); // sub_140f206b0
    static SKD_METHOD void UpdateWorldData(void* node /* src: GUESS (medium) */); // sub_140f20730
    static SKD_METHOD char FindIntersections(float* origin /* src: GUESS (high) */, float* dir /* src: GUESS (high) */, NiPick* ctx /* src: GUESS (high) */, BSGeometry* obj /* src: GUESS (high) */); // sub_140f207c0
    static SKD_METHOD int TestPropagateCollisions(float time, void* first__p, void* second__p, bool* hit); // sub_140f20b20
    static SKD_METHOD unsigned char TestCollisions(float timeStep /* src: GUESS (low) */, Struct_140f20b20* refA /* src: GUESS (low) */, Struct_140f20b20* refB /* src: GUESS (low) */); // sub_140f20e00
    static SKD_METHOD int TestCollisions_140f20ec0(float fTime /* src: GUESS (medium) */, Struct_140f20b20* objA /* src: GUESS (medium) */, Struct_140f20b20* objB /* src: GUESS (medium) */, Struct_140f20b20* outFlag /* src: GUESS (medium) */); // sub_140f20ec0
    static SKD_METHOD int PropagateCollisions(float time, void* first__p, void* second__p, bool hit); // sub_140f213a0
    static SKD_METHOD __int64 FindCollisions(float f, Struct_140f213a0* lhs /* src: GUESS (low) */, Struct_140f213a0* rhs /* src: GUESS (low) */); // sub_140f21690
    static SKD_METHOD int FindCollisionDataAndCollisions(float f /* src: GUESS (low) */, Struct_140f213a0* ctxA /* src: GUESS (medium) */, Struct_140f213a0* ctxB /* src: GUESS (medium) */); // sub_140f21980
    static SKD_METHOD int TestCollisionDataAndCollisions(float scale /* src: GUESS (low) */, Struct_140f20b20* lhs /* src: GUESS (medium) */, Struct_140f20b20* rhs /* src: GUESS (medium) */, Struct_140f20b20* ctx /* src: GUESS (low) */); // sub_140f21b60
    static SKD_METHOD char FindIntersectionsNode(float* origin /* src: GUESS (high) */, float* direction /* src: GUESS (high) */, NiPick* ctx /* src: GUESS (high) */, NiNode* object /* src: GUESS (high) */); // sub_140f21d50
    static SKD_METHOD char FindIntersectionsTriBasedGeom(float* origin /* src: GUESS (medium) */, float* dir /* src: GUESS (medium) */, NiPick* ctx /* src: GUESS (low) */, BSGeometry* obj /* src: GUESS (medium) */); // sub_140f22000
    static SKD_METHOD long long Test_NIBOUNDvsNIBOUND(float fTime /* src: GUESS (high) */, Struct_140f22630* refA /* src: GUESS (low) */, Struct_140f229a0* refB /* src: GUESS (low) */, bool* outFlag /* src: GUESS (high) */); // sub_140f22630
    static SKD_METHOD unsigned char Test_OBBvsABV(float fTime /* src: GUESS (medium) */, NiCollisionRecord* refA /* src: GUESS (low) */, NiCollisionRecordPair* refB /* src: GUESS (low) */, void* paramsA__p, void* paramsB__p, Struct_140f20b20* fallbackArg /* src: GUESS (low) */); // sub_140f22820
    static SKD_METHOD __int64 Test_TRIvsTRI(float scale /* src: GUESS (low) */, Struct_140f228e0* ownerA /* src: GUESS (low) */, NiCollisionTarget* ownerB /* src: GUESS (low) */, Struct_140f20b20* extra /* src: GUESS (low) */); // sub_140f228e0
    static SKD_METHOD long long Test_TRIvsABV(float fTime /* src: GUESS (medium) */, NiCollisionRecord* collisionRecord /* src: GUESS (low) */, long long queryHandle /* src: GUESS (low) */, Struct_140f20b20* volumeRecord /* src: GUESS (low) */); // sub_140f22980
    static SKD_METHOD long long Test_ABVvsABV(float fTime /* src: GUESS (high) */, Struct_140f22630* objA /* src: GUESS (low) */, Struct_140f229a0* objB /* src: GUESS (low) */, char* hitFlag /* src: GUESS (medium) */); // sub_140f229a0
    static SKD_METHOD __int64 HandleCollisions(float value /* src: GUESS (low) */, Struct_140f213a0* pairA /* src: GUESS (medium) */, Struct_140f213a0* pairB /* src: GUESS (medium) */, NiCollisionContactRecord* collisionContactRecord, void* out__p); // sub_140f22a20
    static SKD_METHOD bool FindIntersectionsSwitchNode(float* startPoint /* src: GUESS (low) */, float* endPoint /* src: GUESS (low) */, int* query /* src: GUESS (low) */, void* owner__p); // sub_140f22d50
};
