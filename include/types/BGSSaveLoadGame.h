// BGSSaveLoadGame -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSSaveLoadGame.cpp, src/shared/tesforms/BGSSaveLoadGame_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BGSLoadFormData;
struct BGSSaveLoadChangesMap;

struct TESForm;  // classhdr: method type
struct NiBinaryStream;  // classhdr: method type
struct Struct_140619cd0;  // classhdr: method type
struct Opaque_140619cd0_saveCtx;  // classhdr: method type
struct TESObjectCELL;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct BSSaveDataSystemUtilityFile;  // classhdr: method type
struct BGSSaveLoadGame {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    clib::TESFileCollection savedFiles;       // 00  TESFileCollection
    clib::BGSSaveLoadFormIDMap worldspaceFormIDMap; // 30  BGSSaveLoadFormIDMap
    clib::BSTScatterTable queuedInitPackageLocations; // 98  BSTHashMap<std::uint32_t, ActorHandle>
    clib::BGSSaveLoadReferencesMap references; // C8  BGSSaveLoadReferencesMap
    clib::BSTScatterTable changedFormIDs;     // 158  BSTHashMap<FormID, FormID>
    clib::BGSConstructFormsInAllFilesMap reconstructFormsMap; // 188  BGSConstructFormsInAllFilesMap
    clib::BGSSaveLoadQueuedSubBufferMap queuedSubBuffersMap; // 208  BGSSaveLoadQueuedSubBufferMap
    clib::BGSSaveLoadFormIDMap formIDMap;     // 298  BGSSaveLoadFormIDMap
    clib::BGSSaveLoadHistory history;         // 300  BGSSaveLoadHistory
    clib::BSTArray<BGSLoadFormData*> loadFormData; // 318  BSTArray<BGSLoadFormData*>
    BGSSaveLoadChangesMap* changesMap;        // 330  BGSSaveLoadChangesMap*
    BGSSaveLoadChangesMap* oldChangesMap;     // 338  BGSSaveLoadChangesMap*
    uint32_t globalFlags;                     // 340  REX::TEnumSet<GlobalFlags, std::uint32_t>
    uint8_t currentMinorVersion;              // 344  std::uint8_t
    uint8_t hasPluginMismatch;                // 345  // src: GUESS (confidence: medium) (set when the active plugins do not compare equal to the saved ones)
    unsigned char _pad_346[0x2];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void LoadGameFormData(BSSaveDataSystemUtilityFile* stream /* src: GUESS (medium) */, char* form /* src: GUESS (medium) */); // sub_140616990
    SKD_METHOD char AddChange(int* form /* src: GUESS (low) */, unsigned flags /* src: GUESS (medium) */, char force /* src: GUESS (medium) */); // sub_140616ce0
    SKD_METHOD bool IsFormUnloaded(unsigned int id /* src: GUESS (medium) */); // sub_140618150
    SKD_METHOD unsigned char RemoveChange(TESForm* form /* src: GUESS (high) */, int extra /* src: GUESS (low) */);  // sub_140616e80
    SKD_METHOD unsigned CheckInitialData(NiBinaryStream* readCtx /* src: GUESS (low) */, Struct_140619cd0* rec__p, Opaque_140619cd0_saveCtx* saveCtx /* src: GUESS (low) */);        // sub_140619cd0
    static __declspec(noinline) void Create();                    // sub_140615500
    SKD_METHOD void RevertCurrentChanges(BGSSaveLoadChangesMap* newMap /* src: GUESS (medium) */, void* ctx__p); // sub_140615690
    SKD_METHOD void InitForms(bool flag /* src: GUESS (medium) */);               // sub_140615af0
    SKD_METHOD unsigned int LoadCell(TESObjectCELL* cell /* src: GUESS (medium) */, BGSLoadGameBuffer* loadBuffer /* src: GUESS (medium) */);           // sub_1406167c0
    SKD_METHOD bool HasReferenceChangedCells(unsigned id); // sub_140616910
    SKD_METHOD void ClearForm(TESForm* apForm /* name src: FO4_PDB */); // sub_140617df0
    SKD_METHOD void ClearFormID(unsigned formKey /* src: GUESS (low) */); // sub_140617f20
    SKD_METHOD unsigned int GetChangedFormID(unsigned int key /* src: GUESS (medium) 32-bit form key */); // sub_1406180b0
    SKD_METHOD unsigned GetConvertedFormID(unsigned handle /* src: GUESS (medium) */); // sub_1406181c0
    SKD_METHOD char LoadForm(TESForm* form /* src: GUESS (medium) */, BGSLoadFormBuffer* loadCtx /* src: GUESS (low) */); // sub_140616160
    SKD_METHOD void CleanupExpiredData();               // sub_1406170c0
    SKD_METHOD unsigned* SaveGame(void* stream__p);     // sub_140618260
    SKD_METHOD void UnloadForm(TESObjectREFR* apForm /* name src: FO4_PDB */, bool abUnloadWhileLoadingSaveGame /* name src: FO4_PDB */); // sub_140616430
    SKD_METHOD void RemoveChanges(TESObjectREFR* form /* src: GUESS (medium) */); // sub_140616ee0
    SKD_METHOD void RevertAllChanges();                 // sub_140617070
    SKD_METHOD long long LoadPluginList(BSSaveDataSystemUtilityFile* stream /* src: GUESS (low) */); // sub_140614f40
    SKD_METHOD BGSSaveLoadGame* Construct_140615280(); // sub_140615280
    SKD_METHOD void Destruct_140615400();               // sub_140615400
    SKD_METHOD bool ShouldUnloadForm(clib::BSTArray<void>* obj /* src: GUESS (low) */); // sub_140616740
    SKD_METHOD bool ShouldAddChanges(TESForm* apForm /* name src: FO4_PDB */, bool abForceAdd /* name src: FO4_PDB */); // sub_140616c40
    SKD_METHOD char ClearChanges(int key);              // sub_140617030
    SKD_METHOD bool AddChangedFormID(unsigned int oldFormId /* src: GUESS (medium) */, unsigned int newFormId /* src: GUESS (medium) */); // sub_140618000
    SKD_METHOD bool IsFormIDInUse(unsigned int b);      // sub_140618130
    SKD_METHOD unsigned int GetCurrentMinorVersion();   // sub_140618230
    SKD_METHOD void SavePluginList(NiBinaryStream* record /* src: GUESS (medium) */, unsigned char count8 /* src: GUESS (low) */, unsigned short count16 /* src: GUESS (low) */); // sub_140619670
    SKD_METHOD void QueueInitPackageLocations(TESObjectREFR* ref /* src: GUESS (medium) */); // sub_14061a410
    SKD_METHOD void CancelInitPackageLocations(TESForm* form /* src: GUESS (high) */); // sub_14061a4a0
    SKD_METHOD void PerformQueuedInitPackageLocations(); // sub_14061a590
    SKD_METHOD unsigned char LoadForm_160b0(TESObjectREFR* target /* src: GUESS (low) */); // sub_1406160b0
    SKD_METHOD bool ShutdownCellItemVisitor(TESForm* item, void* passthru__p); // sub_140616de0
    SKD_METHOD void* GetChangeFlags(void* out__p, void* src__p); // sub_140616e00
    SKD_METHOD bool ShouldRemoveChanges(const uint32_t* form /* src: GUESS (medium) */); // sub_140616e30
    SKD_METHOD void SavePlayerStateRecords(BSSaveDataSystemUtilityFile* stream /* src: GUESS (medium) */); // sub_140619400
    SKD_METHOD void Destruct_14061aef0();               // sub_14061aef0
};

static_assert(sizeof(BGSSaveLoadGame) == 0x348, "BGSSaveLoadGame layout");
static_assert(offsetof(BGSSaveLoadGame, savedFiles) == 0x00, "BGSSaveLoadGame layout");
static_assert(offsetof(BGSSaveLoadGame, worldspaceFormIDMap) == 0x30, "BGSSaveLoadGame layout");
static_assert(offsetof(BGSSaveLoadGame, queuedInitPackageLocations) == 0x98, "BGSSaveLoadGame layout");
static_assert(offsetof(BGSSaveLoadGame, references) == 0xC8, "BGSSaveLoadGame layout");
static_assert(offsetof(BGSSaveLoadGame, changedFormIDs) == 0x158, "BGSSaveLoadGame layout");
static_assert(offsetof(BGSSaveLoadGame, reconstructFormsMap) == 0x188, "BGSSaveLoadGame layout");
static_assert(offsetof(BGSSaveLoadGame, queuedSubBuffersMap) == 0x208, "BGSSaveLoadGame layout");
static_assert(offsetof(BGSSaveLoadGame, formIDMap) == 0x298, "BGSSaveLoadGame layout");
static_assert(offsetof(BGSSaveLoadGame, history) == 0x300, "BGSSaveLoadGame layout");
static_assert(offsetof(BGSSaveLoadGame, loadFormData) == 0x318, "BGSSaveLoadGame layout");
static_assert(offsetof(BGSSaveLoadGame, changesMap) == 0x330, "BGSSaveLoadGame layout");
static_assert(offsetof(BGSSaveLoadGame, oldChangesMap) == 0x338, "BGSSaveLoadGame layout");
static_assert(offsetof(BGSSaveLoadGame, globalFlags) == 0x340, "BGSSaveLoadGame layout");
static_assert(offsetof(BGSSaveLoadGame, currentMinorVersion) == 0x344, "BGSSaveLoadGame layout");
static_assert(offsetof(BGSSaveLoadGame, hasPluginMismatch) == 0x345, "BGSSaveLoadGame layout");
