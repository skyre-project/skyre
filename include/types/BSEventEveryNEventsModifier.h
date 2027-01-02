// BSEventEveryNEventsModifier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSEventEveryNEventsModifier.cpp;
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

struct hkbEventPayload;
struct hkbVariableBindingSet;
struct BSEventEveryNEventsModifier;

struct Struct_140bb70c0;  // classhdr: method type
struct Opaque_140bb7240_logger;  // classhdr: method type
struct BSEventEveryNEventsModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSEventEveryNEventsModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(BSEventEveryNEventsModifier* self);
    /* 002 */ void (*calcContentStatistics)(BSEventEveryNEventsModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(BSEventEveryNEventsModifier* self, void* context);
    /* 005 */ void (*Update)(BSEventEveryNEventsModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(BSEventEveryNEventsModifier* self, void* context);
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
    /* 017 */ void* modify;
    /* 018 */ void* modifySyncInfo;
};
static_assert(sizeof(BSEventEveryNEventsModifier_vtbl) == 0xC8, "BSEventEveryNEventsModifier vtable");

struct BSEventEveryNEventsModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSEventEveryNEventsModifier();      // slot 000
    virtual void* getClassType() override;              // slot 001  retail: sub_140bb7080
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140bb7090
    virtual void handleEvent() override;                // slot 006  retail: sub_140bb70c0
    virtual void isValid() override;                    // slot 00A  retail: sub_140bb7240
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140bb71f0

    // flat union member was: const BSEventEveryNEventsModifier_vtbl* vtbl; // classhdr: vtable access

    uint32_t eventToCheckForId;               // 50  std::uint32_t  // src: EXE +0x50 (old: unk50)
    unsigned char _pad_54[0x4];
    hkbEventPayload* eventToCheckForPayload;  // 58  // src: EXE +0x58 (old: unk58)  // type src: FO4_PDB
    int32_t eventToSendId;                    // 60  std::int32_t  // src: EXE +0x60 (old: unk60)
    unsigned char _pad_64[0x4];
    hkbEventPayload* eventToSendPayload;      // 68  // src: EXE +0x68 (old: unk68)  // type src: FO4_PDB
    int8_t numberOfEventsBeforeSend;          // 70  std::int8_t  // src: EXE +0x70 (old: unk70)
    int8_t minimumNumberOfEventsBeforeSend;   // 71  std::int8_t  // src: EXE +0x71 (old: unk71)
    int8_t randomizeNumberOfEvents;           // 72  std::int8_t  // src: EXE +0x72 (old: unk72)
    unsigned char _pad_73[0x1];
    int32_t numberOfEventsSeen;               // 74  std::int32_t  // src: EXE +0x74 (old: unk74)
    int8_t calculatedNumberOfEventsBeforeSend; // 78  std::int8_t  // src: EXE +0x78 (old: unk78)
    unsigned char _pad_79[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSEventEveryNEventsModifier* Construct();           // sub_140bb7020
    SKD_METHOD __int64 handleEvent(Struct_140bb70c0* arContext /* name src: FO4_PDB */, int* aEvent /* name src: FO4_PDB */); // sub_140bb70c0
    SKD_METHOD long long CreateThreadLocalWrapper();    // sub_140bb71f0
    SKD_METHOD char isValid(Opaque_140bb7240_logger* logger /* src: GUESS (medium) */);  // sub_140bb7240
    SKD_METHOD unsigned long long ChooseNewRandomNumber(void** owner /* src: GUESS (low) */); // sub_140bb72f0
    SKD_METHOD BSEventEveryNEventsModifier* DeletingDtor(__int64 flagBits /* src: GUESS (medium) */, __int64 arg3 /* src: GUESS (low) */, __int64 arg4 /* src: GUESS (low) */); // sub_140bb7420
    SKD_METHOD unsigned long long activate(void* ctx__p); // sub_140bb7090
    SKD_METHOD BSEventEveryNEventsModifier* Construct_140bb7340(BSEventEveryNEventsModifier* arToCopy /* name src: FO4_PDB */); // sub_140bb7340
};

static_assert(sizeof(BSEventEveryNEventsModifier) == 0x80, "BSEventEveryNEventsModifier layout");
static_assert(offsetof(BSEventEveryNEventsModifier, memSizeAndFlags) == 0x08, "BSEventEveryNEventsModifier layout");
static_assert(offsetof(BSEventEveryNEventsModifier, referenceCount) == 0x0A, "BSEventEveryNEventsModifier layout");
static_assert(offsetof(BSEventEveryNEventsModifier, variableBindingSet) == 0x10, "BSEventEveryNEventsModifier layout");
static_assert(offsetof(BSEventEveryNEventsModifier, cachedBindables) == 0x18, "BSEventEveryNEventsModifier layout");
static_assert(offsetof(BSEventEveryNEventsModifier, areBindablesCached) == 0x28, "BSEventEveryNEventsModifier layout");
static_assert(offsetof(BSEventEveryNEventsModifier, userData) == 0x30, "BSEventEveryNEventsModifier layout");
static_assert(offsetof(BSEventEveryNEventsModifier, name) == 0x38, "BSEventEveryNEventsModifier layout");
static_assert(offsetof(BSEventEveryNEventsModifier, id) == 0x40, "BSEventEveryNEventsModifier layout");
static_assert(offsetof(BSEventEveryNEventsModifier, cloneState) == 0x42, "BSEventEveryNEventsModifier layout");
static_assert(offsetof(BSEventEveryNEventsModifier, padNode) == 0x43, "BSEventEveryNEventsModifier layout");
static_assert(offsetof(BSEventEveryNEventsModifier, eventToCheckForId) == 0x50, "BSEventEveryNEventsModifier layout");
static_assert(offsetof(BSEventEveryNEventsModifier, eventToCheckForPayload) == 0x58, "BSEventEveryNEventsModifier layout");
static_assert(offsetof(BSEventEveryNEventsModifier, eventToSendId) == 0x60, "BSEventEveryNEventsModifier layout");
static_assert(offsetof(BSEventEveryNEventsModifier, eventToSendPayload) == 0x68, "BSEventEveryNEventsModifier layout");
static_assert(offsetof(BSEventEveryNEventsModifier, numberOfEventsBeforeSend) == 0x70, "BSEventEveryNEventsModifier layout");
static_assert(offsetof(BSEventEveryNEventsModifier, minimumNumberOfEventsBeforeSend) == 0x71, "BSEventEveryNEventsModifier layout");
static_assert(offsetof(BSEventEveryNEventsModifier, randomizeNumberOfEvents) == 0x72, "BSEventEveryNEventsModifier layout");
static_assert(offsetof(BSEventEveryNEventsModifier, numberOfEventsSeen) == 0x74, "BSEventEveryNEventsModifier layout");
static_assert(offsetof(BSEventEveryNEventsModifier, calculatedNumberOfEventsBeforeSend) == 0x78, "BSEventEveryNEventsModifier layout");
