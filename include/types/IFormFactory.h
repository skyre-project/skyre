// IFormFactory -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/IFormFactory.cpp, src/shared/tesforms/IFormFactory_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct TESForm;
struct IFormFactory;

struct IFormFactory_vtbl {
    /* 000 */ void* (*__vecDelDtor)(IFormFactory* self, unsigned int flags);
    /* 001 */ TESForm* (*CreateImpl)(IFormFactory* self);
    /* 002 */ const char* (*GetFormName)(IFormFactory* self);
    /* 003 */ void* GetFormType;
    /* 004 */ const char* (*GetObjectName)(IFormFactory* self);
    /* 005 */ void* GetObjectType;
    /* 006 */ void* GetObjectCategory;
};
static_assert(sizeof(IFormFactory_vtbl) == 0x38, "IFormFactory vtable");

struct IFormFactory {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IFormFactory();                     // slot 000
    virtual TESForm* CreateImpl();                      // slot 001
    virtual const char* GetFormName();                  // slot 002
    virtual void GetFormType();                         // slot 003  signature unknown
    virtual const char* GetObjectName();                // slot 004
    virtual void GetObjectType();                       // slot 005  signature unknown
    virtual void GetObjectCategory();                   // slot 006  signature unknown

    // flat union member was: const IFormFactory_vtbl* vtbl;                // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void** BGSFormFactoryBase() noexcept;             // sub_1402f83d0
    __declspec(noinline) void* ActorValueFormFactory() noexcept;           // sub_140446bc0
    static SKD_METHOD IFormFactory* GetFormFactory(unsigned char aucType /* name src: FO4_PDB */); // sub_1401e2d80
    static SKD_METHOD void UnregisterFormFactory(unsigned char idx); // sub_1401e2e40
    static __declspec(noinline) void VisitObjectFactories(void* visitorOwner__p); // sub_1401e2f10
    static SKD_METHOD void* FindObjectTypeFactory(int typeId /* src: GUESS (high) */); // sub_1401e2f90
    static SKD_METHOD void RegisterFormFactory(unsigned char index /* src: GUESS (high) */, unsigned long long value /* src: GUESS (high) */); // sub_1401e2de0
};

static_assert(sizeof(IFormFactory) == 0x8, "IFormFactory layout");
