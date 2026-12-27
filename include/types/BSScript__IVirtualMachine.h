// BSScript::IVirtualMachine -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__IVirtualMachine.cpp;
// keep it in step with the class file.
// REAL BASES: BSIntrusiveRefCounted at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSIntrusiveRefCounted=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSIntrusiveRefCounted.h"

struct BSScript__IVirtualMachine;

struct BSScript__IVirtualMachine_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSScript__IVirtualMachine* self, unsigned int flags);
    /* 001 */ void (*SetLoader)(BSScript__IVirtualMachine* self, void* callback);
    /* 002 */ void* PostErrorToLogger_2;
    /* 003 */ void* PostErrorToLogger_3;
    /* 004 */ void (*Update)(BSScript__IVirtualMachine* self, float budget);
    /* 005 */ void (*UpdateTasklets)(BSScript__IVirtualMachine* self, float budget);
    /* 006 */ void (*SetOverstressed)(BSScript__IVirtualMachine* self, bool set);
    /* 007 */ bool (*IsCompletelyFrozen)(BSScript__IVirtualMachine* self);
    /* 008 */ bool (*RegisterObjectType)(BSScript__IVirtualMachine* self, uint32_t typeID, const char* className);
    /* 009 */ bool (*GetScriptObjectType1)(BSScript__IVirtualMachine* self, void* className, void* outTypeInfoPtr);
    /* 00A */ bool (*GetScriptObjectType2)(BSScript__IVirtualMachine* self, uint32_t typeID, void* outTypeInfoPtr);
    /* 00B */ bool (*GetScriptObjectTypeNoLoad1)(BSScript__IVirtualMachine* self, void* className, void* typeInfoPtr);
    /* 00C */ bool (*GetScriptObjectTypeNoLoad2)(BSScript__IVirtualMachine* self, uint32_t typeID, void* outTypeInfoPtr);
    /* 00D */ bool (*GetTypeIDForScriptObject)(BSScript__IVirtualMachine* self, void* className, void* typeID);
    /* 00E */ void (*GetScriptObjectsWithATypeID)(BSScript__IVirtualMachine* self, void* classes);
    /* 00F */ bool (*GetParentNativeType)(BSScript__IVirtualMachine* self, void* className, void* typeInfoPtr);
    /* 010 */ bool (*TypeIsValid)(BSScript__IVirtualMachine* self, void* className);
    /* 011 */ bool (*ReloadType)(BSScript__IVirtualMachine* self, const char* className);
    /* 012 */ void (*TasksToJobs)(BSScript__IVirtualMachine* self, void* jobList);
    /* 013 */ void (*CalculateFullReloadList)(BSScript__IVirtualMachine* self);
    /* 014 */ bool (*CreateObject1)(BSScript__IVirtualMachine* self, void* className, void* property, void* objPtr);
    /* 015 */ bool (*CreateObject2)(BSScript__IVirtualMachine* self, void* className, void* result);
    /* 016 */ bool (*CreateArray1)(BSScript__IVirtualMachine* self, void* typeInfo, uint32_t size, void* arrayPtr);
    /* 017 */ void* CreateArray2;
    /* 018 */ bool (*BindNativeMethod)(BSScript__IVirtualMachine* self, void* fn);
    /* 019 */ void (*SetCallableFromTasklets1)(BSScript__IVirtualMachine* self, const char* className, const char* stateName, const char* fnName, bool callable);
    /* 01A */ void (*SetCallableFromTasklets2)(BSScript__IVirtualMachine* self, const char* className, const char* fnName, bool callable);
    /* 01B */ void (*ForEachBoundObject)(BSScript__IVirtualMachine* self, uint64_t handle, void* functor);
    /* 01C */ bool (*FindBoundObject)(BSScript__IVirtualMachine* self, uint64_t handle, const char* className, void* result);
    /* 01D */ void (*MoveBoundObjects)(BSScript__IVirtualMachine* self, uint64_t from, uint64_t to);
    /* 01E */ void (*ResetAllBoundObjects)(BSScript__IVirtualMachine* self, uint64_t handle);
    /* 01F */ bool (*CastObject)(BSScript__IVirtualMachine* self, void* fromObjPtr, void* toTypeInfoPtr, void* toObjPtr);
    /* 020 */ bool (*SetPropertyValue)(BSScript__IVirtualMachine* self, void* obj, const char* propertyName, void* setVal);
    /* 021 */ bool (*GetPropertyValue)(BSScript__IVirtualMachine* self, void* obj, const char* propertyName, void* getVal);
    /* 022 */ bool (*GetVariableValue1)(BSScript__IVirtualMachine* self, void* objPtr, uint32_t index, void* out);
    /* 023 */ bool (*GetVariableValue2)(BSScript__IVirtualMachine* self, uint64_t handle, void* className, int32_t variableIndex, void* out);
    /* 024 */ void (*SendEvent)(BSScript__IVirtualMachine* self, uint64_t handle, void* eventName, void* args);
    /* 025 */ void (*BroadcastEvent)(BSScript__IVirtualMachine* self, void* eventName, void* args);
    /* 026 */ bool (*DispatchStaticCall)(BSScript__IVirtualMachine* self, void* className, void* fnName, void* args, void* result);
    /* 027 */ bool (*DispatchMethodCall1)(BSScript__IVirtualMachine* self, void* obj, void* fnName, void* args, void* result);
    /* 028 */ bool (*DispatchMethodCall2)(BSScript__IVirtualMachine* self, uint64_t handle, void* className, void* fnName, void* args, void* result);
    /* 029 */ bool (*DispatchUnboundMethodCall)(BSScript__IVirtualMachine* self);
    /* 02A */ bool (*IsWaitingOnLatent)(BSScript__IVirtualMachine* self, uint32_t stackID);
    /* 02B */ void (*ReturnFromLatent)(BSScript__IVirtualMachine* self, uint32_t stackID, void* val);
    /* 02C */ void* (*GetErrorLogger)(BSScript__IVirtualMachine* self);
    /* 02D */ void* (*GetObjectHandlePolicy1)(BSScript__IVirtualMachine* self);
    /* 02E */ void* (*GetObjectHandlePolicy2)(BSScript__IVirtualMachine* self);
    /* 02F */ void* (*GetObjectBindPolicy1)(BSScript__IVirtualMachine* self);
    /* 030 */ void* (*GetObjectBindPolicy2)(BSScript__IVirtualMachine* self);
    /* 031 */ void* (*GetSavePatcherInterface)(BSScript__IVirtualMachine* self);
    /* 032 */ void (*RegisterForLogEvent)(BSScript__IVirtualMachine* self, void* sink);
    /* 033 */ void (*UnregisterForLogEvent)(BSScript__IVirtualMachine* self, void* sink);
    /* 034 */ void (*RegisterForStatsEvent)(BSScript__IVirtualMachine* self, void* sink);
    /* 035 */ void (*UnregisterForStatsEvent)(BSScript__IVirtualMachine* self, void* sink);
};
static_assert(sizeof(BSScript__IVirtualMachine_vtbl) == 0x1B0, "BSScript__IVirtualMachine vtable");

struct BSScript__IVirtualMachine : public BSIntrusiveRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript__IVirtualMachine();        // slot 000
    virtual void SetLoader(void* callback);     // slot 001
    virtual void PostErrorToLogger_2(const char* message, uint32_t stackID, int32_t severity); // slot 002  signature: slot_sigs.csv (CommonLib BSScript::IVirtualMachine::TraceStack(const char*, VMStackID, Severity) (the enum as int32_t))
    virtual void PostErrorToLogger_3(const char* message, int32_t severity); // slot 003  signature: slot_sigs.csv (CommonLib BSScript::IVirtualMachine::FormatAndPostMessage(const char*, Severity) (the enum as int32_t))
    virtual void Update(float budget);                  // slot 004
    virtual void UpdateTasklets(float budget);          // slot 005
    virtual void SetOverstressed(bool set);             // slot 006
    virtual bool IsCompletelyFrozen();                  // slot 007
    virtual bool RegisterObjectType(uint32_t typeID, const char* className); // slot 008
    virtual bool GetScriptObjectType1(void* className, void* outTypeInfoPtr); // slot 009
    virtual bool GetScriptObjectType2(uint32_t typeID, void* outTypeInfoPtr) throw(...); // slot 00A
    virtual bool GetScriptObjectTypeNoLoad1(void* className, void* typeInfoPtr); // slot 00B
    virtual bool GetScriptObjectTypeNoLoad2(uint32_t typeID, void* outTypeInfoPtr); // slot 00C
    virtual bool GetTypeIDForScriptObject(void* className, void* typeID); // slot 00D
    virtual void GetScriptObjectsWithATypeID(void* classes); // slot 00E
    virtual bool GetParentNativeType(void* className, void* typeInfoPtr); // slot 00F
    virtual bool TypeIsValid(void* className);          // slot 010
    virtual bool ReloadType(const char* className);     // slot 011
    virtual void TasksToJobs(void* jobList);            // slot 012
    virtual void CalculateFullReloadList();             // slot 013
    virtual bool CreateObject1(void* className, void* property, void* objPtr); // slot 014
    virtual bool CreateObject2(void* className, void* result); // slot 015
    virtual bool CreateArray1(void* typeInfo, uint32_t size, void* arrayPtr); // slot 016
    virtual void CreateArray2();                        // slot 017  signature unknown
    virtual bool BindNativeMethod(void* fn);            // slot 018
    virtual void SetCallableFromTasklets1(const char* className, const char* stateName, const char* fnName, bool callable); // slot 019
    virtual void SetCallableFromTasklets2(const char* className, const char* fnName, bool callable); // slot 01A
    virtual void ForEachBoundObject(uint64_t handle, void* functor); // slot 01B
    virtual bool FindBoundObject(uint64_t handle, const char* className, void* result); // slot 01C
    virtual void MoveBoundObjects(uint64_t from, uint64_t to); // slot 01D
    virtual void ResetAllBoundObjects(uint64_t handle); // slot 01E
    virtual bool CastObject(void* fromObjPtr, void* toTypeInfoPtr, void* toObjPtr); // slot 01F
    virtual bool SetPropertyValue(void* obj, const char* propertyName, void* setVal); // slot 020
    virtual bool GetPropertyValue(void* obj, const char* propertyName, void* getVal); // slot 021
    virtual bool GetVariableValue1(void* objPtr, uint32_t index, void* out); // slot 022
    virtual bool GetVariableValue2(uint64_t handle, void* className, int32_t variableIndex, void* out); // slot 023
    virtual void SendEvent(uint64_t handle, void* eventName, void* args); // slot 024
    virtual void BroadcastEvent(void* eventName, void* args); // slot 025
    virtual bool DispatchStaticCall(void* className, void* fnName, void* args, void* result); // slot 026
    virtual bool DispatchMethodCall1(void* obj, void* fnName, void* args, void* result); // slot 027
    virtual bool DispatchMethodCall2(uint64_t handle, void* className, void* fnName, void* args, void* result); // slot 028
    virtual bool DispatchUnboundMethodCall();           // slot 029
    virtual bool IsWaitingOnLatent(uint32_t stackID);   // slot 02A
    virtual void ReturnFromLatent(uint32_t stackID, void* val); // slot 02B
    virtual void* GetErrorLogger();                     // slot 02C
    virtual void* GetObjectHandlePolicy1();             // slot 02D
    virtual void* GetObjectHandlePolicy2();             // slot 02E
    virtual void* GetObjectBindPolicy1();               // slot 02F
    virtual void* GetObjectBindPolicy2();               // slot 030
    virtual void* GetSavePatcherInterface();            // slot 031
    virtual void RegisterForLogEvent(void* sink);       // slot 032
    virtual void UnregisterForLogEvent(void* sink);     // slot 033
    virtual void RegisterForStatsEvent(void* sink);     // slot 034
    virtual void UnregisterForStatsEvent(void* sink);   // slot 035

    // flat union member was: const BSScript__IVirtualMachine_vtbl* vtbl;   // classhdr: vtable access

    uint32_t pad0C;                           // 0C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSScript__IVirtualMachine* Destruct_141497090(char flags /* src: GUESS (medium) */); // sub_141497090
};

static_assert(sizeof(BSScript__IVirtualMachine) == 0x10, "BSScript__IVirtualMachine layout");
static_assert(offsetof(BSScript__IVirtualMachine, _refCount) == 0x08, "BSScript__IVirtualMachine layout");
static_assert(offsetof(BSScript__IVirtualMachine, pad0C) == 0x0C, "BSScript__IVirtualMachine layout");
