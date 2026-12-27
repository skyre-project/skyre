// SkyrimScript::HandlePolicy -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript__HandlePolicy.cpp, src/game/script/SkyrimScript__HandlePolicy.cpp;
// keep it in step with the class file.
// REAL BASES: BSScript__IObjectHandlePolicy at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSScript__IObjectHandlePolicy=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSScript__IObjectHandlePolicy.h"

struct SkyrimScript__HandlePolicy;

struct SkyrimScript__HandlePolicy_vtbl {
    /* 000 */ void* (*__vecDelDtor)(SkyrimScript__HandlePolicy* self, unsigned int flags);
    /* 001 */ bool (*HandleIsType)(SkyrimScript__HandlePolicy* self, uint32_t typeID, uint64_t handle);
    /* 002 */ bool (*IsHandleLoaded)(SkyrimScript__HandlePolicy* self, uint64_t handle);
    /* 003 */ uint64_t (*EmptyHandle)(SkyrimScript__HandlePolicy* self);
    /* 004 */ uint64_t (*GetHandleForObject)(SkyrimScript__HandlePolicy* self, uint32_t typeID, void* srcData);
    /* 005 */ bool (*HasParent)(SkyrimScript__HandlePolicy* self, uint64_t handle);
    /* 006 */ uint64_t (*GetParentHandle)(SkyrimScript__HandlePolicy* self, uint64_t handle);
    /* 007 */ uint64_t (*GetHandleScriptsMovedFrom)(SkyrimScript__HandlePolicy* self, uint64_t handle);
    /* 008 */ void* (*GetObjectForHandle)(SkyrimScript__HandlePolicy* self, uint32_t typeID, uint64_t handle);
    /* 009 */ void (*PersistHandle)(SkyrimScript__HandlePolicy* self, uint64_t handle);
    /* 00A */ void (*ReleaseHandle)(SkyrimScript__HandlePolicy* self, uint64_t handle);
    /* 00B */ void (*ConvertHandleToString)(SkyrimScript__HandlePolicy* self, uint64_t handle, void* strOut);
};
static_assert(sizeof(SkyrimScript__HandlePolicy_vtbl) == 0x60, "SkyrimScript__HandlePolicy vtable");

struct SkyrimScript__HandlePolicy : public BSScript__IObjectHandlePolicy {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript__HandlePolicy();       // slot 000
    virtual bool HandleIsType(uint32_t typeID, uint64_t handle) override; // slot 001  retail: sub_1409b92f0
    virtual bool IsHandleLoaded(uint64_t handle) override; // slot 002  retail: sub_1409b9520
    virtual uint64_t EmptyHandle() override;            // slot 003  retail: sub_1409b95f0
    virtual uint64_t GetHandleForObject(uint32_t typeID, void* srcData) override; // slot 004  retail: sub_1409b9610
    virtual bool HasParent(uint64_t handle) override;   // slot 005  retail: sub_1409b9740
    virtual uint64_t GetParentHandle(uint64_t handle) override; // slot 006  retail: sub_1409b9760
    virtual uint64_t GetHandleScriptsMovedFrom(uint64_t handle) override; // slot 007  retail: sub_1409b9900
    virtual void* GetObjectForHandle(uint32_t typeID, uint64_t handle) override; // slot 008  retail: sub_1409b9970
    virtual void PersistHandle(uint64_t handle) override; // slot 009  retail: sub_1409b9b00
    virtual SKD_METHOD void ReleaseHandle(unsigned long long handle /* src: GUESS (medium) */) override; // slot 00A  sub_1409b9cc0
    virtual void ConvertHandleToString(uint64_t handle, void* strOut) override; // slot 00B  retail: sub_1409b9ff0

    // flat union member was: const SkyrimScript__HandlePolicy_vtbl* vtbl;  // classhdr: vtable access

    uint64_t handleLock;                      // 08  std::uint64_t  // src: GUESS (confidence: high) (spin lock taken before either handle map is read or changed)
    clib::BSTScatterTable handleRefCounts;    // 10  BSTHashMap<UnkKey, UnkValue>  // src: GUESS (confidence: high) (handle to count map; PersistHandle adds one and ReleaseHandle takes one away)
    clib::BSTScatterTable pendingPersistChanges; // 40  BSTHashMap<UnkKey, UnkValue>  // src: GUESS (confidence: high) (handle to bool map noting first and last users, drained for persistence processing)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int IsHandleTypeCompatible(int typeCode /* src: GUESS (medium) */, unsigned long long packedId /* src: GUESS (high) */); // sub_1409b92f0
    SKD_METHOD unsigned int IsHandleValid(unsigned long long handle /* src: GUESS (medium) */); // sub_1409b9520
    SKD_METHOD unsigned __int64 CreateObjectHandle(unsigned int typeId /* src: GUESS (medium) */, char* object /* src: GUESS (medium) */); // sub_1409b9610
    SKD_METHOD unsigned __int64 GetBaseObjectHandle(unsigned __int64 handle /* src: GUESS (medium) */); // sub_1409b9760
    SKD_METHOD long long ResolveHandle(unsigned long long handle /* src: GUESS (medium) */); // sub_1409b9900
    SKD_METHOD __int64 ResolveHandle_1409b9970(int tag /* src: GUESS (medium) */, unsigned __int64 packed /* src: GUESS (low) */); // sub_1409b9970
    SKD_METHOD long long RegisterHandleRef(unsigned long long handle /* src: GUESS (medium) */); // sub_1409b9b00
    SKD_METHOD void HandleToDebugString(unsigned long long handle /* src: GUESS (medium) */, char* outStr /* src: GUESS (low) */); // sub_1409b9ff0
    SKD_METHOD void** HandlePolicy();                   // sub_1409ed220
    SKD_METHOD SkyrimScript__HandlePolicy* Destruct_1409f0760(unsigned int flags /* src: GUESS (medium) */); // sub_1409f0760
    SKD_METHOD unsigned DrainPendingTable();            // sub_1409ba4a0
    SKD_METHOD void HasParent_1409b9740(char* b);       // sub_1409b9740
    SKD_METHOD void ResetScatterTables();               // sub_1409ba710
};

static_assert(sizeof(SkyrimScript__HandlePolicy) == 0x70, "SkyrimScript__HandlePolicy layout");
static_assert(offsetof(SkyrimScript__HandlePolicy, handleLock) == 0x08, "SkyrimScript__HandlePolicy layout");
static_assert(offsetof(SkyrimScript__HandlePolicy, handleRefCounts) == 0x10, "SkyrimScript__HandlePolicy layout");
static_assert(offsetof(SkyrimScript__HandlePolicy, pendingPersistChanges) == 0x40, "SkyrimScript__HandlePolicy layout");
