// bhkRagdollPenetrationUtil -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkRagdollPenetrationUtil/bhkRagdollPenetrationUtil.cpp, src/shared/havok/bhkRagdollPenetrationUtil/bhkRagdollPenetrationUtil_p2.cpp, src/shared/havok/bhkRagdollPenetrationUtil/bhkRagdollPenetrationUtil_p3.cpp;
// keep it in step with the class file.
// REAL BASES: hkaRagdollRaycastInterface at 00, BSIntrusiveRefCounted at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkaRagdollRaycastInterface=0, BSIntrusiveRefCounted=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/hkaRagdollRaycastInterface.h"
#include "types/BSIntrusiveRefCounted.h"

struct bhkRagdollPenetrationUtil;

struct BSFadeNode;  // classhdr: method type
struct hkaSkeleton;  // classhdr: method type
struct bhkRagdollPenetrationUtil_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* castRay;
};
static_assert(sizeof(bhkRagdollPenetrationUtil_vtbl) == 0x10, "bhkRagdollPenetrationUtil vtable");

struct bhkRagdollPenetrationUtil : public hkaRagdollRaycastInterface, public BSIntrusiveRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkRagdollPenetrationUtil();        // slot 000
    virtual void castRay() override;                    // slot 001  retail: sub_1410600b0

    // flat union member was: const bhkRagdollPenetrationUtil_vtbl* vtbl;   // classhdr: vtable access

    unsigned char _pad_C[0x4];
    clib::BSTArray<void> activeSystems;       // 10  BSTArray<void>  // src: FO4_PDB +0x10 (old: unk10)
    uint64_t detectionTimerStartTime;         // 28  std::uint64_t  // src: FO4_PDB (confidence: high) bhkRagdollPenetrationUtil::DetectionTimer.iStartTime (set to the current timer value in ResetSystems)
    uint64_t detectionTimerTargetTime;        // 30  std::uint64_t  // src: FO4_PDB (confidence: high) bhkRagdollPenetrationUtil::DetectionTimer.iTargetTime (set from the detection update time setting in ResetSystems)
    int32_t group;                            // 38  std::int32_t  // src: FO4_PDB (confidence: high) bhkRagdollPenetrationUtil::iGroup (set from the group argument of Initialize and used by castRay)
    uint32_t initAttempts;                    // 3C  std::uint32_t  // src: FO4_PDB +0x3C (old: unk3C)
    uint8_t attemptToInitializeNextUpdate;    // 40  std::uint8_t  // src: FO4_PDB +0x40 (old: unk40)
    unsigned char _pad_41[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkRagdollPenetrationUtil* Construct();           // sub_14105e7b0
    SKD_METHOD char* castRay(char* out /* src: GUESS (medium) */, char* target /* src: GUESS (low) */, const float* posA /* src: GUESS (low) */, const float* posB /* src: GUESS (low) */, void* rayFilterA /* src: GUESS (low) */, void* rayFilterB /* src: GUESS (low) */);                  // sub_1410600b0
    SKD_METHOD void Clear();                            // sub_141060190
    SKD_METHOD bhkRagdollPenetrationUtil* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141061a80
    __declspec(noinline) void** Destruct();                       // sub_14105e870
    SKD_METHOD bool Initialize(BSFadeNode* apRoot /* name src: FO4_PDB */, unsigned aiGroup /* name src: FO4_PDB */);             // sub_14105e8f0
    SKD_METHOD void Update();                           // sub_14105f590
    SKD_METHOD long long ResetSystems();                  // sub_141060020
    SKD_METHOD void FindLeaves(void* entries__p, clib::BSScrapArray<void>* scrap /* src: GUESS (medium) */);               // sub_141060470
    SKD_METHOD hkaSkeleton* CreateSkeletonForRagdoll(void* bodies__p, void** constraints /* src: GUESS (medium) */, void* nubs /* src: GUESS (medium) */); // sub_141060680
    __declspec(noinline) void Destruct_141061490();               // sub_141061490
};

static_assert(sizeof(bhkRagdollPenetrationUtil) == 0x48, "bhkRagdollPenetrationUtil layout");
static_assert(offsetof(bhkRagdollPenetrationUtil, _refCount) == 0x08, "bhkRagdollPenetrationUtil layout");
static_assert(offsetof(bhkRagdollPenetrationUtil, activeSystems) == 0x10, "bhkRagdollPenetrationUtil layout");
static_assert(offsetof(bhkRagdollPenetrationUtil, detectionTimerStartTime) == 0x28, "bhkRagdollPenetrationUtil layout");
static_assert(offsetof(bhkRagdollPenetrationUtil, detectionTimerTargetTime) == 0x30, "bhkRagdollPenetrationUtil layout");
static_assert(offsetof(bhkRagdollPenetrationUtil, group) == 0x38, "bhkRagdollPenetrationUtil layout");
static_assert(offsetof(bhkRagdollPenetrationUtil, initAttempts) == 0x3C, "bhkRagdollPenetrationUtil layout");
static_assert(offsetof(bhkRagdollPenetrationUtil, attemptToInitializeNextUpdate) == 0x40, "bhkRagdollPenetrationUtil layout");
