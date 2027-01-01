// hkbStateMachine -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143260380), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkbStateMachine/hkbStateMachine.cpp;
// keep it in step with the class file.
// REAL BASES: hkbGenerator at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkbGenerator=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkbEvent.h"
#include "types/hkbGenerator.h"

struct hkbStateChooser;
struct hkbStateMachine__StateInfo;
struct hkbStateMachine__TransitionInfoArray;
struct hkbVariableBindingSet;
struct hkbStateMachine;

struct hkbStateMachine_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbStateMachine* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbStateMachine* self);
    /* 002 */ void (*calcContentStatistics)(hkbStateMachine* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbStateMachine* self, void* context);
    /* 005 */ void (*Update)(hkbStateMachine* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbStateMachine* self, void* context);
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
    /* 017 */ void (*Generate)(hkbStateMachine* self, void* context);
    /* 018 */ void* canRecycleOutput;  // src: LE_MAP
    /* 019 */ void (*UpdateSync)(hkbStateMachine* self, void* context);
    /* 01A */ void* setLocalTime;  // src: LE_MAP
    /* 01B */ void* startEcho;  // src: LE_MAP
};
static_assert(sizeof(hkbStateMachine_vtbl) == 0xE0, "hkbStateMachine vtable");

struct hkbContext;  // classhdr: method type
struct hkbStateMachine : public hkbGenerator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbStateMachine();                  // slot 000
    virtual void* getClassType() override;              // slot 001  retail: sub_140af22b0
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140af4e40
    virtual void collectBindables() override;           // slot 003  retail: sub_140af22c0
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140af2340
    virtual void Update(void* context, float timestep) override; // slot 005  retail: sub_140af2690
    virtual void handleEvent() override;                // slot 006  retail: sub_140af2940
    virtual SKD_METHOD void Deactivate(void* context /* name src: FO4_PDB */) override; // slot 007  sub_140af2950
    virtual void getMaxNumChildren() override;          // slot 008  retail: sub_140af29f0
    virtual void getChildren() override;                // slot 009  retail: sub_140af2aa0
    virtual void isValid() override;                    // slot 00A  retail: sub_140af2d60
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140af3220
    virtual void createInternalState() override;        // slot 00D  retail: sub_140b1dcb0
    virtual void getInternalState() override;           // slot 00E  retail: sub_140b1dd30
    virtual void getInternalStateUser() override;       // slot 00F  retail: sub_140af3280
    virtual void setInternalState() override;           // slot 010  retail: sub_140b1e0b0
    virtual void setInternalStateUser() override;       // slot 011  retail: sub_140af3440
    virtual void getActiveEvents() override;            // slot 012  retail: sub_140af3610
    virtual void getActiveVariablesSpecial() override;  // slot 014  retail: sub_140af36e0
    virtual void Generate(void* context) override;      // slot 017  retail: sub_140af3710
    virtual void canRecycleOutput() override;           // slot 018  retail: sub_140af3730
    virtual void UpdateSync(void* context) override;    // slot 019  retail: sub_140af3740
    virtual void startEcho() override;                  // slot 01B  retail: sub_140af3790

    // flat union member was: const hkbStateMachine_vtbl* vtbl;             // classhdr: vtable access

    hkbEvent eventToSendWhenStateOrTransitionChanges; // 48
    hkbStateChooser* startStateChooser;       // 60
    int32_t startStateID;                     // 68
    int32_t returnToPreviousStateEventID;     // 6C
    int32_t randomTransitionEventID;          // 70
    int32_t transitionToNextHigherStateEventID; // 74
    int32_t transitionToNextLowerStateEventID; // 78
    int32_t syncVariableIndex;                // 7C
    int32_t currentStateID;                   // 80
    bool wrapAroundStateId;                   // 84
    int8_t maxSimultaneousTransitions;        // 85
    int8_t startStateMode;                    // 86
    int8_t selfTransitionMode;                // 87
    bool isActive;                            // 88
    unsigned char _pad_89[0x7];
    clib::hkArrayOf<hkbStateMachine__StateInfo*> states; // 90
    hkbStateMachine__TransitionInfoArray* wildcardTransitions; // A0
    void* stateIdToIndexMap;                  // A8
    clib::hkArrayOf<void> activeTransitions;  // B0
    clib::hkArrayOf<void> transitionFlags;    // C0
    clib::hkArrayOf<void> wildcardTransitionFlags; // D0
    clib::hkArrayOf<void> delayedTransitions; // E0
    float timeInState;                        // F0
    float lastLocalTime;                      // F4
    int32_t previousStateID;                  // F8
    int32_t nextStartStateIndexOverride;      // FC
    bool stateOrTransitionChanged;            // 100
    bool echoNextUpdate;                      // 101
    uint16_t sCurrentStateIndexAndEntered;    // 102
    unsigned char _pad_104[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Destruct_140ae1750(unsigned flags /* src: GUESS (medium) */);       // sub_140ae1750
    SKD_METHOD void* Destruct_140ae17d0(unsigned int flags /* src: GUESS (medium) */, void* extraArgs /* src: GUESS (medium) */, void* extraState /* src: GUESS (medium) */); // sub_140ae17d0
    SKD_METHOD __int64 Destruct_140ae1850(unsigned flags /* src: GUESS (medium) */);     // sub_140ae1850
    SKD_METHOD char* ctor(hkbStateMachine* sm /* name src: FO4_PDB */, char* rootBehavior /* name src: FO4_PDB */); // sub_140af1b10
    SKD_METHOD bool isThereNextClosestStateId(unsigned long long /*unused rdx*/, int eventId /* src: GUESS (medium) */, int* out); // sub_140af50e0
    SKD_METHOD bool canTransition(char* rdx);           // sub_140af51f0
    SKD_METHOD void sub_140af7c00(void* context /* src: GUESS (medium) */, bool forceFlag /* src: GUESS (medium) */);   // sub_140af7c00
    SKD_METHOD long long removeTransitionsToState(unsigned int stateId); // sub_140af7d10
    SKD_METHOD void setSyncVariable(long long* p, unsigned v); // sub_140af8b20
    SKD_METHOD void* getCurrentActiveChild();                   // sub_140af8c70
    SKD_METHOD int getRandomState(int* stateIndices, int numStates, char* behaviorGraph); // sub_140af9070
    SKD_METHOD void setCurrentStateID(unsigned int v, void* context /* src: GUESS (medium) */); // sub_140af94f0
    SKD_METHOD void sendCurrentStateOnEnter(void* a);             // sub_140af9520
    SKD_METHOD void sendCurrentStateOnExit(void* arContext /* name src: FO4_PDB */); // sub_140af9570
    SKD_METHOD void Destruct_140af1fb0();               // sub_140af1fb0
    SKD_METHOD int getMaxNumChildren_140af29f0(char flags /* src: GUESS (low) */); // sub_140af29f0
    SKD_METHOD bool isValid_140af2d60(void* a2__p);     // sub_140af2d60
    SKD_METHOD uint64_t getStateIndex(int index /* src: GUESS (high) */, unsigned long long unusedArg /* src: GUESS (low) */); // sub_140af4a30
    SKD_METHOD void findValidTransitions(hkbStateMachine* owner /* src: GUESS (medium) */, uint16_t stateKey /* src: GUESS (medium) */, int32_t eventKey /* src: GUESS (medium) */, int32_t targetStateId /* src: GUESS (medium) */, bool skipEvent /* src: GUESS (medium) */, bool skipState /* src: GUESS (medium) */, bool strictMode /* src: GUESS (medium) */, hkbContext* context /* src: GUESS (medium) */, void* a10__p); // sub_140af5390
};

static_assert(sizeof(hkbStateMachine) == 0x108, "hkbStateMachine layout");
static_assert(offsetof(hkbStateMachine, memSizeAndFlags) == 0x08, "hkbStateMachine layout");
static_assert(offsetof(hkbStateMachine, referenceCount) == 0x0A, "hkbStateMachine layout");
static_assert(offsetof(hkbStateMachine, variableBindingSet) == 0x10, "hkbStateMachine layout");
static_assert(offsetof(hkbStateMachine, cachedBindables) == 0x18, "hkbStateMachine layout");
static_assert(offsetof(hkbStateMachine, areBindablesCached) == 0x28, "hkbStateMachine layout");
static_assert(offsetof(hkbStateMachine, userData) == 0x30, "hkbStateMachine layout");
static_assert(offsetof(hkbStateMachine, name) == 0x38, "hkbStateMachine layout");
static_assert(offsetof(hkbStateMachine, id) == 0x40, "hkbStateMachine layout");
static_assert(offsetof(hkbStateMachine, cloneState) == 0x42, "hkbStateMachine layout");
static_assert(offsetof(hkbStateMachine, padNode) == 0x43, "hkbStateMachine layout");
static_assert(offsetof(hkbStateMachine, eventToSendWhenStateOrTransitionChanges) == 0x48, "hkbStateMachine layout");
static_assert(offsetof(hkbStateMachine, startStateChooser) == 0x60, "hkbStateMachine layout");
static_assert(offsetof(hkbStateMachine, startStateID) == 0x68, "hkbStateMachine layout");
static_assert(offsetof(hkbStateMachine, returnToPreviousStateEventID) == 0x6C, "hkbStateMachine layout");
static_assert(offsetof(hkbStateMachine, randomTransitionEventID) == 0x70, "hkbStateMachine layout");
static_assert(offsetof(hkbStateMachine, transitionToNextHigherStateEventID) == 0x74, "hkbStateMachine layout");
static_assert(offsetof(hkbStateMachine, transitionToNextLowerStateEventID) == 0x78, "hkbStateMachine layout");
static_assert(offsetof(hkbStateMachine, syncVariableIndex) == 0x7C, "hkbStateMachine layout");
static_assert(offsetof(hkbStateMachine, currentStateID) == 0x80, "hkbStateMachine layout");
static_assert(offsetof(hkbStateMachine, wrapAroundStateId) == 0x84, "hkbStateMachine layout");
static_assert(offsetof(hkbStateMachine, maxSimultaneousTransitions) == 0x85, "hkbStateMachine layout");
static_assert(offsetof(hkbStateMachine, startStateMode) == 0x86, "hkbStateMachine layout");
static_assert(offsetof(hkbStateMachine, selfTransitionMode) == 0x87, "hkbStateMachine layout");
static_assert(offsetof(hkbStateMachine, isActive) == 0x88, "hkbStateMachine layout");
static_assert(offsetof(hkbStateMachine, states) == 0x90, "hkbStateMachine layout");
static_assert(offsetof(hkbStateMachine, wildcardTransitions) == 0xA0, "hkbStateMachine layout");
static_assert(offsetof(hkbStateMachine, stateIdToIndexMap) == 0xA8, "hkbStateMachine layout");
static_assert(offsetof(hkbStateMachine, activeTransitions) == 0xB0, "hkbStateMachine layout");
static_assert(offsetof(hkbStateMachine, transitionFlags) == 0xC0, "hkbStateMachine layout");
static_assert(offsetof(hkbStateMachine, wildcardTransitionFlags) == 0xD0, "hkbStateMachine layout");
static_assert(offsetof(hkbStateMachine, delayedTransitions) == 0xE0, "hkbStateMachine layout");
static_assert(offsetof(hkbStateMachine, timeInState) == 0xF0, "hkbStateMachine layout");
static_assert(offsetof(hkbStateMachine, lastLocalTime) == 0xF4, "hkbStateMachine layout");
static_assert(offsetof(hkbStateMachine, previousStateID) == 0xF8, "hkbStateMachine layout");
static_assert(offsetof(hkbStateMachine, nextStartStateIndexOverride) == 0xFC, "hkbStateMachine layout");
static_assert(offsetof(hkbStateMachine, stateOrTransitionChanged) == 0x100, "hkbStateMachine layout");
static_assert(offsetof(hkbStateMachine, echoNextUpdate) == 0x101, "hkbStateMachine layout");
static_assert(offsetof(hkbStateMachine, sCurrentStateIndexAndEntered) == 0x102, "hkbStateMachine layout");
