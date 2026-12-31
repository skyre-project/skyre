// GASTextFormatCtorFunction -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a37478: 2 of 17 slots are functions the Scaleform code matches (matched by code and call graph) to GASTextFormatCtorFunction's vftable slots (??_7GASTextFormatCtorFunction@@6B?$GASRefCountBase@VGASObjec), 1 of them GASTextFormatCtorFunction's own methods, 0 conflicts;
// fields as its 17-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/scaleform/GASTextFormatCtorFunction/GASTextFormatCtorFunction.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct GASTextFormatCtorFunction;

struct GASTextFormatCtorFunction_vtbl {
    /* 000 */ void* ExecuteForEachChild_GC;  // src: SCALEFORM_SDK
    /* 001 */ void* Finalize_GC;  // src: SCALEFORM_SDK
    /* 002 */ void* __vecDelDtor;  // src: SCALEFORM_SDK
    /* 003 */ void* SetValue;  // src: SCALEFORM_SDK
    /* 004 */ void* GetValue;  // src: SCALEFORM_SDK
    /* 005 */ void* DoesImplement;  // src: SCALEFORM_SDK
    /* 006 */ void* GetASCharacter;  // src: SCALEFORM_SDK
    /* 007 */ void* GetASCharacter_7;  // src: SCALEFORM_SDK
    /* 008 */ void* CheckAndResetCtorRef;  // src: SCALEFORM_SDK
    /* 009 */ void* GetEnvironment;  // src: SCALEFORM_SDK
    /* 00A */ void* Invoke;  // src: SCALEFORM_SDK
    /* 00B */ void* IsNull;  // src: SCALEFORM_SDK
    /* 00C */ void* IsEqual;  // src: SCALEFORM_SDK
    /* 00D */ void* IsCFunction;  // src: SCALEFORM_SDK
    /* 00E */ void* IsAsFunction;  // src: SCALEFORM_SDK
    /* 00F */ void* CreateNewObject;  // src: SCALEFORM_SDK
    /* 010 */ void* GetNumArgs;  // src: SCALEFORM_SDK
};
static_assert(sizeof(GASTextFormatCtorFunction_vtbl) == 0x88, "GASTextFormatCtorFunction vtable");

struct GASTextFormatCtorFunction {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GASTextFormatCtorFunction();        // slot 000
    virtual void Finalize_GC();                         // slot 001  signature unknown
    virtual void vecDelDtor_2();                        // slot 002  signature unknown
    virtual void SetValue();                            // slot 003  signature unknown
    virtual void GetValue();                            // slot 004  signature unknown
    virtual void DoesImplement();                       // slot 005  signature unknown
    virtual void GetASCharacter();                      // slot 006  signature unknown
    virtual void GetASCharacter_7();                    // slot 007  signature unknown
    virtual void CheckAndResetCtorRef();                // slot 008  signature unknown
    virtual void GetEnvironment();                      // slot 009  signature unknown
    virtual void Invoke();                              // slot 00A  signature unknown
    virtual void IsNull();                              // slot 00B  signature unknown
    virtual void IsEqual();                             // slot 00C  signature unknown
    virtual void IsCFunction();                         // slot 00D  signature unknown
    virtual void IsAsFunction();                        // slot 00E  signature unknown
    virtual void CreateNewObject();                     // slot 00F  signature unknown
    virtual void GetNumArgs();                          // slot 010  signature unknown

    // flat union member was: const GASTextFormatCtorFunction_vtbl* vtbl;   // classhdr: vtable access

    unsigned char _pad_8[0x18];
    void* unk20;                              // 20

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* sub_140dc8880(unsigned flags /* src: GUESS (medium) */); // sub_140dc8880
};

static_assert(sizeof(GASTextFormatCtorFunction) == 0x28, "GASTextFormatCtorFunction layout");
static_assert(offsetof(GASTextFormatCtorFunction, unk20) == 0x20, "GASTextFormatCtorFunction layout");
