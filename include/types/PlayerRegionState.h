// PlayerRegionState -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/actors/PlayerRegionState.cpp, src/game/actors/PlayerRegionState_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSTEventSink<BGSActorCellEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<BGSActorCellEvent>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTEventSink<BGSActorCellEvent>=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTEvent.h"

struct BGSMusicType;
struct TESRegion;
struct PlayerRegionState;

struct BGSActorCellEvent;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct PlayerRegionState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(PlayerRegionState* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(PlayerRegionState_vtbl) == 0x10, "PlayerRegionState vtable");

struct PlayerRegionState : public BSTEventSinkT<BGSActorCellEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PlayerRegionState();                // slot 000
    virtual BSEventNotifyControl ProcessEvent(const BGSActorCellEvent* a_event, BSTEventSourceT<BGSActorCellEvent>* a_eventSource) override; // slot 001  retail: sub_140779410

    // flat union member was: const PlayerRegionState_vtbl* vtbl;           // classhdr: vtable access

    unsigned char __vftable_BSTSingletonSDM_[0x1];    // 08  void*
    uint8_t pad09;                            // 09  std::uint8_t
    unsigned char _pad_A[0x6];
    clib::BSTArray<void*> regionSounds;       // 10  BSTArray<void*>  // src: GUESS (confidence: high) (sounds gathered from the sound data of the player's regions, played by UpdateRegionSounds)
    clib::BSTArray<void*> borderRegions;      // 28  BSTArray<void*>  // src: GUESS (confidence: high) (regions with the border flag, whose point lists are tested against a position)
    bool isCellWithinBorder;                  // 40  // src: GUESS (confidence: medium) (set when all corners of the entered cell lie inside a border region area)
    bool isInBorderRegion;                    // 41  // src: GUESS (confidence: high) (result of the point in border region test; false means beyond the border)
    uint16_t pad42;                           // 42  std::uint16_t
    uint32_t pad44;                           // 44  std::uint32_t
    TESRegion* lastKnownWeatherRegion;        // 48
    BGSMusicType* musicType;                  // 50  // src: GUESS (confidence: medium) +0x50 (old: unk50)
    void* eventSource;                        // 58  BSTEventSource<BGSActorCellEvent>*

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSEventNotifyControl ProcessEvent(BGSActorCellEvent* a2); // sub_140779410
    SKD_METHOD PlayerRegionState* DeletingDtor(unsigned int flags);       // sub_140779c00
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* ctx /* src: GUESS (low) */);            // sub_1407799c0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* buffer /* src: GUESS (medium) save buffer read via sub_140637ab0 */); // sub_140779a10
    SKD_METHOD bool TestPointInRegions(void* a2__p);    // sub_1407798f0
};

static_assert(sizeof(PlayerRegionState) == 0x60, "PlayerRegionState layout");
static_assert(offsetof(PlayerRegionState, __vftable_BSTSingletonSDM_) == 0x08, "PlayerRegionState layout");
static_assert(offsetof(PlayerRegionState, pad09) == 0x09, "PlayerRegionState layout");
static_assert(offsetof(PlayerRegionState, regionSounds) == 0x10, "PlayerRegionState layout");
static_assert(offsetof(PlayerRegionState, borderRegions) == 0x28, "PlayerRegionState layout");
static_assert(offsetof(PlayerRegionState, isCellWithinBorder) == 0x40, "PlayerRegionState layout");
static_assert(offsetof(PlayerRegionState, isInBorderRegion) == 0x41, "PlayerRegionState layout");
static_assert(offsetof(PlayerRegionState, pad42) == 0x42, "PlayerRegionState layout");
static_assert(offsetof(PlayerRegionState, pad44) == 0x44, "PlayerRegionState layout");
static_assert(offsetof(PlayerRegionState, lastKnownWeatherRegion) == 0x48, "PlayerRegionState layout");
static_assert(offsetof(PlayerRegionState, musicType) == 0x50, "PlayerRegionState layout");
static_assert(offsetof(PlayerRegionState, eventSource) == 0x58, "PlayerRegionState layout");
