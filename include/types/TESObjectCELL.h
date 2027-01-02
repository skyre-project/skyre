// TESObjectCELL -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESObjectCELL/TESObjectCELL.cpp, src/shared/tesforms/TESObjectCELL/TESObjectCELL_p2.cpp, src/shared/tesforms/TESObjectCELL/TESObjectCELL_p3.cpp, src/shared/tesforms/TESObjectCELL/TESObjectCELL_p4.cpp, src/shared/tesforms/TESObjectCELL/TESObjectCELL_p5.cpp, src/shared/tesforms/TESObjectCELL/TESObjectCELL_p6.cpp, src/shared/tesforms/TESObjectCELL/TESObjectCELL_p7.cpp, src/shared/tesforms/TESObjectCELL/TESObjectCELL_p16.cpp, src/shared/tesforms/TESObjectCELL/TESObjectCELL_p17.cpp, src/shared/tesforms/TESObjectCELL/TESObjectCELL_p18.cpp, src/shared/tesforms/TESObjectCELL/TESObjectCELL_p19.cpp, src/shared/tesforms/TESObjectCELL/TESObjectCELL_p14.cpp, src/shared/tesforms/TESObjectCELL/TESObjectCELL_p15.cpp, src/shared/tesforms/TESObjectCELL/TESObjectCELL_p8.cpp, src/shared/tesforms/TESObjectCELL/TESObjectCELL_p9.cpp, src/shared/tesforms/TESObjectCELL/TESObjectCELL_p10.cpp;
// keep it in step with the class file.
// REAL BASES: TESForm at 00, TESFullName at 20 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0, TESFullName=20
// inherit.py: was __vftable_TESFullName_ -> the vtable pointer of base TESFullName at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "skd_ints.h"
#include "types/TESForm.h"
#include "types/TESFullName.h"

struct BGSLightingTemplate;
struct BaseFormComponent;
struct LOADED_CELL_DATA;
struct NavMeshArray;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectLAND;
struct TESObjectREFR;
struct TESWorldSpace;
struct TESObjectCELL;

struct GridCellArray;  // classhdr: method type
struct FORM_GROUP;  // classhdr: method type
struct BGSLocation;  // classhdr: method type
struct NiNode;  // classhdr: method type
struct TESRegionList;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct Actor;  // classhdr: method type
struct TESRegion;  // classhdr: method type
struct BSMultiStreamInstanceTriShape;  // classhdr: method type
struct Struct_1402c5160;  // classhdr: method type
struct Opaque_1402b9b90_queue;  // classhdr: method type
struct BGSEncounterZone;  // classhdr: method type
struct SeenData;  // classhdr: method type
struct bhkWorld;  // classhdr: method type
struct BSMultiBoundNode;  // classhdr: method type
struct Struct_1402c31f0;  // classhdr: method type
struct TESObjectCELL_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESObjectCELL* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESObjectCELL* self);
    /* 002 */ void (*ClearDataComponent)(TESObjectCELL* self);
    /* 003 */ void (*CopyComponent)(TESObjectCELL* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESObjectCELL* self);
    /* 005 */ void (*ClearData)(TESObjectCELL* self);
    /* 006 */ bool (*Load)(TESObjectCELL* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESObjectCELL* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESObjectCELL* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESObjectCELL* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESObjectCELL* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESObjectCELL* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESObjectCELL* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESObjectCELL* self, void* buf);
    /* 00E */ void (*SaveGame)(TESObjectCELL* self, void* buf);
    /* 00F */ void (*LoadGame)(TESObjectCELL* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESObjectCELL* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESObjectCELL* self, void* buf);
    /* 012 */ void (*Revert)(TESObjectCELL* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESObjectCELL* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESObjectCELL* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESObjectCELL* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESObjectCELL* self);
    /* 018 */ bool (*GetRandomAnim)(TESObjectCELL* self);
    /* 019 */ bool (*GetPlayable)(TESObjectCELL* self);
    /* 01A */ bool (*IsHeadingMarker)(TESObjectCELL* self);
    /* 01B */ bool (*GetDangerous)(TESObjectCELL* self);
    /* 01C */ bool (*QHasCurrents)(TESObjectCELL* self);
    /* 01D */ bool (*GetObstacle)(TESObjectCELL* self);
    /* 01E */ bool (*QIsLODLandObject)(TESObjectCELL* self);
    /* 01F */ bool (*GetOnLocalMap)(TESObjectCELL* self);
    /* 020 */ bool (*GetMustUpdate)(TESObjectCELL* self);
    /* 021 */ void (*SetOnLocalMap)(TESObjectCELL* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESObjectCELL* self);
    /* 023 */ void (*SetDelete)(TESObjectCELL* self, bool set);
    /* 024 */ void (*SetAltered)(TESObjectCELL* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESObjectCELL* self);
    /* 026 */ void (*LoadObjectBound)(TESObjectCELL* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESObjectCELL* self);
    /* 028 */ bool (*IsObject)(TESObjectCELL* self);
    /* 029 */ bool (*IsMagicItem)(TESObjectCELL* self);
    /* 02A */ bool (*IsWater)(TESObjectCELL* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESObjectCELL* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESObjectCELL* self);
    /* 02D */ uint32_t (*GetRefCount)(TESObjectCELL* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESObjectCELL* self, void* tag);
    /* 02F */ void (*Copy)(TESObjectCELL* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESObjectCELL* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESObjectCELL* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESObjectCELL* self);
    /* 033 */ bool (*SetFormEditorID)(TESObjectCELL* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESObjectCELL* self);
    /* 035 */ bool (*IsParentFormTree)(TESObjectCELL* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESObjectCELL* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESObjectCELL* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESObjectCELL* self);
    /* 03A */ bool (*QAvailableInGame)(TESObjectCELL* self);
};
static_assert(sizeof(TESObjectCELL_vtbl) == 0x1D8, "TESObjectCELL vtable");

struct BSFadeNode;  // classhdr: method type
struct NiAVObject;  // classhdr: method type
struct TESRegionGrassObject;  // classhdr: method type
struct LOADED_CELL_DATA;  // classhdr: method type
struct HandleListNode;  // classhdr: method type
struct TESObjectCELL : public TESForm, public TESFullName {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESObjectCELL();                    // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual void ClearData() override;                  // slot 005  retail: sub_1402b8200
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_1402b82b0
    virtual TESForm* CreateDuplicateForm(bool createEditorID, void* copyMap) override; // slot 009  retail: sub_1402b82a0
    virtual SKD_METHOD bool FindInFileFast(TESFile* mod) override; // slot 00C  sub_1402c51e0
    virtual void SaveGame(BGSSaveFormBuffer* buf /* src: GUESS (medium) */) override; // slot 00E  retail: sub_1402c8010
    virtual void LoadGame(BGSLoadFormBuffer* buf /* src: GUESS (high) */) override; // slot 00F  retail: sub_1402c80e0
    virtual SKD_METHOD void Revert(BGSLoadFormBuffer* record__p /* src: GUESS (medium) */) override; // slot 012  sub_1402c8330
    virtual SKD_METHOD void InitItemImpl() override;    // slot 013  sub_1402b8e70
    virtual SKD_METHOD int GetFormDetailedString(char* buf /* src: GUESS (high) */, unsigned int bufLen /* src: GUESS (high) */) override; // slot 016  sub_1402bba70
    virtual SKD_METHOD void SetAltered(bool arg /* src: GUESS (low) */) override; // slot 024  sub_1402c4cc0
    virtual bool BelongsInGroup(void* form, bool allowParentGroups, bool currentOnly) override; // slot 030  retail: sub_1402b9370
    virtual void CreateGroupData(FORM* form, FORM_GROUP* group) override; // slot 031  retail: sub_1402b94b0
    virtual SKD_METHOD const char* GetFormEditorID() override; // slot 032  sub_1402bb060
    virtual SKD_METHOD bool SetFormEditorID(const char* edid /* src: GUESS (high) */) override; // slot 033  sub_1402bb0c0
    virtual bool IsParentForm() override;               // slot 034  retail: sub_1402c4c10
    virtual void IsFormTypeChild() override;            // slot 036  retail: sub_1402c4c20

    // flat union member was: const TESObjectCELL_vtbl* vtbl;               // classhdr: vtable access

    clib::BSSpinLock grassCreateLock;         // 30  mutable BSSpinLock
    clib::BSSpinLock grassTaskLock;           // 38  mutable BSSpinLock
    uint16_t cellFlags;                       // 40  REX::TEnumSet<Flag, std::uint16_t>
    uint16_t cellGameFlags;                   // 42  std::uint16_t
    uint8_t cellState;                        // 44  REX::TEnumSet<CellState, std::uint8_t>
    bool autoWaterLoaded;                     // 45
    bool cellDetached;                        // 46
    uint8_t pad047;                           // 47  std::uint8_t
    clib::ExtraDataList extraList;            // 48  ExtraDataList
    clib::BV_TESObjectCELL_cellData cellData; // 68  CellData (view: our accesses)
    TESObjectLAND* cellLand;                  // 70
    float waterHeight;                        // 78
    unsigned char _pad_7C[0x4];
    NavMeshArray* navMeshes;                  // 80
    clib::BSTScatterTable references;         // 88  BSTSet<NiPointer<TESObjectREFR>>
    TESForm* firstReference;                  // B8  // src: GUESS (confidence: medium) (reference-counted pointer set when the cell's reference set first gets one entry)
    clib::BSTArray<TESObjectREFR*> objectList; // C0  BSTArray<TESObjectREFR*>
    clib::BSTArray<void*> autoWater;          // D8  BSTArray<void*>  // src: FO4_PDB (confidence: medium) TESObjectCELL::spAutoWater (auto water handled before the water set; one pointer in Fallout 4, an array here)
    clib::BSTArray<void*> waterObjects;       // F0  BSTArray<BGSWaterCollisionManager::BGSWaterUpdateI*>
    clib::BSTArray<void*> waterfallObjects;   // 108  BSTArray<void*>  // src: GUESS (confidence: high) (InitHavokForWaterfall appends here; DetachWaterfallHavok searches it)
    clib::BSSpinLock spinLock;                // 120  mutable BSSpinLock
    TESWorldSpace* worldSpace;                // 128
    LOADED_CELL_DATA* loadedData;             // 130
    BGSLightingTemplate* lightingTemplate;    // 138
    void* visibilityDataHandle;               // 140  // src: FO4_PDB +0x140 (old: unk140)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned long long SetCellNodeFlag0(unsigned char setFlag /* src: GUESS (medium) */); // sub_1401b56c0
    SKD_METHOD void UpdatePhysicsTransforms(TESObjectCELL* visitRoot /* src: GUESS (medium) */, GridCellArray* cellGrid /* src: GUESS (medium) */); // sub_1401b5930
    SKD_METHOD void UpdateReferences();                 // sub_1402b79e0
    __declspec(noinline) void ProcessPendingObject();   // sub_1402b7bc0
    SKD_METHOD TESObjectCELL* Construct();              // sub_1402b7ce0
    SKD_METHOD void* ReleaseMembers();                  // sub_1402b7f10
    SKD_METHOD int ClearData_1402b8200();               // sub_1402b8200
    __declspec(noinline) TESObjectLAND* GetLand();                // sub_1402bcbf0
    SKD_METHOD void* GetOrCreateRoomForRef(unsigned* handlePtr, bool flag); // sub_1402da3d0
    SKD_METHOD void AddReferenceSimple(TESObjectREFR* ref /* src: GUESS (medium) */); // sub_1402dafa0
    SKD_METHOD void SetBoundMarkersHidden(char setFlag /* src: GUESS (medium) */); // sub_1401b5740
    SKD_METHOD void CreateGroupData(unsigned int* out /* src: GUESS (medium) */, FORM_GROUP* apParentGroup /* name src: FO4_PDB */ /* src: GUESS (low) */);           // sub_1402b94b0
    SKD_METHOD unsigned int ForEachReference(long long* ctx /* src: GUESS (low) */); // sub_1401ace20
    SKD_METHOD void UpdateLightingAndProximity(float deltaTime /* src: GUESS (medium) */); // sub_1402b9750
    SKD_METHOD void RunReferenceMovement(char* arr /* src: GUESS (high) */);       // sub_1402ba8b0
    SKD_METHOD BGSLocation* GetLocation();              // sub_1402bb180
    SKD_METHOD void GetDataDirectionalAmbientColors(void* outColors__p, void* outSpecColor__p, float* outFresnel /* src: GUESS (high) */); // sub_1402bc790
    SKD_METHOD void SetNavMeshArray(void* arr /* src: GUESS (medium) */); // sub_1402bcd70
    SKD_METHOD bool ReplaceNavmesh(void** formRef /* src: GUESS (low) */, void** newRef /* src: GUESS (low) */);      // sub_1402bcdf0
    SKD_METHOD void AttachToWorld(NiNode* parentNode /* src: GUESS (medium) */); // sub_1402bcef0
    SKD_METHOD void AttachToPortalGraph();              // sub_1402bd290
    SKD_METHOD NiNode* Load3D();                        // sub_1402bd4b0
    SKD_METHOD void Clear3D();                          // sub_1402be420
    SKD_METHOD long long SetDetachTime(unsigned int enable /* src: GUESS (low) */, char force /* src: GUESS (low) */); // sub_1402be610
    SKD_METHOD void SetCellOwnership(TESForm* extraPtr /* src: GUESS (medium) */);           // sub_1402be6d0
    SKD_METHOD void SetDefaultFormID();                 // sub_1402be980
    SKD_METHOD char* QueryCellCenterSpatial();          // sub_1402be9d0
    SKD_METHOD void* Pick(void* target /* src: GUESS (low) */);              // sub_1402beb40
    SKD_METHOD unsigned char GetLandHeight(void* b /* src: GUESS (low) */, unsigned* out /* src: GUESS (medium) */); // sub_1402bec10
    __declspec(noinline) TESRegionList* GetRegionList(bool create /* src: GUESS (medium) */); // sub_1402bec60
    SKD_METHOD bool GetWaterHeight(const float* pos /* src: GUESS (medium) */, float* outHeight /* src: GUESS (medium) */); // sub_1402bee50
    SKD_METHOD unsigned long long GetMusicType();       // sub_1402bf1e0
    SKD_METHOD void* GetImageSpaceBaseData();           // sub_1402bf340
    SKD_METHOD TESForm* GetWaterType();                 // sub_1402bf3e0
    SKD_METHOD int CheckSkyCellActorsProcessLevel();    // sub_1402bf490
    SKD_METHOD unsigned char GetHideLand(unsigned int bitIndex /* src: GUESS (medium) */);   // sub_1402bf880
    SKD_METHOD void UpdateFadeNodes();                  // sub_1402bfb10
    SKD_METHOD void VisitLightingRefs(void* visitor /* src: GUESS (medium) */); // sub_1402bfd50
    SKD_METHOD void RemoveReference(TESObjectREFR* ref /* src: GUESS (medium) */);   // sub_1402bfe20
    SKD_METHOD unsigned int RemoveReference(int* handle /* src: GUESS (low) */); // sub_1402c01d0
    SKD_METHOD bool GetMaxHeightAtPoint(float* position /* src: GUESS (medium) */, float* result /* src: GUESS (medium) */); // sub_1402c02b0
    SKD_METHOD void RemoveAutoWaterFromWaterCollisionManager(); // sub_1402c03b0
    SKD_METHOD void ChangeProcessLevel(unsigned char mode /* src: GUESS (low) */, unsigned char slot /* src: GUESS (low) */);  // sub_1402c09a0
    SKD_METHOD void UpdateAttachedSounds(bool attach /* src: GUESS (high) */); // sub_1402c0e00
    SKD_METHOD void UpdateSoundAttachments();           // sub_1402c0f80
    SKD_METHOD void SetWaterObjectsDisabled(unsigned char flag /* src: GUESS (medium) */); // sub_1402c1330
    SKD_METHOD unsigned long AttachLights(char flag /* src: GUESS (medium) */);    // sub_1402c18e0
    SKD_METHOD void UpdateReferences3DandProcess();     // sub_1402c1be0
    SKD_METHOD void CalcRefCenterPoint(float* outCenter /* src: GUESS (high) */);           // sub_1402c22e0
    SKD_METHOD void UpdateActivateParents();            // sub_1402c24e0
    SKD_METHOD void Visit(long long visitContext /* src: GUESS (low) */); // sub_1402c3060
    SKD_METHOD void GetCOCPlacementInfo(float* pos /* src: GUESS (medium) output position pair */, float* rot /* src: GUESS (medium) output rotation triple */, bool flag /* src: GUESS (low) optional extra call flag */);   // sub_1402c35c0
    SKD_METHOD void ChangeWorldSpace(TESWorldSpace* newWorldSpace); // sub_1402c39d0
    SKD_METHOD bool HandleExpiredReferences();          // sub_1402c3dc0
    SKD_METHOD unsigned char GetLocationCleared();      // sub_1402c4050
    SKD_METHOD long long GetLootBag();                  // sub_1402c4f50
    SKD_METHOD void* CreateLootBagAtRef(TESObjectREFR* ref /* src: GUESS (medium) */);     // sub_1402c4fe0
    SKD_METHOD bool LoadAllTempData();                  // sub_1402c52d0
    SKD_METHOD bool NeedsLightingUpdate();              // sub_1402c5ce0
    SKD_METHOD void* InitHavok();                       // sub_1402c7d20
    SKD_METHOD unsigned long long SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */);           // sub_1402c8010
    SKD_METHOD long long LoadGame(BGSLoadGameBuffer* loadBuf /* src: GUESS (high) */);           // sub_1402c80e0
    SKD_METHOD void UpdateSeenData(float* pos);         // sub_1402c89c0
    SKD_METHOD void DecQueuedDistantRefCount(TESObjectREFR* other /* src: GUESS (low) */); // sub_1402c9900
    SKD_METHOD void AttachToWorldRefHelper(unsigned* handle /* src: GUESS (medium) */); // sub_1402cb870
    SKD_METHOD void CreateLoadedData();                 // sub_1402cbf50
    SKD_METHOD TESObjectCELL* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1402d39c0
    SKD_METHOD unsigned ClearRefCountedArrays();        // sub_1402d6dc0
    SKD_METHOD bool AddMovingRef(int* lookupKey /* src: GUESS (low) */);        // sub_1402d8ef0
    SKD_METHOD void RemoveMovingRef(int* key /* src: GUESS (high) */);             // sub_1402d9010
    SKD_METHOD unsigned int AddAnimatedRef(int* key /* src: GUESS (low) */);          // sub_1402d9100
    SKD_METHOD void UpdateAllDecals();                  // sub_1402da2e0
    SKD_METHOD void VisitDecalRefs();                   // sub_1402da320
    SKD_METHOD void AttachMultiBoundNodes();            // sub_1402dac90
    SKD_METHOD unsigned Reset();                        // sub_1402daf50
    SKD_METHOD void* FindFirstReferenceOfBaseByName(const char* name /* src: GUESS (medium) */, char flag /* src: GUESS (low) */); // sub_1402db280
    SKD_METHOD char* GetFirstReferenceOfBase(void* form /* src: GUESS (low) */, char flag /* src: GUESS (low) */); // sub_1402db380
    SKD_METHOD long long GetLockedChildRef(char valueA /* src: GUESS (low) */, char valueB /* src: GUESS (low) */); // sub_1402db430
    SKD_METHOD uint32_t RemoveMatchingEntries(__int64 userData /* src: GUESS (low) */); // sub_1402dbec0
    SKD_METHOD void CreateCellData();                   // sub_1402bbc80
    SKD_METHOD void ClearReference3D();                 // sub_1402c1400
    SKD_METHOD unsigned AttachModels(char flag /* src: GUESS (medium) */); // sub_1402c1f60
    SKD_METHOD unsigned UnLoadAllTempData();            // sub_1402c5890
    static SKD_METHOD void ProcessExteriorCells();      // sub_1402c5d10
    SKD_METHOD unsigned char CheckOwnership(TESForm* apOwner /* name src: FO4_PDB */, int aiRank /* name src: FO4_PDB */); // sub_1402bb9a0
    SKD_METHOD int GetOwnershipRank();                  // sub_1402be5e0
    SKD_METHOD char GetHasLockList();                   // sub_1402be7c0
    SKD_METHOD unsigned char IsLastLockListActorLeaving(Actor* other /* src: GUESS (high) */); // sub_1402be8b0
    SKD_METHOD bool SetWaterHeight(float afWaterHeight /* name src: FO4_PDB */); // sub_1402bf160
    SKD_METHOD TESRegion* GetSkyRegion();               // sub_1402bf310
    SKD_METHOD void VisitEntries(unsigned long long* visitCtx /* src: GUESS (low) */); // sub_1402c32e0
    SKD_METHOD float GetNorthRotation();                // sub_1402c85c0
    SKD_METHOD long long CullChildrenOfMultibounds(char enable /* src: GUESS (high) */, int mode /* src: GUESS (medium) */); // sub_1402cacc0
    SKD_METHOD bool HasGrassFlag();                     // sub_1402cb2a0
    SKD_METHOD char* GetGrassData(BSMultiStreamInstanceTriShape* key /* src: GUESS (high) */);  // sub_1402cb680
    SKD_METHOD int AddReference(unsigned* handle /* src: GUESS (medium) */, unsigned char mode /* src: GUESS (low) */);             // sub_1402d7730
    SKD_METHOD void AddSkyActorRef(TESObjectREFR* key); // sub_1402d9a90
    SKD_METHOD void RemoveWaterRef(int* key /* src: GUESS (high) */);   // sub_1402da010
    SKD_METHOD unsigned ProcessEntries();               // sub_1402dae30
    SKD_METHOD unsigned RefreshAllEntries();            // sub_1402db4f0
    SKD_METHOD void* GetOwner();                        // sub_1402be530
    SKD_METHOD __int64 AddForm(Struct_1402c5160* form /* src: GUESS (medium) */); // sub_1402c5160
    SKD_METHOD void* GetIntSeenSection(uint8_t x /* src: GUESS (high) */, uint8_t y /* src: GUESS (high) */, bool create /* src: GUESS (medium) */); // sub_1402c8fe0
    SKD_METHOD unsigned Unlock();                       // sub_1402cbef0
    SKD_METHOD void FreeLoadedData();                   // sub_1402cc340
    SKD_METHOD void AttachReference3D(TESObjectREFR* placedRef /* src: GUESS (medium) */);     // sub_1402d77d0
    SKD_METHOD unsigned char EnumReferencesCloseToPoint(void* userData /* src: GUESS (low) */, float radius /* src: GUESS (medium) */, void* extraData /* src: GUESS (low) */, float heightLimit /* src: GUESS (low) */, void* visitor /* src: GUESS (medium) */, void* visitorContext /* src: GUESS (low) */); // sub_1402c2e60
    SKD_METHOD void QueueValidRefHandles(Opaque_1402b9b90_queue* queue /* src: GUESS (low) */); // sub_1402b9b90
    SKD_METHOD char UpdateHandleListRef(float deltaTime /* src: GUESS (medium) */, void** holder /* src: GUESS (low) */); // sub_1402b9e10
    SKD_METHOD void UpdateManagedNodes();               // sub_1402ba000
    SKD_METHOD void UpdateManagedNodeTransforms();      // sub_1402ba5d0
    SKD_METHOD void DispatchChunkedWork(void* ctx /* src: GUESS (low) */); // sub_1402bae30
    SKD_METHOD void RunAnimations();                    // sub_1402baf50
    SKD_METHOD bool GetLowestProcessMiddleLow();        // sub_1402bb5d0
    SKD_METHOD unsigned char IsActorCellOwner(TESObjectREFR* apActor /* name src: FO4_PDB */); // sub_1402bb630
    SKD_METHOD bool IsActorTrespassing(TESObjectREFR* apActor /* name src: FO4_PDB */);  // sub_1402bb7e0
    SKD_METHOD unsigned char IsActorBaseCellOwner(TESForm* form /* src: GUESS (medium) */); // sub_1402bb860
    SKD_METHOD BGSEncounterZone* GetOwner_1402be700();  // sub_1402be700
    SKD_METHOD bool LoadTempDataFromFile(TESFile* file); // sub_1402c5490
    SKD_METHOD void* GetLightingTemplateRefCounted();   // sub_1402c7150
    SKD_METHOD void* GetLightingTemplateObject();       // sub_1402c7200
    SKD_METHOD SeenData* GetKeyedFieldValue();          // sub_14016e590
    static SKD_METHOD int GetPendingWorkCount();        // sub_1401995b0
    SKD_METHOD unsigned long long SetReferencesFlag(char* flag /* src: GUESS (medium) */); // sub_1401acc70
    SKD_METHOD unsigned int BelongsInGroup(unsigned* group /* src: GUESS (medium) GRUP header */, unsigned char exact /* src: GUESS (high) caller's exact-match flag */, bool currentOnly);           // sub_1402b9370
    SKD_METHOD int GetDataAmbientColor(float* acolColor /* name src: FO4_PDB */); // sub_1402bbe40
    __declspec(noinline) void SetRegionList(long long newObj /* src: GUESS (low) */);      // sub_1402bed50
    SKD_METHOD __int64 ClearLocationMarkers();          // sub_1402c1230
    SKD_METHOD unsigned long long GetInteriorOffset(TESForm* form /* src: GUESS (low) */); // sub_1402c3c90
    SKD_METHOD void SetInteriorOffset(TESFile* form /* src: GUESS (low) */, unsigned int v /* src: GUESS (low) */);       // sub_1402c3d20
    SKD_METHOD void GetInteriorLocalMapTextureName(void* aString /* name src: FO4_PDB */); // sub_1402c4390
    static SKD_METHOD long long InitStatics();          // sub_1402cc620
    SKD_METHOD void DetachHavok();                      // sub_1402ccce0
    SKD_METHOD int VisitMatchingReferences(void* ctx__p); // sub_1402cfda0
    SKD_METHOD unsigned int RenderTestPos(void* ctx__p);           // sub_1402cff30
    SKD_METHOD unsigned CountReferencesByType(bool includeAll /* src: GUESS (medium) */, unsigned int* outCount /* src: GUESS (high) */, unsigned int* typeCounts /* src: GUESS (high) */); // sub_1402d6c90
    SKD_METHOD void RemoveDecalRef(int* key /* src: GUESS (medium) */);               // sub_1402da1f0
    SKD_METHOD long long FindParentMultiBoundNode(TESObjectREFR* key /* src: GUESS (medium) */); // sub_1402daa80
    SKD_METHOD void* NiNode_GetChildAt(unsigned idx);   // sub_1402dcb30
    SKD_METHOD void sub_1402b9a00(float f /* src: GUESS (medium) */); // sub_1402b9a00
    SKD_METHOD void DetermineCOCPlacement(float* pos, float* rot); // sub_1402c36c0
    SKD_METHOD void CullNonMarkerNodeMarkers(unsigned char flag /* src: GUESS (medium) */); // sub_1402c72b0
    SKD_METHOD void Detach(bool full);                  // sub_1402c73b0
    SKD_METHOD void ClearPortalGraph();                 // sub_1402cb090
    SKD_METHOD void UnloadCellMopp_be380();           // sub_1402be380
    SKD_METHOD bool GetActorInLockList(TESObjectREFR* other /* src: GUESS (medium) */); // sub_1402be800
    SKD_METHOD bhkWorld* GetbhkWorld();                 // sub_1402be9b0
    SKD_METHOD long long SetTempPublic(char on /* src: GUESS (high) */);         // sub_1402bf5c0
    SKD_METHOD long long SetWarnToLeave(char on);       // sub_1402bf630
    SKD_METHOD __int64 SetCellShaderPropertyValues(BSMultiBoundNode* object /* src: GUESS (low) */); // sub_1402bf710
    SKD_METHOD void ProcessCellReferences();            // sub_1402c0c70
    SKD_METHOD unsigned sub_1402c1720(long long arg /* src: GUESS (low) */); // sub_1402c1720
    SKD_METHOD __int64 ForEachRefInRadius(__int64 argA /* src: GUESS (low) */, float radius /* src: GUESS (medium) */, Struct_1402c31f0* ctx /* src: GUESS (medium) */); // sub_1402c31f0
    SKD_METHOD bool IsPointInCellExterior(float* pos /* src: GUESS (high) */); // sub_1402c4b80
    SKD_METHOD unsigned long long GetLightingTemplateFlags(); // sub_1402c97a0
    SKD_METHOD unsigned long long GetVisibilityData();  // sub_1402cb250
    SKD_METHOD void UpdateGrassFade();                    // sub_1402cb300
    SKD_METHOD char* GetMultiBoundNode(unsigned int* handle /* src: GUESS (high) */);          // sub_1402da8d0
    SKD_METHOD void RemoveEmittanceRef(int* key /* src: GUESS (medium) (key searched for in the lists) */);        // sub_1402d9280
    SKD_METHOD void AddEmittanceRef(unsigned* handle);         // sub_1402d94b0
    SKD_METHOD void RemoveReferenceFromMaps(int* refKey /* src: GUESS (medium) */); // sub_1402d97c0
    SKD_METHOD void AddLightingTemplateEntry(TESObjectREFR* key /* src: GUESS (low) (lookup key passed to sub_1402f60c0) */); // sub_1402d9b30
    SKD_METHOD void RemoveActivatingRef(int* entryId /* src: GUESS (medium) */); // sub_1402d9dd0
    SKD_METHOD void TestObjectAgainstMultibounds(TESObjectREFR* targetRef /* src: GUESS (low) */, char allowAsync /* src: GUESS (low) */, char forceRecheck /* src: GUESS (low) */); // sub_1402ca230
    SKD_METHOD unsigned int GetDataDirectionalColor(float* acolColor /* name src: FO4_PDB */); // sub_1402bbf30
    SKD_METHOD uint32_t GetWeatherFormID();             // sub_1402bbfe0
    SKD_METHOD void GetAmbientColor_1402bc1b0(float* rgb /* src: GUESS (medium) */); // sub_1402bc1b0
    SKD_METHOD void GetLandColorRGB(float* outRGB /* src: GUESS (high) */); // sub_1402bc240
    SKD_METHOD float GetDataFogPower();                 // sub_1402bc3f0
    SKD_METHOD float GetDataFogClamp();                 // sub_1402bc460
    SKD_METHOD float GetLightFadeStart();               // sub_1402bc540
    SKD_METHOD float GetLightFadeEnd();                 // sub_1402bc5b0
    SKD_METHOD void GetWorldXandY(uint32_t* outU32 /* src: GUESS (low) */, float* outFloat /* src: GUESS (low) */);         // sub_1402bc6d0
    SKD_METHOD void AddReference(TESObjectREFR* reference, unsigned char unk3);    // sub_1402d6f80
    SKD_METHOD unsigned long long GatherDetachedReferences(unsigned long long* arr /* src: GUESS (medium) */); // sub_1401acac0
    SKD_METHOD void SetLowestProcessToMiddleLow(bool inc /* src: GUESS (high) true = increment */); // sub_1402bb2d0
    SKD_METHOD void RemoveObstaclesAndDoors();          // sub_1402c04e0
    SKD_METHOD void PerformCellNodeAttach(TESObjectREFR* ref /* src: GUESS (medium) */, NiNode* owner /* src: GUESS (medium) */); // sub_1402d8740
    SKD_METHOD void InitItem(BGSLoadGameBuffer* buf /* src: GUESS (medium) */); // sub_1402b8ed0
    SKD_METHOD void AddActivatingRef(unsigned* key /* src: GUESS (medium) */); // sub_1402d9bd0
    SKD_METHOD unsigned long ProcessActorsAnimPose();   // sub_1402c0a20
    static SKD_METHOD long long PickRandomTeleportDoorInSpace(TESForm* self, void* filter /* src: GUESS (low) */, void* query__p); // sub_1402c0aa0
    SKD_METHOD void AssignPersistentRefsToCell(TESObjectCELL* targetCell /* src: GUESS (medium) */); // sub_1402c2730
    static SKD_METHOD void QueueAttachChild(TESObjectREFR* self, NiNode* target); // sub_1402d8900
    static SKD_METHOD char FindReferenceInFile(TESFile* self, int tag /* src: GUESS (medium) */); // sub_1402c4d10
    static SKD_METHOD bool FindLandDataInFile(TESFile* self); // sub_1402c4e10
    SKD_METHOD unsigned GetGroupSubBlockKey();          // sub_1402b96b0
    SKD_METHOD bool GetPersistentCell();                // sub_1402bb140
    SKD_METHOD float GetDataFogNearPlane();             // sub_1402bc310
    SKD_METHOD float GetDataFogFarPlane();              // sub_1402bc380
    SKD_METHOD float GetDataClipDist();                 // sub_1402bc4d0
    SKD_METHOD void SetDataCoord(int x /* src: GUESS (high) */, int y /* src: GUESS (high) */); // sub_1402bc710
    SKD_METHOD unsigned int GetDataDirectionalAmbientColor(intptr_t index /* src: GUESS (medium) */); // sub_1402bc750
    SKD_METHOD float GetDataAmbientFresnel();           // sub_1402bcb70
    SKD_METHOD void SetLand(void* newObj /* src: GUESS (medium) */); // sub_1402bccc0
    SKD_METHOD NiNode* Get3D();                         // sub_1402be360
    SKD_METHOD float GetExteriorWaterHeight();          // sub_1402bee00
    SKD_METHOD void SetPublic(bool enable);             // sub_1402bf580
    SKD_METHOD bool GetCantWaitHere();                  // sub_1402bf750
    SKD_METHOD bool CantTravelFrom();                   // sub_1402bf7b0
    SKD_METHOD void QueueReferences(bool unk);          // sub_1402bf910
    SKD_METHOD void AddDecal(void* src__p, bool force); // sub_1402c3980
    SKD_METHOD void SetTempDataOffset(TESFile* form /* src: GUESS (medium) */, unsigned int value /* src: GUESS (medium) */); // sub_1402c3c00
    SKD_METHOD void GetExteriorLocalMapTextureName(void* aString__p); // sub_1402c42d0
    SKD_METHOD bool LineSegmentIntersectsCell(float* aStartPt /* name src: FO4_PDB */, float* aEndPt /* name src: FO4_PDB */); // sub_1402c4400
    SKD_METHOD float GetDistanceFromPoint(float* point /* src: GUESS (high) */); // sub_1402c45b0
    SKD_METHOD bool IsDefault();                        // sub_1402c4a60
    static SKD_METHOD bool IsFormCellChild(unsigned* hdr /* src: GUESS (high) */); // sub_1402c4c60
    SKD_METHOD bool GetHasTempData();                   // sub_1402c5c60
    SKD_METHOD BSFadeNode* LoadedVisibleDistantRef(TESObjectREFR* self /* src: GUESS (medium) */); // sub_1402c5ca0
    static SKD_METHOD unsigned char GetLoadingTempData(); // sub_1402c5ec0
    static SKD_METHOD char RenderTestPosRot(long long ctx /* src: GUESS (low) */, int* inStats /* src: GUESS (medium) */, void* inBlock__p, void* budget__p); // sub_1402c67c0
    static SKD_METHOD void LoadRenderFailureData(void* stream__p, void* list__p); // sub_1402c6db0
    SKD_METHOD long long ClearSeenData();               // sub_1402c86e0
    static SKD_METHOD unsigned long long UpdateSeenDataForPlayerLoc(float* aWorldCoord /* name src: FO4_PDB */, TESObjectCELL* apParentCell /* name src: FO4_PDB */); // sub_1402c8720
    static SKD_METHOD unsigned int GetSeenValue(float* pos /* src: GUESS (high) */); // sub_1402c9140
    SKD_METHOD void* DecQueuedRefCount();               // sub_1402c9760
    SKD_METHOD void* DecCriticalQueuedRefCount();       // sub_1402c9800
    SKD_METHOD bool TestObjectAgainstRoom(TESObjectREFR* objectRef /* src: GUESS (medium) */, NiAVObject* objectNode /* src: GUESS (medium) */, TESObjectREFR* portalRef /* src: GUESS (medium) */, bool* wasPlaced /* src: GUESS (medium) */, bool allowAttach /* src: GUESS (medium) */); // sub_1402c9b90
    SKD_METHOD long long AttachObjectToMultibounds(int* formHandle /* src: GUESS (medium) */, unsigned char flagA /* src: GUESS (low) */, unsigned char flagB /* src: GUESS (low) */); // sub_1402ca1a0
    SKD_METHOD long long CreatePortalGraph();           // sub_1402caf40
    static SKD_METHOD unsigned int KillStatics();       // sub_1402cc790
    static SKD_METHOD bhkWorld* CreateWorld(const float* pos /* src: GUESS (medium) */, TESObjectCELL* src /* src: GUESS (medium) */); // sub_1402cc880
    SKD_METHOD int AddObstaclesAndDoors();              // sub_1402cdd80
    SKD_METHOD unsigned int AssignPersistentRefsToCellsInWorld(char**** ctx /* src: GUESS (low) */); // sub_1402ce4f0
    __declspec(noinline) int FillLootBag(void*** ctx /* src: GUESS (medium) */); // sub_1402cf200
    SKD_METHOD long long ProcessAddonNodesForRefs(char*** outDesc /* src: GUESS (medium) */); // sub_1402cf840
    static SKD_METHOD int CheckRefWants3D(void* captures__p, void* holder__p); // sub_1402d2b80
    SKD_METHOD unsigned int HandleExpiredReferences_1402d2cb0(TESObjectREFR** pointer); // sub_1402d2cb0
    SKD_METHOD void* ActorNode();                       // sub_1402d3b90
    static SKD_METHOD void PerformQueuedChildAttaches(); // sub_1402d8c20
    SKD_METHOD float GetScaleBasedOnLocation(float* position /* src: GUESS (medium) */, int regionKey /* src: GUESS (medium) */, TESRegionGrassObject* regionGrassObject); // sub_1402c4690
    static SKD_METHOD bool EnumReferencesCloseToPointFromInterior(void* node__p, void* from__p, float maxDist, void* to__p, float maxDist2, void* cb__p, TESObjectREFR* ctx); // sub_1402c28f0
    SKD_METHOD TESWorldSpace* GetWorldSpace();          // sub_140294230
    SKD_METHOD unsigned GetGridBucketKey();             // sub_1402b9650
    SKD_METHOD TESObjectLAND* GetLand_1402bbc00();      // sub_1402bbc00
    SKD_METHOD TESObjectLAND* GetLandscape();           // sub_1402bbc20
    SKD_METHOD NavMeshArray* GetNavMeshArray();         // sub_1402bcd60
    SKD_METHOD LOADED_CELL_DATA* AcquireLightingTemplateRef(); // sub_1402c97e0
    SKD_METHOD uint32_t GetCurrentWeather();            // sub_1402bc050
    SKD_METHOD void* HasLoadedCombinedObjects();        // sub_1402be760
    SKD_METHOD void SetWaterType(void* value /* src: GUESS (medium) */); // sub_1402bf430
    SKD_METHOD bool IsCrimeFlagSet();                   // sub_1402bf600
    SKD_METHOD int RegisterAllWaterRefs();              // sub_1402c06a0
    SKD_METHOD int UnregisterAllWaterRefs();            // sub_1402c0820
    SKD_METHOD void AddMapMarkersToList(long long val);      // sub_1402c1800
    SKD_METHOD unsigned long Unlock_1402c1ed0();        // sub_1402c1ed0
    static SKD_METHOD unsigned char CheckShouldReset(unsigned current /* src: GUESS (low) */, unsigned base /* src: GUESS (low) */, unsigned char useAltThreshold /* src: GUESS (medium) */); // sub_1402c4080
    SKD_METHOD bool IsReferenceListLocked_c9600();                 // sub_1402c9600
    SKD_METHOD long long ProcessLoadedStateEvents();    // sub_1402c9620
    SKD_METHOD uint32_t fk03_GetSubobjectU32Field();    // sub_1402c9700
    SKD_METHOD LOADED_CELL_DATA* AcquireRuntimeDataRef(); // sub_1402c9740
    SKD_METHOD void AssignWorldSpaceRef(void* rhs__p);  // sub_1402caf00
    SKD_METHOD void* GetMultiboundRefMap();       // sub_1402cb160
    SKD_METHOD void* GetActiveDataPtr();                // sub_1402cb190
    SKD_METHOD void AddWaterRef(unsigned int* newState /* src: GUESS (medium) */); // sub_1402d9f10
    SKD_METHOD bool AddDecalRef(int* handle /* src: GUESS (low) */); // sub_1402da100
    SKD_METHOD HandleListNode* GetWaterRefList();       // sub_1402da3b0
    SKD_METHOD TESForm* GetField0B8();                  // sub_1402db270
    SKD_METHOD int PurgeMatchingNiPointers(void* ctx /* src: GUESS (low) */); // sub_1402d00d0
    SKD_METHOD void* GetOwnershipGlobal();              // sub_1402be5d0
    SKD_METHOD unsigned int GetDetachTime();            // sub_1402be600
    SKD_METHOD unsigned short SetInterior(char* b);     // sub_1402bf550
    SKD_METHOD void SetWorldSpace(char* b);             // sub_1402c39b0
    SKD_METHOD unsigned short SetHasTempData(char* b);  // sub_1402c5c70
};

static_assert(sizeof(TESObjectCELL) == 0x148, "TESObjectCELL layout");
static_assert(offsetof(TESObjectCELL, sourceFiles) == 0x08, "TESObjectCELL layout");
static_assert(offsetof(TESObjectCELL, formFlags) == 0x10, "TESObjectCELL layout");
static_assert(offsetof(TESObjectCELL, formID) == 0x14, "TESObjectCELL layout");
static_assert(offsetof(TESObjectCELL, inGameFormFlags) == 0x18, "TESObjectCELL layout");
static_assert(offsetof(TESObjectCELL, formType) == 0x1A, "TESObjectCELL layout");
static_assert(offsetof(TESObjectCELL, pad1B) == 0x1B, "TESObjectCELL layout");
static_assert(offsetof(TESObjectCELL, pad1C) == 0x1C, "TESObjectCELL layout");
// inherit.py: base TESFullName at 0x20 (was offsetof(TESObjectCELL, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectCELL, fullName) == 0x28, "TESObjectCELL layout");
static_assert(offsetof(TESObjectCELL, grassCreateLock) == 0x30, "TESObjectCELL layout");
static_assert(offsetof(TESObjectCELL, grassTaskLock) == 0x38, "TESObjectCELL layout");
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL layout");
static_assert(offsetof(TESObjectCELL, cellGameFlags) == 0x42, "TESObjectCELL layout");
static_assert(offsetof(TESObjectCELL, cellState) == 0x44, "TESObjectCELL layout");
static_assert(offsetof(TESObjectCELL, autoWaterLoaded) == 0x45, "TESObjectCELL layout");
static_assert(offsetof(TESObjectCELL, cellDetached) == 0x46, "TESObjectCELL layout");
static_assert(offsetof(TESObjectCELL, pad047) == 0x47, "TESObjectCELL layout");
static_assert(offsetof(TESObjectCELL, extraList) == 0x48, "TESObjectCELL layout");
static_assert(offsetof(TESObjectCELL, cellData) == 0x68, "TESObjectCELL layout");
static_assert(offsetof(TESObjectCELL, cellLand) == 0x70, "TESObjectCELL layout");
static_assert(offsetof(TESObjectCELL, waterHeight) == 0x78, "TESObjectCELL layout");
static_assert(offsetof(TESObjectCELL, navMeshes) == 0x80, "TESObjectCELL layout");
static_assert(offsetof(TESObjectCELL, references) == 0x88, "TESObjectCELL layout");
static_assert(offsetof(TESObjectCELL, firstReference) == 0xB8, "TESObjectCELL layout");
static_assert(offsetof(TESObjectCELL, objectList) == 0xC0, "TESObjectCELL layout");
static_assert(offsetof(TESObjectCELL, autoWater) == 0xD8, "TESObjectCELL layout");
static_assert(offsetof(TESObjectCELL, waterObjects) == 0xF0, "TESObjectCELL layout");
static_assert(offsetof(TESObjectCELL, waterfallObjects) == 0x108, "TESObjectCELL layout");
static_assert(offsetof(TESObjectCELL, spinLock) == 0x120, "TESObjectCELL layout");
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "TESObjectCELL layout");
static_assert(offsetof(TESObjectCELL, loadedData) == 0x130, "TESObjectCELL layout");
static_assert(offsetof(TESObjectCELL, lightingTemplate) == 0x138, "TESObjectCELL layout");
static_assert(offsetof(TESObjectCELL, visibilityDataHandle) == 0x140, "TESObjectCELL layout");
