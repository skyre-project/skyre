// BSCompoundFrustum -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSCompoundFrustum.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct NiCamera;

struct NiNode;  // classhdr: method type
struct BSPortal;  // classhdr: method type
struct BSMultiBoundOBB;  // classhdr: method type
struct BSOcclusionBox;  // classhdr: method type
struct Struct_140ff79c0;  // classhdr: method type
struct BSCompoundFrustum {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    clib::BSTArray<clib::NiFrustumPlanes> planes; // 00  BSTArray<NiFrustumPlanes>
    clib::BSTArray<void*> functionOperators;  // 18  BSTArray<void*>
    clib::NiFrustumPlanes viewFrustum;        // 30  NiFrustumPlanes
    clib::NiPoint3 viewPosition;              // A0  NiPoint3
    unsigned char _pad_AC[0x4];
    NiCamera* camera;                         // B0
    uint32_t freePlane;                       // B8
    uint32_t freeOp;                          // BC
    uint32_t firstOp;                         // C0
    bool skipViewFrustum;                     // C4
    bool prethreaded;                         // C5
    unsigned char _pad_C6[0x2];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool Process(NiNode* aBound /* name src: FO4_PDB */); // sub_140ff7790
    SKD_METHOD void StartGroupIntersection();           // sub_140ff7ce0
    SKD_METHOD void EndGroup();                         // sub_140ff7d90
    SKD_METHOD void* Construct_140ff70f0();             // sub_140ff70f0
    SKD_METHOD void Destruct_140ff72a0();               // sub_140ff72a0
    static SKD_METHOD void* Allocate();                 // sub_140ff7350
    static SKD_METHOD void Free(char* poolBlock /* src: GUESS (medium) */); // sub_140ff7430
    SKD_METHOD void CopyMembers(void* dstObj__p);       // sub_140ff74e0
    SKD_METHOD void Reset();                            // sub_140ff7720
    SKD_METHOD bool ProcessPlane(BSPortal* apPlane /* name src: FO4_PDB */); // sub_140ff79c0
    SKD_METHOD bool ProcessMultiBound(BSMultiBoundOBB* visitor /* src: GUESS (low) */); // sub_140ff7ae0
    SKD_METHOD bool ProcessOcclusionShape(BSOcclusionBox* apShape /* name src: FO4_PDB */); // sub_140ff7c00
    SKD_METHOD void SetCamera(NiCamera* obj);           // sub_140ff7c60
    SKD_METHOD void StartGroupUnion();                  // sub_140ff7d30
    SKD_METHOD long long AddPortal(BSPortal* rec /* src: GUESS (medium) */); // sub_140ff7df0
    SKD_METHOD void AddOcclusionShapeIfVisible(void* apShape__p, Struct_140ff79c0* apCompoundFrustum /* name src: FO4_PDB */); // sub_140ff7f50
    SKD_METHOD void AddOcclusionShapeIfBaseVisible(void* apShape__p, void* aViewPlanes__p, char* abAddIntersection /* name src: FO4_PDB */); // sub_140ff8010
    SKD_METHOD unsigned char AddOcclusionBox(BSOcclusionBox* seg /* src: GUESS (medium) */); // sub_140ff86d0
    SKD_METHOD void AddCompoundFrustum(Struct_140ff79c0* other /* src: GUESS (medium) */); // sub_140ff8820
    SKD_METHOD void MakeIntoUnion();                    // sub_140ff8bb0
    SKD_METHOD unsigned long long MakeIntoIntersection(); // sub_140ff8cf0
    SKD_METHOD void BuildForPortal(Struct_140ff79c0* src /* src: GUESS (medium) */, BSPortal* ctx /* src: GUESS (medium) */); // sub_140ff8e30
    SKD_METHOD unsigned GetActivePlaneState(unsigned* out /* src: GUESS (medium) */); // sub_140ff91e0
    SKD_METHOD unsigned SetActivePlaneState(unsigned* in /* src: GUESS (medium) */); // sub_140ff9230
    SKD_METHOD void RemoveEmptyGroups();                // sub_140ff9280
    SKD_METHOD void PrethreadOpList();                  // sub_140ff9360
    SKD_METHOD void VerifyGroups();                     // sub_140ff97e0
};

static_assert(sizeof(BSCompoundFrustum) == 0xC8, "BSCompoundFrustum layout");
static_assert(offsetof(BSCompoundFrustum, planes) == 0x00, "BSCompoundFrustum layout");
static_assert(offsetof(BSCompoundFrustum, functionOperators) == 0x18, "BSCompoundFrustum layout");
static_assert(offsetof(BSCompoundFrustum, viewFrustum) == 0x30, "BSCompoundFrustum layout");
static_assert(offsetof(BSCompoundFrustum, viewPosition) == 0xA0, "BSCompoundFrustum layout");
static_assert(offsetof(BSCompoundFrustum, camera) == 0xB0, "BSCompoundFrustum layout");
static_assert(offsetof(BSCompoundFrustum, freePlane) == 0xB8, "BSCompoundFrustum layout");
static_assert(offsetof(BSCompoundFrustum, freeOp) == 0xBC, "BSCompoundFrustum layout");
static_assert(offsetof(BSCompoundFrustum, firstOp) == 0xC0, "BSCompoundFrustum layout");
static_assert(offsetof(BSCompoundFrustum, skipViewFrustum) == 0xC4, "BSCompoundFrustum layout");
static_assert(offsetof(BSCompoundFrustum, prethreaded) == 0xC5, "BSCompoundFrustum layout");
