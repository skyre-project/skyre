// InventoryEntryData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/InventoryEntryData/InventoryEntryData.cpp, src/game/misc/InventoryEntryData/InventoryEntryData_p2.cpp, src/game/misc/InventoryEntryData/InventoryEntryData_p3.cpp, src/game/misc/InventoryEntryData/InventoryEntryData_p4.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct ExtraDataList;
struct TESBoundObject;

struct Struct_140464aa0;  // classhdr: method type
struct Opaque_140764ab0_logSink;  // classhdr: method type
struct Struct_140178f70;  // classhdr: method type
struct MagicItem;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct ActorValueOwner;  // classhdr: method type
struct PlayerCharacter;  // classhdr: method type
struct BaseExtraList;  // classhdr: method type
struct InventoryEntryData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    TESBoundObject* object;                   // 00
    clib::BSSimpleList<ExtraDataList*>* extraLists; // 08  BSSimpleList<ExtraDataList*>*
    int32_t countDelta;                       // 10  std::int32_t
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* DeepCopy(Struct_140464aa0* src /* src: GUESS (high) */); // sub_140227f70
    SKD_METHOD int GetValue();                          // sub_1402289c0
    SKD_METHOD void* GetFavoriteExtraList();            // sub_140228c60
    SKD_METHOD unsigned char IsOwnedBy_Impl(char* actor /* src: GUESS (low) */, char* target /* src: GUESS (low) */, unsigned char fallbackResult /* src: GUESS (medium) */); // sub_140229900
    SKD_METHOD void PoisonObject(void* ctx /* src: GUESS (low) */, int flags /* src: GUESS (low) */); // sub_14022a1c0
    SKD_METHOD unsigned NormalizeAndCountNonStackableExtraLists(); // sub_14022ad60
    SKD_METHOD char LogDiagnostic(Opaque_140764ab0_logSink* logSink /* src: GUESS (low) */); // sub_140764ab0
    SKD_METHOD MagicItem* GetEnchantment();             // sub_14022a290
    SKD_METHOD int GetExtraDataIntValue();              // sub_140228760
    SKD_METHOD float GetMaxExtraListValue();            // sub_1402287c0
    SKD_METHOD long long GetPoison();                   // sub_140228cb0
    SKD_METHOD void ProcessHeadExtraData();             // sub_140228cf0
    SKD_METHOD char HasMatchingExtraList_140229040();   // sub_140229040
    SKD_METHOD char HasAnyMatchingExtraList();          // sub_1402290f0
    SKD_METHOD int GetCountWithMatchingExtraData();     // sub_140229130
    SKD_METHOD char HasEquippedExtraList();             // sub_1402291f0
    SKD_METHOD unsigned int GetItemCategoryCode();      // sub_1402294f0
    SKD_METHOD bool IsOwnedBy(PlayerCharacter* owner /* src: GUESS (medium) */, bool defaultResult /* src: GUESS (medium) */); // sub_1402297b0
    SKD_METHOD void ClearExtraLists();                  // sub_140228200
    SKD_METHOD float GetRoundedValue();                 // sub_140228940
    SKD_METHOD bool HasNonStackableEntry(bool flag /* src: GUESS (low) */); // sub_140228d80
    SKD_METHOD int SumListDeltas();                     // sub_140229080
    SKD_METHOD void PruneExtraLists();                  // sub_1402291a0
    SKD_METHOD char HasMatchingExtraList();             // sub_140228d30
    SKD_METHOD InventoryEntryData* EntryData(TESForm* entryList /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */); // sub_140227ef0
    SKD_METHOD BaseExtraList* GetWornExtra(char flag /* src: GUESS (medium) */);          // sub_140228e10
    SKD_METHOD void Destruct_140228110();               // sub_140228110
    SKD_METHOD bool HasExtra(unsigned char key /* src: GUESS (low) */); // sub_1402286c0
};

static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData layout");
static_assert(offsetof(InventoryEntryData, object) == 0x00, "InventoryEntryData layout");
static_assert(offsetof(InventoryEntryData, extraLists) == 0x08, "InventoryEntryData layout");
static_assert(offsetof(InventoryEntryData, countDelta) == 0x10, "InventoryEntryData layout");
static_assert(offsetof(InventoryEntryData, pad14) == 0x14, "InventoryEntryData layout");
