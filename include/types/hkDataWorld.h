// hkDataWorld -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkReferencedObject.h"

struct hkDataArrayImpl;
struct hkDataClass;
struct hkDataClassImpl;
struct hkDataObject;
struct hkDataObjectImpl;
struct hkDataWorld;

struct hkDataWorld_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkDataWorld* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkDataWorld* self);
    /* 002 */ void (*calcContentStatistics)(hkDataWorld* self, void* collector, void* class_);
    /* 003 */ hkDataClassImpl* (*newClass)(hkDataWorld* self, void* cinfo);
    /* 004 */ hkDataObjectImpl* (*newObject)(hkDataWorld* self, hkDataClass* klass);
    /* 005 */ hkDataArrayImpl* (*newArray)(hkDataWorld* self, hkDataObject* obj, void* minfo);
    /* 006 */ void* getType;
    /* 007 */ void* getContents;
    /* 008 */ void (*findAllClasses)(hkDataWorld* self, void* classesOut);
    /* 009 */ hkDataClassImpl* (*findClass)(hkDataWorld* self, const char* name);
    /* 00A */ void* findObject;
    /* 00B */ void (*renameClass)(hkDataWorld* self, hkDataClass* klass, const char* newName);
    /* 00C */ void (*removeClass)(hkDataWorld* self, hkDataClass* klass);
    /* 00D */ void (*setClassVersion)(hkDataWorld* self, hkDataClass* klass, int32_t newVersion);
    /* 00E */ void (*setClassParent)(hkDataWorld* self, hkDataClass* klass, hkDataClass* parent);
    /* 00F */ void (*addClassMember)(hkDataWorld* self, hkDataClass* klass, const char* name, int32_t type, const char* typeName, int32_t tupleCount, void* valuePtr);
    /* 010 */ void (*setClassMemberDefault)(hkDataWorld* self, hkDataClass* klass, const char* name, void* valuePtr);
    /* 011 */ void (*renameClassMember)(hkDataWorld* self, hkDataClass* klass, const char* oldName, const char* newName);
    /* 012 */ void (*removeClassMember)(hkDataWorld* self, hkDataClass* klass, const char* name);
    /* 013 */ void (*findObjectsByBaseClass)(hkDataWorld* self, const char* baseClassName, void* objectsOut);
    /* 014 */ void (*findObjectsByExactClass)(hkDataWorld* self, const char* className, void* objectsOut);
    /* 015 */ void (*castObject)(hkDataWorld* self, hkDataObject* obj, hkDataClass* newClass);
    /* 016 */ hkDataClassImpl* (*copyClassFromWorld)(hkDataWorld* self, const char* name, hkDataWorld* worldFrom);
};
static_assert(sizeof(hkDataWorld_vtbl) == 0xB8, "hkDataWorld vtable");

struct hkDataWorld : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkDataWorld();                      // slot 000
    virtual hkDataClassImpl* newClass(void* cinfo);     // slot 003
    virtual hkDataObjectImpl* newObject(hkDataClass* klass); // slot 004
    virtual hkDataArrayImpl* newArray(hkDataObject* obj, void* minfo); // slot 005
    virtual void getType();                             // slot 006  signature unknown
    virtual void getContents();                         // slot 007  signature unknown
    virtual void findAllClasses(void* classesOut);      // slot 008
    virtual hkDataClassImpl* findClass(const char* name); // slot 009
    virtual void findObject();                          // slot 00A  signature unknown
    virtual void renameClass(hkDataClass* klass, const char* newName); // slot 00B
    virtual void removeClass(hkDataClass* klass);       // slot 00C
    virtual void setClassVersion(hkDataClass* klass, int32_t newVersion); // slot 00D
    virtual void setClassParent(hkDataClass* klass, hkDataClass* parent); // slot 00E
    virtual void addClassMember(hkDataClass* klass, const char* name, int32_t type, const char* typeName, int32_t tupleCount, void* valuePtr); // slot 00F
    virtual void setClassMemberDefault(hkDataClass* klass, const char* name, void* valuePtr); // slot 010
    virtual void renameClassMember(hkDataClass* klass, const char* oldName, const char* newName); // slot 011
    virtual void removeClassMember(hkDataClass* klass, const char* name); // slot 012
    virtual void findObjectsByBaseClass(const char* baseClassName, void* objectsOut); // slot 013
    virtual void findObjectsByExactClass(const char* className, void* objectsOut); // slot 014
    virtual void castObject(hkDataObject* obj, hkDataClass* newClass); // slot 015
    virtual hkDataClassImpl* copyClassFromWorld(const char* name, hkDataWorld* worldFrom); // slot 016

    // flat union member was: const hkDataWorld_vtbl* vtbl;                 // classhdr: vtable access

};

static_assert(sizeof(hkDataWorld) == 0x10, "hkDataWorld layout");
static_assert(offsetof(hkDataWorld, memSizeAndFlags) == 0x08, "hkDataWorld layout");
static_assert(offsetof(hkDataWorld, referenceCount) == 0x0A, "hkDataWorld layout");
