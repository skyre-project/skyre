// hkbEvaluateExpressionModifier -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325dfb0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkbEvaluateExpressionModifier/hkbEvaluateExpressionModifier.cpp;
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

struct hkbExpressionDataArray;
struct hkbVariableBindingSet;
struct hkbEvaluateExpressionModifier;

struct hkbContext;  // classhdr: method type
struct hkbEvaluateExpressionModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbEvaluateExpressionModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbEvaluateExpressionModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkbEvaluateExpressionModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbEvaluateExpressionModifier* self, void* context);
    /* 005 */ void (*Update)(hkbEvaluateExpressionModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbEvaluateExpressionModifier* self, void* context);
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
static_assert(sizeof(hkbEvaluateExpressionModifier_vtbl) == 0xC8, "hkbEvaluateExpressionModifier vtable");

struct hkbEvaluateExpressionModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbEvaluateExpressionModifier();    // slot 000
    virtual void* getClassType() override;              // slot 001  retail: sub_140b08120
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140b083f0
    virtual void Update(void* context, float timestep) override; // slot 005  retail: sub_140b08130
    virtual void isValid() override;                    // slot 00A  retail: sub_140b08780
    virtual void precompute() override;                 // slot 00B  retail: sub_140b084a0
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b08a90
    virtual void createInternalState() override;        // slot 00D  retail: sub_140b09220
    virtual void getInternalState() override;           // slot 00E  retail: sub_140b09270
    virtual void getInternalStateUser() override;       // slot 00F  retail: sub_140b08b70
    virtual void setInternalState() override;           // slot 010  retail: sub_140b09350
    virtual void setInternalStateUser() override;       // slot 011  retail: sub_140b08c20
    virtual void getActiveVariablesSpecial() override;  // slot 014  retail: sub_140b08ae0

    // flat union member was: const hkbEvaluateExpressionModifier_vtbl* vtbl; // classhdr: vtable access

    hkbExpressionDataArray* expressions;      // 50
    void* compiledExpressionSet;              // 58
    clib::hkArrayOf<void> internalExpressionsData; // 60

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void update(uint64_t* ctx);       // sub_140b08130
    SKD_METHOD unsigned long long activate();           // sub_140b083f0
    SKD_METHOD void precompute_084a0(hkbContext* context /* src: FO4_PDB */ /* name src: FO4_PDB */); // sub_140b084a0
    SKD_METHOD long long getActiveVariablesSpecial_08ae0(void* activeVariables /* name src: FO4_PDB */); // sub_140b08ae0
    SKD_METHOD void getInternalStateUser_08b70(void* rootBehavior /* name src: FO4_PDB */, char* outStates /* src: GUESS (medium) */); // sub_140b08b70
    SKD_METHOD __int64 setInternalStateUser_08c20(__int64 unusedSelf /* src: GUESS (low) */, char* internalState /* src: GUESS (medium) */); // sub_140b08c20
    SKD_METHOD unsigned short* getInternalState_09270(char* internalStateOut /* name src: FO4_PDB */); // sub_140b09270
    SKD_METHOD unsigned short* setInternalState_09350(char* internalStateIn /* name src: FO4_PDB */); // sub_140b09350
    SKD_METHOD bool isValid_140b08780(void* a2__p);     // sub_140b08780
};

static_assert(sizeof(hkbEvaluateExpressionModifier) == 0x70, "hkbEvaluateExpressionModifier layout");
static_assert(offsetof(hkbEvaluateExpressionModifier, memSizeAndFlags) == 0x08, "hkbEvaluateExpressionModifier layout");
static_assert(offsetof(hkbEvaluateExpressionModifier, referenceCount) == 0x0A, "hkbEvaluateExpressionModifier layout");
static_assert(offsetof(hkbEvaluateExpressionModifier, variableBindingSet) == 0x10, "hkbEvaluateExpressionModifier layout");
static_assert(offsetof(hkbEvaluateExpressionModifier, cachedBindables) == 0x18, "hkbEvaluateExpressionModifier layout");
static_assert(offsetof(hkbEvaluateExpressionModifier, areBindablesCached) == 0x28, "hkbEvaluateExpressionModifier layout");
static_assert(offsetof(hkbEvaluateExpressionModifier, userData) == 0x30, "hkbEvaluateExpressionModifier layout");
static_assert(offsetof(hkbEvaluateExpressionModifier, name) == 0x38, "hkbEvaluateExpressionModifier layout");
static_assert(offsetof(hkbEvaluateExpressionModifier, id) == 0x40, "hkbEvaluateExpressionModifier layout");
static_assert(offsetof(hkbEvaluateExpressionModifier, cloneState) == 0x42, "hkbEvaluateExpressionModifier layout");
static_assert(offsetof(hkbEvaluateExpressionModifier, padNode) == 0x43, "hkbEvaluateExpressionModifier layout");
static_assert(offsetof(hkbEvaluateExpressionModifier, enable) == 0x48, "hkbEvaluateExpressionModifier layout");
static_assert(offsetof(hkbEvaluateExpressionModifier, padModifier) == 0x49, "hkbEvaluateExpressionModifier layout");
static_assert(offsetof(hkbEvaluateExpressionModifier, expressions) == 0x50, "hkbEvaluateExpressionModifier layout");
static_assert(offsetof(hkbEvaluateExpressionModifier, compiledExpressionSet) == 0x58, "hkbEvaluateExpressionModifier layout");
static_assert(offsetof(hkbEvaluateExpressionModifier, internalExpressionsData) == 0x60, "hkbEvaluateExpressionModifier layout");
