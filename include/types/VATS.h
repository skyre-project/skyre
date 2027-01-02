// VATS -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/VATS.cpp, src/game/misc/VATS_p2.cpp, src/game/actors/VATS.cpp, src/shared/tesforms/VATS.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct Actor;
struct BGSCameraShot;
struct BSLight;
struct ExtraDataList;
struct ImageSpaceModifierInstanceRB;
struct TESBoundObject;
struct VATSCommand;

struct TESObjectREFR;  // classhdr: method type
struct Projectile;  // classhdr: method type
struct TESObjectWEAP;  // classhdr: method type
struct NiPointLight;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct Struct_14032f6c0;  // classhdr: method type
struct VATS {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    uint32_t pad00;                           // 00  std::uint32_t
    unsigned char _pad_4[0x4];
    clib::BSTArray<VATSCommand*> commandList; // 08  BSTArray<BSTSmartPointer<VATSCommand>>
    uint32_t mode;                            // 20  VATS_MODE
    uint32_t pad24;                           // 24  std::uint32_t
    uint64_t cameraShotList;                  // 28  std::uint64_t  // src: GUESS (confidence: high) (set to the camera path's shot list and walked to pick the next camera shot)
    BGSCameraShot* cameraShot;                // 30
    float safetyTime;                         // 38
    float cameraTime;                         // 3C
    float castingAfterKillDelay;              // 40
    uint32_t pad44;                           // 44  std::uint32_t
    uint64_t firstProjectile;                 // 48  std::uint64_t  // src: FO4_PDB (confidence: high) VATS::spFirstProjectile (stored by SetFirstProjectile)
    uint64_t lastProjectile;                  // 50  std::uint64_t  // src: FO4_PDB (confidence: high) VATS::spLastProjectile (stored by SetLastProjectile)
    uint64_t meleeAttack;                     // 58  std::uint64_t  // src: FO4_PDB (confidence: medium) VATS::pMeleeAttack (nulled when set at the start of ClearCommandList)
    ImageSpaceModifierInstanceRB* imageSpaceModifier; // 60  // src: GUESS (confidence: high) (instance triggered or transitioned with the camera shot's image space modifier)
    ImageSpaceModifierInstanceRB* camTransitionBlur; // 68  // src: GUESS (confidence: high) (strength set from fVATSCamTransRBStrengthCap while moving between shots)
    BSLight* VATSLight;                       // 70  NiPointer<BSLight>
    bool wantsStranger;                       // 78  src: GUESS (confidence: low) (the name its methods used for it)
    bool isShotOver;                          // 79  // src: GUESS (confidence: medium) (set once the shot's time runs out or its projectile has hit)
    uint16_t pad7A;                           // 7A  std::uint16_t
    int32_t killCount;                        // 7C  std::int32_t  // src: FO4_PDB +0x7C (old: unk7C)
    float magicTimeSlowdown;                  // 80
    float playerMagicTimeSlowdown;            // 84
    TESBoundObject* item;                     // 88
    ExtraDataList* extraList;                 // 90
    Actor* target;                            // 98  NiPointer<Actor>
    int32_t unkA0;                            // A0  std::int32_t
    uint32_t padA4;                           // A4  std::uint32_t
    Actor* attacker;                          // A8  NiPointer<Actor>
    Actor* stranger;                          // B0  NiPointer<Actor>
    clib::BSSpinLock lock;                    // B8  mutable BSSpinLock

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void SetMagicTimeSlowdown(float timeScale /* src: GUESS (medium) */, float fadeTime /* src: GUESS (low) */); // sub_140808210
    __declspec(noinline) float GetTargetUpdateMult();             // sub_1408083d0
    SKD_METHOD bool CalculateProbableKillShot(Actor* actor /* src: GUESS (high) */); // sub_1408061c0
    __declspec(noinline) float GetPlayerUpdateMult();             // sub_1408082d0
    SKD_METHOD long long InitPlayerDeath();             // sub_1408066d0
    SKD_METHOD void QuitVATSPlayback(bool forceUpdate /* src: GUESS (medium) */, bool compact /* src: GUESS (medium) */, bool resetThreshold /* src: GUESS (low) */); // sub_140806b40
    SKD_METHOD long long RemoveAttachedEntriesForRef(TESObjectREFR* ref /* src: GUESS (medium) */); // sub_140806db0
    SKD_METHOD void Update();                           // sub_140806f80
    SKD_METHOD float* GetTargetPos(float* out /* src: GUESS (medium) */); // sub_140807fd0
    SKD_METHOD void SetFirstProjectile(char* target /* src: GUESS (medium) */); // sub_1408080c0
    SKD_METHOD void SetLastProjectile(void* newValue__p);     // sub_140808140
    SKD_METHOD void UpdateFollowCameraLocation(Projectile* target /* src: GUESS (medium) */); // sub_1408081b0
    SKD_METHOD void UpdateCurrentCameraAction(int* event /* src: GUESS (medium) */); // sub_140808920
    SKD_METHOD void UpdateVATSLight(Actor* ref);        // sub_140808ca0
    SKD_METHOD char UseNextCamera();                    // sub_1408091c0
    SKD_METHOD void Destruct_140805bb0();               // sub_140805bb0
    SKD_METHOD void SetMode(int mode /* src: GUESS (high) */); // sub_140805d50
    SKD_METHOD bool DoVATSRangedKillCamera(Actor* target /* src: GUESS (medium) */, Actor* actor /* src: GUESS (medium) */, TESObjectWEAP* options /* src: GUESS (low) */); // sub_1408063a0
    SKD_METHOD void QueueAction(long long item /* src: GUESS (medium) item pushed into the array */); // sub_140806840
    SKD_METHOD void FreeHeadAction();                   // sub_1408068b0
    SKD_METHOD float* GetTargetPercentagePos(float* outPos /* src: GUESS (high) */, float factor /* src: GUESS (medium) */); // sub_140808490
    SKD_METHOD void SetVATSLight(NiPointLight* id /* src: GUESS (medium) */, bool drop /* src: GUESS (medium) */); // sub_140808bf0
    SKD_METHOD void* SaveGame(BGSSaveGameBuffer* sink /* src: GUESS (medium) */); // sub_140809080
    SKD_METHOD void* LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_140809100
    SKD_METHOD void UpdateMeleeAttack(void* request__p); // sub_140809290
    SKD_METHOD unsigned long long ResetRuntimeData();   // sub_140806d20
    SKD_METHOD void ClearCommandList();                 // sub_140808760
};

static_assert(sizeof(VATS) == 0xC0, "VATS layout");
static_assert(offsetof(VATS, pad00) == 0x00, "VATS layout");
static_assert(offsetof(VATS, commandList) == 0x08, "VATS layout");
static_assert(offsetof(VATS, mode) == 0x20, "VATS layout");
static_assert(offsetof(VATS, pad24) == 0x24, "VATS layout");
static_assert(offsetof(VATS, cameraShotList) == 0x28, "VATS layout");
static_assert(offsetof(VATS, cameraShot) == 0x30, "VATS layout");
static_assert(offsetof(VATS, safetyTime) == 0x38, "VATS layout");
static_assert(offsetof(VATS, cameraTime) == 0x3C, "VATS layout");
static_assert(offsetof(VATS, castingAfterKillDelay) == 0x40, "VATS layout");
static_assert(offsetof(VATS, pad44) == 0x44, "VATS layout");
static_assert(offsetof(VATS, firstProjectile) == 0x48, "VATS layout");
static_assert(offsetof(VATS, lastProjectile) == 0x50, "VATS layout");
static_assert(offsetof(VATS, meleeAttack) == 0x58, "VATS layout");
static_assert(offsetof(VATS, imageSpaceModifier) == 0x60, "VATS layout");
static_assert(offsetof(VATS, camTransitionBlur) == 0x68, "VATS layout");
static_assert(offsetof(VATS, VATSLight) == 0x70, "VATS layout");
static_assert(offsetof(VATS, wantsStranger) == 0x78, "VATS layout");
static_assert(offsetof(VATS, isShotOver) == 0x79, "VATS layout");
static_assert(offsetof(VATS, pad7A) == 0x7A, "VATS layout");
static_assert(offsetof(VATS, killCount) == 0x7C, "VATS layout");
static_assert(offsetof(VATS, magicTimeSlowdown) == 0x80, "VATS layout");
static_assert(offsetof(VATS, playerMagicTimeSlowdown) == 0x84, "VATS layout");
static_assert(offsetof(VATS, item) == 0x88, "VATS layout");
static_assert(offsetof(VATS, extraList) == 0x90, "VATS layout");
static_assert(offsetof(VATS, target) == 0x98, "VATS layout");
static_assert(offsetof(VATS, unkA0) == 0xA0, "VATS layout");
static_assert(offsetof(VATS, padA4) == 0xA4, "VATS layout");
static_assert(offsetof(VATS, attacker) == 0xA8, "VATS layout");
static_assert(offsetof(VATS, stranger) == 0xB0, "VATS layout");
static_assert(offsetof(VATS, lock) == 0xB8, "VATS layout");
