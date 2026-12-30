// hkDataWorldDict -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkDataWorldDict/hkDataWorldDict.cpp;
// keep it in step with the class file.
// REAL BASES: hkDataWorld at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkDataWorld=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkDataWorld.h"

struct hkDataArrayImpl;
struct hkDataClass;
struct hkDataClassImpl;
struct hkDataObject;
struct hkDataObjectImpl;
struct hkDataWorld;
struct hkMemoryAllocator;
struct hkDataWorldDict;

struct hkDataWorldDict_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkDataWorldDict* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkDataWorldDict* self);
    /* 002 */ void (*calcContentStatistics)(hkDataWorldDict* self, void* collector, void* class_);
    /* 003 */ hkDataClassImpl* (*newClass)(hkDataWorldDict* self, void* cinfo);
    /* 004 */ hkDataObjectImpl* (*newObject)(hkDataWorldDict* self, hkDataClass* klass);
    /* 005 */ hkDataArrayImpl* (*newArray)(hkDataWorldDict* self, hkDataObject* obj, void* minfo);
    /* 006 */ void* getType;
    /* 007 */ void* getContents;
    /* 008 */ void (*findAllClasses)(hkDataWorldDict* self, void* classesOut);
    /* 009 */ hkDataClassImpl* (*findClass)(hkDataWorldDict* self, const char* name);
    /* 00A */ void* findObject;
    /* 00B */ void (*renameClass)(hkDataWorldDict* self, hkDataClass* klass, const char* newName);
    /* 00C */ void (*removeClass)(hkDataWorldDict* self, hkDataClass* klass);
    /* 00D */ void (*setClassVersion)(hkDataWorldDict* self, hkDataClass* klass, int32_t newVersion);
    /* 00E */ void (*setClassParent)(hkDataWorldDict* self, hkDataClass* klass, hkDataClass* parent);
    /* 00F */ void (*addClassMember)(hkDataWorldDict* self, hkDataClass* klass, const char* name, int32_t type, const char* typeName, int32_t tupleCount, void* valuePtr);
    /* 010 */ void (*setClassMemberDefault)(hkDataWorldDict* self, hkDataClass* klass, const char* name, void* valuePtr);
    /* 011 */ void (*renameClassMember)(hkDataWorldDict* self, hkDataClass* klass, const char* oldName, const char* newName);
    /* 012 */ void (*removeClassMember)(hkDataWorldDict* self, hkDataClass* klass, const char* name);
    /* 013 */ void (*findObjectsByBaseClass)(hkDataWorldDict* self, const char* baseClassName, void* objectsOut);
    /* 014 */ void (*findObjectsByExactClass)(hkDataWorldDict* self, const char* className, void* objectsOut);
    /* 015 */ void (*castObject)(hkDataWorldDict* self, hkDataObject* obj, hkDataClass* newClass);
    /* 016 */ hkDataClassImpl* (*copyClassFromWorld)(hkDataWorldDict* self, const char* name, hkDataWorld* worldFrom);
};
static_assert(sizeof(hkDataWorldDict_vtbl) == 0xB8, "hkDataWorldDict vtable");

struct hkDataWorldDict : public hkDataWorld {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkDataWorldDict();                  // slot 000
    virtual hkDataClassImpl* newClass(void* cinfo) override; // slot 003  retail: sub_140c5ba10
    virtual hkDataObjectImpl* newObject(hkDataClass* klass) override; // slot 004  retail: sub_140c5bc50
    virtual hkDataArrayImpl* newArray(hkDataObject* obj, void* minfo) override; // slot 005  retail: sub_140c5bbc0
    virtual void getType() override;                    // slot 006  retail: sub_140c5bd10
    virtual void getContents() override;                // slot 007  retail: sub_140c5b9e0
    virtual void findAllClasses(void* classesOut) override; // slot 008  retail: sub_140c5bd20
    virtual hkDataClassImpl* findClass(const char* name) override; // slot 009  retail: sub_140c5bd30
    virtual void findObject() override;                 // slot 00A  retail: sub_140c5ce60
    virtual void renameClass(hkDataClass* klass, const char* newName) override; // slot 00B  retail: sub_140c5c4e0
    virtual void removeClass(hkDataClass* klass) override; // slot 00C  retail: sub_140c5c580
    virtual void setClassVersion(hkDataClass* klass, int32_t newVersion) override; // slot 00D  retail: sub_140c5c5f0
    virtual void setClassParent(hkDataClass* klass, hkDataClass* parent) override; // slot 00E  retail: sub_140c5c600
    virtual void addClassMember(hkDataClass* klass, const char* name, int32_t type, const char* typeName, int32_t tupleCount, void* valuePtr) override; // slot 00F  retail: sub_140c5c690
    virtual void setClassMemberDefault(hkDataClass* klass, const char* name, void* valuePtr) override; // slot 010  retail: sub_140c5cd90
    virtual void renameClassMember(hkDataClass* klass, const char* oldName, const char* newName) override; // slot 011  retail: sub_140c5c790
    virtual void removeClassMember(hkDataClass* klass, const char* name) override; // slot 012  retail: sub_140c5cb00
    virtual void findObjectsByBaseClass(const char* baseClassName, void* objectsOut) override; // slot 013  retail: sub_140c5ceb0
    virtual void findObjectsByExactClass(const char* className, void* objectsOut) override; // slot 014  retail: sub_140c5cee0
    virtual void castObject(hkDataObject* obj, hkDataClass* newClass) override; // slot 015  retail: sub_140c5ce90
    virtual hkDataClassImpl* copyClassFromWorld(const char* name, hkDataWorld* worldFrom) override; // slot 016  retail: sub_140c5c1d0

    // flat union member was: const hkDataWorldDict_vtbl* vtbl;             // classhdr: vtable access

    void* tracker;                            // 10
    hkMemoryAllocator* allocator;             // 18

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* ctor(void* memAllocator /* src: GUESS (medium) */);           // sub_140c5b8f0
    SKD_METHOD void* findClass_140c5bd30(void* name__p); // sub_140c5bd30
};

static_assert(sizeof(hkDataWorldDict) == 0x20, "hkDataWorldDict layout");
static_assert(offsetof(hkDataWorldDict, memSizeAndFlags) == 0x08, "hkDataWorldDict layout");
static_assert(offsetof(hkDataWorldDict, referenceCount) == 0x0A, "hkDataWorldDict layout");
static_assert(offsetof(hkDataWorldDict, tracker) == 0x10, "hkDataWorldDict layout");
static_assert(offsetof(hkDataWorldDict, allocator) == 0x18, "hkDataWorldDict layout");
