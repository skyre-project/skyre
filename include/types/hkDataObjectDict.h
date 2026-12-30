// hkDataObjectDict -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkDataObjectImpl at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkDataObjectImpl=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkDataObjectImpl.h"

struct hkDataArrayImpl;
struct hkDataClassImpl;
struct hkDataObjectImpl;
struct hkDataObjectDict;

struct hkDataObjectDict_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkDataObjectDict* self, unsigned int flags);
    /* 001 */ void* getHandle;
    /* 002 */ hkDataClassImpl* (*getClass)(hkDataObjectDict* self);
    /* 003 */ void* accessByName;
    /* 004 */ int32_t (*hasMember)(hkDataObjectDict* self, const char* name);
    /* 005 */ int32_t (*getMemberIterator)(hkDataObjectDict* self);
    /* 006 */ int32_t (*isValid)(hkDataObjectDict* self, int32_t it);
    /* 007 */ int32_t (*getNextMember)(hkDataObjectDict* self, int32_t it);
    /* 008 */ const char* (*getMemberName)(hkDataObjectDict* self, int32_t it);
    /* 009 */ void* getMemberValue;
    /* 00A */ hkDataArrayImpl* (*asArray)(hkDataObjectDict* self, const char* name);
    /* 00B */ const char* (*asString)(hkDataObjectDict* self, const char* name);
    /* 00C */ int64_t (*asInt)(hkDataObjectDict* self, const char* name);
    /* 00D */ hkDataObjectImpl* (*asObject)(hkDataObjectDict* self, const char* name);
    /* 00E */ void* (*asVec)(hkDataObjectDict* self, const char* name, int32_t nreal);
    /* 00F */ float (*asReal)(hkDataObjectDict* self, const char* name);
    /* 010 */ void (*assign)(hkDataObjectDict* self, const char* name, int64_t valueIn);
    /* 011 */ void (*assign_11)(hkDataObjectDict* self, const char* name, int32_t valueIn);
    /* 012 */ void (*assign_12)(hkDataObjectDict* self, const char* name, void* r, int32_t nreal);
    /* 013 */ void* assign_13;
    /* 014 */ void (*assign_14)(hkDataObjectDict* self, const char* name, float r);
    /* 015 */ void (*assign_15)(hkDataObjectDict* self, const char* name, const char* value);
    /* 016 */ void (*assign_16)(hkDataObjectDict* self, const char* name, hkDataArrayImpl* value);
    /* 017 */ void (*assign_17)(hkDataObjectDict* self, const char* name, hkDataObjectImpl* value);
    /* 018 */ void (*assign_18)(hkDataObjectDict* self, const char* name, void* valueIn);
};
static_assert(sizeof(hkDataObjectDict_vtbl) == 0xC8, "hkDataObjectDict vtable");

struct hkDataObjectDict : public hkDataObjectImpl {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkDataObjectDict();                 // slot 000
    virtual void getHandle() override;                  // slot 001  retail: sub_140c60c60
    virtual hkDataClassImpl* getClass() override;       // slot 002  retail: sub_140c60990
    virtual void accessByName() override;               // slot 003  retail: sub_140c5f3b0
    virtual int32_t hasMember(const char* name) override; // slot 004  retail: sub_140c61220
    virtual int32_t getMemberIterator() override;       // slot 005  retail: sub_140c60e10
    virtual int32_t isValid(int32_t it) override;       // slot 006  retail: sub_140c61a30
    virtual int32_t getNextMember(int32_t it) override; // slot 007  retail: sub_140c60eb0
    virtual const char* getMemberName(int32_t it) override; // slot 008  retail: sub_140c60e40
    virtual void getMemberValue() override;             // slot 009  retail: sub_140c60e70
    virtual hkDataArrayImpl* asArray(const char* name) override; // slot 00A  retail: sub_140c5f680
    virtual const char* asString(const char* name) override; // slot 00B  retail: sub_140c5fb20
    virtual int64_t asInt(const char* name) override;   // slot 00C  retail: sub_140c5f880
    virtual hkDataObjectImpl* asObject(const char* name) override; // slot 00D  retail: sub_140c5f9a0
    virtual void* asVec(const char* name, int32_t nreal) override; // slot 00E  retail: sub_140c5fbf0
    virtual float asReal(const char* name) override;    // slot 00F  retail: sub_140c5fa60
    virtual void assign(const char* name, int64_t valueIn) override; // slot 010  retail: sub_140c602f0
    virtual void assign_11(const char* name, int32_t valueIn) override; // slot 011  retail: sub_140c600a0
    virtual void assign_12(const char* name, void* r, int32_t nreal) override; // slot 012  retail: sub_140c60210
    virtual void assign_13() override;                  // slot 013  retail: sub_140c602a0
    virtual void assign_14(const char* name, float r) override; // slot 014  retail: sub_140c60110
    virtual void assign_15(const char* name, const char* value) override; // slot 015  retail: sub_140c5ffa0
    virtual void assign_16(const char* name, hkDataArrayImpl* value) override; // slot 016  retail: sub_140c60160
    virtual void assign_17(const char* name, hkDataObjectImpl* value) override; // slot 017  retail: sub_140c601c0
    virtual void assign_18(const char* name, void* valueIn) override; // slot 018  retail: sub_140c60000

    // flat union member was: const hkDataObjectDict_vtbl* vtbl;            // classhdr: vtable access

    void* dataClass;                          // 10  // src: GUESS (confidence: low) (walked as a class chain to find the member with a key)
    void* memberEntries;                      // 18  // src: GUESS (confidence: medium) (array of key and value entries searched by key)
    int32_t memberCount;                      // 20  // src: GUESS (confidence: medium) (append index and upper limit of the member iterator)
    uint32_t unk24;                           // 24

    // ---- class methods ----
    SKD_METHOD unsigned int _hasMember(long long key /* src: GUESS (medium) */); // sub_140c5ed20
    SKD_METHOD unsigned int isValid_140c61a30(int index /* src: GUESS (high) */);  // sub_140c61a30
    SKD_METHOD __int64 selfDestruct();                  // sub_140c62ae0
};

static_assert(sizeof(hkDataObjectDict) == 0x28, "hkDataObjectDict layout");
static_assert(offsetof(hkDataObjectDict, memSize) == 0x08, "hkDataObjectDict layout");
static_assert(offsetof(hkDataObjectDict, externalCount) == 0x0A, "hkDataObjectDict layout");
static_assert(offsetof(hkDataObjectDict, count) == 0x0C, "hkDataObjectDict layout");
static_assert(offsetof(hkDataObjectDict, dataClass) == 0x10, "hkDataObjectDict layout");
static_assert(offsetof(hkDataObjectDict, memberEntries) == 0x18, "hkDataObjectDict layout");
static_assert(offsetof(hkDataObjectDict, memberCount) == 0x20, "hkDataObjectDict layout");
static_assert(offsetof(hkDataObjectDict, unk24) == 0x24, "hkDataObjectDict layout");
