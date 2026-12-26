// BSXAudio2AudioListener -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsaudio/BSXAudio2AudioListener.cpp;
// keep it in step with the class file.
// REAL BASES: BSAudioListener at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSAudioListener=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSAudioListener.h"

struct BSXAudio2AudioListener;

struct BSXAudio2AudioListener_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSXAudio2AudioListener* self, unsigned int flags);
    /* 001 */ void* Init;  // src: LE_MAP
    /* 002 */ void* SetPosition;  // src: LE_MAP
    /* 003 */ void* Update;  // src: LE_MAP
    /* 004 */ void* SetOrientation;  // src: LE_MAP
    /* 005 */ void* SetVelocityVector;  // src: LE_MAP
    /* 006 */ void* SetVelocity;  // src: LE_MAP
};
static_assert(sizeof(BSXAudio2AudioListener_vtbl) == 0x38, "BSXAudio2AudioListener vtable");

struct BSXAudio2AudioListener : public BSAudioListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSXAudio2AudioListener();           // slot 000
    virtual void Init() override;                       // slot 001  retail: sub_140cd8c80
    virtual SKD_METHOD __int64 SetPosition(float* newPos /* src: GUESS (high) */) override; // slot 002  sub_140cd8c90
    virtual void SetOrientation() override;             // slot 004  retail: sub_140cd8d40
    virtual void SetVelocity();                         // slot 006  signature unknown

    // flat union member was: const BSXAudio2AudioListener_vtbl* vtbl;      // classhdr: vtable access

    uint64_t unk40;                           // 40  std::uint64_t
    uint64_t unk48;                           // 48  std::uint64_t
    uint64_t unk50;                           // 50  std::uint64_t
    uint64_t x3DListenerPositionX;            // 58  std::uint64_t  // src: FO4_PDB (confidence: high) BSXAudio2AudioListener::X3DListener.Position.x (SetPosition stores new x and z here, the same reordering as FO4)
    uint64_t x3dPositionZ;                    // 60  std::uint64_t  // src: GUESS (confidence: medium) (SetPosition stores the new y here, third component of the reordered position)
    uint64_t unk68;                           // 68  std::uint64_t
    uint64_t x3DListenerCone;                 // 70  std::uint64_t  // src: FO4_PDB (confidence: medium) BSXAudio2AudioListener::X3DListener.pCone (cleared in the constructor at the end of the listener block)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSXAudio2AudioListener* Construct();           // sub_140cd8b90
    SKD_METHOD BSXAudio2AudioListener* DeletingDtor(unsigned char flags /* src: GUESS (high) */);       // sub_140cd8dd0
};

static_assert(sizeof(BSXAudio2AudioListener) == 0x78, "BSXAudio2AudioListener layout");
static_assert(offsetof(BSXAudio2AudioListener, listenerPosition) == 0x08, "BSXAudio2AudioListener layout");
static_assert(offsetof(BSXAudio2AudioListener, unk14) == 0x14, "BSXAudio2AudioListener layout");
static_assert(offsetof(BSXAudio2AudioListener, unk18) == 0x18, "BSXAudio2AudioListener layout");
static_assert(offsetof(BSXAudio2AudioListener, unk20) == 0x20, "BSXAudio2AudioListener layout");
static_assert(offsetof(BSXAudio2AudioListener, unk28) == 0x28, "BSXAudio2AudioListener layout");
static_assert(offsetof(BSXAudio2AudioListener, unk30) == 0x30, "BSXAudio2AudioListener layout");
static_assert(offsetof(BSXAudio2AudioListener, lastPositionTick) == 0x38, "BSXAudio2AudioListener layout");
static_assert(offsetof(BSXAudio2AudioListener, velocity) == 0x3C, "BSXAudio2AudioListener layout");
static_assert(offsetof(BSXAudio2AudioListener, unk40) == 0x40, "BSXAudio2AudioListener layout");
static_assert(offsetof(BSXAudio2AudioListener, unk48) == 0x48, "BSXAudio2AudioListener layout");
static_assert(offsetof(BSXAudio2AudioListener, unk50) == 0x50, "BSXAudio2AudioListener layout");
static_assert(offsetof(BSXAudio2AudioListener, x3DListenerPositionX) == 0x58, "BSXAudio2AudioListener layout");
static_assert(offsetof(BSXAudio2AudioListener, x3dPositionZ) == 0x60, "BSXAudio2AudioListener layout");
static_assert(offsetof(BSXAudio2AudioListener, unk68) == 0x68, "BSXAudio2AudioListener layout");
static_assert(offsetof(BSXAudio2AudioListener, x3DListenerCone) == 0x70, "BSXAudio2AudioListener layout");
