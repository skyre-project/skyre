// hkbSequence -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325f9f0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkbSequence/hkbSequence.cpp;
// keep it in step with the class file.
// REAL BASES: hkbModifier at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkbModifier=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkbModifier.h"

struct hkbBoolVariableSequencedData;
struct hkbEventSequencedData;
struct hkbIntVariableSequencedData;
struct hkbRealVariableSequencedData;
struct hkbSequenceStringData;
struct hkbSymbolIdMap;
struct hkbVariableBindingSet;
struct hkbSequence;

struct hkbContext;  // classhdr: method type
struct hkbSequence_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbSequence* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbSequence* self);
    /* 002 */ void (*calcContentStatistics)(hkbSequence* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbSequence* self, void* context);
    /* 005 */ void (*Update)(hkbSequence* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbSequence* self, void* context);
    /* 008 */ void* getMaxNumChildren;  // src: LE_MAP
    /* 009 */ void* getChildren;  // src: LE_MAP
    /* 00A */ void* isValid;  // src: LE_MAP
    /* 00B */ void* precompute;  // src: LE_MAP
    /* 00C */ void* cloneNode;  // src: LE_MAP
    /* 00D */ void* createInternalState;  // src: LE_MAP
    /* 00E */ void* getInternalState;  // src: LE_MAP
    /* 00F */ void* getInternalStateUser;  // src: LE_MAP
    /* 010 */ void* setInternalState;  // src: LE_MAP
    /* 011 */ void* setInternalStateUser;  // src: LE_MAP
    /* 012 */ void* getActiveEvents;  // src: LE_MAP
    /* 013 */ void* isTransitionEffect;  // src: LE_MAP
    /* 014 */ void* getActiveVariablesSpecial;  // src: LE_MAP
    /* 015 */ void* Unk_15;
    /* 016 */ void* Unk_16;
    /* 017 */ void* modify;  // src: HAVOK_SDK
    /* 018 */ void* modifySyncInfo;  // src: LE_MAP
};
static_assert(sizeof(hkbSequence_vtbl) == 0xC8, "hkbSequence vtable");

struct hkbSequence : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbSequence();                      // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140b19fc0
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140b1a040
    virtual void Update(void* context, float timestep) override; // slot 005  retail: sub_140b1a2c0
    virtual void handleEvent() override;                // slot 006  retail: sub_140b1a240
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b1a510
    virtual void createInternalState() override;        // slot 00D  retail: sub_140b1a560
    virtual void getInternalState() override;           // slot 00E  retail: sub_140b1a5e0
    virtual void setInternalState() override;           // slot 010  retail: sub_140b1a8a0

    // flat union member was: const hkbSequence_vtbl* vtbl;                 // classhdr: vtable access

    clib::hkArrayOf<hkbEventSequencedData*> eventSequencedData; // 50
    clib::hkArrayOf<hkbRealVariableSequencedData*> realVariableSequencedData; // 60
    clib::hkArrayOf<hkbBoolVariableSequencedData*> boolVariableSequencedData; // 70
    clib::hkArrayOf<hkbIntVariableSequencedData*> intVariableSequencedData; // 80
    int32_t enableEventId;                    // 90
    int32_t disableEventId;                   // 94
    hkbSequenceStringData* stringData;        // 98
    hkbSymbolIdMap* variableIdMap;            // A0  // src: HAVOK_SDK (type)
    hkbSymbolIdMap* eventIdMap;               // A8  // src: HAVOK_SDK (type)
    clib::hkArrayOf<void> nextSampleEvents;   // B0
    clib::hkArrayOf<void> nextSampleReals;    // C0
    clib::hkArrayOf<void> nextSampleBools;    // D0
    clib::hkArrayOf<void> nextSampleInts;     // E0
    float time;                               // F0
    bool isEnabled;                           // F4
    unsigned char _pad_F5[0x3];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void calcContentStatistics_140b19fc0(char* collector /* src: GUESS (medium) */); // sub_140b19fc0
    SKD_METHOD long long handleEvent_1a240(hkbContext* context /* src: FO4_PDB */ /* name src: FO4_PDB */, unsigned int* e /* name src: FO4_PDB */); // sub_140b1a240
    SKD_METHOD void* Update_1a2c0(void** context, float timestep); // sub_140b1a2c0
    SKD_METHOD void Destruct_140b19c30();               // sub_140b19c30
    SKD_METHOD void Activate_140b1a040();               // sub_140b1a040
};

static_assert(sizeof(hkbSequence) == 0xF8, "hkbSequence layout");
static_assert(offsetof(hkbSequence, memSizeAndFlags) == 0x08, "hkbSequence layout");
static_assert(offsetof(hkbSequence, referenceCount) == 0x0A, "hkbSequence layout");
static_assert(offsetof(hkbSequence, variableBindingSet) == 0x10, "hkbSequence layout");
static_assert(offsetof(hkbSequence, cachedBindables) == 0x18, "hkbSequence layout");
static_assert(offsetof(hkbSequence, areBindablesCached) == 0x28, "hkbSequence layout");
static_assert(offsetof(hkbSequence, userData) == 0x30, "hkbSequence layout");
static_assert(offsetof(hkbSequence, name) == 0x38, "hkbSequence layout");
static_assert(offsetof(hkbSequence, id) == 0x40, "hkbSequence layout");
static_assert(offsetof(hkbSequence, cloneState) == 0x42, "hkbSequence layout");
static_assert(offsetof(hkbSequence, padNode) == 0x43, "hkbSequence layout");
static_assert(offsetof(hkbSequence, enable) == 0x48, "hkbSequence layout");
static_assert(offsetof(hkbSequence, padModifier) == 0x49, "hkbSequence layout");
static_assert(offsetof(hkbSequence, eventSequencedData) == 0x50, "hkbSequence layout");
static_assert(offsetof(hkbSequence, realVariableSequencedData) == 0x60, "hkbSequence layout");
static_assert(offsetof(hkbSequence, boolVariableSequencedData) == 0x70, "hkbSequence layout");
static_assert(offsetof(hkbSequence, intVariableSequencedData) == 0x80, "hkbSequence layout");
static_assert(offsetof(hkbSequence, enableEventId) == 0x90, "hkbSequence layout");
static_assert(offsetof(hkbSequence, disableEventId) == 0x94, "hkbSequence layout");
static_assert(offsetof(hkbSequence, stringData) == 0x98, "hkbSequence layout");
static_assert(offsetof(hkbSequence, variableIdMap) == 0xA0, "hkbSequence layout");
static_assert(offsetof(hkbSequence, eventIdMap) == 0xA8, "hkbSequence layout");
static_assert(offsetof(hkbSequence, nextSampleEvents) == 0xB0, "hkbSequence layout");
static_assert(offsetof(hkbSequence, nextSampleReals) == 0xC0, "hkbSequence layout");
static_assert(offsetof(hkbSequence, nextSampleBools) == 0xD0, "hkbSequence layout");
static_assert(offsetof(hkbSequence, nextSampleInts) == 0xE0, "hkbSequence layout");
static_assert(offsetof(hkbSequence, time) == 0xF0, "hkbSequence layout");
static_assert(offsetof(hkbSequence, isEnabled) == 0xF4, "hkbSequence layout");
