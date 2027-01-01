// BipedAnim -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BipedAnim/BipedAnim.cpp, src/game/misc/BipedAnim/BipedAnim_p2.cpp, src/game/misc/BipedAnim/BipedAnim_p3.cpp, src/game/misc/BipedAnim/BipedAnim_p4.cpp, src/game/misc/BipedAnim/BipedAnim_p5.cpp, src/game/misc/BipedAnim/BipedAnim_p8.cpp, src/game/misc/BipedAnim/BipedAnim_p7.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct NiNode;

struct TESObjectREFR;  // classhdr: method type
struct Opaque_140217c10_owner__p;  // classhdr: method type
struct Opaque_1402184d0_key;  // classhdr: method type
struct TESRace;  // classhdr: method type
struct TESObjectARMO;  // classhdr: method type
struct TESObjectARMA;  // classhdr: method type
struct TESModel;  // classhdr: method type
struct QueuedCharacter;  // classhdr: method type
struct TESObjectWEAP;  // classhdr: method type
struct TESAmmo;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct TESObjectLIGH;  // classhdr: method type
struct NiAVObject;  // classhdr: method type
struct NiObjectNET;  // classhdr: method type
struct BSFadeNode;  // classhdr: method type
struct BSTriShape;  // classhdr: method type
struct BSDismemberSkinInstance;  // classhdr: method type
struct NiRefObject;  // classhdr: method type
struct BipedAnim {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    uint32_t _refCount;                       // 00  mutable volatile std::uint32_t
    uint32_t pad0004;                         // 04  std::uint32_t
    NiNode* root;                             // 08
    clib::BIPOBJECT objects[42];              // 10  BIPOBJECT [BIPED_OBJECTS::kTotal]
    clib::BIPOBJECT bufferedObjects[42];      // 13C0  BIPOBJECT [BIPED_OBJECTS::kTotal]
    uint32_t actorRef;                        // 2770  ObjectRefHandle
    uint32_t pad2774;                         // 2774  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BipedAnim* Construct(TESObjectREFR* ref /* src: GUESS (medium) */, Opaque_140217c10_owner__p* owner__p); // sub_140217c10
    __declspec(noinline) void Destruct() noexcept;                         // sub_140217d30
    __declspec(noinline) void RemoveAllParts();                   // sub_140217e30
    SKD_METHOD long long* GetShieldObject();            // sub_14021b950
    SKD_METHOD void Release();                          // sub_14021fcf0
    SKD_METHOD NiNode* CacheNodeByFixedKey(void* obj__p); // sub_140217d90
    SKD_METHOD void RemovePart(long long* attach /* src: GUESS (medium) */, char drain /* src: GUESS (medium) */, int ownerId /* src: GUESS (low) */);     // sub_140218000
    SKD_METHOD void UpdateMatchingSlots(Opaque_1402184d0_key* key /* src: GUESS (medium) */); // sub_1402184d0
    SKD_METHOD void InitNaked(TESRace* ctx /* src: GUESS (low) */, TESObjectARMO* target /* src: GUESS (medium) */, int flags /* src: GUESS (low) */);       // sub_140218730
    SKD_METHOD void SetBipedPart(TESObjectARMO* itemA /* src: GUESS (low) */, TESObjectARMA* itemB /* src: GUESS (low) */, TESModel* itemC /* src: GUESS (low) */, char* itemD /* src: GUESS (low) */);     // sub_140218ae0
    SKD_METHOD void QueueBipedParts(unsigned int flags /* src: GUESS (low) queue flags */, void* outHandle__p, QueuedCharacter* ctx /* src: GUESS (low) queue context */);     // sub_140219e20
    SKD_METHOD void SetBipedWeapon(TESObjectWEAP* form /* src: GUESS (high) */, bool useLookup /* src: GUESS (medium) */);   // sub_14021a350
    SKD_METHOD void AttachBipedWeapon(TESObjectWEAP* weapon /* src: GUESS (high) */, unsigned char useActorSlot /* src: GUESS (medium) */); // sub_14021a4b0
    SKD_METHOD void RemoveBipedWeapon(int slotIndex /* src: GUESS (medium) */); // sub_14021a960
    SKD_METHOD void SetBipedAmmo_1ad20(TESAmmo* form /* src: GUESS (low) */);   // sub_14021ad20
    SKD_METHOD void AttachBipedAmmo(TESForm* form /* src: GUESS (high) */); // sub_14021ad80
    SKD_METHOD void SetBipedTorch(TESObjectARMO* item /* src: GUESS (medium) */, char flag /* src: GUESS (low) */);  // sub_14021b020
    SKD_METHOD void AttachBipedTorch(TESObjectLIGH* apTorch /* name src: FO4_PDB */, bool aEquipIndex /* name src: FO4_PDB */); // sub_14021b110
    SKD_METHOD void ForEachBipedObject(void* handle__p);    // sub_1402fe050
    SKD_METHOD void CollectSlotHandles(void* out__p, unsigned n /* src: GUESS (low) */); // sub_1402fe0f0
    SKD_METHOD void RecursivelyRemoveAllDecalPlacementVectorDataFromWeaponBone(long long* obj /* src: GUESS (medium) */); // sub_140218560
    SKD_METHOD int LoadBipedAnimationGraphs();          // sub_14021a1e0
    SKD_METHOD void LoadBipedParts(float weightOverride, char force); // sub_140218e50
    SKD_METHOD unsigned char CollectBipedAnimationProjects(clib::BSScrapArray<void>* scrap /* src: GUESS (low) */); // sub_14021a280
    SKD_METHOD NiNode* ApplySkinnedObjects(NiNode* scene /* src: GUESS (high) */, int slotIndex /* src: GUESS (medium) */, bool useFlag /* src: GUESS (low) */, char flagByte /* src: GUESS (low) */, char* extra /* src: GUESS (low) */); // sub_14021ce30
    SKD_METHOD void AdjustSkinComplexion(NiNode* dst, unsigned v /* src: GUESS (medium) */); // sub_14021d9c0
    SKD_METHOD char* GetBodyObject();                   // sub_14021ba00
    static SKD_METHOD NiAVObject* LoadAndAttachAddOn(TESModel* self, int slot /* src: GUESS (medium) */, TESObjectREFR* actor /* src: GUESS (medium) */, void** biped /* src: GUESS (medium) */, void** root /* src: GUESS (medium) */); // sub_14021c5f0
    static SKD_METHOD void AddAddonNodes(NiObjectNET* self_14021ca40, TESObjectREFR* refr /* src: GUESS (low) */, int index /* src: GUESS (low) */, long long* src /* src: GUESS (low) */, long long* dst /* src: GUESS (low) */); // sub_14021ca40
    static SKD_METHOD void RunBiped3DDetach(unsigned* id /* src: GUESS (medium) */, NiAVObject* obj /* src: GUESS (medium) */); // sub_140217f70
    SKD_METHOD void ClearDroppedWeapons();              // sub_14021aaa0
    SKD_METHOD void GetTorchObject(bool useLookup /* src: GUESS (medium) */, void* out__p); // sub_14021b6f0
    SKD_METHOD bool QHasTorchObject(char resolveIndex /* src: GUESS (low) */); // sub_14021b880
    SKD_METHOD NiAVObject* CloneHelmet(void* data__p, BSFadeNode* ref /* src: GUESS (medium) */, int slotIndex /* src: GUESS (high) */); // sub_14021bde0
    SKD_METHOD void AttachHelmet(char* extra /* src: GUESS (low) */, NiNode* slotNode /* src: GUESS (low) */, int slotIndex /* src: GUESS (medium) */); // sub_14021bfa0
    static SKD_METHOD void AttachToSkeleton(void* self__p, void* geom__p, void** skinner /* src: GUESS (medium) skin handler */, bool checkNames /* src: GUESS (low) */); // sub_14021c210
    static SKD_METHOD void* GetLightingProperty(void* obj__p); // sub_14021cba0
    static SKD_METHOD void* GetSkinBipedObject(void* self__p); // sub_14021cc10
    SKD_METHOD void HideShowBufferedSkin(long long* nodeArg /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */, unsigned char mode /* src: GUESS (low) */); // sub_14021da00
    SKD_METHOD void HideShowSkinParts(BSTriShape* ctx /* src: GUESS (low) unused */, BSDismemberSkinInstance* skin /* src: GUESS (medium) */, int slot /* src: GUESS (medium) target slot index */, char useMask /* src: GUESS (medium) */); // sub_14021dae0
    SKD_METHOD void HideHeadTri(NiAVObject* object, unsigned int slot); // sub_14021df20
    SKD_METHOD unsigned char CreateAnimationGraphManagerHolder(int index /* src: GUESS (high) */, TESForm* wearer /* src: GUESS (medium) */); // sub_14021e080
    SKD_METHOD unsigned char RetrieveProjectForBipedSlot(int index /* src: GUESS (medium) */, void* ctx__p, void* extra__p); // sub_14021e4d0
    SKD_METHOD void RemoveClothingAndArmor();           // sub_140217dd0
    SKD_METHOD void RemoveBipedTorch(bool useLookup /* src: GUESS (medium) */); // sub_14021b5a0
    SKD_METHOD uint8_t fk04_CountNonNullSlots();        // sub_14021ac70
    SKD_METHOD void LoadPartFaceGenModel(int idx, NiRefObject* ctx /* src: GUESS (low) */); // sub_14021bab0
    SKD_METHOD bool IsFaceBonesObject(int idx);         // sub_14021cb30
    SKD_METHOD bool ArrayEntryFormMatchesType161(int idx /* src: GUESS (high) */); // sub_14021cb60
    SKD_METHOD unsigned int ScanChildrenForMatchFlag(); // sub_14021cc90
    SKD_METHOD char ResolveHandleAndForwardEntry(unsigned flags /* src: GUESS (low) */); // sub_14021de50
    SKD_METHOD void TriggerDeferredSubsystemUpdate();   // sub_14021aff0
    SKD_METHOD void QueueHelmetLoad(unsigned priority /* src: GUESS (low) */, QueuedCharacter* queuedFile /* src: GUESS (low) */, long long* guardFlag /* src: GUESS (low) */, int index /* src: GUESS (medium) */); // sub_14021bd50
};

static_assert(sizeof(BipedAnim) == 0x2778, "BipedAnim layout");
static_assert(offsetof(BipedAnim, _refCount) == 0x00, "BipedAnim layout");
static_assert(offsetof(BipedAnim, pad0004) == 0x04, "BipedAnim layout");
static_assert(offsetof(BipedAnim, root) == 0x08, "BipedAnim layout");
static_assert(offsetof(BipedAnim, objects) == 0x10, "BipedAnim layout");
static_assert(offsetof(BipedAnim, bufferedObjects) == 0x13C0, "BipedAnim layout");
static_assert(offsetof(BipedAnim, actorRef) == 0x2770, "BipedAnim layout");
static_assert(offsetof(BipedAnim, pad2774) == 0x2774, "BipedAnim layout");
