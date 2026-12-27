// ConcreteEventCallbackFactory -- layout inferred: the class TEMPLATE ConcreteEventCallbackFactory<...>, 5
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/REFREventCallbacks/ConcreteEventCallbackFactory.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct ConcreteEventCallbackFactory;

struct ConcreteEventCallbackFactory_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Create;  // src: LE_MAP
    /* 002 */ void* GetCallbackType;  // src: LE_MAP
    /* 003 */ void* GetNext;  // src: LE_MAP
    /* 004 */ void* SetNext;  // src: LE_MAP
};
static_assert(sizeof(ConcreteEventCallbackFactory_vtbl) == 0x28, "ConcreteEventCallbackFactory vtable");

struct ConcreteEventCallbackFactory {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ConcreteEventCallbackFactory();     // slot 000
    virtual void Create();                              // slot 001  signature unknown
    virtual void GetCallbackType();                     // slot 002  signature unknown
    virtual void GetNext();                             // slot 003  signature unknown
    virtual void SetNext();                             // slot 004  signature unknown

    // flat union member was: const ConcreteEventCallbackFactory_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_8[0x50];
    void* next;                               // 58  // src: FO4_PDB +0x58 (old: unk58)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Create_SceneResultsCallBack(void** slot /* src: GUESS (medium) */); // sub_1403a5e40
    SKD_METHOD void SetNext_SceneResultsCallBack(void* obj /* src: GUESS (medium) */); // sub_1403a5f30
    __declspec(noinline) ConcreteEventCallbackFactory* DeletingDtor_SceneResultsCallBack(unsigned int flags /* src: GUESS (medium) */); // sub_1403a5f70
    SKD_METHOD long long Create_SceneActionResultsCallBack(void** slot /* src: GUESS (medium) */); // sub_1403acca0
    SKD_METHOD long long SetNext(char* obj /* src: GUESS (low) */);           // sub_1403acd90
    __declspec(noinline) ConcreteEventCallbackFactory* DeletingDtor_SceneActionResultsCallBack(unsigned int flags /* src: GUESS (medium) */); // sub_1403acdd0
    SKD_METHOD long long Create(long long* out /* src: GUESS (medium) */);                            // sub_1403ad9a0
    SKD_METHOD void SetNext_SceneActionResultsCallBack(void* obj /* src: GUESS (low) */); // sub_1403ada90
    __declspec(noinline) ConcreteEventCallbackFactory* DeletingDtor_ScenePhaseResultsCallBack(unsigned int freeSelf /* src: GUESS (medium) */); // sub_1403adad0
    SKD_METHOD void Create_StageItemFinishedCallback(void** slot /* src: GUESS (medium) */); // sub_1403e13b0
    SKD_METHOD void* SetNext_StageItemFinishedCallback(void* obj /* src: GUESS (medium) */); // sub_1403e14a0
    __declspec(noinline) ConcreteEventCallbackFactory* DeletingDtor_StageItemFinishedCallback(unsigned int flags /* src: GUESS (medium) */); // sub_1403e14e0
    SKD_METHOD long long Create_TopicResultCallBack(void** outSlot /* src: GUESS (medium) */); // sub_1403f0e80
    SKD_METHOD long long SetNext_TopicResultCallBack(void* replacement /* src: GUESS (low) */); // sub_1403f0f70
    __declspec(noinline) ConcreteEventCallbackFactory* DeletingDtor_TopicResultCallBack(unsigned int flags /* src: GUESS (medium) */); // sub_1403f0fb0
};

static_assert(sizeof(ConcreteEventCallbackFactory) == 0x60, "ConcreteEventCallbackFactory layout");
static_assert(offsetof(ConcreteEventCallbackFactory, next) == 0x58, "ConcreteEventCallbackFactory layout");
