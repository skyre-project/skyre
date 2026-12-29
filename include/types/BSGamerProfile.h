// BSGamerProfile -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSGamerProfile.cpp, src/engine/bsinput/BSGamerProfile.cpp;
// keep it in step with the class file.
// REAL BASES: BSTEventSink<BSSaveDataEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<BSSaveDataEvent>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTEventSink<BSSaveDataEvent>=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTEvent.h"

struct BSSaveDataEvent;

struct BSGamerProfile;

struct BSGamerProfile_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSGamerProfile* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
    /* 002 */ void* SaveControls;  // src: FO4_PDB
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
};
static_assert(sizeof(BSGamerProfile_vtbl) == 0x40, "BSGamerProfile vtable");

struct BSGamerProfile : public BSTEventSinkT<BSSaveDataEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSGamerProfile();                   // slot 000
    virtual BSEventNotifyControl ProcessEvent(const BSSaveDataEvent* a_event, BSTEventSourceT<BSSaveDataEvent>* a_eventSource) override; // slot 001  retail: sub_140d02b90
    virtual void SaveControls(uint8_t* a2, uint32_t a3); // slot 002  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void vf3();                                 // slot 003  signature unknown
    virtual void vf4();                                 // slot 004  signature unknown
    virtual void vf5();                                 // slot 005  signature unknown
    virtual void vf6();                                 // slot 006  signature unknown
    virtual void vf7();                                 // slot 007  signature unknown

    // flat union member was: const BSGamerProfile_vtbl* vtbl;              // classhdr: vtable access

    clib::BSTArray<void> profileEventSource;  // 08  BSTArray<void>  // src: GUESS (confidence: high) (sinks of the profile event register here and ProcessEvent sends through it)
    uint8_t unk20[16];                        // 20  std::uint8_t [0x10]
    uint8_t unk30[8];                         // 30  std::uint8_t [0x8]
    uint8_t unk38[16];                        // 38  std::uint8_t [0x10]
    uint8_t unk48[8];                         // 48  std::uint8_t [0x8]
    uint64_t unk50;                           // 50  std::uint64_t
    uint8_t unk58;                            // 58  std::uint8_t
    unsigned char _pad_59[0x7];
    uint64_t unk60;                           // 60  std::uint64_t
    uint32_t unk68;                           // 68  std::uint32_t
    unsigned char _pad_6C[0x4];
    uint64_t unk70;                           // 70  std::uint64_t
    uint64_t unk78;                           // 78  std::uint64_t
    uint32_t unk80;                           // 80  std::uint32_t
    unsigned char _pad_84[0x4];
    uint64_t unk88;                           // 88  std::uint64_t
    uint64_t unk90;                           // 90  std::uint64_t
    uint32_t unk98;                           // 98  std::uint32_t
    unsigned char _pad_9C[0x4];
    uint64_t unkA0;                           // A0  std::uint64_t
    uint64_t unkA8;                           // A8  std::uint64_t
    uint32_t unkB0;                           // B0  std::uint32_t
    unsigned char _pad_B4[0x4];
    uint64_t unkB8;                           // B8  std::uint64_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSGamerProfile* Construct();             // sub_140d02dc0
    SKD_METHOD BSGamerProfile* DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */);       // sub_140d03090
    SKD_METHOD void** Destruct();                       // sub_140d028f0
    SKD_METHOD BSEventNotifyControl ProcessEvent_140d02b90(char* event /* src: GUESS (medium) */); // sub_140d02b90
};

static_assert(sizeof(BSGamerProfile) == 0xC0, "BSGamerProfile layout");
static_assert(offsetof(BSGamerProfile, profileEventSource) == 0x08, "BSGamerProfile layout");
static_assert(offsetof(BSGamerProfile, unk20) == 0x20, "BSGamerProfile layout");
static_assert(offsetof(BSGamerProfile, unk30) == 0x30, "BSGamerProfile layout");
static_assert(offsetof(BSGamerProfile, unk38) == 0x38, "BSGamerProfile layout");
static_assert(offsetof(BSGamerProfile, unk48) == 0x48, "BSGamerProfile layout");
static_assert(offsetof(BSGamerProfile, unk50) == 0x50, "BSGamerProfile layout");
static_assert(offsetof(BSGamerProfile, unk58) == 0x58, "BSGamerProfile layout");
static_assert(offsetof(BSGamerProfile, unk60) == 0x60, "BSGamerProfile layout");
static_assert(offsetof(BSGamerProfile, unk68) == 0x68, "BSGamerProfile layout");
static_assert(offsetof(BSGamerProfile, unk70) == 0x70, "BSGamerProfile layout");
static_assert(offsetof(BSGamerProfile, unk78) == 0x78, "BSGamerProfile layout");
static_assert(offsetof(BSGamerProfile, unk80) == 0x80, "BSGamerProfile layout");
static_assert(offsetof(BSGamerProfile, unk88) == 0x88, "BSGamerProfile layout");
static_assert(offsetof(BSGamerProfile, unk90) == 0x90, "BSGamerProfile layout");
static_assert(offsetof(BSGamerProfile, unk98) == 0x98, "BSGamerProfile layout");
static_assert(offsetof(BSGamerProfile, unkA0) == 0xA0, "BSGamerProfile layout");
static_assert(offsetof(BSGamerProfile, unkA8) == 0xA8, "BSGamerProfile layout");
static_assert(offsetof(BSGamerProfile, unkB0) == 0xB0, "BSGamerProfile layout");
static_assert(offsetof(BSGamerProfile, unkB8) == 0xB8, "BSGamerProfile layout");
