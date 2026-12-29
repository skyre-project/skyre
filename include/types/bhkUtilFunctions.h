// bhkUtilFunctions -- functions of the original (names from its link map / debug information).
// Declares the methods of src/shared/havok/bhkUtilFunctions.cpp, src/shared/havok/bhkUtilFunctions_p2.cpp, src/shared/havok/bhkUtilFunctions_p3.cpp, src/shared/havok/bhkUtilFunctions_p4.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiAVObject;
// a namespace in the original
struct bhkNiCollisionObject;
struct hkpTriangleShape;  // classhdr: method type
struct hkpShape;  // classhdr: method type
struct BSFadeNode;  // classhdr: method type
struct Struct_141067e90;  // classhdr: method type
struct bhkUtilFunctions {
    static SKD_METHOD unsigned int ReplaceConstraints(NiAVObject* self, int kind /* src: GUESS (low) */); // sub_1410527f0
    static SKD_METHOD void DampBodiesVelocity(bhkNiCollisionObject* self, float s);        // sub_141053180
    static SKD_METHOD void RemoveSpringConstraints(NiAVObject* self);          // sub_141052e20
    static SKD_METHOD void SetLayer(NiAVObject* self, unsigned int collisionLayer /* src: GUESS (medium) */); // sub_141053280
    static SKD_METHOD void SetLayerAndGroup(NiAVObject* self, unsigned int collisionLayer /* src: GUESS (medium) */, unsigned int collisionGroup /* src: GUESS (medium) */); // sub_1410532a0
    static SKD_METHOD hkpTriangleShape* GetChildShape(hkpShape* node /* src: GUESS (low) */, unsigned* indices /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */, void* ctx__p, unsigned minDepth /* src: GUESS (low) */); // sub_141051b70
    static SKD_METHOD BSFadeNode* GetNiAVObject(void* owner__p); // sub_141051de0
    static SKD_METHOD void ScaleDynamicMass(BSFadeNode* ctx /* src: GUESS (medium) */, float value /* src: GUESS (medium) */); // sub_141053300
    static SKD_METHOD Struct_141067e90* GetTriCollectionFromShape_51d10(hkpShape* obj /* src: GUESS (low) */); // sub_141051d10
};
