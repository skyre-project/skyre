// BSISoundOutputModel -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsaudio/BSISoundOutputModel.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSISoundOutputModel;

struct BSISoundOutputModel_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSISoundOutputModel* self, unsigned int flags);
    /* 001 */ bool (*DoGetUsesHRTF)(BSISoundOutputModel* self);
    /* 002 */ bool (*DoGetHasSpeakerBias)(BSISoundOutputModel* self);
    /* 003 */ bool (*DoGetSpeakerBias)(BSISoundOutputModel* self, uint32_t arg1, uint32_t arg2, void* a4);
    /* 004 */ bool (*DoGetAttenuatesWithDistance)(BSISoundOutputModel* self);
    /* 005 */ bool (*DoGetAudibility)(BSISoundOutputModel* self, float distance);
    /* 006 */ uint32_t (*DoGetSupportedInputChannels)(BSISoundOutputModel* self);
    /* 007 */ void* (*DoGetAttenuation)(BSISoundOutputModel* self);
    /* 008 */ float (*DoGetReverbSendLevel)(BSISoundOutputModel* self);
    /* 009 */ bool (*DoGetSupportsMonitor)(BSISoundOutputModel* self, uint32_t arg1);
};
static_assert(sizeof(BSISoundOutputModel_vtbl) == 0x50, "BSISoundOutputModel vtable");

struct BSISoundOutputModel {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSISoundOutputModel();              // slot 000
    virtual bool DoGetUsesHRTF();                       // slot 001
    virtual bool DoGetHasSpeakerBias();                 // slot 002
    virtual bool DoGetSpeakerBias(uint32_t arg1, uint32_t arg2, void* a4); // slot 003
    virtual bool DoGetAttenuatesWithDistance();         // slot 004
    virtual bool DoGetAudibility(float distance);       // slot 005
    virtual uint32_t DoGetSupportedInputChannels();     // slot 006
    virtual void* DoGetAttenuation();                   // slot 007
    virtual float DoGetReverbSendLevel();               // slot 008
    virtual bool DoGetSupportsMonitor(uint32_t arg1);   // slot 009

    // flat union member was: const BSISoundOutputModel_vtbl* vtbl;         // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSISoundOutputModel* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14032baa0
};

static_assert(sizeof(BSISoundOutputModel) == 0x8, "BSISoundOutputModel layout");
