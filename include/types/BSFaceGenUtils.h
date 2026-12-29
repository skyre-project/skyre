// BSFaceGenUtils -- functions of the original (names from its link map / debug information).
// Declares the methods of src/engine/facegen/BSFaceGenUtils.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct BGSHeadPart;  // classhdr: method type
struct Actor;
// a namespace in the original
struct BSFaceGenModelMeshData;  // classhdr: method type
struct Struct_14043b4d0;  // classhdr: method type
struct Struct_14043c530;  // classhdr: method type
struct BSFaceGenNiNode;  // classhdr: method type
struct BSFaceGenMorphDataHead;  // classhdr: method type
struct BSDynamicTriShape;  // classhdr: method type
struct Struct_1403be3c0;  // classhdr: method type
struct BSFaceGenUtils {
    static SKD_METHOD void AddHeadPartOnActor(Actor* self_14043d490, BGSHeadPart* key /* src: GUESS (medium) */); // sub_14043d490
    static SKD_METHOD int GetFaceGenPhonemeFromText(const char *name /* src: GUESS (medium) */); // sub_14043aea0
    static SKD_METHOD bool LoadFaceGenGeometry(void* objSlot__p, void* source__p); // sub_14043b120
    static SKD_METHOD void LoadFaceGenMorphData(BSFaceGenModelMeshData* self, const char* name /* src: GUESS (high) */, char flag /* src: GUESS (medium) */); // sub_14043b210
    static SKD_METHOD long long InitFaceGenCoord(Struct_14043b4d0* record /* src: GUESS (medium) */); // sub_14043b460
    static SKD_METHOD void* ResetFaceGenCoord(Struct_14043b4d0* self /* src: GUESS (medium) */); // sub_14043b4d0
    static SKD_METHOD void LoadRawTextureBuffer(void* dst__p, void* resLoc /* src: GUESS (medium) */, int count /* src: GUESS (low) */, int stride /* src: GUESS (low) */, int extra /* src: GUESS (low) */); // sub_14043c410
    static SKD_METHOD char GenerateFaceTintTexture(Struct_14043c530* sourceEntries /* src: GUESS (medium) */, volatile long* owner /* src: GUESS (high) */); // sub_14043c530
    static SKD_METHOD void GenerateMipmapLevels(uint8_t* buf /* src: GUESS (high) */, unsigned int width /* src: GUESS (high) */, unsigned int numLevels /* src: GUESS (high) */); // sub_14043cdd0
    static SKD_METHOD void CopyBaseVertsToBackBuffer(BSFaceGenNiNode* self /* src: GUESS (medium) */); // sub_14043d080
    static SKD_METHOD char* GetAsNIFFile(char* apDest /* name src: FO4_PDB */, const char* srcPath /* src: FO4_PDB */ /* src: GUESS (high) */); // sub_14043d0a0
    static SKD_METHOD char* GetAsTRIFile(char* triPath, const char* meshPath); // sub_14043d130
    static SKD_METHOD char* GetAsDDSFile(char* apDest /* name src: FO4_PDB */, const char* apModel /* name src: FO4_PDB */); // sub_14043d1c0
    static SKD_METHOD char VerifyFileOkay(void* Source__p, char mustVerify /* src: GUESS (low) */); // sub_14043d250
    static SKD_METHOD void ReplaceHeadPartOnActor(Actor* actor /* src: GUESS (high) */, const BGSHeadPart* oldPart /* src: GUESS (medium) */, const BGSHeadPart* newPart /* src: GUESS (medium) */); // sub_14043d6e0
    static SKD_METHOD BSFaceGenMorphDataHead* GetFaceGenMorphData(BSDynamicTriShape* self); // sub_14043b260
    static SKD_METHOD BSFaceGenMorphDataHead* GetFaceGenMorphDataHead_3b2e0(BSDynamicTriShape* self /* src: GUESS (medium) */); // sub_14043b2e0
    static SKD_METHOD void DuplicateFaceTintData(Struct_1403be3c0* src, clib::BSTArray<void>* dest); // sub_14043cc90
};
