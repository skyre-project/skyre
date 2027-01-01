// Script -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/Script/Script.cpp, src/game/misc/Script/Script_p2.cpp, src/game/misc/Script/Script_p3.cpp, src/game/misc/Script/Script_p8.cpp, src/game/misc/Script/Script_p9.cpp, src/game/misc/Script/Script_p4.cpp;
// keep it in step with the class file.
// REAL BASES: TESForm at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESForm.h"

struct BaseFormComponent;
struct SCRIPT_REFERENCED_OBJECT;
struct ScriptVariable;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct TESQuest;
struct Script;

struct Struct_140342c80;  // classhdr: method type
struct ScriptCompiler;  // classhdr: method type
struct ScriptLocals;  // classhdr: method type
struct ScriptVariableEntry;  // classhdr: method type
struct Actor;  // classhdr: method type
struct TESWeather;  // classhdr: method type
struct BGSListForm;  // classhdr: method type
struct SCRIPT_PARAMETER;  // classhdr: method type
struct SCRIPT_FUNCTION__ScriptData;  // classhdr: method type
struct Script_vtbl {
    /* 000 */ void* (*__vecDelDtor)(Script* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(Script* self);
    /* 002 */ void (*ClearDataComponent)(Script* self);
    /* 003 */ void (*CopyComponent)(Script* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(Script* self);
    /* 005 */ void (*ClearData)(Script* self);
    /* 006 */ bool (*Load)(Script* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(Script* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(Script* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(Script* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(Script* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(Script* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(Script* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(Script* self, void* buf);
    /* 00E */ void (*SaveGame)(Script* self, void* buf);
    /* 00F */ void (*LoadGame)(Script* self, void* buf);
    /* 010 */ void (*InitLoadGame)(Script* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(Script* self, void* buf);
    /* 012 */ void (*Revert)(Script* self, void* buf);
    /* 013 */ void (*InitItemImpl)(Script* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(Script* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(Script* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(Script* self);
    /* 018 */ bool (*GetRandomAnim)(Script* self);
    /* 019 */ bool (*GetPlayable)(Script* self);
    /* 01A */ bool (*IsHeadingMarker)(Script* self);
    /* 01B */ bool (*GetDangerous)(Script* self);
    /* 01C */ bool (*QHasCurrents)(Script* self);
    /* 01D */ bool (*GetObstacle)(Script* self);
    /* 01E */ bool (*QIsLODLandObject)(Script* self);
    /* 01F */ bool (*GetOnLocalMap)(Script* self);
    /* 020 */ bool (*GetMustUpdate)(Script* self);
    /* 021 */ void (*SetOnLocalMap)(Script* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(Script* self);
    /* 023 */ void (*SetDelete)(Script* self, bool set);
    /* 024 */ void (*SetAltered)(Script* self, bool set);
    /* 025 */ void (*SaveObjectBound)(Script* self);
    /* 026 */ void (*LoadObjectBound)(Script* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(Script* self);
    /* 028 */ bool (*IsObject)(Script* self);
    /* 029 */ bool (*IsMagicItem)(Script* self);
    /* 02A */ bool (*IsWater)(Script* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(Script* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(Script* self);
    /* 02D */ uint32_t (*GetRefCount)(Script* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(Script* self, void* tag);
    /* 02F */ void (*Copy)(Script* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(Script* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(Script* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(Script* self);
    /* 033 */ bool (*SetFormEditorID)(Script* self, const char* str);
    /* 034 */ bool (*IsParentForm)(Script* self);
    /* 035 */ bool (*IsParentFormTree)(Script* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(Script* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(Script* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(Script* self);
    /* 03A */ bool (*QAvailableInGame)(Script* self);
};
static_assert(sizeof(Script_vtbl) == 0x1D8, "Script vtable");

struct TESFaction;  // classhdr: method type
struct EffectSetting;  // classhdr: method type
struct SpellItem;  // classhdr: method type
struct BGSKeyword;  // classhdr: method type
struct BGSPerk;  // classhdr: method type
struct TESObjectCELL;  // classhdr: method type
struct TESWorldSpace;  // classhdr: method type
struct TESRace;  // classhdr: method type
struct TESObject;  // classhdr: method type
struct BGSLocationRefType;  // classhdr: method type
struct MagicItem;  // classhdr: method type
struct PlayerCharacter;  // classhdr: method type
struct Script : public TESForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~Script();                           // slot 000
    virtual SKD_METHOD void InitializeData() override;  // slot 004  sub_140342b90
    virtual SKD_METHOD void ClearData() override;       // slot 005  sub_140342be0
    virtual SKD_METHOD bool Load(TESFile* mod /* src: GUESS (high) */) override; // slot 006  sub_140343190
    virtual void InitItemImpl() override;               // slot 013  retail: sub_140344760

    // flat union member was: const Script_vtbl* vtbl;                      // classhdr: vtable access

    clib::SCRIPT_HEADER header;               // 20  SCRIPT_HEADER
    uint32_t pad34;                           // 34  std::uint32_t
    char* text;                               // 38
    SCRIPT_FUNCTION__ScriptData* data;        // 40  SCRIPT_FUNCTION::ScriptData*  // type src: COMMONLIB
    float profilerTimer;                      // 48
    float questScriptDelay;                   // 4C
    float questScriptGetSecondsBuffer;        // 50
    uint32_t pad54;                           // 54  std::uint32_t
    TESQuest* parentQuest;                    // 58
    clib::BSSimpleList<SCRIPT_REFERENCED_OBJECT*> refObjects; // 60  BSSimpleList<SCRIPT_REFERENCED_OBJECT*>
    clib::BSSimpleList<ScriptVariable*> variables; // 70  BSSimpleList<ScriptVariable*>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Construct();                   // sub_140342a40
    SKD_METHOD void Destruct();                         // sub_140342ac0
    SKD_METHOD unsigned long long Init(Struct_140342c80* apCompileData /* name src: FO4_PDB */);     // sub_140342c80
    SKD_METHOD int CompileAndRun(ScriptCompiler* ctx /* src: GUESS (low) */, unsigned mode /* src: GUESS (low) */, TESForm* targetRef /* src: GUESS (low) */);      // sub_140343d00
    SKD_METHOD bool ParseParameters(char* data, unsigned* off, TESObjectREFR* primaryRef /* src: GUESS (low) */, TESObjectREFR* secondaryRef /* src: GUESS (low) */, Script* script, char* ctx, ...); // sub_140344ca0
    SKD_METHOD Script* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);           // sub_140346a60
    SKD_METHOD void SetText(const char* str /* src: GUESS (high) (new text argument) */); // sub_1403435e0
    SKD_METHOD void* CloneLocals();                     // sub_1403436e0
    SKD_METHOD void* CreateLocalList();                 // sub_1403437a0
    SKD_METHOD char Run(TESForm* form /* src: GUESS (medium) */, long long a3 /* src: GUESS (low) */, long long a4 /* src: GUESS (low) */, char forceRun /* src: GUESS (low) */);      // sub_140343960
    SKD_METHOD bool RunScriptEffectFinish(TESForm* source /* src: GUESS (low) */, ScriptLocals* extra /* src: GUESS (low) */); // sub_140343c20
    SKD_METHOD char FindVariable(const char* varName /* name src: FO4_PDB */, int* auiID /* name src: FO4_PDB */);      // sub_140344430
    SKD_METHOD void InitItem(Script* other);               // sub_140344770
    SKD_METHOD ScriptVariableEntry* GetVariable(unsigned index /* src: GUESS (high) */, ScriptLocals* context /* src: GUESS (medium) */); // sub_140344b80
    SKD_METHOD __int64 ClearRefObjects();             // sub_140346560
    SKD_METHOD void ClearVariables();                   // sub_140346630
    static SKD_METHOD char ToggleGrassFunction();       // sub_140371260
    static SKD_METHOD bool ShowGlobalVarsFunction();    // sub_140373f80
    SKD_METHOD void* SetCompileData(unsigned int size /* src: GUESS (high) */, const void* src /* src: GUESS (medium) */); // sub_1403430c0
    __declspec(noinline) void* sub_1409cadf0() noexcept;                   // sub_1409cadf0
    static SKD_METHOD char IsInCritStageConditionFunction(TESObjectREFR* self /* src: GUESS (medium) */, int stageId /* src: GUESS (high) */, void* ctx__p, double* outBits /* src: GUESS (high) */); // sub_14032fb10
    static SKD_METHOD char GetThreatRatioConditionFunction(TESObjectREFR* self /* src: GUESS (low) */, Actor* second /* src: GUESS (low) */, void* unused__p, double* result /* src: GUESS (medium) */); // sub_14032fdf0
    static SKD_METHOD char GetSecondsPassedConditionFunction(TESObjectREFR* self /* src: GUESS (low) */, void* ctx__p, void* param3__p, double* outSeconds /* src: GUESS (medium) */); // sub_140330730
    static SKD_METHOD char GetClothingValueConditionFunction(TESObjectREFR* self /* src: GUESS (medium) */, void* context__p, void* extra__p, double* outValue /* src: GUESS (medium) */); // sub_140330fa0
    static SKD_METHOD char GetGoldConditionFunction(TESObjectREFR* form /* src: GUESS (medium) */, void* arg2__p, void* arg3__p, double* goldOut /* src: GUESS (medium) */); // sub_140331b50
    static SKD_METHOD char GetTalkedToPCConditionFunction(TESObjectREFR* self /* src: GUESS (medium) */, Actor* fallbackRef /* src: GUESS (medium) */, void* unusedArg__p, double* outBits /* src: GUESS (high) */); // sub_140332000
    static SKD_METHOD char GetVMScriptVariableConditionFunction(TESObjectREFR* self /* src: GUESS (high) */, TESForm* condData /* src: GUESS (medium) */, void* const* varName /* src: GUESS (medium) */, double* outValue /* src: GUESS (high) */); // sub_1403320a0
    static SKD_METHOD char GetQuestRunningConditionFunction(TESObjectREFR* self /* src: GUESS (low) */, TESQuest* quest /* src: GUESS (medium) */, void* unusedArg3__p, double* outRunningBits /* src: GUESS (medium) */); // sub_1403321d0
    static SKD_METHOD char GetQuestCompletedConditionFunction(TESObjectREFR* self /* src: GUESS (low) */, TESQuest* quest /* src: GUESS (medium) */, void* arg3__p, double* outResult /* src: GUESS (medium) */); // sub_140332260
    static SKD_METHOD char GetIsPleasantConditionFunction(TESObjectREFR* self /* src: GUESS (low) (not read by body) */, void* unusedB__p, void* unusedC__p, double* pleasantOut /* src: GUESS (medium) (written with the blended sum) */); // sub_1403325a0
    static SKD_METHOD char GetIsCloudyConditionFunction(TESObjectREFR* self /* src: GUESS (low) */, void* ctxB__p, void* unusedArg__p, double* outBlend /* src: GUESS (medium) */); // sub_140332650
    static SKD_METHOD char GetIsCurrentWeatherConditionFunction(TESObjectREFR* self /* src: GUESS (low) */, TESWeather* refr /* src: GUESS (medium) */, void* unused__p, double* result /* src: GUESS (high) */); // sub_140332990
    static SKD_METHOD char GetShouldAttackConditionFunction(TESObjectREFR* self /* src: GUESS (medium) */, Actor* targetArg /* src: GUESS (medium) */, void* unusedArg__p, double* outScore /* src: GUESS (medium) */); // sub_1403332c0
    static SKD_METHOD char GetInSameCellConditionFunction(TESObjectREFR* self, TESObjectREFR* otherRef /* src: GUESS (high) */, void* arg3__p, double* outResult /* src: GUESS (medium) receives 1.0 bits on match */); // sub_140333650
    static SKD_METHOD char GetIsCreatureTypeConditionFunction(TESObjectREFR* self /* src: GUESS (low) */, void* refParam__p, void* argList__p, double* outResult /* src: GUESS (medium) */); // sub_140333830
    static SKD_METHOD char GetIsChildConditionFunction(TESObjectREFR* self, void* unk2__p, void* unk3__p, double* outValue /* src: GUESS (medium) */); // sub_140333f90
    static SKD_METHOD char GetIsUsedItemConditionFunction(TESObjectREFR* self /* src: GUESS (low) */, BGSListForm* item /* src: GUESS (medium) */, long long unusedArg /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */); // sub_140334010
    static SKD_METHOD char IsTrespassingConditionFunction(TESObjectREFR* self /* src: GUESS (low) */, void* unusedA__p, void* unusedB__p, double* outValue /* src: GUESS (medium) */); // sub_140335e40
    static SKD_METHOD char IsInMyOwnedCellConditionFunction(TESObjectREFR* self /* src: GUESS (medium) */, void* a2__p, void* unusedA3__p, double* outValue /* src: GUESS (high) */); // sub_140335ed0
    static SKD_METHOD char IsContinuingPackagePCNearConditionFunction(TESObjectREFR* self /* src: GUESS (medium) */, void* unusedArg2__p, void* unusedArg3__p, double* outValue /* src: GUESS (high) */); // sub_140335f60
    static SKD_METHOD char CanHaveFlamesConditionFunction(TESObjectREFR* self /* src: GUESS (high) */, void* unusedA2__p, void* unusedA3__p, double* outFlag /* src: GUESS (high) */); // sub_140335fe0
    static SKD_METHOD char IsXboxConditionFunction(TESObjectREFR* self /* src: GUESS (low) */, void* arg2__p, void* arg3__p, double* outValue /* src: GUESS (medium) */); // sub_1403385e0
    static SKD_METHOD char IsPS3ConditionFunction(TESObjectREFR* self /* src: GUESS (low) */, void* scriptArg2__p, void* scriptArg3__p, double* outValue /* src: GUESS (medium) */); // sub_140338640
    static SKD_METHOD char GetCauseofDeathConditionFunction(TESObjectREFR* self /* src: GUESS (medium) */, void* ctx__p, void* ctx2__p, double* causeOut /* src: GUESS (high) */); // sub_140338af0
    static SKD_METHOD unsigned int GetIgnoreFriendlyHitsFunction(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unk2 /* src: GUESS (low) */, TESObjectREFR* actor /* src: GUESS (low) */, TESObjectREFR* unk4 /* src: GUESS (low) */, Script* unk5 /* src: GUESS (low) */, ScriptLocals* unk6 /* src: GUESS (low) */, double* hitValue /* src: GUESS (medium) */); // sub_14035f2f0
    static SKD_METHOD char GetTimeDeadFunction(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unused2 /* src: GUESS (low) */, TESObjectREFR* ref /* src: GUESS (low) */, TESObjectREFR* unused4 /* src: GUESS (low) */, Script* unused5 /* src: GUESS (low) */, ScriptLocals* unused6 /* src: GUESS (low) */, double* timeDeadPtr /* src: GUESS (medium) */); // sub_14035fd80
    static SKD_METHOD bool RemoveNoteFunction(SCRIPT_PARAMETER* self /* src: GUESS (low) script command params */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (low) */, TESObjectREFR* a3, TESObjectREFR* a4, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* a7, unsigned* off /* src: GUESS (low) */); // sub_1403604c0
    static SKD_METHOD char SetGlobalTimeMultiplierFunction(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* extra0 /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */); // sub_140360750
    static SKD_METHOD bool GetObjectiveDisplayedFunction(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* reserved3 /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */); // sub_140362080
    static SKD_METHOD char GetPlayerGrabbedRefFunction(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unk2 /* src: GUESS (low) */, TESObjectREFR* unk3 /* src: GUESS (low) */, TESObjectREFR* unk4 /* src: GUESS (low) */, Script* unk5 /* src: GUESS (low) */, ScriptLocals* unk6 /* src: GUESS (low) */, double* outRef /* src: GUESS (medium) */); // sub_140363cd0
    static SKD_METHOD bool ToggleLODLandFunction(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* data, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */); // sub_14036e9d0
    static SKD_METHOD bool HelpFunction(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */); // sub_14036efb0
    static SKD_METHOD char ToggleAI(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */ /* src: GUESS (low) */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */); // sub_1403709c0
    static SKD_METHOD bool GetActorValueInfoFunction(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* resultOut /* src: GUESS (low) */, unsigned int* auiOffset /* name src: FO4_PDB */); // sub_140373a10
    static SKD_METHOD char ShowQuestVarsFunction(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* unk3 /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */); // sub_140374030
    static SKD_METHOD char ToggleCellNode(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedArg /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */); // sub_1403755d0
    static SKD_METHOD char ToggleTrees(SCRIPT_PARAMETER*); // sub_140375760
    static SKD_METHOD char StartAllQuests(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unusedArg2 /* src: GUESS (low) */, TESObjectREFR* unusedArg3 /* src: GUESS (low) */, TESObjectREFR* unusedArg4 /* src: GUESS (low) */, Script* unusedArg5 /* src: GUESS (low) */, ScriptLocals* unusedArg6 /* src: GUESS (low) */, double* logValue /* src: GUESS (low) */); // sub_140377610
    static SKD_METHOD bool GetVelocityConditionFunction(TESForm* self_140330120, char axis /* src: GUESS (medium) */, void* unused /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */); // sub_140330120
    static SKD_METHOD char GetDistanceConditionFunction(TESForm* self_140330290, TESObjectREFR* other /* src: GUESS (high) */, char unused /* src: GUESS (low) */, double* outDistance /* src: GUESS (high) */); // sub_140330290
    static SKD_METHOD char IsUniqueConditionFunction(TESForm* self_1403307b0, void* unusedA__p, void* unusedB__p, double* outFlag /* src: GUESS (medium) */); // sub_1403307b0
    static SKD_METHOD char GetActorValueConditionFunction(TESForm* self_1403308c0, unsigned int actorValueId /* src: GUESS (medium) */, void* unusedArg__p, double* outValue /* src: GUESS (high) */); // sub_1403308c0
    static SKD_METHOD char GetActorValuePercentConditionFunction(TESForm* self_140330980, void* actorValue__p, void* unusedArg__p, double* outPercent /* src: GUESS (medium) */); // sub_140330980
    static SKD_METHOD char GetBaseActorValueConditionFunction(TESForm* self_140330ad0, unsigned int actorValue /* src: GUESS (medium) */, long long a3, double* outValue /* src: GUESS (medium) */); // sub_140330ad0
    static SKD_METHOD char GetDetectedConditionFunction(TESForm* self, Actor* refB /* src: GUESS (low) */, void* unused__p, double* out /* src: GUESS (medium) */); // sub_1403315d0
    static SKD_METHOD char GetDeadConditionFunction(TESForm* self_1403316b0, void* reservedA2__p, void* reservedA3__p, double* outValue /* src: GUESS (high) */); // sub_1403316b0
    static SKD_METHOD char GetSleepingConditionFunction(TESForm* self_140331c10, long long unusedArg2 /* src: GUESS (low) */, long long unusedArg3 /* src: GUESS (low) */, double* outBits /* src: GUESS (medium) */); // sub_140331c10
    static SKD_METHOD char GetSittingConditionFunction(TESForm* self_140331cf0, __int64 unusedA2 /* src: GUESS (low) */, __int64 unusedA3 /* src: GUESS (low) */, double* outMarkerBits /* src: GUESS (medium) */); // sub_140331cf0
    static SKD_METHOD char IsBleedingOutConditionFunction(TESForm* self_140332a40, void* unusedArg2__p, void* unusedArg3__p, double* outValue /* src: GUESS (medium) */); // sub_140332a40
    static SKD_METHOD char GetInFactionConditionFunction(TESForm* self_1403339f0, TESFaction* factionForm /* src: GUESS (medium) */, void* unusedArg__p, double* outResult /* src: GUESS (medium) */); // sub_1403339f0
    static SKD_METHOD bool IsWeaponMagicOutConditionFunction(TESForm* self_140334930, void* unused1__p, void* unused2__p, double* outBits /* src: GUESS (medium) */); // sub_140334930
    static SKD_METHOD char GetKnockStateEnumConditionFunction(TESForm* self_140334ee0, void* arg2__p, void* arg3__p, double* outKnockState /* src: GUESS (medium) */); // sub_140334ee0
    static SKD_METHOD char GetAttackStateConditionFunction(TESForm* self_140334f70, void* unusedA2__p, void* unusedA3__p, double* outValue /* src: GUESS (medium) */); // sub_140334f70
    static SKD_METHOD char GetWeaponAnimTypeConditionFunction(TESForm* self_140334ff0, void* param2__p, void* param3__p, double* outValue /* src: GUESS (medium) */); // sub_140334ff0
    static SKD_METHOD bool GetCurrentAIPackageConditionFunction(TESForm* self, void* unusedArg1 /* src: GUESS (low) */, void* unusedArg2 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */); // sub_140335150
    static SKD_METHOD char IsWaitingConditionFunction(TESForm* self, void* arg2__p, void* arg3__p, double* result /* src: GUESS (medium) */); // sub_140335440
    static SKD_METHOD char IsGuardConditionFunction(TESForm* self_140335600, void* unusedArg2__p, void* unusedArg3__p, double* outBits /* src: GUESS (high) */); // sub_140335600
    static SKD_METHOD char GetHealthPercentageConditionFunction(TESForm* self_140335710, void* unusedArg2__p, void* unusedArg3__p, double* outHealthPercent /* src: GUESS (high) */); // sub_140335710
    static SKD_METHOD char IsTalkingConditionFunction(TESForm* self, void* unused2__p, void* unused3__p, double* outValue /* src: GUESS (high) */); // sub_140335790
    static SKD_METHOD char GetWalkSpeedConditionFunction(TESForm* self, void* arg2__p, void* arg3__p, double* outSpeed /* src: GUESS (high) */); // sub_140335820
    static SKD_METHOD bool GetCurrentAIProcedureConditionFunction(TESForm* self, void* a2, void* a3, double* outValue /* src: GUESS (medium) */); // sub_1403358a0
    static SKD_METHOD char GetTrespassWarningLevelConditionFunction(TESForm* self, void* unusedA2__p, void* unusedA3__p, double* outValue /* src: GUESS (high) */); // sub_140335d70
    static SKD_METHOD char GetEquippedConditionFunction(TESForm* self_140336600, TESForm* container /* src: GUESS (medium) */, void* ctx__p, double* result /* src: GUESS (medium) */); // sub_140336600
    static SKD_METHOD char IsSwimmingConditionFunction(TESForm* self_1403367a0, void* unused2__p, void* unused3__p, double* outSwimFactor /* src: GUESS (medium) */); // sub_1403367a0
    static SKD_METHOD char HasMagicEffectConditionFunction(TESForm* self_140336c10, EffectSetting* magicEffect /* src: GUESS (low) */, void* unused3__p, double* result /* src: GUESS (high) */); // sub_140336c10
    static SKD_METHOD char IsSpellTargetConditionFunction(TESForm* self, SpellItem* spell /* src: GUESS (medium) */, void* a3__p, double* result /* src: GUESS (high) */); // sub_140336d10
    static SKD_METHOD char HasEquippedSpellConditionFunction(TESForm* self_140337060, unsigned int slotIndex /* src: GUESS (medium) */, void* unusedArg__p, double* result /* src: GUESS (medium) */); // sub_140337060
    static SKD_METHOD char GetCurrentCastingTypeConditionFunction(TESForm* self_1403370f0, unsigned int castSource /* src: GUESS (medium) */, void* arg3__p, double* outValue /* src: GUESS (high) */); // sub_1403370f0
    static SKD_METHOD char GetCurrentDeliveryTypeConditionFunction(TESForm* self_1403371d0, unsigned int index /* src: GUESS (medium) */, void* unused__p, double* outValue /* src: GUESS (high) */); // sub_1403371d0
    static SKD_METHOD char CurrentSpellHasKeywordConditionFunction(TESForm* self_140337300, int slotIndex /* src: GUESS (low) */, BGSKeyword* keyword /* src: GUESS (low) */, double* result /* src: GUESS (medium) */); // sub_140337300
    static SKD_METHOD char GetGhostConditionFunction(TESForm* self_1403374d0, void* unusedArg2__p, void* unusedArg3__p, double* out /* src: GUESS (high) */); // sub_1403374d0
    static SKD_METHOD bool IsSneakingConditionFunction(TESForm* self, void* unusedA /* src: GUESS (low) */, void* unusedB /* src: GUESS (low) */, double* outScore /* src: GUESS (medium) */); // sub_1403379c0
    static SKD_METHOD char IsSprintingConditionFunction(TESForm* self_140337b60, void* unusedArg2__p, void* unusedArg3__p, double* speed /* src: GUESS (low) */); // sub_140337b60
    static SKD_METHOD char GetWantBlockingConditionFunction(TESForm* self, void* unused2__p, void* unused3__p, double* outFlag /* src: GUESS (medium) */); // sub_140337c20
    static SKD_METHOD char IsBlockingConditionFunction(TESForm* self, void* unusedA2__p, void* unusedA3__p, double* outBlocking /* src: GUESS (high) */); // sub_140337d20
    static SKD_METHOD bool IsInCombatConditionFunction(TESForm* self_140337f00, void* checkNotSearching__p, void* unusedArg /* src: GUESS (low) */, double* result /* src: GUESS (medium) */); // sub_140337f00
    static SKD_METHOD char IsActorRidingMountConditionFunction(TESForm* self, void* ctx__p, void* extra__p, double* outValue /* src: GUESS (medium) */); // sub_1403383d0
    static SKD_METHOD char IsEssentialConditionFunction(TESForm* self_140338700, void* unusedArg2__p, void* unusedArg3__p, double* out /* src: GUESS (high) */); // sub_140338700
    static SKD_METHOD char GetFactionRelationConditionFunction(TESForm* self, Actor* actorB /* src: GUESS (medium) */, void* reserved__p, double* outReaction /* src: GUESS (medium) */); // sub_1403393a0
    static SKD_METHOD char HasPerkConditionFunction(TESForm* self_1403394e0, BGSPerk* perk /* src: GUESS (medium) */, char* arg3 /* src: GUESS (low) */, double* rankOut /* src: GUESS (medium) */); // sub_1403394e0
    static SKD_METHOD char IsCommandedActorConditionFunction(TESForm* self_14033a110, void* unusedArg2__p, void* unusedArg3__p, double* outBits /* src: GUESS (medium) */); // sub_14033a110
    static SKD_METHOD char IsInFurnitureStateConditionFunction(TESForm* self_14033aff0, void* other__p, void* unusedArg__p, double* result /* src: GUESS (medium) */); // sub_14033aff0
    static SKD_METHOD char IsFurnitureAnimTypeConditionFunction(TESForm* self_14033b080, int animType /* src: GUESS (low) */, void* unusedArg__p, double* result /* src: GUESS (high) */); // sub_14033b080
    static SKD_METHOD char GetEquippedItemTypeConditionFunction(TESForm* self_14033b620, int handSide /* src: GUESS (high) */, void* param2__p, double* result /* src: GUESS (high) */); // sub_14033b620
    static SKD_METHOD char GetRelationshipRankConditionFunction(TESForm* self_14033b740, Actor* targetRef /* src: GUESS (medium) */, void* unusedArg__p, double* outRank /* src: GUESS (medium) */); // sub_14033b740
    static SKD_METHOD char GetCrimeGoldConditionFunction(TESForm* self, TESFaction* globalOnly /* src: GUESS (low) */, void* reserved__p, double* crimeGoldOut /* src: GUESS (high) */); // sub_14033ca30
    static SKD_METHOD char GetMovementSpeedConditionFunction(TESForm* self_14033cfd0, void* unusedArg2__p, void* unusedArg3__p, double* outSpeed /* src: GUESS (high) */); // sub_14033cfd0
    static SKD_METHOD char IsDualCastingConditionFunction(TESForm* self, long long unkArg2 /* src: GUESS (low) */, long long unkArg3 /* src: GUESS (low) */, double* outValue /* src: GUESS (high) */); // sub_14033da00
    static SKD_METHOD char IsCastingConditionFunction(TESForm* self_14033dd80, long long unused1 /* src: GUESS (low) */, long long unused2 /* src: GUESS (low) */, double* outValue /* src: GUESS (high) */); // sub_14033dd80
    static SKD_METHOD char IsAttackingConditionFunction(TESForm* self_14033e780, void* unusedArg2__p, void* unusedArg3__p, double* outValue /* src: GUESS (medium) */); // sub_14033e780
    static SKD_METHOD char IsPowerAttackingConditionFunction(TESForm* self_14033e7e0, void* ctx__p, void* extra__p, double* result /* src: GUESS (medium) */); // sub_14033e7e0
    static SKD_METHOD char ShouldAttackKillConditionFunction(TESForm* self, Actor* obj2 /* src: GUESS (medium) */, void* ctx__p, double* out /* src: GUESS (high) */); // sub_14033e920
    static SKD_METHOD char GetActivationHeightConditionFunction(TESForm* self_14033eac0, void* arg2__p, void* arg3__p, double* out /* src: GUESS (high) */); // sub_14033eac0
    static SKD_METHOD char IsFleeingConditionFunction(TESForm* self_14033eee0, long long arg2 /* src: GUESS (low) */, long long arg3 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */); // sub_14033eee0
    static SKD_METHOD char GetIsWeaponOutConditionFunction(TESForm* self_14033f1a0, void* unusedA2__p, void* unusedA3__p, double* outState /* src: GUESS (medium) */); // sub_14033f1a0
    static SKD_METHOD char IsStaggeredConditionFunction(TESForm* self, void* unk2__p, void* unk3__p, double* outBits /* src: GUESS (medium) */); // sub_14033f700
    static SKD_METHOD char HasBoundWeaponEquippedConditionFunction(TESForm* self_14033f8f0, int isLeftHand /* src: GUESS (medium) (selects sub_1406eb4b0 when nonzero) */, void* a3__p, double* boundOut /* src: GUESS (medium) (stores 0.0/1.0 result) */); // sub_14033f8f0
    static SKD_METHOD bool GetAllowWorldInteractionsConditionFunction(TESForm* self_14033f9d0, void* arg2 /* src: GUESS (low) */, void* arg3 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */); // sub_14033f9d0
    static SKD_METHOD void SetAngleBase(TESObjectREFR* self, char axis /* src: GUESS (high) */, float val /* src: GUESS (medium) */); // sub_1403508d0
    static SKD_METHOD char GetWithinDistanceConditionFunction(TESObjectREFR* self, TESObjectREFR* refB /* src: GUESS (low) */, long long rawDistance /* src: GUESS (low) */, double* outResult /* src: GUESS (medium) */); // sub_140330320
    static SKD_METHOD char HasLoaded3DConditionFunction(TESObjectREFR* self, void* unused2 /* src: GUESS (low) */, void* unused3 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */); // sub_140330840
    static SKD_METHOD char GetItemCountConditionFunction(TESObjectREFR* self_140331740, TESForm* container /* src: GUESS (medium) */, void* unused /* src: GUESS (low) */, double* out /* src: GUESS (medium) */); // sub_140331740
    static SKD_METHOD char WornApparelHasKeywordCountConditionFunction(TESObjectREFR* self, BGSKeyword* keyword /* src: GUESS (low) */, void* extra /* src: GUESS (low) */, unsigned long long* outCount /* src: GUESS (high) */); // sub_1403319e0
    static SKD_METHOD char GetInCellConditionFunction(TESObjectREFR* self_1403334e0, TESObjectCELL* candidate /* src: GUESS (medium) */, TESObjectREFR* ref__p /* src: GUESS (medium) */, double* result /* src: GUESS (high) */); // sub_1403334e0
    static SKD_METHOD char GetInWorldspaceConditionFunction(TESObjectREFR* self_140333580, TESWorldSpace* worldspaceForm /* src: GUESS (medium) */, char* refParam /* src: GUESS (low) */, double* result /* src: GUESS (high) */); // sub_140333580
    static SKD_METHOD char GetIsRaceConditionFunction(TESObjectREFR* self, TESRace* form /* src: GUESS (medium) */, void* unusedArg /* src: GUESS (low) */, unsigned long long* outFlag /* src: GUESS (medium) */); // sub_140333790
    static SKD_METHOD char GetIsSexConditionFunction(TESObjectREFR* self, int sex /* src: GUESS (medium) */, void* unusedArg /* src: GUESS (low) */, double* outValue /* src: GUESS (high) */); // sub_140333890
    static SKD_METHOD char GetIsIDConditionFunction(TESObjectREFR* self, TESObject* form /* src: GUESS (medium) */, void* unused /* src: GUESS (low) */, double* resultBits /* src: GUESS (low) */); // sub_140333dd0
    static SKD_METHOD char GetIsVoiceTypeConditionFunction(TESObjectREFR* self, TESForm* form /* src: GUESS (medium) */, long long arg3 /* src: GUESS (low) unused by the body */, long long* outResult /* src: GUESS (medium) */); // sub_140333eb0
    static SKD_METHOD char GetIsUsedItemTypeConditionFunction(TESObjectREFR* self, int expectedType /* src: GUESS (medium) */, void* unused /* src: GUESS (low) */, unsigned long long* outBits /* src: GUESS (medium) */); // sub_1403340e0
    static SKD_METHOD char IsInInteriorConditionFunction(TESObjectREFR* self, void* arg2 /* src: GUESS (low) unused by this function */, void* arg3 /* src: GUESS (low) unused by this function */, unsigned long long* outBits /* src: GUESS (medium) receives the double bit pattern of the interior value */); // sub_140337fe0
    static SKD_METHOD char GetPairedAnimationConditionFunction(TESObjectREFR* self_1403381b0, void* ctx /* src: GUESS (low) */, void* extra /* src: GUESS (low) */, double* progress /* src: GUESS (high) */); // sub_1403381b0
    static SKD_METHOD char GetIsObjectTypeConditionFunction(TESObjectREFR* self, int expectedType /* src: GUESS (medium) */, void* unusedArg /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */); // sub_1403391d0
    static SKD_METHOD char IsCarryableConditionFunction(TESObjectREFR* self, long long unused2 /* src: GUESS (low) */, long long unused3 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */); // sub_140339810
    static SKD_METHOD char HasKeywordConditionFunction(TESObjectREFR* self, BGSKeyword* keyword /* src: GUESS (low) */, void* unusedArg /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */); // sub_14033a010
    static SKD_METHOD char LocationHasKeywordConditionFunction(TESObjectREFR* self, BGSKeyword* keyword /* src: GUESS (high) */, void* a3, unsigned long long* result /* src: GUESS (high) */); // sub_14033a2c0
    static SKD_METHOD char LocationHasRefTypeConditionFunction(TESObjectREFR* self, BGSLocationRefType* form /* src: GUESS (medium) */, void* unusedArg3 /* src: GUESS (low) */, double* outBits /* src: GUESS (high) */); // sub_14033a360
    static SKD_METHOD char GetIsAliasRefConditionFunction(TESObjectREFR* self, unsigned aliasId /* src: GUESS (medium) */, void* unusedArg /* src: GUESS (high) */, double* outResult /* src: GUESS (medium) */); // sub_14033a6f0
    static SKD_METHOD char IsInSameLocAsRefAliasConditionFunction(TESObjectREFR* self, unsigned key /* src: GUESS (medium) */, BGSKeyword* otherRef /* src: GUESS (low) */, double* result /* src: GUESS (medium) */); // sub_14033a8d0
    static SKD_METHOD char GetKeywordDataForCurrentLocationConditionFunction(TESObjectREFR* self, BGSKeyword* keyKey /* src: GUESS (low) */, void* unused3 /* src: GUESS (low) */, double* outValue /* src: GUESS (high) */); // sub_14033ad90
    static SKD_METHOD char GetGraphVariableFloatConditionFunction(TESObjectREFR* self, char* query /* src: GUESS (low) */, void* extra /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */); // sub_14033e9e0
    static SKD_METHOD void SetAngleBase_140350a40(TESObjectREFR* self, char axis /* src: GUESS (high) */, float deg /* src: GUESS (high) */); // sub_140350a40
    static SKD_METHOD void SetScaleBase(TESObjectREFR* self, float scale /* src: GUESS (high) */); // sub_140350ae0
    static SKD_METHOD void MoveToFunctionBase(TESObjectREFR* self, char* targetRef /* src: GUESS (medium) */, float offX /* src: GUESS (medium) */, float offY /* src: GUESS (medium) */, float offZ /* src: GUESS (medium) */); // sub_1403595b0
    static SKD_METHOD char GetWeaponHealthPercConditionFunction(void* arg1__p, void* arg2__p, void* arg3__p, double* healthPerc /* src: GUESS (medium) */); // sub_14032fc30
    static SKD_METHOD char GetAttackedConditionFunction(TESObjectREFR* self /* src: GUESS (medium) */, void* a2__p, void* a3__p, double* outValue /* src: GUESS (medium) */); // sub_1403331e0
    static __declspec(noinline) char GetRandomPercentConditionFunction(TESObjectREFR* self /* src: GUESS (low) */, TESObjectREFR* refr /* src: GUESS (low) */, void* args__p, double* outPercent /* src: GUESS (high) */); // sub_140334340
    static SKD_METHOD char GetLevelConditionFunction(TESObjectREFR* self /* src: GUESS (medium) */, void* ctx__p, void* extra__p, double* outLevel /* src: GUESS (medium) */); // sub_140334410
    static SKD_METHOD char GetPlayerControlsDisabledConditionFunction(TESObjectREFR* self /* src: GUESS (low) */, unsigned int requiredMask /* src: GUESS (medium) */, void* reserved__p, double* outValue /* src: GUESS (high) */); // sub_140334590
    static SKD_METHOD char IsWeaponInListConditionFunction(TESObjectREFR* self /* src: GUESS (medium) */, BGSListForm* weaponList /* src: GUESS (low) */, void* unused3__p, double* outResult /* src: GUESS (medium) */); // sub_1403349c0
    static SKD_METHOD char GetKnockedStateConditionFunction(TESObjectREFR* self /* src: GUESS (medium) */, void* a2__p, void* a3__p, double* outValueBits /* src: GUESS (medium) */); // sub_140334e30
    static SKD_METHOD char GetDayOfWeekConditionFunction(TESObjectREFR* self /* src: GUESS (low) */, void* refObj__p, void* param3__p, double* resultOut /* src: GUESS (medium) */); // sub_1403362f0
    static SKD_METHOD char GetPCExpelledConditionFunction(TESObjectREFR* self /* src: GUESS (low) */, TESFaction* ref /* src: GUESS (medium) */, void* unusedArg__p, double* result /* src: GUESS (medium) */); // sub_140336950
    static SKD_METHOD char GetPCFactionMurderConditionFunction(TESObjectREFR* self /* src: GUESS (low) */, TESFaction* ref /* src: GUESS (medium) */, void* unusedArg__p, double* outBits /* src: GUESS (high) */); // sub_1403369e0
    static SKD_METHOD char GetDestroyedConditionFunction(TESObjectREFR* self /* src: GUESS (medium) */, void* unused_a2__p, void* unused_a3__p, double* outBits /* src: GUESS (medium) */); // sub_140336b90
    static SKD_METHOD char GetSpellUsageNumberConditionFunction(TESObjectREFR* self /* src: GUESS (medium) */, MagicItem* query /* src: GUESS (low) */, void* ctx__p, double* outUsage /* src: GUESS (high) */); // sub_140336dc0
    static SKD_METHOD char GetVATSModeConditionFunction(TESObjectREFR* self /* src: GUESS (low) */, void* arg1__p, void* arg2__p, double* outValue /* src: GUESS (high) */); // sub_140336e50
    static SKD_METHOD char IsTimePassingConditionFunction(TESObjectREFR* self, long long a2, long long a3, double* timeScale /* src: GUESS (medium) */); // sub_1403377c0
    static SKD_METHOD char GetPlayerTeammateCountConditionFunction(TESObjectREFR* self /* src: GUESS (low) */, void* refParam__p, void* extraParam__p, double* outCount /* src: GUESS (medium) */); // sub_140339600
    static SKD_METHOD char GetAggroRadiusViolatedConditionFunction(TESObjectREFR* package /* src: GUESS (medium) */, void* a2__p, void* a3__p, double* outValue /* src: GUESS (medium) */); // sub_140339730
    static SKD_METHOD char IsCombatTargetConditionFunction(TESObjectREFR* self /* src: GUESS (medium) */, PlayerCharacter* target /* src: GUESS (low) */, void* unusedArg__p, double* outValue /* src: GUESS (medium) */); // sub_140339a80
    static SKD_METHOD char GetVATSRightAreaFreeConditionFunction(TESObjectREFR* self /* src: GUESS (medium) */, TESObjectREFR* unk2 /* src: GUESS (low) */, void* unk3__p, double* outValue /* src: GUESS (medium) */); // sub_140339b10
    static SKD_METHOD char GetVATSLeftAreaFreeConditionFunction(TESObjectREFR* self /* src: GUESS (medium) */, TESObjectREFR* arg2 /* src: GUESS (low) */, void* arg3__p, double* outAreaFree /* src: GUESS (medium) */); // sub_140339b90
    static SKD_METHOD char GetVATSRightTargetVisibleConditionFunction(TESObjectREFR* self /* src: GUESS (medium) */, TESObjectREFR* arg2 /* src: GUESS (low) */, void* arg3__p, double* outDistance /* src: GUESS (medium) */); // sub_140339d10
    static SKD_METHOD char GetVATSBackTargetVisibleConditionFunction(TESObjectREFR* self /* src: GUESS (medium) */, TESObjectREFR* probeCtx /* src: GUESS (low) */, void* unusedArg3__p, double* outVisibility /* src: GUESS (medium) */); // sub_140339e10
    static SKD_METHOD char GetVATSFrontTargetVisibleConditionFunction(TESObjectREFR* self /* src: GUESS (medium) */, TESObjectREFR* targetCtx /* src: GUESS (low) */, void* unusedArg__p, double* outValue /* src: GUESS (medium) */); // sub_140339e90
    SKD_METHOD unsigned int CopyResultScript(Script* apScriptToCopy /* name src: FO4_PDB */); // sub_140342fd0
    SKD_METHOD bool RunScriptEffectStart(TESObjectREFR* source /* src: GUESS (low) */, ScriptLocals* context /* src: GUESS (low) */); // sub_140343bb0
    SKD_METHOD __int64 RunScriptEffectUpdate(TESObjectREFR* payload /* src: GUESS (low) */, ScriptLocals* extra /* src: GUESS (low) */, float deltaTime /* src: GUESS (medium) */); // sub_140343c90
    SKD_METHOD char RunPartialScript(int partialMode /* src: GUESS (medium) */, TESForm* form, long long a4); // sub_140343e70
    SKD_METHOD bool CheckParentQuest(Script* other /* src: GUESS (medium) */); // sub_140344af0
    static SKD_METHOD bool GetValue(double* out, char* data, unsigned* off, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* ctx, char flag); // sub_1403455a0
    static SKD_METHOD void ClearOptimizations();        // sub_140346440
    static SKD_METHOD bool GetButtonPressedFunction(void* a1 /* src: GUESS (high) (unused) */, void* a2 /* src: GUESS (high) (unused) */, void* form__p, void* a4 /* src: GUESS (high) (unused) */, void* fallback__p, void* a6 /* src: GUESS (high) (unused) */, double* out /* src: GUESS (medium) (receives the cached slot or -1.0) */); // sub_14034ceb0
    static SKD_METHOD char OnDestructionStageChangeFunction(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, long long data /* src: GUESS (medium) */, TESObjectREFR* targetRef /* src: GUESS (low) */, TESObjectREFR* otherRef /* src: GUESS (low) */, Script* arg5 /* src: GUESS (low) */, ScriptLocals* script /* src: GUESS (medium) */, unsigned long long* outValue /* src: GUESS (medium) */, int* offset /* src: GUESS (medium) */); // sub_14034dcc0
    static SKD_METHOD bool ToggleMapMarkersFunction(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (high) */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */); // sub_14034e050
    static SKD_METHOD char ToggleDialogSubtitle(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedArg /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */); // sub_14034e2e0
    static SKD_METHOD void SetRigidBodyMassBase(void* self__p, float val /* src: GUESS (medium) */); // sub_140350b10
    static SKD_METHOD char StopQuestFunction(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedArg /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */); // sub_140354640
    static SKD_METHOD bool CheckFlagFunction(int flags /* src: GUESS (low) */, long long gate /* src: GUESS (low) */, long long key /* src: GUESS (medium) */, long long obj /* src: GUESS (medium) */, unsigned long long* outValue /* src: GUESS (medium) */); // sub_1403570a0
    static SKD_METHOD bool OnHitFunction(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, char* data /* src: GUESS (medium) */, TESObjectREFR* a3 /* src: GUESS (low) */, TESObjectREFR* a4 /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (medium) */, long long* outFlag /* src: GUESS (medium) */, unsigned* off /* src: GUESS (medium) */); // sub_1403573f0
    static SKD_METHOD char OnMurderFunction(SCRIPT_PARAMETER* self /* src: GUESS (high) */, char* data /* src: GUESS (low) */, TESObjectREFR* flagsArg /* src: GUESS (low) */, TESObjectREFR* extra /* src: GUESS (low) */, Script* a5 /* src: GUESS (low) */, void* owner__p, long long* outValue /* src: GUESS (medium) */, int* offset /* src: GUESS (medium) */); // sub_140357720
    static SKD_METHOD char OnPackageStartFunction(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, char* data /* src: GUESS (medium) */, TESObjectREFR* checkEnabled /* src: GUESS (low) */, TESObjectREFR* extra4 /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, long long* outResult /* src: GUESS (medium) */, unsigned* offset /* src: GUESS (medium) */); // sub_140357830
    static SKD_METHOD char OnPackageEndFunction(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, char* data /* src: GUESS (medium) */, TESObjectREFR* gateFlag /* src: GUESS (low) */, TESObjectREFR* aux4 /* src: GUESS (low) */, Script* aux5 /* src: GUESS (low) */, ScriptLocals* ownerCtx /* src: GUESS (medium) */, unsigned long long* outValue /* src: GUESS (medium) */, int* off /* src: GUESS (low) */); // sub_1403578f0
    static SKD_METHOD char OnPackageChangeFunction(SCRIPT_PARAMETER* self /* src: GUESS (low) */, long long data /* src: GUESS (low) */, TESObjectREFR* arg3 /* src: GUESS (low) */, TESObjectREFR* arg4 /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, unsigned long long* outFlag /* src: GUESS (medium) */, int* offset /* src: GUESS (medium) */); // sub_1403579b0
    static SKD_METHOD char OnLoadFunction(SCRIPT_PARAMETER* self /* src: GUESS (low) */, long long a2 /* src: GUESS (low) */, TESObjectREFR* handle /* src: GUESS (low) */, TESObjectREFR* a4 /* src: GUESS (low) */, int a5 /* src: GUESS (low) */, void* owner__p, unsigned long long* outValue /* src: GUESS (high) */); // sub_140357a70
    static SKD_METHOD char OnMagicEffectHitFunction(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, char* data /* src: GUESS (medium) */, TESObjectREFR* hasTarget /* src: GUESS (low) */, TESObjectREFR* a4 /* src: GUESS (low) */, Script* a5 /* src: GUESS (low) */, void* owner__p, long long* outValue /* src: GUESS (medium) */, unsigned* offset /* src: GUESS (medium) */); // sub_140357ac0
    static SKD_METHOD char OnSellFunction(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, char* data /* src: GUESS (medium) */, TESObjectREFR* owner /* src: GUESS (low) */, TESObjectREFR* a4 /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, long long* outFlag /* src: GUESS (high) */, unsigned* off /* src: GUESS (high) */); // sub_140357b80
    static SKD_METHOD char OnTriggerFunction(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, long long data /* src: GUESS (medium) */, TESObjectREFR* a3 /* src: GUESS (low) */, TESObjectREFR* a4 /* src: GUESS (low) */, Script* a5 /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (medium) */, long long* outValue /* src: GUESS (medium) */, int* off /* src: GUESS (medium) */); // sub_140357c40
    static SKD_METHOD char OnTriggerEnterFunction(SCRIPT_PARAMETER* self /* src: GUESS (high) */, char* data /* src: GUESS (high) */, TESObjectREFR* target /* src: GUESS (low) */, TESObjectREFR* extra /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, long long* outValue /* src: GUESS (high) */, unsigned* off /* src: GUESS (medium) */); // sub_140357d00
    static SKD_METHOD char OnTriggerLeaveFunction(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, char* data /* src: GUESS (medium) */, TESObjectREFR* flagA /* src: GUESS (low) */, TESObjectREFR* a4 /* src: GUESS (low) */, Script* a5 /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (medium) */, long long* outValue /* src: GUESS (medium) */, unsigned* off /* src: GUESS (medium) */); // sub_140357dc0
    static SKD_METHOD char OnStartCombatFunction(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, char* data /* src: GUESS (medium) */, TESObjectREFR* flag /* src: GUESS (low) */, TESObjectREFR* extra4 /* src: GUESS (low) */, Script* extra5 /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (medium) */, long long* outValue /* src: GUESS (medium) */, unsigned* outOffset /* src: GUESS (medium) */); // sub_140357e80
    static SKD_METHOD char OnResetFunction(SCRIPT_PARAMETER* self /* src: GUESS (low) */, void* arg2__p, TESObjectREFR* gate /* src: GUESS (medium) */, TESObjectREFR* arg4 /* src: GUESS (low) */, int arg5 /* src: GUESS (low) */, void* owner__p, unsigned long long* outValue /* src: GUESS (high) */); // sub_1403580c0
    static SKD_METHOD char GetDestroyedFunction(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* a2 /* src: GUESS (low) */, TESObjectREFR* ref /* src: GUESS (medium) */, TESObjectREFR* a4 /* src: GUESS (low) */, Script* a5 /* src: GUESS (low) */, ScriptLocals* a6 /* src: GUESS (low) */, double* arg7 /* src: GUESS (medium) */); // sub_14035af90
    static SKD_METHOD char GetLinkedRefFunction(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* refHandle /* src: GUESS (low) */, TESObjectREFR* extraA /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, long long* outRef /* src: GUESS (medium) */, unsigned* off /* src: GUESS (medium) */); // sub_14035b5a0
    static SKD_METHOD char GetHitLocationFunction(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unusedA2 /* src: GUESS (low) */, TESObjectREFR* hitSource /* src: GUESS (low) */, TESObjectREFR* unusedA4 /* src: GUESS (low) */, Script* unusedA5 /* src: GUESS (low) */, ScriptLocals* unusedA6 /* src: GUESS (low) */, double* hitPos /* src: GUESS (medium) */); // sub_140360820
    static SKD_METHOD char GetIsMovingFunction(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unusedArg2 /* src: GUESS (low) */, TESObjectREFR* target /* src: GUESS (low) */, TESObjectREFR* unusedArg4 /* src: GUESS (low) */, Script* unusedArg5 /* src: GUESS (low) */, ScriptLocals* unusedArg6 /* src: GUESS (low) */, double* speed /* src: GUESS (low) */); // sub_140361190
    static SKD_METHOD char GetIsTurningFunction(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unusedArg1 /* src: GUESS (low) */, TESObjectREFR* target /* src: GUESS (medium) */, TESObjectREFR* unusedArg2 /* src: GUESS (low) */, Script* unusedArg3 /* src: GUESS (low) */, ScriptLocals* unusedArg4 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */); // sub_140361200
    static SKD_METHOD char GetAnimActionFunction(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* scriptVM /* src: GUESS (low) */, TESObjectREFR* animAction /* src: GUESS (medium) */, TESObjectREFR* stackArgs /* src: GUESS (low) */, Script* argCount /* src: GUESS (low) */, ScriptLocals* resultSlot /* src: GUESS (low) */, double* actionValue /* src: GUESS (medium) */); // sub_140361270
    static SKD_METHOD bool PlayerSpellBook();           // sub_14036e060
    static SKD_METHOD char ToggleGodModeFunction();     // sub_14036e2f0
    static SKD_METHOD char ToggleMenusFunction();       // sub_14036e5d0
    static SKD_METHOD bool ToggleAiDetection();         // sub_1403707a0
    static SKD_METHOD char ToggleHighProcess();         // sub_140370d70
    static SKD_METHOD char ToggleMiddleLowProcess();    // sub_140370e70
    static SKD_METHOD bool SpeakSoundFunction(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedDouble /* src: GUESS (low) */, unsigned int* auiOffset /* name src: FO4_PDB */); // sub_140370fc0
    static SKD_METHOD char ToggleScriptsFunction();     // sub_1403711f0
    static SKD_METHOD char OutputMemContexts();         // sub_140371e80
    static SKD_METHOD char ResetMemContexts();          // sub_140371eb0
    static SKD_METHOD bool OutputTextureUseMap(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedArg /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */); // sub_140372170
    static SKD_METHOD char ToggleCombatAI();            // sub_140372bb0
    static SKD_METHOD char SetGlobalRadialBlur(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedArg /* src: GUESS (high) */, unsigned* auiOffset /* name src: FO4_PDB */); // sub_140373110
    static SKD_METHOD bool SetInputLerpGraph(const SCRIPT_PARAMETER* parameters /* src: FO4_PDB */, const char* data /* src: FO4_PDB */, TESObjectREFR* reference /* src: FO4_PDB */, TESObjectREFR* container /* src: FO4_PDB */, Script* script /* src: FO4_PDB */, ScriptLocals* locals /* src: FO4_PDB */, float* /*result*/, unsigned int* offset /* src: FO4_PDB */); // sub_1403732a0
    static SKD_METHOD bool ShowVarsFunction(const SCRIPT_PARAMETER* /*parameters*/, const char* /*data*/, TESObjectREFR* reference /* src: GUESS (high) */); // sub_140373d30
    static SKD_METHOD bool PlaceFurnTestFunction(const SCRIPT_PARAMETER* parameters, const char* data, TESObjectREFR* reference /* src: GUESS (high) */, TESObjectREFR* container, Script* script, ScriptLocals* locals, double* result, unsigned int* offset); // sub_140374dc0
    static SKD_METHOD char PrintHDRParamFunction();     // sub_1403769c0
    static SKD_METHOD char PlayVATSCamerasFunction(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* ctxA /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedArg /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */); // sub_140376c10
    static SKD_METHOD char ModifyFaceGen(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, PlayerCharacter* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* a7, unsigned* auiOffset /* name src: FO4_PDB */); // sub_1403782e0
    static SKD_METHOD char ForceCloseFiles();           // sub_14037bbd0
    static SKD_METHOD void AddPendingDisabledReference(long long item /* src: GUESS (high) */, char flag /* src: GUESS (medium) */); // sub_140345830
    static SKD_METHOD void AddPendingEnabledReference(long long item /* src: GUESS (medium) -- value to move between lists */); // sub_140345aa0
    static SKD_METHOD char SetConsoleOutputFileFunction(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* extra1 /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */); // sub_14037ad20
    static SKD_METHOD bool GameModeFunction(SCRIPT_PARAMETER* self /* src: GUESS (low) */, void* scriptData__p, TESObjectREFR* ref /* src: GUESS (low) */, TESObjectREFR* container /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* locals /* src: GUESS (low) */, double* result /* src: GUESS (medium) */); // sub_140352f10
    SKD_METHOD char ParseRefParameter(long long data /* src: GUESS (low) */, TESObjectREFR* flag /* src: GUESS (low) */, TESObjectREFR* a4 /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* owner /* src: GUESS (medium) */, long long* outValue /* src: GUESS (medium) */, int* off /* src: GUESS (low) */); // sub_1403570f0
    SKD_METHOD char EvaluateFormCondition(/* src: GUESS (medium) */ char* data, /* src: GUESS (medium) */ TESObjectREFR* flags, /* src: GUESS (low) */ TESObjectREFR* a4, /* src: GUESS (low) */ Script* script, void* owner__p, /* src: GUESS (medium) */ long long* outValue, /* src: GUESS (high) */ unsigned* off /* src: GUESS (medium) */); // sub_1403571b0
    SKD_METHOD bool ParseOwnershipCondition(char* data /* src: GUESS (medium) */, TESObjectREFR* a3, TESObjectREFR* a4, Script* script /* src: GUESS (medium) */, void* owner__p, unsigned long long* outValue /* src: GUESS (medium) */, unsigned* off /* src: GUESS (medium) */); // sub_140357270
    SKD_METHOD char ParseRefParamCondition(char* data /* src: GUESS (medium) */, TESObjectREFR* gate /* src: GUESS (low) */, TESObjectREFR* extra /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, void* owner__p, long long* outValue /* src: GUESS (medium) */, unsigned* off /* src: GUESS (medium) */); // sub_140357330
    SKD_METHOD bool ParseKeywordParameter(char* data /* src: GUESS (medium) */, TESObjectREFR* flag /* src: GUESS (low) */, TESObjectREFR* otherRef /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, void* owner__p, long long* outValue /* src: GUESS (medium) */, unsigned* offset /* src: GUESS (medium) */); // sub_140357660
    SKD_METHOD char ParseFlagParameter(char* data /* src: GUESS (medium) */, TESObjectREFR* paramA /* src: GUESS (low) */, TESObjectREFR* paramB /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, long long* outFlag /* src: GUESS (high) */, unsigned* offset /* src: GUESS (medium) */); // sub_140357f40
    SKD_METHOD char ParseFlagParameters(char* data /* src: GUESS (medium) */, TESObjectREFR* ownerCheckEnabled /* src: GUESS (low) */, TESObjectREFR* extra4 /* src: GUESS (low) */, Script* scriptRef /* src: GUESS (low) */, void* owner__p, unsigned long long* outFlag /* src: GUESS (medium) */, int* off /* src: GUESS (medium) */); // sub_140358000
    static SKD_METHOD char OnSayToDoneFunction(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, long long data /* src: GUESS (medium) */, TESObjectREFR* refA /* src: GUESS (low) */, TESObjectREFR* refB /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, long long* outValue /* src: GUESS (medium) */, int* outOffset /* src: GUESS (medium) */); // sub_140358110
};

static_assert(sizeof(Script) == 0x80, "Script layout");
static_assert(offsetof(Script, sourceFiles) == 0x08, "Script layout");
static_assert(offsetof(Script, formFlags) == 0x10, "Script layout");
static_assert(offsetof(Script, formID) == 0x14, "Script layout");
static_assert(offsetof(Script, inGameFormFlags) == 0x18, "Script layout");
static_assert(offsetof(Script, formType) == 0x1A, "Script layout");
static_assert(offsetof(Script, pad1B) == 0x1B, "Script layout");
static_assert(offsetof(Script, pad1C) == 0x1C, "Script layout");
static_assert(offsetof(Script, header) == 0x20, "Script layout");
static_assert(offsetof(Script, pad34) == 0x34, "Script layout");
static_assert(offsetof(Script, text) == 0x38, "Script layout");
static_assert(offsetof(Script, data) == 0x40, "Script layout");
static_assert(offsetof(Script, profilerTimer) == 0x48, "Script layout");
static_assert(offsetof(Script, questScriptDelay) == 0x4C, "Script layout");
static_assert(offsetof(Script, questScriptGetSecondsBuffer) == 0x50, "Script layout");
static_assert(offsetof(Script, pad54) == 0x54, "Script layout");
static_assert(offsetof(Script, parentQuest) == 0x58, "Script layout");
static_assert(offsetof(Script, refObjects) == 0x60, "Script layout");
static_assert(offsetof(Script, variables) == 0x70, "Script layout");
