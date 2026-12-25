// BSScript::IVMObjectBindInterface -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__IVMObjectBindInterface.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSScript__IVMObjectBindInterface;

struct BSScript__IVMObjectBindInterface_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSScript__IVMObjectBindInterface* self, unsigned int flags);
    /* 001 */ uint64_t (*GetBoundHandle)(BSScript__IVMObjectBindInterface* self, void* objPtr);
    /* 002 */ bool (*TypeCanBeBound)(BSScript__IVMObjectBindInterface* self, void* className, uint64_t handle);
    /* 003 */ void (*BindObject)(BSScript__IVMObjectBindInterface* self, void* objPtr, uint64_t handle, bool conditional);
    /* 004 */ void (*HandleLoadedBinding)(BSScript__IVMObjectBindInterface* self, void* objPtr, uint64_t handle, bool conditional);
    /* 005 */ void (*RemoveAllBoundObjects)(BSScript__IVMObjectBindInterface* self, uint64_t handle);
    /* 006 */ void (*RemoveAllDiskLoadedBoundObjects)(BSScript__IVMObjectBindInterface* self, uint64_t handle);
    /* 007 */ void (*HandleCObjectDeletion)(BSScript__IVMObjectBindInterface* self, uint64_t handle);
    /* 008 */ void (*UnbindObject)(BSScript__IVMObjectBindInterface* self, void* objPtr);
    /* 009 */ bool (*CreateObject)(BSScript__IVMObjectBindInterface* self, void* className, uint32_t numProperties, void* objPtr);
    /* 00A */ bool (*InitObjectProperties)(BSScript__IVMObjectBindInterface* self, void* objPtr, void* property, bool arg3);
};
static_assert(sizeof(BSScript__IVMObjectBindInterface_vtbl) == 0x58, "BSScript__IVMObjectBindInterface vtable");

struct BSScript__IVMObjectBindInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript__IVMObjectBindInterface(); // slot 000
    virtual uint64_t GetBoundHandle(void* objPtr);      // slot 001
    virtual bool TypeCanBeBound(void* className, uint64_t handle); // slot 002
    virtual void BindObject(void* objPtr, uint64_t handle, bool conditional); // slot 003
    virtual void HandleLoadedBinding(void* objPtr, uint64_t handle, bool conditional); // slot 004
    virtual void RemoveAllBoundObjects(uint64_t handle); // slot 005
    virtual void RemoveAllDiskLoadedBoundObjects(uint64_t handle); // slot 006
    virtual void HandleCObjectDeletion(uint64_t handle); // slot 007
    virtual void UnbindObject(void* objPtr);            // slot 008
    virtual bool CreateObject(void* className, uint32_t numProperties, void* objPtr); // slot 009
    virtual bool InitObjectProperties(void* objPtr, void* property, bool arg3); // slot 00A

    // flat union member was: const BSScript__IVMObjectBindInterface_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSScript__IVMObjectBindInterface* Destruct_14148d220(char flags); // sub_14148d220
};

static_assert(sizeof(BSScript__IVMObjectBindInterface) == 0x8, "BSScript__IVMObjectBindInterface layout");
