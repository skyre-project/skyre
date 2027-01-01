// FixedStrings -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/FixedStrings.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct FixedStrings {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    clib::BSFixedString npcRoot;              // 00  BSFixedString
    clib::BSFixedString npc;                  // 08  BSFixedString
    clib::BSFixedString npcHead;              // 10  BSFixedString
    clib::BSFixedString npcPelvis_Pelv;       // 18  BSFixedString
    clib::BSFixedString npcSpine;             // 20  BSFixedString
    clib::BSFixedString npcSpine1;            // 28  BSFixedString
    clib::BSFixedString npcSpine2;            // 30  BSFixedString
    clib::BSFixedString npcLFoot;             // 38  BSFixedString
    clib::BSFixedString npcRFoot;             // 40  BSFixedString
    clib::BSFixedString npcLCalf;             // 48  BSFixedString
    clib::BSFixedString npcRCalf;             // 50  BSFixedString
    clib::BSFixedString specialIdle_Cast;     // 58  BSFixedString
    clib::BSFixedString specialIdle_AreaEffect; // 60  BSFixedString
    clib::BSFixedString attachSound;          // 68  BSFixedString
    clib::BSFixedString soundMarker;          // 70  BSFixedString
    clib::BSFixedString skinnedDecalNode;     // 78  BSFixedString
    clib::BSFixedString decalNode;            // 80  BSFixedString
    clib::BSFixedString modelSwapNode;        // 88  BSFixedString
    clib::BSFixedString open;                 // 90  BSFixedString
    clib::BSFixedString close;                // 98  BSFixedString
    clib::BSFixedString dvpg;                 // A0  BSFixedString
    clib::BSFixedString prn;                  // A8  BSFixedString
    clib::BSFixedString weapon;               // B0  BSFixedString
    clib::BSFixedString weaponSword;          // B8  BSFixedString
    clib::BSFixedString weaponDagger;         // C0  BSFixedString
    clib::BSFixedString weaponAxe;            // C8  BSFixedString
    clib::BSFixedString weaponMace;           // D0  BSFixedString
    clib::BSFixedString shield;               // D8  BSFixedString
    clib::BSFixedString weaponBack;           // E0  BSFixedString
    clib::BSFixedString weaponBow;            // E8  BSFixedString
    clib::BSFixedString quiver;               // F0  BSFixedString
    clib::BSFixedString editorMarker;         // F8  BSFixedString
    clib::BSFixedString editorMarker0;        // 100  BSFixedString
    clib::BSFixedString editorMarker1;        // 108  BSFixedString
    clib::BSFixedString editorMarker2;        // 110  BSFixedString
    clib::BSFixedString arrowQuiver;          // 118  BSFixedString
    clib::BSFixedString markerSource;         // 120  BSFixedString
    clib::BSFixedString markerTarget;         // 128  BSFixedString
    clib::BSFixedString attachLight;          // 130  BSFixedString
    clib::BSFixedString skin;                 // 138  BSFixedString
    clib::BSFixedString faceGenEars;          // 140  BSFixedString
    clib::BSFixedString unequip;              // 148  BSFixedString
    clib::BSFixedString laserSight;           // 150  BSFixedString
    clib::BSFixedString aimSight;             // 158  BSFixedString
    clib::BSFixedString decal;                // 160  BSFixedString
    clib::BSFixedString permanentDecal;       // 168  BSFixedString
    clib::BSFixedString grabLeft;             // 170  BSFixedString
    clib::BSFixedString grabRight;            // 178  BSFixedString
    clib::BSFixedString arrow0;               // 180  BSFixedString
    clib::BSFixedString arrowBone;            // 188  BSFixedString
    clib::BSFixedString bsFaceGenNiNodeSkinned; // 190  BSFixedString
    clib::BSFixedString entryPoint;           // 198  BSFixedString
    clib::BSFixedString npcLUpperArm;         // 1A0  BSFixedString
    clib::BSFixedString npcLForearm;          // 1A8  BSFixedString
    clib::BSFixedString npcRUpperArm;         // 1B0  BSFixedString
    clib::BSFixedString npcLookNode;          // 1B8  BSFixedString
    clib::BSFixedString npcTail1;             // 1C0  BSFixedString
    clib::BSFixedString npcTailHub;           // 1C8  BSFixedString
    clib::BSFixedString npcPelvis;            // 1D0  BSFixedString
    clib::BSFixedString talking;              // 1D8  BSFixedString
    clib::BSFixedString camera1st;            // 1E0  BSFixedString
    clib::BSFixedString camera3rd;            // 1E8  BSFixedString
    clib::BSFixedString headMeshForExport_FaceGenAndMorphs_0; // 1F0  BSFixedString
    clib::BSFixedString pinnedLimb;           // 1F8  BSFixedString
    clib::BSFixedString backpack;             // 200  BSFixedString
    clib::BSFixedString projectileNode;       // 208  BSFixedString
    clib::BSFixedString blastRadiusNode;      // 210  BSFixedString
    clib::BSFixedString torchFire;            // 218  BSFixedString
    clib::BSFixedString lightOn;              // 220  BSFixedString
    clib::BSFixedString npcCOM;               // 228  BSFixedString
    clib::BSFixedString skinAttachment;       // 230  BSFixedString
    clib::BSFixedString npcNeck;              // 238  BSFixedString
    clib::BSFixedString nifRound;             // 240  BSFixedString
    clib::BSFixedString scb;                  // 248  BSFixedString
    clib::BSFixedString upperBody;            // 250  BSFixedString
    clib::BSFixedString lightOff;             // 258  BSFixedString
    clib::BSFixedString npcHeadMagicNode;     // 260  BSFixedString
    clib::BSFixedString npcLMagicNode;        // 268  BSFixedString
    clib::BSFixedString npcRMagicNode;        // 270  BSFixedString
    clib::BSFixedString magicLeft;            // 278  BSFixedString
    clib::BSFixedString magicRight;           // 280  BSFixedString
    clib::BSFixedString magicOther;           // 288  BSFixedString
    clib::BSFixedString cameraControl;        // 290  BSFixedString
    clib::BSFixedString npcRoot1;             // 298  BSFixedString
    clib::BSFixedString saddleBone;           // 2A0  BSFixedString
    clib::BSFixedString perchFireNode;        // 2A8  BSFixedString
    clib::BSFixedString graphDeleting;        // 2B0  BSFixedString
    clib::BSFixedString isBlocking;           // 2B8  BSFixedString
    clib::BSFixedString isShouting;           // 2C0  BSFixedString
    clib::BSFixedString isPlayer;             // 2C8  BSFixedString
    clib::BSFixedString isnpc;                // 2D0  BSFixedString
    clib::BSFixedString iIsPlayer;            // 2D8  BSFixedString
    clib::BSFixedString fScale;               // 2E0  BSFixedString
    clib::BSFixedString femaleOffset;         // 2E8  BSFixedString
    clib::BSFixedString isFirstPerson;        // 2F0  BSFixedString
    clib::BSFixedString i1stPerson;           // 2F8  BSFixedString
    clib::BSFixedString fIsFirstPerson;       // 300  BSFixedString
    clib::BSFixedString bHumanoidFootIKEnable; // 308  BSFixedString
    clib::BSFixedString iSyncIdleLocomotion;  // 310  BSFixedString
    clib::BSFixedString iSyncTurnState;       // 318  BSFixedString
    clib::BSFixedString isAttackReady;        // 320  BSFixedString
    clib::BSFixedString bVoiceReady;          // 328  BSFixedString
    clib::BSFixedString bMLh_Ready;           // 330  BSFixedString
    clib::BSFixedString bMRh_Ready;           // 338  BSFixedString
    clib::BSFixedString bEquipOK;             // 340  BSFixedString
    clib::BSFixedString hitFrame;             // 348  BSFixedString
    clib::BSFixedString isSprinting;          // 350  BSFixedString
    clib::BSFixedString iSyncSprintState;     // 358  BSFixedString
    clib::BSFixedString weapAdj;              // 360  BSFixedString
    clib::BSFixedString weaponSpeedMult;      // 368  BSFixedString
    clib::BSFixedString leftWeaponSpeedMult;  // 370  BSFixedString
    clib::BSFixedString bowZoom;              // 378  BSFixedString
    clib::BSFixedString bBowZoomed;           // 380  BSFixedString
    clib::BSFixedString iLeftHandType;        // 388  BSFixedString
    clib::BSFixedString iRightHandType;       // 390  BSFixedString
    clib::BSFixedString iLeftHandEquipped;    // 398  BSFixedString
    clib::BSFixedString iRightHandEquipped;   // 3A0  BSFixedString
    clib::BSFixedString bLeftHand;            // 3A8  BSFixedString
    clib::BSFixedString bRightHand;           // 3B0  BSFixedString
    clib::BSFixedString fIdleTimer;           // 3B8  BSFixedString
    clib::BSFixedString injured;              // 3C0  BSFixedString
    clib::BSFixedString land;                 // 3C8  BSFixedString
    clib::BSFixedString bCrashLand;           // 3D0  BSFixedString
    clib::BSFixedString landTypeIndex;        // 3D8  BSFixedString
    clib::BSFixedString actorResponse;        // 3E0  BSFixedString
    clib::BSFixedString playerCharacterResponse; // 3E8  BSFixedString
    clib::BSFixedString tailPitchCurrent;     // 3F0  BSFixedString
    clib::BSFixedString tailPitchMax;         // 3F8  BSFixedString
    clib::BSFixedString tailYawCurrent;       // 400  BSFixedString
    clib::BSFixedString tailYawMax;           // 408  BSFixedString
    clib::BSFixedString lookAtHeadingMaxAngle; // 410  BSFixedString
    clib::BSFixedString english;              // 418  BSFixedString
    clib::BSFixedString russian;              // 420  BSFixedString
    clib::BSFixedString polish;               // 428  BSFixedString
    clib::BSFixedString mLh_SpellFire_Event;  // 430  BSFixedString
    clib::BSFixedString mRh_SpellFire_Event;  // 438  BSFixedString
    clib::BSFixedString voice_SpellFire_Event; // 440  BSFixedString
    clib::BSFixedString arrowRelease;         // 448  BSFixedString
    clib::BSFixedString endAnim;              // 450  BSFixedString
    clib::BSFixedString stopEffect;           // 458  BSFixedString
    clib::BSFixedString tweenEntryDirection;  // 460  BSFixedString
    clib::BSFixedString tweenPosition;        // 468  BSFixedString
    clib::BSFixedString tweenRotation;        // 470  BSFixedString
    clib::BSFixedString hasTweenSpeed;        // 478  BSFixedString
    clib::BSFixedString tweenSpeed;           // 480  BSFixedString
    clib::BSFixedString bTweenUpdate;         // 488  BSFixedString
    clib::BSFixedString targetLocation;       // 490  BSFixedString
    clib::BSFixedString movementDirection;    // 498  BSFixedString
    clib::BSFixedString fCastStrength;        // 4A0  BSFixedString
    clib::BSFixedString staggerMagnitude;     // 4A8  BSFixedString
    clib::BSFixedString staggerDirection;     // 4B0  BSFixedString
    clib::BSFixedString isBusy;               // 4B8  BSFixedString
    clib::BSFixedString imod;                 // 4C0  BSFixedString
    clib::BSFixedString rimod;                // 4C8  BSFixedString
    clib::BSFixedString distToGoal;           // 4D0  BSFixedString
    clib::BSFixedString preHitFrame;          // 4D8  BSFixedString
    clib::BSFixedString weaponSwing;          // 4E0  BSFixedString
    clib::BSFixedString weaponLeftSwing;      // 4E8  BSFixedString
    clib::BSFixedString attackWinStart;       // 4F0  BSFixedString
    clib::BSFixedString attackWinEnd;         // 4F8  BSFixedString
    clib::BSFixedString velocityZ;            // 500  BSFixedString
    clib::BSFixedString speed;                // 508  BSFixedString
    clib::BSFixedString turnDelta;            // 510  BSFixedString
    clib::BSFixedString direction;            // 518  BSFixedString
    clib::BSFixedString speedSampled;         // 520  BSFixedString
    clib::BSFixedString horseSpeedSampled;    // 528  BSFixedString
    clib::BSFixedString lookAtOutOfRange;     // 530  BSFixedString
    clib::BSFixedString aimHeadingMax;        // 538  BSFixedString
    clib::BSFixedString aimPitchMax;          // 540  BSFixedString
    clib::BSFixedString aimHeadingCurrent;    // 548  BSFixedString
    clib::BSFixedString aimPitchCurrent;      // 550  BSFixedString
    clib::BSFixedString iSyncForwardState;    // 558  BSFixedString
    clib::BSFixedString iSyncStrafeState;     // 560  BSFixedString
    clib::BSFixedString bAnimationDriven;     // 568  BSFixedString
    clib::BSFixedString bAllowRotation;       // 570  BSFixedString
    clib::BSFixedString bIsSynced;            // 578  BSFixedString
    clib::BSFixedString bSpeedSynced;         // 580  BSFixedString
    clib::BSFixedString bDisableInterp;       // 588  BSFixedString
    clib::BSFixedString iGetUpType;           // 590  BSFixedString
    clib::BSFixedString objectActivated;      // 598  BSFixedString
    clib::BSFixedString fFlameProjectileLength; // 5A0  BSFixedString
    clib::BSFixedString pairedKillTarget;     // 5A8  BSFixedString
    clib::BSFixedString bAimActive;           // 5B0  BSFixedString
    clib::BSFixedString turnDynamic;          // 5B8  BSFixedString
    clib::BSFixedString bForceIdleStop;       // 5C0  BSFixedString
    clib::BSFixedString constraintOffset;     // 5C8  BSFixedString
    clib::BSFixedString left;                 // 5D0  BSFixedString
    clib::BSFixedString pickup;               // 5D8  BSFixedString
    clib::BSFixedString pathTweenerStart;     // 5E0  BSFixedString
    clib::BSFixedString pathTweenerEnd;       // 5E8  BSFixedString

    // ---- class methods (classhdr.py) ----
    static __declspec(noinline) FixedStrings* GetSingleton();     // sub_1401544f0
    SKD_METHOD char* Construct_140224be0();             // sub_140224be0
};

static_assert(sizeof(FixedStrings) == 0x5F0, "FixedStrings layout");
static_assert(offsetof(FixedStrings, npcRoot) == 0x00, "FixedStrings layout");
static_assert(offsetof(FixedStrings, npc) == 0x08, "FixedStrings layout");
static_assert(offsetof(FixedStrings, npcHead) == 0x10, "FixedStrings layout");
static_assert(offsetof(FixedStrings, npcPelvis_Pelv) == 0x18, "FixedStrings layout");
static_assert(offsetof(FixedStrings, npcSpine) == 0x20, "FixedStrings layout");
static_assert(offsetof(FixedStrings, npcSpine1) == 0x28, "FixedStrings layout");
static_assert(offsetof(FixedStrings, npcSpine2) == 0x30, "FixedStrings layout");
static_assert(offsetof(FixedStrings, npcLFoot) == 0x38, "FixedStrings layout");
static_assert(offsetof(FixedStrings, npcRFoot) == 0x40, "FixedStrings layout");
static_assert(offsetof(FixedStrings, npcLCalf) == 0x48, "FixedStrings layout");
static_assert(offsetof(FixedStrings, npcRCalf) == 0x50, "FixedStrings layout");
static_assert(offsetof(FixedStrings, specialIdle_Cast) == 0x58, "FixedStrings layout");
static_assert(offsetof(FixedStrings, specialIdle_AreaEffect) == 0x60, "FixedStrings layout");
static_assert(offsetof(FixedStrings, attachSound) == 0x68, "FixedStrings layout");
static_assert(offsetof(FixedStrings, soundMarker) == 0x70, "FixedStrings layout");
static_assert(offsetof(FixedStrings, skinnedDecalNode) == 0x78, "FixedStrings layout");
static_assert(offsetof(FixedStrings, decalNode) == 0x80, "FixedStrings layout");
static_assert(offsetof(FixedStrings, modelSwapNode) == 0x88, "FixedStrings layout");
static_assert(offsetof(FixedStrings, open) == 0x90, "FixedStrings layout");
static_assert(offsetof(FixedStrings, close) == 0x98, "FixedStrings layout");
static_assert(offsetof(FixedStrings, dvpg) == 0xA0, "FixedStrings layout");
static_assert(offsetof(FixedStrings, prn) == 0xA8, "FixedStrings layout");
static_assert(offsetof(FixedStrings, weapon) == 0xB0, "FixedStrings layout");
static_assert(offsetof(FixedStrings, weaponSword) == 0xB8, "FixedStrings layout");
static_assert(offsetof(FixedStrings, weaponDagger) == 0xC0, "FixedStrings layout");
static_assert(offsetof(FixedStrings, weaponAxe) == 0xC8, "FixedStrings layout");
static_assert(offsetof(FixedStrings, weaponMace) == 0xD0, "FixedStrings layout");
static_assert(offsetof(FixedStrings, shield) == 0xD8, "FixedStrings layout");
static_assert(offsetof(FixedStrings, weaponBack) == 0xE0, "FixedStrings layout");
static_assert(offsetof(FixedStrings, weaponBow) == 0xE8, "FixedStrings layout");
static_assert(offsetof(FixedStrings, quiver) == 0xF0, "FixedStrings layout");
static_assert(offsetof(FixedStrings, editorMarker) == 0xF8, "FixedStrings layout");
static_assert(offsetof(FixedStrings, editorMarker0) == 0x100, "FixedStrings layout");
static_assert(offsetof(FixedStrings, editorMarker1) == 0x108, "FixedStrings layout");
static_assert(offsetof(FixedStrings, editorMarker2) == 0x110, "FixedStrings layout");
static_assert(offsetof(FixedStrings, arrowQuiver) == 0x118, "FixedStrings layout");
static_assert(offsetof(FixedStrings, markerSource) == 0x120, "FixedStrings layout");
static_assert(offsetof(FixedStrings, markerTarget) == 0x128, "FixedStrings layout");
static_assert(offsetof(FixedStrings, attachLight) == 0x130, "FixedStrings layout");
static_assert(offsetof(FixedStrings, skin) == 0x138, "FixedStrings layout");
static_assert(offsetof(FixedStrings, faceGenEars) == 0x140, "FixedStrings layout");
static_assert(offsetof(FixedStrings, unequip) == 0x148, "FixedStrings layout");
static_assert(offsetof(FixedStrings, laserSight) == 0x150, "FixedStrings layout");
static_assert(offsetof(FixedStrings, aimSight) == 0x158, "FixedStrings layout");
static_assert(offsetof(FixedStrings, decal) == 0x160, "FixedStrings layout");
static_assert(offsetof(FixedStrings, permanentDecal) == 0x168, "FixedStrings layout");
static_assert(offsetof(FixedStrings, grabLeft) == 0x170, "FixedStrings layout");
static_assert(offsetof(FixedStrings, grabRight) == 0x178, "FixedStrings layout");
static_assert(offsetof(FixedStrings, arrow0) == 0x180, "FixedStrings layout");
static_assert(offsetof(FixedStrings, arrowBone) == 0x188, "FixedStrings layout");
static_assert(offsetof(FixedStrings, bsFaceGenNiNodeSkinned) == 0x190, "FixedStrings layout");
static_assert(offsetof(FixedStrings, entryPoint) == 0x198, "FixedStrings layout");
static_assert(offsetof(FixedStrings, npcLUpperArm) == 0x1A0, "FixedStrings layout");
static_assert(offsetof(FixedStrings, npcLForearm) == 0x1A8, "FixedStrings layout");
static_assert(offsetof(FixedStrings, npcRUpperArm) == 0x1B0, "FixedStrings layout");
static_assert(offsetof(FixedStrings, npcLookNode) == 0x1B8, "FixedStrings layout");
static_assert(offsetof(FixedStrings, npcTail1) == 0x1C0, "FixedStrings layout");
static_assert(offsetof(FixedStrings, npcTailHub) == 0x1C8, "FixedStrings layout");
static_assert(offsetof(FixedStrings, npcPelvis) == 0x1D0, "FixedStrings layout");
static_assert(offsetof(FixedStrings, talking) == 0x1D8, "FixedStrings layout");
static_assert(offsetof(FixedStrings, camera1st) == 0x1E0, "FixedStrings layout");
static_assert(offsetof(FixedStrings, camera3rd) == 0x1E8, "FixedStrings layout");
static_assert(offsetof(FixedStrings, headMeshForExport_FaceGenAndMorphs_0) == 0x1F0, "FixedStrings layout");
static_assert(offsetof(FixedStrings, pinnedLimb) == 0x1F8, "FixedStrings layout");
static_assert(offsetof(FixedStrings, backpack) == 0x200, "FixedStrings layout");
static_assert(offsetof(FixedStrings, projectileNode) == 0x208, "FixedStrings layout");
static_assert(offsetof(FixedStrings, blastRadiusNode) == 0x210, "FixedStrings layout");
static_assert(offsetof(FixedStrings, torchFire) == 0x218, "FixedStrings layout");
static_assert(offsetof(FixedStrings, lightOn) == 0x220, "FixedStrings layout");
static_assert(offsetof(FixedStrings, npcCOM) == 0x228, "FixedStrings layout");
static_assert(offsetof(FixedStrings, skinAttachment) == 0x230, "FixedStrings layout");
static_assert(offsetof(FixedStrings, npcNeck) == 0x238, "FixedStrings layout");
static_assert(offsetof(FixedStrings, nifRound) == 0x240, "FixedStrings layout");
static_assert(offsetof(FixedStrings, scb) == 0x248, "FixedStrings layout");
static_assert(offsetof(FixedStrings, upperBody) == 0x250, "FixedStrings layout");
static_assert(offsetof(FixedStrings, lightOff) == 0x258, "FixedStrings layout");
static_assert(offsetof(FixedStrings, npcHeadMagicNode) == 0x260, "FixedStrings layout");
static_assert(offsetof(FixedStrings, npcLMagicNode) == 0x268, "FixedStrings layout");
static_assert(offsetof(FixedStrings, npcRMagicNode) == 0x270, "FixedStrings layout");
static_assert(offsetof(FixedStrings, magicLeft) == 0x278, "FixedStrings layout");
static_assert(offsetof(FixedStrings, magicRight) == 0x280, "FixedStrings layout");
static_assert(offsetof(FixedStrings, magicOther) == 0x288, "FixedStrings layout");
static_assert(offsetof(FixedStrings, cameraControl) == 0x290, "FixedStrings layout");
static_assert(offsetof(FixedStrings, npcRoot1) == 0x298, "FixedStrings layout");
static_assert(offsetof(FixedStrings, saddleBone) == 0x2A0, "FixedStrings layout");
static_assert(offsetof(FixedStrings, perchFireNode) == 0x2A8, "FixedStrings layout");
static_assert(offsetof(FixedStrings, graphDeleting) == 0x2B0, "FixedStrings layout");
static_assert(offsetof(FixedStrings, isBlocking) == 0x2B8, "FixedStrings layout");
static_assert(offsetof(FixedStrings, isShouting) == 0x2C0, "FixedStrings layout");
static_assert(offsetof(FixedStrings, isPlayer) == 0x2C8, "FixedStrings layout");
static_assert(offsetof(FixedStrings, isnpc) == 0x2D0, "FixedStrings layout");
static_assert(offsetof(FixedStrings, iIsPlayer) == 0x2D8, "FixedStrings layout");
static_assert(offsetof(FixedStrings, fScale) == 0x2E0, "FixedStrings layout");
static_assert(offsetof(FixedStrings, femaleOffset) == 0x2E8, "FixedStrings layout");
static_assert(offsetof(FixedStrings, isFirstPerson) == 0x2F0, "FixedStrings layout");
static_assert(offsetof(FixedStrings, i1stPerson) == 0x2F8, "FixedStrings layout");
static_assert(offsetof(FixedStrings, fIsFirstPerson) == 0x300, "FixedStrings layout");
static_assert(offsetof(FixedStrings, bHumanoidFootIKEnable) == 0x308, "FixedStrings layout");
static_assert(offsetof(FixedStrings, iSyncIdleLocomotion) == 0x310, "FixedStrings layout");
static_assert(offsetof(FixedStrings, iSyncTurnState) == 0x318, "FixedStrings layout");
static_assert(offsetof(FixedStrings, isAttackReady) == 0x320, "FixedStrings layout");
static_assert(offsetof(FixedStrings, bVoiceReady) == 0x328, "FixedStrings layout");
static_assert(offsetof(FixedStrings, bMLh_Ready) == 0x330, "FixedStrings layout");
static_assert(offsetof(FixedStrings, bMRh_Ready) == 0x338, "FixedStrings layout");
static_assert(offsetof(FixedStrings, bEquipOK) == 0x340, "FixedStrings layout");
static_assert(offsetof(FixedStrings, hitFrame) == 0x348, "FixedStrings layout");
static_assert(offsetof(FixedStrings, isSprinting) == 0x350, "FixedStrings layout");
static_assert(offsetof(FixedStrings, iSyncSprintState) == 0x358, "FixedStrings layout");
static_assert(offsetof(FixedStrings, weapAdj) == 0x360, "FixedStrings layout");
static_assert(offsetof(FixedStrings, weaponSpeedMult) == 0x368, "FixedStrings layout");
static_assert(offsetof(FixedStrings, leftWeaponSpeedMult) == 0x370, "FixedStrings layout");
static_assert(offsetof(FixedStrings, bowZoom) == 0x378, "FixedStrings layout");
static_assert(offsetof(FixedStrings, bBowZoomed) == 0x380, "FixedStrings layout");
static_assert(offsetof(FixedStrings, iLeftHandType) == 0x388, "FixedStrings layout");
static_assert(offsetof(FixedStrings, iRightHandType) == 0x390, "FixedStrings layout");
static_assert(offsetof(FixedStrings, iLeftHandEquipped) == 0x398, "FixedStrings layout");
static_assert(offsetof(FixedStrings, iRightHandEquipped) == 0x3A0, "FixedStrings layout");
static_assert(offsetof(FixedStrings, bLeftHand) == 0x3A8, "FixedStrings layout");
static_assert(offsetof(FixedStrings, bRightHand) == 0x3B0, "FixedStrings layout");
static_assert(offsetof(FixedStrings, fIdleTimer) == 0x3B8, "FixedStrings layout");
static_assert(offsetof(FixedStrings, injured) == 0x3C0, "FixedStrings layout");
static_assert(offsetof(FixedStrings, land) == 0x3C8, "FixedStrings layout");
static_assert(offsetof(FixedStrings, bCrashLand) == 0x3D0, "FixedStrings layout");
static_assert(offsetof(FixedStrings, landTypeIndex) == 0x3D8, "FixedStrings layout");
static_assert(offsetof(FixedStrings, actorResponse) == 0x3E0, "FixedStrings layout");
static_assert(offsetof(FixedStrings, playerCharacterResponse) == 0x3E8, "FixedStrings layout");
static_assert(offsetof(FixedStrings, tailPitchCurrent) == 0x3F0, "FixedStrings layout");
static_assert(offsetof(FixedStrings, tailPitchMax) == 0x3F8, "FixedStrings layout");
static_assert(offsetof(FixedStrings, tailYawCurrent) == 0x400, "FixedStrings layout");
static_assert(offsetof(FixedStrings, tailYawMax) == 0x408, "FixedStrings layout");
static_assert(offsetof(FixedStrings, lookAtHeadingMaxAngle) == 0x410, "FixedStrings layout");
static_assert(offsetof(FixedStrings, english) == 0x418, "FixedStrings layout");
static_assert(offsetof(FixedStrings, russian) == 0x420, "FixedStrings layout");
static_assert(offsetof(FixedStrings, polish) == 0x428, "FixedStrings layout");
static_assert(offsetof(FixedStrings, mLh_SpellFire_Event) == 0x430, "FixedStrings layout");
static_assert(offsetof(FixedStrings, mRh_SpellFire_Event) == 0x438, "FixedStrings layout");
static_assert(offsetof(FixedStrings, voice_SpellFire_Event) == 0x440, "FixedStrings layout");
static_assert(offsetof(FixedStrings, arrowRelease) == 0x448, "FixedStrings layout");
static_assert(offsetof(FixedStrings, endAnim) == 0x450, "FixedStrings layout");
static_assert(offsetof(FixedStrings, stopEffect) == 0x458, "FixedStrings layout");
static_assert(offsetof(FixedStrings, tweenEntryDirection) == 0x460, "FixedStrings layout");
static_assert(offsetof(FixedStrings, tweenPosition) == 0x468, "FixedStrings layout");
static_assert(offsetof(FixedStrings, tweenRotation) == 0x470, "FixedStrings layout");
static_assert(offsetof(FixedStrings, hasTweenSpeed) == 0x478, "FixedStrings layout");
static_assert(offsetof(FixedStrings, tweenSpeed) == 0x480, "FixedStrings layout");
static_assert(offsetof(FixedStrings, bTweenUpdate) == 0x488, "FixedStrings layout");
static_assert(offsetof(FixedStrings, targetLocation) == 0x490, "FixedStrings layout");
static_assert(offsetof(FixedStrings, movementDirection) == 0x498, "FixedStrings layout");
static_assert(offsetof(FixedStrings, fCastStrength) == 0x4A0, "FixedStrings layout");
static_assert(offsetof(FixedStrings, staggerMagnitude) == 0x4A8, "FixedStrings layout");
static_assert(offsetof(FixedStrings, staggerDirection) == 0x4B0, "FixedStrings layout");
static_assert(offsetof(FixedStrings, isBusy) == 0x4B8, "FixedStrings layout");
static_assert(offsetof(FixedStrings, imod) == 0x4C0, "FixedStrings layout");
static_assert(offsetof(FixedStrings, rimod) == 0x4C8, "FixedStrings layout");
static_assert(offsetof(FixedStrings, distToGoal) == 0x4D0, "FixedStrings layout");
static_assert(offsetof(FixedStrings, preHitFrame) == 0x4D8, "FixedStrings layout");
static_assert(offsetof(FixedStrings, weaponSwing) == 0x4E0, "FixedStrings layout");
static_assert(offsetof(FixedStrings, weaponLeftSwing) == 0x4E8, "FixedStrings layout");
static_assert(offsetof(FixedStrings, attackWinStart) == 0x4F0, "FixedStrings layout");
static_assert(offsetof(FixedStrings, attackWinEnd) == 0x4F8, "FixedStrings layout");
static_assert(offsetof(FixedStrings, velocityZ) == 0x500, "FixedStrings layout");
static_assert(offsetof(FixedStrings, speed) == 0x508, "FixedStrings layout");
static_assert(offsetof(FixedStrings, turnDelta) == 0x510, "FixedStrings layout");
static_assert(offsetof(FixedStrings, direction) == 0x518, "FixedStrings layout");
static_assert(offsetof(FixedStrings, speedSampled) == 0x520, "FixedStrings layout");
static_assert(offsetof(FixedStrings, horseSpeedSampled) == 0x528, "FixedStrings layout");
static_assert(offsetof(FixedStrings, lookAtOutOfRange) == 0x530, "FixedStrings layout");
static_assert(offsetof(FixedStrings, aimHeadingMax) == 0x538, "FixedStrings layout");
static_assert(offsetof(FixedStrings, aimPitchMax) == 0x540, "FixedStrings layout");
static_assert(offsetof(FixedStrings, aimHeadingCurrent) == 0x548, "FixedStrings layout");
static_assert(offsetof(FixedStrings, aimPitchCurrent) == 0x550, "FixedStrings layout");
static_assert(offsetof(FixedStrings, iSyncForwardState) == 0x558, "FixedStrings layout");
static_assert(offsetof(FixedStrings, iSyncStrafeState) == 0x560, "FixedStrings layout");
static_assert(offsetof(FixedStrings, bAnimationDriven) == 0x568, "FixedStrings layout");
static_assert(offsetof(FixedStrings, bAllowRotation) == 0x570, "FixedStrings layout");
static_assert(offsetof(FixedStrings, bIsSynced) == 0x578, "FixedStrings layout");
static_assert(offsetof(FixedStrings, bSpeedSynced) == 0x580, "FixedStrings layout");
static_assert(offsetof(FixedStrings, bDisableInterp) == 0x588, "FixedStrings layout");
static_assert(offsetof(FixedStrings, iGetUpType) == 0x590, "FixedStrings layout");
static_assert(offsetof(FixedStrings, objectActivated) == 0x598, "FixedStrings layout");
static_assert(offsetof(FixedStrings, fFlameProjectileLength) == 0x5A0, "FixedStrings layout");
static_assert(offsetof(FixedStrings, pairedKillTarget) == 0x5A8, "FixedStrings layout");
static_assert(offsetof(FixedStrings, bAimActive) == 0x5B0, "FixedStrings layout");
static_assert(offsetof(FixedStrings, turnDynamic) == 0x5B8, "FixedStrings layout");
static_assert(offsetof(FixedStrings, bForceIdleStop) == 0x5C0, "FixedStrings layout");
static_assert(offsetof(FixedStrings, constraintOffset) == 0x5C8, "FixedStrings layout");
static_assert(offsetof(FixedStrings, left) == 0x5D0, "FixedStrings layout");
static_assert(offsetof(FixedStrings, pickup) == 0x5D8, "FixedStrings layout");
static_assert(offsetof(FixedStrings, pathTweenerStart) == 0x5E0, "FixedStrings layout");
static_assert(offsetof(FixedStrings, pathTweenerEnd) == 0x5E8, "FixedStrings layout");
