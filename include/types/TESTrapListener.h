// TESTrapListener -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESTrapListener/TESTrapListener.cpp, src/shared/tesforms/TESTrapListener/TESTrapListener_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BGSZoneTargetListener at 00, bhkTrapListener at 10 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSZoneTargetListener=0, bhkTrapListener=10
// inherit.py: was _pad_1D -> bhkEntityListener::_pad_D
// inherit.py: was __vftable_bhkTrapListener_ -> the vtable pointer of base bhkTrapListener at 10
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSZoneTargetListener.h"
#include "types/bhkTrapListener.h"

struct TrapListenerNode;
struct TESTrapListener;

struct Opaque_140408120_ctx;  // classhdr: method type
struct Struct_140408200;  // classhdr: method type
struct TrapEntry;  // classhdr: method type
struct Struct_14068a450;  // classhdr: method type
struct hkpPhantom;  // classhdr: method type
struct TESTrapListener_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* CreateZoneEntry;  // src: LE_MAP
    /* 002 */ void* CreateTargetEntry;  // src: LE_MAP
};
static_assert(sizeof(TESTrapListener_vtbl) == 0x18, "TESTrapListener vtable");

struct BGSZoneTargetListener;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct TESTrapListener : public BGSZoneTargetListener, public bhkTrapListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESTrapListener();                  // slot 000
    virtual ZoneEntry* CreateZoneEntry(int* priority /* src: GUESS (medium) */, Struct_14068a450* owner /* src: GUESS (low) */) override; // slot 001  retail: sub_140408eb0

    // flat union member was: const TESTrapListener_vtbl* vtbl;             // classhdr: vtable access

    TrapListenerNode* triggerHead;            // 30  (retail code: TrapListenerNode)  // src: GUESS (confidence: medium) (first node of the list of trigger entries)
    uint8_t hasJustLoaded;                    // 38  std::uint8_t  // src: GUESS (confidence: medium) (set when a load ends, cleared after the next update)
    unsigned char _pad_39[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESTrapListener* Construct();            // sub_1404078c0
    SKD_METHOD long long ProcessListeners(float f /* src: GUESS (low) */); // sub_140407b30
    SKD_METHOD unsigned FindByKey(unsigned* key /* src: GUESS (medium) */); // sub_140407e00
    SKD_METHOD void entityRemovedCallback(char* record /* src: GUESS (medium) */); // sub_140407e40
    __declspec(noinline) long long phantomAddedCallback(char* refr /* src: GUESS (low) */); // sub_140407fc0
    SKD_METHOD bool ContactPointAddedCallback(Opaque_140408120_ctx* ctx /* src: GUESS (low) */); // sub_140408120
    SKD_METHOD bool ContactPointRemovedCallback(Struct_140408200* collisionEvent /* src: GUESS (low) */); // sub_140408200
    SKD_METHOD TESTrapListener* DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */);       // sub_140408940
    __declspec(noinline) TrapEntry* CreateTrapEntry(int* src /* src: GUESS (medium) */, Struct_14068a450* initArg /* src: GUESS (low) */); // sub_140408eb0
    SKD_METHOD void ClearNodes();                       // sub_1404079c0
    SKD_METHOD char MatchesTriggerTypeForHandle(int* handleIn /* src: GUESS (medium) */, int* keyIn /* src: GUESS (medium) */); // sub_140407cc0
    SKD_METHOD void phantomRemovedCallback(hkpPhantom* rec); // sub_140407f10
    SKD_METHOD void** Destruct_140407920();                       // sub_140407920
    SKD_METHOD void UnregisterTrap(int* targetId /* src: GUESS (medium) */); // sub_140407bc0
    static SKD_METHOD BGSZoneTargetListener* GetListener(TESObjectREFR* self); // sub_140407aa0
    static SKD_METHOD __int64 GetListener_140407a10(int* handle /* src: GUESS (high) */); // sub_140407a10
};

static_assert(sizeof(TESTrapListener) == 0x40, "TESTrapListener layout");
static_assert(offsetof(TESTrapListener, zones) == 0x08, "TESTrapListener layout");
// inherit.py: base bhkTrapListener at 0x10 (was offsetof(TESTrapListener, __vftable_bhkTrapListener_); `inherit.py verify` checks it)
static_assert(offsetof(TESTrapListener, unk08) == 0x18, "TESTrapListener layout");
static_assert(offsetof(TESTrapListener, isEnabled) == 0x1C, "TESTrapListener layout");
static_assert(offsetof(TESTrapListener, trackedObjects) == 0x20, "TESTrapListener layout");
static_assert(offsetof(TESTrapListener, __vftable_hkpPhantomListener_) == 0x28, "TESTrapListener layout");
static_assert(offsetof(TESTrapListener, triggerHead) == 0x30, "TESTrapListener layout");
static_assert(offsetof(TESTrapListener, hasJustLoaded) == 0x38, "TESTrapListener layout");
