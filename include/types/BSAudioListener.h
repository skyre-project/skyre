// BSAudioListener -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsaudio/BSAudioListener.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSAudioListener;

struct BSAudioListener_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSAudioListener* self, unsigned int flags);
    /* 001 */ void* Init;  // src: LE_MAP
    /* 002 */ void* SetPosition;  // src: LE_MAP
    /* 003 */ void* Update;  // src: LE_MAP
    /* 004 */ void* SetOrientation;  // src: LE_MAP
    /* 005 */ void* SetVelocityVector;  // src: LE_MAP
};
static_assert(sizeof(BSAudioListener_vtbl) == 0x30, "BSAudioListener vtable");

struct BSAudioListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSAudioListener();                  // slot 000
    virtual void Init();                                // slot 001  signature unknown
    virtual __int64 SetPosition(float* newPos);         // slot 002  signature: slot_sigs.csv (sigunify)
    virtual void Update();                              // slot 003  signature unknown
    virtual void SetOrientation();                      // slot 004  signature unknown
    virtual void SetVelocityVector();                   // slot 005  signature unknown

    // flat union member was: const BSAudioListener_vtbl* vtbl;             // classhdr: vtable access

    clib::NiPoint3 listenerPosition;          // 08  NiPoint3
    uint32_t unk14;                           // 14  std::uint32_t
    uint64_t unk18;                           // 18  std::uint64_t
    uint64_t unk20;                           // 20  std::uint64_t
    uint64_t unk28;                           // 28  std::uint64_t
    uint64_t unk30;                           // 30  std::uint64_t
    uint32_t lastPositionTick;                // 38  std::uint32_t  // src: GUESS (confidence: medium) (tick of the last SetPosition, used to compute listener speed)
    float velocity;                           // 3C  // src: FO4_PDB (confidence: medium) BSAudioListener::fVelocity (float right after the update time holding the listener speed)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSAudioListener* DeletingDtor(unsigned int flags);       // sub_140cd6980
};

static_assert(sizeof(BSAudioListener) == 0x40, "BSAudioListener layout");
static_assert(offsetof(BSAudioListener, listenerPosition) == 0x08, "BSAudioListener layout");
static_assert(offsetof(BSAudioListener, unk14) == 0x14, "BSAudioListener layout");
static_assert(offsetof(BSAudioListener, unk18) == 0x18, "BSAudioListener layout");
static_assert(offsetof(BSAudioListener, unk20) == 0x20, "BSAudioListener layout");
static_assert(offsetof(BSAudioListener, unk28) == 0x28, "BSAudioListener layout");
static_assert(offsetof(BSAudioListener, unk30) == 0x30, "BSAudioListener layout");
static_assert(offsetof(BSAudioListener, lastPositionTick) == 0x38, "BSAudioListener layout");
static_assert(offsetof(BSAudioListener, velocity) == 0x3C, "BSAudioListener layout");
