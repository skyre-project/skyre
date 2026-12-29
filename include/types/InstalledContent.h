// InstalledContent -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/InstalledContent.cpp, src/game/misc/InstalledContent_p2.cpp, src/game/misc/InstalledContent_p3.cpp;
// keep it in step with the class file.
// REAL BASES: BSTSingletonSDM (the family header of BSTSingletonSDM<InstalledContent,BSTSingletonSDMOpStaticBuffer>) at 08, BSTEventSink (the family header of BSTEventSink<TESLoadGameEvent>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTSingletonSDM=8, BSTEventSink=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTSingletonSDM.h"
#include "types/BSTEventSink.h"

struct Struct_14060b5e0;
struct InstalledContent;

struct InstalledContent_vtbl {
    /* 000 */ void* (*__vecDelDtor)(InstalledContent* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(InstalledContent_vtbl) == 0x10, "InstalledContent vtable");

struct Rec;  // classhdr: method type
struct InstalledContent : public BSTSingletonSDM, public BSTEventSink {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~InstalledContent();                 // slot 000
    virtual int32_t ProcessEvent(const void* event, void* eventSource) override; // slot 001  retail: sub_140609560

    // flat union member was: const InstalledContent_vtbl* vtbl;            // classhdr: vtable access

    unsigned char _pad_8[0x8];
    uint64_t unk10;                           // 10  std::uint64_t
    uint8_t isInitialized;                    // 18  std::uint8_t  // src: GUESS (confidence: high) (set at the end of Init, cleared by Reset, gates ProcessEvent)
    unsigned char _pad_19[0x7];
    Struct_14060b5e0* dataFolderContent;      // 20  (retail code: Struct_14060b5e0)  // src: GUESS (confidence: medium) (owned object that scans the data folder for archives and plugins)
    clib::BSTArray<void> pluginEntries;       // 28  BSTArray<void>  // src: GUESS (confidence: medium) (records added for plugin files not on the registered name list)
    clib::BSTArray<void> registeredPluginEntries; // 40  BSTArray<void>  // src: GUESS (confidence: medium) (records added for plugin files found on the registered name list)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD InstalledContent* ScriptEventSource();   // sub_140607ce0
    SKD_METHOD BSEventNotifyControl ProcessEvent();     // sub_140609560
    SKD_METHOD InstalledContent* DeletingDtor(unsigned int flags /* src: GUESS (medium) (bit 0 selects delete of the 0x58 block) */);       // sub_14060ae60
    SKD_METHOD void UpdateItemEntries();                // sub_140607f40
    SKD_METHOD unsigned char HasEntry(char* rec /* src: GUESS (low) */); // sub_1406081b0
    SKD_METHOD void* BSPlatform_AddNameValueEntry(const char* name /* src: GUESS (low) */, const char* value /* src: GUESS (low) */); // sub_140608580
    SKD_METHOD unsigned int AddEntry(void* inputs__p, void* srcRec__p, char* extra /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, char flag /* src: GUESS (low) */); // sub_140608d30
    SKD_METHOD unsigned int ProcessModChange(void* changeRecord /* src: GUESS (medium) */, bool releaseRecord /* src: GUESS (medium) */); // sub_1406092d0
    SKD_METHOD __int64 FindEntry(char* key /* src: GUESS (medium) */); // sub_140609e40
    SKD_METHOD long long Init();                        // sub_140607ee0
    SKD_METHOD void Reset();                            // sub_140609580
    SKD_METHOD bool CallField20();                      // sub_140608090
    SKD_METHOD void RemoveNamedEntry(void* entry__p);   // sub_14060a120
    SKD_METHOD void AddRecord(const char* name /* src: GUESS (medium) */, const char* name2 /* src: GUESS (medium) */, Rec* src /* src: GUESS (medium) */); // sub_140608470
    SKD_METHOD void CollectAndDispatchRecords();        // sub_1406096d0
    SKD_METHOD unsigned ProcessDataFileNames(clib::BSTArray<void>* names /* src: GUESS (medium) */); // sub_14060a220
    SKD_METHOD int LoadDataFile(const char** name /* src: GUESS (medium) requested file name */); // sub_14060a410
    SKD_METHOD unsigned InstalledContent_ActivateNamedEntry(char* name /* src: GUESS (high) */); // sub_140609440
};

static_assert(sizeof(InstalledContent) == 0x58, "InstalledContent layout");
static_assert(offsetof(InstalledContent, unk10) == 0x10, "InstalledContent layout");
static_assert(offsetof(InstalledContent, isInitialized) == 0x18, "InstalledContent layout");
static_assert(offsetof(InstalledContent, dataFolderContent) == 0x20, "InstalledContent layout");
static_assert(offsetof(InstalledContent, pluginEntries) == 0x28, "InstalledContent layout");
static_assert(offsetof(InstalledContent, registeredPluginEntries) == 0x40, "InstalledContent layout");
