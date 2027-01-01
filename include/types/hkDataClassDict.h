// hkDataClassDict -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkDataClassImpl at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkDataClassImpl=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkDataClassImpl.h"

struct hkDataClassImpl;
struct hkDataWorld;
struct hkDataClassDict;

struct hkDataClassDict_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkDataClassDict* self, unsigned int flags);
    /* 001 */ hkDataWorld* (*getWorld)(hkDataClassDict* self);
    /* 002 */ const char* (*getName)(hkDataClassDict* self);
    /* 003 */ int32_t (*getVersion)(hkDataClassDict* self);
    /* 004 */ hkDataClassImpl* (*getParent)(hkDataClassDict* self);
    /* 005 */ void* isSuperClass;
    /* 006 */ int32_t (*getNumDeclaredMembers)(hkDataClassDict* self);
    /* 007 */ void (*getDeclaredMemberInfo)(hkDataClassDict* self, int32_t i, void* info);
    /* 008 */ int32_t (*getDeclaredMemberIndexByName)(hkDataClassDict* self, const char* name);
    /* 009 */ int32_t (*getNumMembers)(hkDataClassDict* self);
    /* 00A */ void (*getMemberInfo)(hkDataClassDict* self, int32_t i, void* info);
    /* 00B */ int32_t (*getMemberIndexByName)(hkDataClassDict* self, const char* name);
};
static_assert(sizeof(hkDataClassDict_vtbl) == 0x60, "hkDataClassDict vtable");

struct hkDataClassDict : public hkDataClassImpl {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkDataClassDict();                  // slot 000
    virtual hkDataWorld* getWorld() override;           // slot 001  retail: sub_140c611b0
    virtual const char* getName() override;             // slot 002  retail: sub_140c60e90
    virtual int32_t getVersion() override;              // slot 003  retail: sub_140c611a0
    virtual hkDataClassImpl* getParent() override;      // slot 004  retail: sub_140c60ef0
    virtual void isSuperClass() override;               // slot 005  retail: sub_140c61960
    virtual int32_t getNumDeclaredMembers() override;   // slot 006  retail: sub_140c60ec0
    virtual void getDeclaredMemberInfo(int32_t i, void* info) override; // slot 007  retail: sub_140c60a60
    virtual int32_t getDeclaredMemberIndexByName(const char* name) override; // slot 008  retail: sub_140c609a0
    virtual int32_t getNumMembers() override;           // slot 009  retail: sub_140c60ed0
    virtual void getMemberInfo(int32_t i, void* info) override; // slot 00A  retail: sub_140c60d50
    virtual int32_t getMemberIndexByName(const char* name) override; // slot 00B  retail: sub_140c60c80

    // flat union member was: const hkDataClassDict_vtbl* vtbl;             // classhdr: vtable access

    void* world;                              // 10  // src: FO4_PDB (confidence: high) hkDataClassDict::m_world (set from the world argument of the constructor)
    void* className;                          // 18  // src: GUESS (confidence: medium) (name handle set from the constructor's name argument)
    int32_t version;                          // 20  // src: FO4_PDB (confidence: high) hkDataClassDict::m_version (set from the version argument of the constructor)
    unsigned char _pad_24[0x4];
    int64_t parent;                           // 28  // src: FO4_PDB (confidence: high) hkDataClassDict::m_parent (cleared pointer in a run of members that all agree in order and type)
    int64_t enums;                            // 30  // src: FO4_PDB (confidence: high) hkDataClassDict::m_enums (first of three arrays, emptied and freed in selfDestruct)
    int32_t enumsSize;                        // 38  // src: FO4_PDB (confidence: high) hkDataClassDict::m_enums.m_size (size of the first array, used as the loop bound)
    uint32_t enumsCapacityAndFlags;           // 3C  // src: FO4_PDB (confidence: high) hkDataClassDict::m_enums.m_capacityAndFlags (capacity word of the first array, tested before freeing)
    int64_t memberInfo;                       // 40  // src: FO4_PDB (confidence: high) hkDataClassDict::m_memberInfo (data of the second array, with larger entries holding references)
    int32_t memberInfoSize;                   // 48  // src: FO4_PDB (confidence: high) hkDataClassDict::m_memberInfo.m_size (size of the second array)
    uint32_t memberInfoCapacityAndFlags;      // 4C  // src: FO4_PDB (confidence: high) hkDataClassDict::m_memberInfo.m_capacityAndFlags (capacity word of the second array)
    int64_t hiddenMemberInfo;                 // 50  // src: FO4_PDB (confidence: high) hkDataClassDict::m_hiddenMemberInfo (third array in a run of members that all agree in order and type)
    int32_t hiddenMemberInfoSize;             // 58  // src: FO4_PDB (confidence: high) hkDataClassDict::m_hiddenMemberInfo.m_size (size of the third array in the same agreeing run)
    uint32_t hiddenMemberInfoCapacityAndFlags; // 5C  // src: FO4_PDB (confidence: high) hkDataClassDict::m_hiddenMemberInfo.m_capacityAndFlags (capacity word of the third array, set as empty by the constructor)

    // ---- class methods ----
    SKD_METHOD uint32_t getNumMembers_140c60ed0();      // sub_140c60ed0
    SKD_METHOD void selfDestruct();                     // sub_140c62960
};

static_assert(sizeof(hkDataClassDict) == 0x60, "hkDataClassDict layout");
static_assert(offsetof(hkDataClassDict, memSize) == 0x08, "hkDataClassDict layout");
static_assert(offsetof(hkDataClassDict, externalCount) == 0x0A, "hkDataClassDict layout");
static_assert(offsetof(hkDataClassDict, count) == 0x0C, "hkDataClassDict layout");
static_assert(offsetof(hkDataClassDict, world) == 0x10, "hkDataClassDict layout");
static_assert(offsetof(hkDataClassDict, className) == 0x18, "hkDataClassDict layout");
static_assert(offsetof(hkDataClassDict, version) == 0x20, "hkDataClassDict layout");
static_assert(offsetof(hkDataClassDict, parent) == 0x28, "hkDataClassDict layout");
static_assert(offsetof(hkDataClassDict, enums) == 0x30, "hkDataClassDict layout");
static_assert(offsetof(hkDataClassDict, enumsSize) == 0x38, "hkDataClassDict layout");
static_assert(offsetof(hkDataClassDict, enumsCapacityAndFlags) == 0x3C, "hkDataClassDict layout");
static_assert(offsetof(hkDataClassDict, memberInfo) == 0x40, "hkDataClassDict layout");
static_assert(offsetof(hkDataClassDict, memberInfoSize) == 0x48, "hkDataClassDict layout");
static_assert(offsetof(hkDataClassDict, memberInfoCapacityAndFlags) == 0x4C, "hkDataClassDict layout");
static_assert(offsetof(hkDataClassDict, hiddenMemberInfo) == 0x50, "hkDataClassDict layout");
static_assert(offsetof(hkDataClassDict, hiddenMemberInfoSize) == 0x58, "hkDataClassDict layout");
static_assert(offsetof(hkDataClassDict, hiddenMemberInfoCapacityAndFlags) == 0x5C, "hkDataClassDict layout");
