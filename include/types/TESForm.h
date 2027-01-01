// TESForm -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESForm/TESForm.cpp, src/shared/tesforms/TESForm/TESForm_p2.cpp, src/shared/tesforms/TESForm/TESForm_p3.cpp, src/shared/tesforms/TESForm/TESForm_p4.cpp, src/shared/tesforms/TESForm/TESForm_p6.cpp;
// keep it in step with the class file.
// REAL BASES: BaseFormComponent at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BaseFormComponent=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "skd_ints.h"
#include "types/BaseFormComponent.h"

struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESObjectREFR;
struct TESForm;

struct Opaque_1401d35c0_target;  // classhdr: method type
struct BGSSaveFormBuffer;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct Opaque_1402c0aa0_query;  // classhdr: method type
struct TESObjectCELL;  // classhdr: method type
struct TESQuest;  // classhdr: method type
struct BGSRefAlias;  // classhdr: method type
struct Actor;  // classhdr: method type
struct Opaque_14030ded0_context;  // classhdr: method type
struct Opaque_1403307b0_unusedA;  // classhdr: method type
struct Opaque_1403307b0_unusedB;  // classhdr: method type
struct Opaque_1403308c0_unusedArg;  // classhdr: method type
struct Opaque_140330980_actorValue;  // classhdr: method type
struct Opaque_140330980_unusedArg;  // classhdr: method type
struct Opaque_1403315d0_unused;  // classhdr: method type
struct Opaque_1403316b0_reservedA2;  // classhdr: method type
struct Opaque_1403316b0_reservedA3;  // classhdr: method type
struct Opaque_140331ee0_unusedArg;  // classhdr: method type
struct Opaque_140332a40_unusedArg2;  // classhdr: method type
struct Opaque_140332a40_unusedArg3;  // classhdr: method type
struct Opaque_140332d70_unused;  // classhdr: method type
struct TESFaction;  // classhdr: method type
struct Opaque_1403339f0_unusedArg;  // classhdr: method type
struct Opaque_140334930_unused1;  // classhdr: method type
struct Opaque_140334930_unused2;  // classhdr: method type
struct Opaque_140334a80_reserved1;  // classhdr: method type
struct Opaque_140334a80_reserved2;  // classhdr: method type
struct Opaque_140334b80_ctx2;  // classhdr: method type
struct Opaque_140334b80_ctx3;  // classhdr: method type
struct Opaque_140334ee0_arg2;  // classhdr: method type
struct Opaque_140334ee0_arg3;  // classhdr: method type
struct Opaque_140334f70_unusedA2;  // classhdr: method type
struct Opaque_140334f70_unusedA3;  // classhdr: method type
struct Opaque_140334ff0_param2;  // classhdr: method type
struct Opaque_140334ff0_param3;  // classhdr: method type
struct Opaque_140335440_arg2;  // classhdr: method type
struct Opaque_140335440_arg3;  // classhdr: method type
struct Opaque_140335600_unusedArg2;  // classhdr: method type
struct Opaque_140335600_unusedArg3;  // classhdr: method type
struct Opaque_140335710_unusedArg2;  // classhdr: method type
struct Opaque_140335710_unusedArg3;  // classhdr: method type
struct Opaque_140335790_unused2;  // classhdr: method type
struct Opaque_140335790_unused3;  // classhdr: method type
struct Opaque_140335820_arg2;  // classhdr: method type
struct Opaque_140335820_arg3;  // classhdr: method type
struct Opaque_140335d70_unusedA2;  // classhdr: method type
struct Opaque_140335d70_unusedA3;  // classhdr: method type
struct Opaque_140336600_ctx;  // classhdr: method type
struct Opaque_1403367a0_unused2;  // classhdr: method type
struct Opaque_1403367a0_unused3;  // classhdr: method type
struct EffectSetting;  // classhdr: method type
struct Opaque_140336c10_unused3;  // classhdr: method type
struct SpellItem;  // classhdr: method type
struct Opaque_140336d10_a3;  // classhdr: method type
struct Opaque_140337060_unusedArg;  // classhdr: method type
struct Opaque_1403370f0_arg3;  // classhdr: method type
struct Opaque_1403371d0_unused;  // classhdr: method type
struct BGSKeyword;  // classhdr: method type
struct Opaque_1403374d0_unusedArg2;  // classhdr: method type
struct Opaque_1403374d0_unusedArg3;  // classhdr: method type
struct Opaque_140337b60_unusedArg2;  // classhdr: method type
struct Opaque_140337b60_unusedArg3;  // classhdr: method type
struct Opaque_140337c20_unused2;  // classhdr: method type
struct Opaque_140337c20_unused3;  // classhdr: method type
struct Opaque_140337d20_unusedA2;  // classhdr: method type
struct Opaque_140337d20_unusedA3;  // classhdr: method type
struct Opaque_140337f00_checkNotSearching;  // classhdr: method type
struct Opaque_1403383d0_ctx;  // classhdr: method type
struct Opaque_1403383d0_extra;  // classhdr: method type
struct Opaque_140338700_unusedArg2;  // classhdr: method type
struct Opaque_140338700_unusedArg3;  // classhdr: method type
struct Opaque_1403393a0_reserved;  // classhdr: method type
struct BGSPerk;  // classhdr: method type
struct Opaque_14033a110_unusedArg2;  // classhdr: method type
struct Opaque_14033a110_unusedArg3;  // classhdr: method type
struct Opaque_14033aff0_other;  // classhdr: method type
struct Opaque_14033aff0_unusedArg;  // classhdr: method type
struct Opaque_14033b080_unusedArg;  // classhdr: method type
struct Opaque_14033b620_param2;  // classhdr: method type
struct Opaque_14033b6f0_arg2;  // classhdr: method type
struct Opaque_14033b6f0_arg3;  // classhdr: method type
struct Opaque_14033b740_unusedArg;  // classhdr: method type
struct Opaque_14033ca30_reserved;  // classhdr: method type
struct Opaque_14033cfd0_unusedArg2;  // classhdr: method type
struct Opaque_14033cfd0_unusedArg3;  // classhdr: method type
struct Opaque_14033dcf0_context;  // classhdr: method type
struct Opaque_14033dcf0_extra;  // classhdr: method type
struct Opaque_14033e780_unusedArg2;  // classhdr: method type
struct Opaque_14033e780_unusedArg3;  // classhdr: method type
struct Opaque_14033e7e0_ctx;  // classhdr: method type
struct Opaque_14033e7e0_extra;  // classhdr: method type
struct Opaque_14033e920_ctx;  // classhdr: method type
struct Opaque_14033eac0_arg2;  // classhdr: method type
struct Opaque_14033eac0_arg3;  // classhdr: method type
struct Opaque_14033f1a0_unusedA2;  // classhdr: method type
struct Opaque_14033f1a0_unusedA3;  // classhdr: method type
struct Opaque_14033f700_unk2;  // classhdr: method type
struct Opaque_14033f700_unk3;  // classhdr: method type
struct Opaque_14033f8f0_a3;  // classhdr: method type
struct Struct_140559d00;  // classhdr: method type
struct Projectile;  // classhdr: method type
struct TESObjectMISC;  // classhdr: method type
struct Opaque_140310d90_a2;  // classhdr: method type
struct TESObjectARMO;  // classhdr: method type
struct TESNPC;  // classhdr: method type
struct InventoryChanges;  // classhdr: method type
struct InventoryUtils__ItemFilter;  // classhdr: method type
struct MagicItem;  // classhdr: method type
struct BGSBipedObjectForm;  // classhdr: method type
struct BGSPickupPutdownSounds;  // classhdr: method type
struct TESBipedModelForm;  // classhdr: method type
struct FORM;  // classhdr: method type
struct FORM_GROUP;  // classhdr: method type
struct TESForm_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESForm* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESForm* self);
    /* 002 */ void (*ClearDataComponent)(TESForm* self);
    /* 003 */ void (*CopyComponent)(TESForm* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESForm* self);
    /* 005 */ void (*ClearData)(TESForm* self);
    /* 006 */ bool (*Load)(TESForm* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESForm* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESForm* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESForm* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESForm* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESForm* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESForm* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESForm* self, void* buf);
    /* 00E */ void (*SaveGame)(TESForm* self, void* buf);
    /* 00F */ void (*LoadGame)(TESForm* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESForm* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESForm* self, void* buf);
    /* 012 */ void (*Revert)(TESForm* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESForm* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESForm* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESForm* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESForm* self);
    /* 018 */ bool (*GetRandomAnim)(TESForm* self);
    /* 019 */ bool (*GetPlayable)(TESForm* self);
    /* 01A */ bool (*IsHeadingMarker)(TESForm* self);
    /* 01B */ bool (*GetDangerous)(TESForm* self);
    /* 01C */ bool (*QHasCurrents)(TESForm* self);
    /* 01D */ bool (*GetObstacle)(TESForm* self);
    /* 01E */ bool (*QIsLODLandObject)(TESForm* self);
    /* 01F */ bool (*GetOnLocalMap)(TESForm* self);
    /* 020 */ bool (*GetMustUpdate)(TESForm* self);
    /* 021 */ void (*SetOnLocalMap)(TESForm* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESForm* self);
    /* 023 */ void (*SetDelete)(TESForm* self, bool set);
    /* 024 */ void (*SetAltered)(TESForm* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESForm* self);
    /* 026 */ void (*LoadObjectBound)(TESForm* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESForm* self);
    /* 028 */ bool (*IsObject)(TESForm* self);
    /* 029 */ bool (*IsMagicItem)(TESForm* self);
    /* 02A */ bool (*IsWater)(TESForm* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESForm* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESForm* self);
    /* 02D */ uint32_t (*GetRefCount)(TESForm* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESForm* self, void* tag);
    /* 02F */ void (*Copy)(TESForm* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESForm* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESForm* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESForm* self);
    /* 033 */ bool (*SetFormEditorID)(TESForm* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESForm* self);
    /* 035 */ bool (*IsParentFormTree)(TESForm* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESForm* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESForm* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESForm* self);
    /* 03A */ bool (*QAvailableInGame)(TESForm* self);
};
static_assert(sizeof(TESForm_vtbl) == 0x1D8, "TESForm vtable");

struct TESForm : public BaseFormComponent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESForm();                          // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  retail: sub_1401e35c0
    virtual void ClearDataComponent() override;         // slot 002  retail: sub_1401e36c0
    virtual SKD_METHOD void CopyComponent(BaseFormComponent* rhs) override; // slot 003  sub_1401e6930
    virtual void InitializeData();                      // slot 004
    virtual void ClearData();                           // slot 005
    virtual bool Load(TESFile* mod);                    // slot 006
    virtual bool LoadPartial(TESFile* mod);             // slot 007
    virtual bool LoadEdit(TESFile* mod);                // slot 008
    virtual TESForm* CreateDuplicateForm(bool createEditorID, void* copyMap); // slot 009
    virtual SKD_METHOD bool AddChange(unsigned arg);    // slot 00A  sub_1401e5650
    virtual void RemoveChange(uint32_t changeFlags);    // slot 00B
    virtual bool FindInFileFast(TESFile* mod);          // slot 00C
    virtual bool CheckSaveGame(void* buf);              // slot 00D
    virtual SKD_METHOD void SaveGame(BGSSaveFormBuffer* buf /* src: GUESS (medium) */); // slot 00E  sub_1401e5700
    virtual SKD_METHOD void LoadGame(BGSLoadFormBuffer* buf /* src: GUESS (high) */); // slot 00F  sub_1401e5770
    virtual void InitLoadGame(BGSLoadFormBuffer* buf);  // slot 010  signature: slot_sigs.csv (sigunify)
    virtual void FinishLoadGame(BGSLoadFormBuffer* buf); // slot 011  signature: slot_sigs.csv (sigunify)
    virtual void Revert(BGSLoadFormBuffer* buf);        // slot 012  signature: slot_sigs.csv (sigunify)
    virtual void InitItemImpl();                        // slot 013
    virtual TESFile* GetDescriptionOwnerFile();         // slot 014
    virtual void GetSavedFormType();                    // slot 015  signature unknown
    virtual SKD_METHOD int GetFormDetailedString(char* buf /* src: GUESS (high) */, unsigned int bufLen /* src: GUESS (high) */); // slot 016  sub_1401e5d10
    virtual SKD_METHOD bool GetKnown();                 // slot 017  sub_140146750
    virtual SKD_METHOD bool GetRandomAnim();            // slot 018  sub_140146800
    virtual bool GetPlayable();                         // slot 019
    virtual bool IsHeadingMarker();                     // slot 01A
    virtual SKD_METHOD bool GetDangerous();             // slot 01B  sub_1401466a0
    virtual SKD_METHOD bool QHasCurrents();             // slot 01C  sub_140146a10
    virtual SKD_METHOD bool GetObstacle();              // slot 01D  sub_1401467d0
    virtual bool QIsLODLandObject();                    // slot 01E
    virtual bool GetOnLocalMap();                       // slot 01F
    virtual SKD_METHOD bool GetMustUpdate();            // slot 020  sub_140146790
    virtual SKD_METHOD void SetOnLocalMap(bool show /* src: GUESS (medium) */); // slot 021  sub_1401e5fd0
    virtual bool GetIgnoredBySandbox();                 // slot 022
    virtual void SetDelete(bool set);                   // slot 023
    virtual void SetAltered(bool set);                  // slot 024
    virtual void SaveObjectBound();                     // slot 025
    virtual void LoadObjectBound(TESFile* mod);         // slot 026
    virtual bool IsBoundObject();                       // slot 027
    virtual bool IsObject();                            // slot 028
    virtual SKD_METHOD bool IsMagicItem();              // slot 029  sub_1401e71b0
    virtual bool IsWater();                             // slot 02A
    virtual TESObjectREFR* AsReference1();              // slot 02B
    virtual TESObjectREFR* AsReference2();              // slot 02C
    virtual uint32_t GetRefCount();                     // slot 02D
    virtual const char* GetTextForParsedSubTag(void* tag); // slot 02E
    virtual void Copy(TESForm* srcForm);                // slot 02F
    virtual bool BelongsInGroup(void* form, bool allowParentGroups, bool currentOnly); // slot 030
    virtual void CreateGroupData(FORM* form, FORM_GROUP* group); // slot 031  signature: slot_sigs.csv (sigunify)
    virtual const char* GetFormEditorID();              // slot 032
    virtual bool SetFormEditorID(const char* str);      // slot 033
    virtual bool IsParentForm();                        // slot 034
    virtual bool IsParentFormTree();                    // slot 035
    virtual void IsFormTypeChild();                     // slot 036  signature unknown
    virtual bool Activate(TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount); // slot 037
    virtual SKD_METHOD void SetFormID(int newFormID /* src: GUESS (high) */, char updateFile /* src: GUESS (medium) */); // slot 038  sub_1401e6bd0
    virtual const char* GetObjectTypeName();            // slot 039
    virtual bool QAvailableInGame();                    // slot 03A

    // flat union member was: const TESForm_vtbl* vtbl;                     // classhdr: vtable access

    clib::TESFileContainer sourceFiles;       // 08  TESFileContainer
    uint32_t formFlags;                       // 10  std::uint32_t
    uint32_t formID;                          // 14  FormID
    uint16_t inGameFormFlags;                 // 18  REX::TEnumSet<InGameFormFlag, std::uint16_t>
    uint8_t formType;                         // 1A  REX::TEnumSet<FormType, std::uint8_t>
    uint8_t pad1B;                            // 1B  std::uint8_t
    uint32_t pad1C;                           // 1C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long GetGenderedBipedModel(TESObjectREFR* source /* src: GUESS (low) */); // sub_1401df750
    __declspec(noinline) long long* Construct() throw(...);                  // sub_1401e3020
    SKD_METHOD void ForceChange(unsigned flags /* src: GUESS (low) */);                // sub_1401e5680
    SKD_METHOD void* SetFile(TESFile* apFile /* name src: FO4_PDB */); // sub_1401e5b30
    SKD_METHOD void LoadVMData(TESFile* form);          // sub_1401e6640
    SKD_METHOD void AddCompileIndex(TESFile* ctx /* src: GUESS (medium) */); // sub_1401e6d00
    SKD_METHOD unsigned int GetFullNameLength();            // sub_1401e8420
    SKD_METHOD unsigned long long ResolveFormIDValue(TESFile* ctx /* src: GUESS (low) */); // sub_1402c3b80
    SKD_METHOD void ForEachSubObject();                 // sub_1402cb270
    SKD_METHOD bool IsLiveAndNotBeyondRange(char flag); // sub_1402d42f0
    SKD_METHOD char* Update3DFlagsForRef(TESObjectREFR* ref /* src: GUESS (high) */, unsigned char arg3 /* src: GUESS (low) */); // sub_1402db5e0
    SKD_METHOD bool SetLinkedRef(unsigned int slotIndex /* src: GUESS (low) */, Actor* targetRef /* src: GUESS (medium) */, char allowCreate /* src: GUESS (medium) */, char allowMismatch /* src: GUESS (medium) */); // sub_1402ff520
    SKD_METHOD int ClaimHandleSlot(Actor* a /* src: GUESS (low) */, bool b /* src: GUESS (low) */); // sub_1402ff940
    SKD_METHOD char PropagateFlag800ToChildren();       // sub_1403033e0
    SKD_METHOD long long GetWaterHeight(float* pos /* src: GUESS (medium) */, Opaque_14030ded0_context* context /* src: GUESS (low) */); // sub_14030ded0
    SKD_METHOD char IsCurrentFurnitureObj_Condition(TESForm* target /* src: GUESS (medium) */, Opaque_140331ee0_unusedArg* unusedArg /* src: GUESS (low) */, double* result /* src: GUESS (high) */); // sub_140331ee0
    SKD_METHOD char IsOnFlyingMount_Condition(Actor* context /* src: GUESS (low) */, Opaque_140332d70_unused* unused /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */); // sub_140332d70
    SKD_METHOD char IsTorchOut_Condition(Opaque_140334a80_reserved1* reserved1 /* src: GUESS (low) */, Opaque_140334a80_reserved2* reserved2 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */); // sub_140334a80
    SKD_METHOD char IsShieldOut_Condition(Opaque_140334b80_ctx2* ctx2 /* src: GUESS (low) */, Opaque_140334b80_ctx3* ctx3 /* src: GUESS (low) */, double* outShielded /* src: GUESS (medium) */); // sub_140334b80
    SKD_METHOD char GetReplacedItemType_Condition(Opaque_14033b6f0_arg2* which /* src: GUESS (low) */, Opaque_14033b6f0_arg3* arg3 /* src: GUESS (low) */, double* out /* src: GUESS (medium) */); // sub_14033b6f0
    SKD_METHOD char IsExitingInstant_Condition(Opaque_14033dcf0_context* context /* src: GUESS (low) */, Opaque_14033dcf0_extra* extra /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */); // sub_14033dcf0
    SKD_METHOD int ClearReferenceLists();               // sub_140382a60
    SKD_METHOD char* GetImageSpace(unsigned idx /* src: GUESS (high) time-of-day slot index */); // sub_140419c30
    SKD_METHOD long long UpdateBodyTintOnActor(long long arg2 /* src: GUESS (low) */); // sub_14043d430
    SKD_METHOD bool CheckSuspicionsVsForm(Actor* other);        // sub_140447270
    SKD_METHOD bool FormToSoundDescriptor(Struct_140559d00* outPtr /* src: GUESS (medium) */); // sub_140559d00
    SKD_METHOD void UpdateMuzzleFlash(Projectile* projectile /* src: GUESS (medium) */); // sub_1407f6360
    SKD_METHOD void* RaceSexMenu_FindNthEntryByByte(int slot /* src: GUESS (medium) */, int byteValue /* src: GUESS (medium) */, int wantedIndex /* src: GUESS (medium) */); // sub_140973930
    SKD_METHOD void AddItem(TESObjectMISC* form /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */, unsigned char applyFlag /* src: GUESS (low) */, unsigned logArg /* src: GUESS (low) */, void* logObj /* src: GUESS (low) */); // sub_140a56220
    SKD_METHOD void RemoveItem(TESObjectMISC* miscItem /* src: GUESS (medium) */, unsigned int itemCount /* src: GUESS (medium) */, bool silent /* src: GUESS (low) */, void* extra /* src: GUESS (low) */, unsigned int stackId /* src: GUESS (low) */, void* vm__p); // sub_140a5db60
    SKD_METHOD void RemoveFromDataStructures(bool force /* src: GUESS (medium) */); // sub_1401e5d60
    SKD_METHOD TESForm* DeletingDtor(int flags /* src: GUESS (medium) */);       // sub_1401e7910
    SKD_METHOD __int64 ReleaseRootHandleAndChildren(Opaque_140310d90_a2* visitor /* src: GUESS (low) */, unsigned char skipGlobalScan /* src: GUESS (low) */); // sub_140310d90
    SKD_METHOD unsigned GetInitialDataType(unsigned flags /* src: GUESS (high) */); // sub_1406204c0
    SKD_METHOD bool PointerArrayEquals(TESForm* rhs /* src: GUESS (high) */); // sub_14018d680
    static SKD_METHOD void ShutdownFormTables();        // sub_140199580
    SKD_METHOD TESObjectARMO* FindBestArmorInList(TESNPC* scoreContext /* src: GUESS (low) */, int valueFilter /* src: GUESS (low) */); // sub_1401e0ea0
    static SKD_METHOD void ReleaseGlobalFormArray();    // sub_1401e2b20
    SKD_METHOD void RunGlobalTableCallbacks();          // sub_1401e2ea0
    SKD_METHOD unsigned int GetDataSizeAdded();         // sub_1401e50c0
    SKD_METHOD unsigned int GetFormTypeFromString();    // sub_1401e5c60
    __declspec(noinline) void CopyAllComponents(TESForm* inB /* src: GUESS (low) */); // sub_1401e6a10
    static SKD_METHOD void InitializeFormDataStructures(); // sub_1401e6eb0
    static SKD_METHOD void RegisterFormTable();         // sub_140213cd0
    SKD_METHOD int ComputeFilteredMatchWeight(InventoryChanges* args /* src: GUESS (medium) */, InventoryUtils__ItemFilter* visitor /* src: GUESS (medium) */); // sub_140240fe0
    SKD_METHOD int ModPlayerItemCount(int signedCount /* src: GUESS (low) */, char flag /* src: GUESS (low) */); // sub_14025e640
    static __declspec(noinline) unsigned GetNextAvailableID();    // sub_140273390
    __declspec(noinline) void ResetSourceFiles();                 // sub_14028e2a0
    static SKD_METHOD void InitGlobalFormTable();       // sub_1402a17c0
    SKD_METHOD void BuildMapTexturePath(void* outPath__p); // sub_1402c40c0
    SKD_METHOD long long AddChangeRecord(int slot /* src: GUESS (low) */, long long value /* src: GUESS (low) */, int a4 /* src: GUESS (low) */, int fallback /* src: GUESS (low) */, char flag /* src: GUESS (low) */); // sub_1402ef690
    SKD_METHOD void MarkMatchingEntryFlag();       // sub_1403aca50
    SKD_METHOD void* MarkFormSlotDirty();               // sub_1403ad770
    SKD_METHOD float GetIndexedFloatValue();            // sub_1403c6570
    __declspec(noinline) unsigned AddSourceFile(void** value /* src: GUESS (medium) */); // sub_1403cbfd0
    SKD_METHOD unsigned long long RegisterHeadPartOnNodes(unsigned long long arg /* src: GUESS (low) */); // sub_14043d670
    SKD_METHOD char ValidateStealTarget(void* link__p); // sub_14046c370
    SKD_METHOD unsigned long long FindQwordKeyIndex(unsigned long long* key /* src: GUESS (medium) */, unsigned long long idx /* src: GUESS (medium) */); // sub_1406b75e0
    SKD_METHOD __int64 DispatchActionToReferences(int* actionCode /* src: GUESS (low) */); // sub_1406b82a0
    __declspec(noinline) void ResetRecord();                      // sub_1406baa70
    SKD_METHOD long long ConditionalDispatch(TESBoundObject* keyData /* src: GUESS (low) */, TESObjectREFR* refr /* src: GUESS (medium) */, long long extra /* src: GUESS (low) */); // sub_1406efd80
    SKD_METHOD unsigned char CombatTarget_TrySelect(Actor* second /* src: GUESS (low) */); // sub_1407bafd0
    static SKD_METHOD const char* GetFormTypeName(unsigned char index /* src: GUESS (medium) */);           // sub_1401e34d0
    SKD_METHOD void* Destruct();                        // sub_1401e3350
    SKD_METHOD const char* GetFormTypeName();           // sub_1401e3540
    __declspec(noinline) void InitializeDataAllComponents();      // sub_1401e35d0
    __declspec(noinline) void ClearDataAllComponents();           // sub_1401e36e0
    SKD_METHOD TESForm* CreateDuplicateForm_1401e51a0(void* unused__p, void* map__p);           // sub_1401e51a0
    SKD_METHOD char* GetAsOpenCloseForm();                // sub_1401d93c0
    SKD_METHOD void SetInPlaceableWater(unsigned char set /* src: GUESS (medium) */); // sub_1401e5f90
    SKD_METHOD void SetPlayerKnows(bool enable);        // sub_1401e6150
    SKD_METHOD void SetFormFlag100000(bool on);         // sub_1401e62f0
    SKD_METHOD void SetDisabled(bool enable /* src: GUESS (high) */);          // sub_1401e6480
    SKD_METHOD void SetFlag40000(bool on);              // sub_1402e4920
    SKD_METHOD void SetFlagBit19(bool enable /* src: GUESS (high) */); // sub_1403b0090
    SKD_METHOD TESForm* CreateNewEnchantment(bool useAlt /* src: GUESS (low) */); // sub_140640050
    __declspec(noinline) unsigned AddItem_1406bce30(unsigned long long* value /* src: GUESS (low) */); // sub_1406bce30
    SKD_METHOD void MakeUniqueEditorID(char* outBuf /* src: GUESS (medium) */, unsigned int outCap /* src: GUESS (medium) */, bool forceDuplicateTag /* src: GUESS (medium) */);     // sub_1401e53c0
    SKD_METHOD BGSBipedObjectForm* GetBipedModel();     // sub_1401d21c0
    SKD_METHOD TESForm* GetModelComponent();            // sub_1401d3490
    SKD_METHOD unsigned char IsAnimatedFormType();      // sub_1401d9440
    SKD_METHOD BGSPickupPutdownSounds* GetPickupPutdownSound(); // sub_1401db840
    SKD_METHOD long long GetAttackDamage();             // sub_1401df140
    SKD_METHOD const char* GetFullName();               // sub_1401e8460
    SKD_METHOD void PlaySoundAtRef(TESObjectREFR* ref /* src: GUESS (high) */, char* ctx /* src: GUESS (low) */); // sub_140282480
    SKD_METHOD unsigned long long GetEditorIDLength();  // sub_1402f9fe0
    SKD_METHOD void LoadData(TESFile* rec /* src: GUESS (medium) */, char* dst /* src: GUESS (medium) */, unsigned short dstMax /* src: GUESS (medium) */); // sub_1401e37d0
    SKD_METHOD void SetTemporary();                     // sub_1401e6260
    SKD_METHOD unsigned int GetSavedFormType_140146820(); // sub_140146820
    SKD_METHOD TESFile* GetFile(int n /* src: GUESS (medium) */); // sub_1401e5ae0
    static SKD_METHOD unsigned GetFormTypeFromFormString(unsigned sig /* src: GUESS (high) */); // sub_1401e5c10
    static SKD_METHOD void ChunkIDToString(unsigned id /* src: GUESS (high) */, void* out__p, unsigned cap /* src: GUESS (high) */); // sub_1401e5ce0
    SKD_METHOD void SetHasSpokenFlag(bool enable);      // sub_1401e5f10
    SKD_METHOD void SetHavokDeath(bool isDead /* src: GUESS (medium) */);             // sub_1401e5f50
    SKD_METHOD bool SetDelete_1401e6070(bool set);      // sub_1401e6070
    SKD_METHOD unsigned SetAltered_1401e60d0(bool set); // sub_1401e60d0
    SKD_METHOD void SetUnlockedFlag(bool set /* src: GUESS (high) */); // sub_1401e6190
    SKD_METHOD void SetDestroyed(bool enable);          // sub_1401e6520
    SKD_METHOD void SetVATSTargetOverride(bool enable); // sub_1401e6590
    SKD_METHOD unsigned int BelongsInGroup_1401e6ab0(unsigned* recordHeader /* src: GUESS (high) */); // sub_1401e6ab0
    SKD_METHOD long long SetInGameFormFlags(unsigned short mask, bool set); // sub_1401e6b60
    static __declspec(noinline) TESForm* GetFormByNumericID(unsigned key /* src: GUESS (high) */); // sub_1401e5860
    SKD_METHOD long long GetNumModelSlots();            // sub_1401aa120
    SKD_METHOD void* GetDescription();                  // sub_1401d8a50
    SKD_METHOD void SetNeedToChangeProcess(bool enable /* src: GUESS (medium) */); // sub_1401e5ee0
    SKD_METHOD unsigned SetPersistentFlag(bool set);    // sub_1401e6450
    SKD_METHOD void SetFlag0x2000(bool set);            // sub_1401e64f0
    SKD_METHOD unsigned int SetMaster(char* b);         // sub_1401e6050
};

static_assert(sizeof(TESForm) == 0x20, "TESForm layout");
static_assert(offsetof(TESForm, sourceFiles) == 0x08, "TESForm layout");
static_assert(offsetof(TESForm, formFlags) == 0x10, "TESForm layout");
static_assert(offsetof(TESForm, formID) == 0x14, "TESForm layout");
static_assert(offsetof(TESForm, inGameFormFlags) == 0x18, "TESForm layout");
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm layout");
static_assert(offsetof(TESForm, pad1B) == 0x1B, "TESForm layout");
static_assert(offsetof(TESForm, pad1C) == 0x1C, "TESForm layout");
