// UISaveLoadManager -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/UISaveLoadManager.cpp, src/game/misc/UISaveLoadManager.cpp;
// keep it in step with the class file.
// REAL BASES: BSTSingletonSDM (the family header of BSTSingletonSDM<UISaveLoadManager,BSTSingletonSDMOpStaticBuffer>) at 10, BSTEventSink<BSSaveDataEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<BSSaveDataEvent>) at 00, BSTEventSink<BGSSaveLoadManagerEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<BGSSaveLoadManagerEvent>) at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTSingletonSDM=10, BSTEventSink<BSSaveDataEvent>=0, BSTEventSink<BGSSaveLoadManagerEvent>=8
// inherit.py: was __vftable_BSTEventSink_ -> the vtable pointer of base BSTEventSink<BGSSaveLoadManagerEvent> at 8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTSingletonSDM.h"
#include "types/BSTEvent.h"

struct BSSaveDataEvent;
struct BGSSaveLoadManagerEvent;

struct UISaveLoadManager;

struct Opaque_14098efd0_record;  // classhdr: method type
struct Struct_14098f110;  // classhdr: method type
struct UISaveLoadManager_vtbl {
    /* 000 */ void* (*__vecDelDtor)(UISaveLoadManager* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(UISaveLoadManager_vtbl) == 0x10, "UISaveLoadManager vtable");

struct FxDelegateArgs;  // classhdr: method type
struct BSUIMessageData;  // classhdr: method type
struct Struct_14098f170;  // classhdr: method type
struct UISaveLoadManager : public BSTSingletonSDM, public BSTEventSinkT<BSSaveDataEvent>, public BSTEventSinkT<BGSSaveLoadManagerEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~UISaveLoadManager();                // slot 000
    virtual BSEventNotifyControl ProcessEvent(const BSSaveDataEvent* a_event, BSTEventSourceT<BSSaveDataEvent>* a_eventSource) override; // slot 001  retail: sub_14098efd0
    virtual BSEventNotifyControl ProcessEvent(const BGSSaveLoadManagerEvent* a_event, BSTEventSourceT<BGSSaveLoadManagerEvent>* a_eventSource) override; // base BSTEventSink<BGSSaveLoadManagerEvent> at 8, slot 001  retail: sub_14098f110

    // flat union member was: const UISaveLoadManager_vtbl* vtbl;           // classhdr: vtable access

    void* __vftable_BSTSingletonSDM_;         // 10
    clib::BSScaleformExternalTexture screenshotTexture; // 18  BSScaleformExternalTexture
    clib::GFxValue entryList;                 // 30  GFxValue
    clib::BSFixedString menuName;             // 48  BSFixedString
    uint64_t nextSaveIndex;                   // 50  std::uint64_t  // src: GUESS (confidence: medium) (UpdateSaveLoadListLoading lists saves from this index and increments it per entry)
    uint64_t lastBatchUpdateTime;             // 58  std::uint64_t  // src: FO4_PDB +0x58 (old: unk58)
    uint8_t batchSize;                        // 60  std::uint8_t
    bool loadingSaves;                        // 61  // src: FO4_PDB (confidence: high) UISaveLoadManager::bLoadingSaves (flag cleared by ResetSaveList that drives list loading)
    uint16_t pad62;                           // 62  std::uint16_t
    unsigned char _pad_64[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD UISaveLoadManager* Shutdown();                 // sub_14098ee80
    SKD_METHOD BSEventNotifyControl QueueRecordMessage(Opaque_14098efd0_record* record /* src: GUESS (medium) */); // sub_14098efd0
    SKD_METHOD BSEventNotifyControl ProcessEvent(Struct_14098f110* event /* src: GUESS (high) */);           // sub_14098f110
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept;  // sub_1409915a0
    SKD_METHOD void ResetSaveList();                    // sub_14098f410
    SKD_METHOD char PrepSaveGameScreenshot(FxDelegateArgs* delegateArgs /* src: GUESS (medium) */); // sub_140990340
    SKD_METHOD char UISaveLoadManager_Menu_HandleUIResponse(BSUIMessageData* msg /* src: GUESS (medium) */, Struct_14098f170* target /* src: GUESS (low) */); // sub_14098f170
    SKD_METHOD long long Reset();                       // sub_14098f390
};

static_assert(sizeof(UISaveLoadManager) == 0x68, "UISaveLoadManager layout");
// inherit.py: base BSTEventSink<BGSSaveLoadManagerEvent> at 0x08 (was offsetof(UISaveLoadManager, __vftable_BSTEventSink_); `inherit.py verify` checks it)
static_assert(offsetof(UISaveLoadManager, __vftable_BSTSingletonSDM_) == 0x10, "UISaveLoadManager layout");
static_assert(offsetof(UISaveLoadManager, screenshotTexture) == 0x18, "UISaveLoadManager layout");
static_assert(offsetof(UISaveLoadManager, entryList) == 0x30, "UISaveLoadManager layout");
static_assert(offsetof(UISaveLoadManager, menuName) == 0x48, "UISaveLoadManager layout");
static_assert(offsetof(UISaveLoadManager, nextSaveIndex) == 0x50, "UISaveLoadManager layout");
static_assert(offsetof(UISaveLoadManager, lastBatchUpdateTime) == 0x58, "UISaveLoadManager layout");
static_assert(offsetof(UISaveLoadManager, batchSize) == 0x60, "UISaveLoadManager layout");
static_assert(offsetof(UISaveLoadManager, loadingSaves) == 0x61, "UISaveLoadManager layout");
static_assert(offsetof(UISaveLoadManager, pad62) == 0x62, "UISaveLoadManager layout");
