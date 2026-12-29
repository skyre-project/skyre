// BSScript::Internal::VirtualMachine -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__Internal__VirtualMachine.cpp, src/engine/bsscript/BSScript_Internal_irtualMachine/BSScript__Internal__VirtualMachine.cpp, src/engine/bsscript/BSScript_Internal_irtualMachine/BSScript__Internal__VirtualMachine_p2.cpp, src/engine/bsscript/BSScript_Internal_irtualMachine/BSScript__Internal__VirtualMachine_p3.cpp, src/engine/bsscript/BSScript/BSScript__Internal__VirtualMachine.cpp, src/engine/bsscript/BSScript/BSScript__Internal__VirtualMachine_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSScript__IVirtualMachine at 00, BSScript__IVMObjectBindInterface at 10, BSScript__IVMSaveLoadInterface at 18, BSScript__IVMDebugInterface at 20, BSTEventSource (the family header of BSTEventSource<BSScript::StatsEvent>) at 28 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSScript__IVirtualMachine=0, BSScript__IVMObjectBindInterface=10, BSScript__IVMSaveLoadInterface=18, BSScript__IVMDebugInterface=20, BSTEventSource=28
// inherit.py: was __vftable_BSScript__IVMDebugInterface_ -> the vtable pointer of base BSScript__IVMDebugInterface at 20
// inherit.py: was __vftable_BSScript__IVMObjectBindInterface_ -> the vtable pointer of base BSScript__IVMObjectBindInterface at 10
// inherit.py: was __vftable_BSScript__IVMSaveLoadInterface_ -> the vtable pointer of base BSScript__IVMSaveLoadInterface at 18
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/BSScript__IVMObjectBindInterface.h"
#include "types/BSScript__IVMSaveLoadInterface.h"
#include "types/BSScript__IVMDebugInterface.h"
#include "types/BSTEventSource.h"

struct BSScript__IProfilePolicy;
struct BSScript__IFreezeQuery;
struct BSScript__IObjectHandlePolicy;
struct BSTMessageQueue;
struct SkyrimScript__Logger;
struct BSScript__Internal__VirtualMachine;

struct BSScript__SimpleAllocMemoryPagePolicy;  // classhdr: method type
struct SkyrimScript__HandlePolicy;  // classhdr: method type
struct BSMemStorage;  // classhdr: method type
struct BSScript__CompiledScriptLoader;  // classhdr: method type
struct Struct_14149c7d0;  // classhdr: method type
struct ScriptBoundObjectRef;  // classhdr: method type
struct BSScript__IHandleReaderWriter;  // classhdr: method type
struct SaveStorageWrapper;  // classhdr: method type
struct BSScript__Internal__CodeTasklet;  // classhdr: method type
struct BSScript__Internal__VirtualMachine_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSScript__Internal__VirtualMachine* self, unsigned int flags);
    /* 001 */ void (*SetLoader)(BSScript__Internal__VirtualMachine* self, void* callback);
    /* 002 */ void* PostErrorToLogger_2;
    /* 003 */ void* PostErrorToLogger_3;
    /* 004 */ void (*Update)(BSScript__Internal__VirtualMachine* self, float budget);
    /* 005 */ void (*UpdateTasklets)(BSScript__Internal__VirtualMachine* self, float budget);
    /* 006 */ void (*SetOverstressed)(BSScript__Internal__VirtualMachine* self, bool set);
    /* 007 */ bool (*IsCompletelyFrozen)(BSScript__Internal__VirtualMachine* self);
    /* 008 */ bool (*RegisterObjectType)(BSScript__Internal__VirtualMachine* self, uint32_t typeID, const char* className);
    /* 009 */ bool (*GetScriptObjectType1)(BSScript__Internal__VirtualMachine* self, void* className, void* outTypeInfoPtr);
    /* 00A */ bool (*GetScriptObjectType2)(BSScript__Internal__VirtualMachine* self, uint32_t typeID, void* outTypeInfoPtr);
    /* 00B */ bool (*GetScriptObjectTypeNoLoad1)(BSScript__Internal__VirtualMachine* self, void* className, void* typeInfoPtr);
    /* 00C */ bool (*GetScriptObjectTypeNoLoad2)(BSScript__Internal__VirtualMachine* self, uint32_t typeID, void* outTypeInfoPtr);
    /* 00D */ bool (*GetTypeIDForScriptObject)(BSScript__Internal__VirtualMachine* self, void* className, void* typeID);
    /* 00E */ void (*GetScriptObjectsWithATypeID)(BSScript__Internal__VirtualMachine* self, void* classes);
    /* 00F */ bool (*GetParentNativeType)(BSScript__Internal__VirtualMachine* self, void* className, void* typeInfoPtr);
    /* 010 */ bool (*TypeIsValid)(BSScript__Internal__VirtualMachine* self, void* className);
    /* 011 */ bool (*ReloadType)(BSScript__Internal__VirtualMachine* self, const char* className);
    /* 012 */ void (*TasksToJobs)(BSScript__Internal__VirtualMachine* self, void* jobList);
    /* 013 */ void (*CalculateFullReloadList)(BSScript__Internal__VirtualMachine* self);
    /* 014 */ bool (*CreateObject1)(BSScript__Internal__VirtualMachine* self, void* className, void* property, void* objPtr);
    /* 015 */ bool (*CreateObject2)(BSScript__Internal__VirtualMachine* self, void* className, void* result);
    /* 016 */ bool (*CreateArray1)(BSScript__Internal__VirtualMachine* self, void* typeInfo, uint32_t size, void* arrayPtr);
    /* 017 */ void* CreateArray2;
    /* 018 */ bool (*BindNativeMethod)(BSScript__Internal__VirtualMachine* self, void* fn);
    /* 019 */ void (*SetCallableFromTasklets1)(BSScript__Internal__VirtualMachine* self, const char* className, const char* stateName, const char* fnName, bool callable);
    /* 01A */ void (*SetCallableFromTasklets2)(BSScript__Internal__VirtualMachine* self, const char* className, const char* fnName, bool callable);
    /* 01B */ void (*ForEachBoundObject)(BSScript__Internal__VirtualMachine* self, uint64_t handle, void* functor);
    /* 01C */ bool (*FindBoundObject)(BSScript__Internal__VirtualMachine* self, uint64_t handle, const char* className, void* result);
    /* 01D */ void (*MoveBoundObjects)(BSScript__Internal__VirtualMachine* self, uint64_t from, uint64_t to);
    /* 01E */ void (*ResetAllBoundObjects)(BSScript__Internal__VirtualMachine* self, uint64_t handle);
    /* 01F */ bool (*CastObject)(BSScript__Internal__VirtualMachine* self, void* fromObjPtr, void* toTypeInfoPtr, void* toObjPtr);
    /* 020 */ bool (*SetPropertyValue)(BSScript__Internal__VirtualMachine* self, void* obj, const char* propertyName, void* setVal);
    /* 021 */ bool (*GetPropertyValue)(BSScript__Internal__VirtualMachine* self, void* obj, const char* propertyName, void* getVal);
    /* 022 */ bool (*GetVariableValue1)(BSScript__Internal__VirtualMachine* self, void* objPtr, uint32_t index, void* out);
    /* 023 */ bool (*GetVariableValue2)(BSScript__Internal__VirtualMachine* self, uint64_t handle, void* className, int32_t variableIndex, void* out);
    /* 024 */ void (*SendEvent)(BSScript__Internal__VirtualMachine* self, uint64_t handle, void* eventName, void* args);
    /* 025 */ void (*BroadcastEvent)(BSScript__Internal__VirtualMachine* self, void* eventName, void* args);
    /* 026 */ bool (*DispatchStaticCall)(BSScript__Internal__VirtualMachine* self, void* className, void* fnName, void* args, void* result);
    /* 027 */ bool (*DispatchMethodCall1)(BSScript__Internal__VirtualMachine* self, void* obj, void* fnName, void* args, void* result);
    /* 028 */ bool (*DispatchMethodCall2)(BSScript__Internal__VirtualMachine* self, uint64_t handle, void* className, void* fnName, void* args, void* result);
    /* 029 */ bool (*DispatchUnboundMethodCall)(BSScript__Internal__VirtualMachine* self);
    /* 02A */ bool (*IsWaitingOnLatent)(BSScript__Internal__VirtualMachine* self, uint32_t stackID);
    /* 02B */ void (*ReturnFromLatent)(BSScript__Internal__VirtualMachine* self, uint32_t stackID, void* val);
    /* 02C */ void* (*GetErrorLogger)(BSScript__Internal__VirtualMachine* self);
    /* 02D */ void* (*GetObjectHandlePolicy1)(BSScript__Internal__VirtualMachine* self);
    /* 02E */ void* (*GetObjectHandlePolicy2)(BSScript__Internal__VirtualMachine* self);
    /* 02F */ void* (*GetObjectBindPolicy1)(BSScript__Internal__VirtualMachine* self);
    /* 030 */ void* (*GetObjectBindPolicy2)(BSScript__Internal__VirtualMachine* self);
    /* 031 */ void* (*GetSavePatcherInterface)(BSScript__Internal__VirtualMachine* self);
    /* 032 */ void (*RegisterForLogEvent)(BSScript__Internal__VirtualMachine* self, void* sink);
    /* 033 */ void (*UnregisterForLogEvent)(BSScript__Internal__VirtualMachine* self, void* sink);
    /* 034 */ void (*RegisterForStatsEvent)(BSScript__Internal__VirtualMachine* self, void* sink);
    /* 035 */ void (*UnregisterForStatsEvent)(BSScript__Internal__VirtualMachine* self, void* sink);
};
static_assert(sizeof(BSScript__Internal__VirtualMachine_vtbl) == 0x1B0, "BSScript__Internal__VirtualMachine vtable");

struct BSScript__Internal__VirtualMachine : public BSScript__IVirtualMachine, public BSScript__IVMObjectBindInterface, public BSScript__IVMSaveLoadInterface, public BSScript__IVMDebugInterface, public BSTEventSource {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript__Internal__VirtualMachine(); // slot 000
    virtual void SetLoader(void* callback) override; // slot 001  retail: sub_1414cd4a0
    virtual void PostErrorToLogger_2(const char* message, uint32_t stackID, int32_t severity) override; // slot 002  retail: sub_1414b0b10
    virtual void PostErrorToLogger_3(const char* message, int32_t severity) override; // slot 003  retail: sub_1414b0ab0
    virtual SKD_METHOD void Update(float delta /* src: GUESS (medium) */) override; // slot 004  sub_1414b0220
    virtual void UpdateTasklets(float budget) override; // slot 005  retail: sub_1414b0890
    virtual void SetOverstressed(bool set) override;    // slot 006  retail: sub_1414b0a20
    virtual bool IsCompletelyFrozen() override;         // slot 007  retail: sub_1414b0a30
    virtual bool RegisterObjectType(uint32_t typeID, const char* className) override; // slot 008  retail: sub_1414b0c30
    virtual bool GetScriptObjectType1(void* className, void* outTypeInfoPtr) override; // slot 009  retail: sub_1414b0f80
    virtual bool GetScriptObjectType2(uint32_t typeID, void* outTypeInfoPtr) override; // slot 00A  retail: sub_1414b0e40
    virtual bool GetScriptObjectTypeNoLoad1(void* className, void* typeInfoPtr) override; // slot 00B  retail: sub_1414b11e0
    virtual bool GetScriptObjectTypeNoLoad2(uint32_t typeID, void* outTypeInfoPtr) override; // slot 00C  retail: sub_1414b1050
    virtual bool GetTypeIDForScriptObject(void* className, void* typeID) override; // slot 00D  retail: sub_1414b1300
    virtual void GetScriptObjectsWithATypeID(void* classes) override; // slot 00E  retail: sub_1414b13d0
    virtual bool GetParentNativeType(void* className, void* typeInfoPtr) override; // slot 00F  retail: sub_1414b15b0
    virtual bool TypeIsValid(void* className) override; // slot 010  retail: sub_1414b1850
    virtual bool ReloadType(const char* className) override; // slot 011  retail: sub_1414b18e0
    virtual void TasksToJobs(void* jobList) override;   // slot 012  retail: sub_1414bb1c0
    virtual void CalculateFullReloadList() override;    // slot 013  retail: sub_1414b1a80
    virtual bool CreateObject1(void* className, void* property, void* objPtr) override; // slot 014  retail: sub_1414b1d20
    virtual bool CreateObject2(void* className, void* result) override; // slot 015  retail: sub_1414b1cc0
    virtual bool CreateArray1(void* typeInfo, uint32_t size, void* arrayPtr) override; // slot 016  retail: sub_1414b1f00
    virtual void CreateArray2() override;               // slot 017  retail: sub_1414b1de0
    virtual bool BindNativeMethod(void* fn) override;   // slot 018  retail: sub_1414b1ff0
    virtual void SetCallableFromTasklets1(const char* className, const char* stateName, const char* fnName, bool callable) override; // slot 019  retail: sub_1414b2290
    virtual void SetCallableFromTasklets2(const char* className, const char* fnName, bool callable) override; // slot 01A  retail: sub_1414b2260
    virtual void ForEachBoundObject(uint64_t handle, void* functor) override; // slot 01B  retail: sub_1414b2600
    virtual bool FindBoundObject(uint64_t handle, const char* className, void* result) override; // slot 01C  retail: sub_1414b2710
    virtual void MoveBoundObjects(uint64_t from, uint64_t to) override; // slot 01D  retail: sub_1414b27c0
    virtual void ResetAllBoundObjects(uint64_t handle) override; // slot 01E  retail: sub_1414b2a80
    virtual bool CastObject(void* fromObjPtr, void* toTypeInfoPtr, void* toObjPtr) override; // slot 01F  retail: sub_1414b2c00
    virtual bool SetPropertyValue(void* obj, const char* propertyName, void* setVal) override; // slot 020  retail: sub_1414b2de0
    virtual bool GetPropertyValue(void* obj, const char* propertyName, void* getVal) override; // slot 021  retail: sub_1414b3300
    virtual bool GetVariableValue1(void* objPtr, uint32_t index, void* out) override; // slot 022  retail: sub_1414b3730
    virtual bool GetVariableValue2(uint64_t handle, void* className, int32_t variableIndex, void* out) override; // slot 023  retail: sub_1414b3630
    virtual void SendEvent(uint64_t handle, void* eventName, void* args) override; // slot 024  retail: sub_1414b3800
    virtual void BroadcastEvent(void* eventName, void* args) override; // slot 025  retail: sub_1414b3b50
    virtual bool DispatchStaticCall(void* className, void* fnName, void* args, void* result) override; // slot 026  retail: sub_1414b3ca0
    virtual bool DispatchMethodCall1(void* obj, void* fnName, void* args, void* result) override; // slot 027  retail: sub_1414b40e0
    virtual bool DispatchMethodCall2(uint64_t handle, void* className, void* fnName, void* args, void* result) override; // slot 028  retail: sub_1414b3ff0
    virtual bool DispatchUnboundMethodCall() override;  // slot 029  retail: sub_1414b4460
    virtual bool IsWaitingOnLatent(uint32_t stackID) override; // slot 02A  retail: sub_1414b4770
    virtual void ReturnFromLatent(uint32_t stackID, void* val) override; // slot 02B  retail: sub_1414b4840
    virtual void* GetErrorLogger() override;            // slot 02C  retail: sub_1414b4bd0
    virtual void* GetObjectHandlePolicy1() override;    // slot 02D  retail: sub_1414b4bf0
    virtual void* GetObjectHandlePolicy2() override;    // slot 02E  retail: sub_1414b4be0
    virtual void* GetObjectBindPolicy1() override;      // slot 02F  retail: sub_1414b4c10
    virtual void* GetObjectBindPolicy2() override;      // slot 030  retail: sub_1414b4c00
    virtual void* GetSavePatcherInterface() override;   // slot 031  retail: sub_1414b4c20
    virtual void RegisterForLogEvent(void* sink) override; // slot 032  retail: sub_1414b4c30
    virtual void UnregisterForLogEvent(void* sink) override; // slot 033  retail: sub_1414b4ca0
    virtual void RegisterForStatsEvent(void* sink) override; // slot 034  retail: sub_1414b4d10
    virtual void UnregisterForStatsEvent(void* sink) override; // slot 035  retail: sub_1414b4d70

    // flat union member was: const BSScript__Internal__VirtualMachine_vtbl* vtbl; // classhdr: vtable access

    SkyrimScript__Logger* errorLogger;        // 80  ErrorLogger*  (retail code: SkyrimScript::Logger)
    void* memoryPagePolicy;                   // 88  IMemoryPagePolicy*
    BSScript__IObjectHandlePolicy* handlePolicy; // 90  IObjectHandlePolicy*  (run time: BSScript::IObjectHandlePolicy)
    void* objectBindPolicy;                   // 98  ObjectBindPolicy*
    BSScript__IFreezeQuery* freezeQuery;      // A0  IFreezeQuery*  (run time: BSScript::IFreezeQuery)
    void* stackCallbackSaveInterface;         // A8  IStackCallbackSaveInterface*
    BSScript__IProfilePolicy* profilePolicy;  // B0  IProfilePolicy*
    void* savePatcherInterface;               // B8  ISavePatcherInterface*
    clib::BSSpinLock typeInfoLock;            // C0  mutable BSSpinLock
    unsigned char linker[0x20];               // C8  LinkerProcessor, 0x90 bytes, goes on to 158
    uint8_t linkerForceReload;                // E8  src: SHAPE (gap member)  // src: FO4_PDB (confidence: high) VirtualMachine::kLinker.bForceReload (cleared right before the linker processes the type in GetObjectTypeImpl)
    unsigned char _pad_E9[0x6F];
    clib::BSTScatterTable objectTypeMap;      // 158  BSTHashMap<BSFixedString, BSTSmartPointer<ObjectTypeInfo>>
    clib::BSTScatterTable typeIDToObjectType; // 188  BSTHashMap<VMTypeID, BSFixedString>
    clib::BSTScatterTable objectTypeToTypeID; // 1B8  BSTHashMap<BSFixedString, VMTypeID>
    clib::BSTArray<void*> typesToUnload;      // 1E8  BSTArray<BSTSmartPointer<ObjectTypeInfo>>
    clib::BSSpinLock funcQueueLock;           // 200  mutable BSSpinLock
    unsigned char funcMsgPool[0x8018];                   // 208  BSTStaticFreeList<FunctionMessage, 1024>
    clib::BSTCommonLLMessageQueue funcMsgQueue; // 8220  BSTCommonLLMessageQueue<FunctionMessage>
    clib::BSTArray<void> overflowFuncMsgs;    // 8248  BSTArray<FunctionMessage>
    clib::BSTArray<void*> vmTasks;            // 8260  BSTArray<CodeTasklet*>
    uint32_t uiWaitingFunctionMessages;       // 8278  std::uint32_t
    bool overstressed;                        // 827C
    bool initialized;                         // 827D
    uint16_t pad827E;                         // 827E  std::uint16_t
    unsigned char suspendQueue1[0x810];                 // 8280  BSTCommonStaticMessageQueue<SuspendedStack, 128>
    uint64_t unk8A90;                         // 8A90  std::uint64_t
    uint32_t unk8A98;                         // 8A98  std::uint32_t
    unsigned char _pad_8A9C[0x4];
    unsigned char suspendQueue2[0x810];                 // 8AA0  BSTCommonStaticMessageQueue<SuspendedStack, 128>
    uint64_t unk92B0;                         // 92B0  std::uint64_t
    uint32_t unk92B8;                         // 92B8  std::uint32_t
    unsigned char _pad_92BC[0x4];
    clib::BSTArray<void> overflowSuspendArray1; // 92C0  BSTArray<SuspendedStack>
    clib::BSTArray<void> overflowSuspendArray2; // 92D8  BSTArray<SuspendedStack>
    clib::BSSpinLock suspendQueueLock;        // 92F0  mutable BSSpinLock
    BSTMessageQueue* stacksToResume;          // 92F8  BSTCommonStaticMessageQueue<SuspendedStack, 128>*  (run time: BSTMessageQueue)
    clib::BSTArray<void>* stacksToResumeOverflow; // 9300  BSTArray<SuspendedStack>*
    BSTMessageQueue* stacksToSuspend;         // 9308  BSTCommonStaticMessageQueue<SuspendedStack, 128>*  (run time: BSTMessageQueue)
    clib::BSTArray<void>* stacksToSuspendOverflow; // 9310  BSTArray<SuspendedStack>*
    clib::BSSpinLock runningStacksLock;       // 9318  mutable BSSpinLock
    clib::BSTScatterTable allRunningStacks;   // 9320  BSTHashMap<VMStackID, BSTSmartPointer<Stack>>
    clib::BSTScatterTable waitingLatentReturns; // 9350  BSTHashMap<VMStackID, BSTSmartPointer<Stack>>
    uint32_t nextStackID;                     // 9380  VMStackID
    clib::BSSpinLock frozenStacksLock;        // 9384  mutable BSSpinLock
    uint32_t pad938C;                         // 938C  std::uint32_t
    void* frozenStacks;                       // 9390  BSScript::Stack*
    uint32_t frozenStacksCount;               // 9398  std::uint32_t
    uint32_t freezeState;                     // 939C  REX::TEnumSet<FreezeState, std::uint32_t>
    clib::BSSpinLock attachedScriptsLock;     // 93A0  mutable BSSpinLock
    clib::BSTScatterTable attachedScripts;    // 93A8  BSTHashMap<VMHandle, BSTSmallSharedArray<AttachedScript>>
    uint32_t nextObjectToClean;               // 93D8  std::uint32_t  // src: FO4_PDB +0x93D8 (old: unk93D8)
    uint32_t unk93DC;                         // 93DC  std::uint32_t
    clib::BSTArray<void*> objectsAwaitingCleanup; // 93E0  BSTArray<BSTSmartPointer<Object>>
    clib::BSSpinLock arraysLock;              // 93F8  mutable BSSpinLock
    uint32_t nextArrayToClean;                // 9400  std::uint32_t
    uint32_t pad9404;                         // 9404  std::uint32_t
    clib::BSTArray<void*> arrays;             // 9408  BSTArray<BSTSmartPointer<Array>>
    clib::BSSpinLock objectResetLock;         // 9420  mutable BSSpinLock
    clib::BSTArray<void*> objectsAwaitingReset; // 9428  BSTArray<BSTSmartPointer<Object>>
    clib::BSSpinLock objectLock;              // 9440  mutable BSSpinLock
    clib::BSTScatterTable objectTable;        // 9448  BSTHashMap<VMHandle, BSTSmartPointer<Object>>
    clib::BSTScatterTable arrayTable;         // 9478  BSTHashMap<VMHandle, BSTSmartPointer<Array>>
    clib::BSSpinLock queuedUnbindLock;        // 94A8  mutable BSSpinLock
    clib::BSTArray<void> queuedUnbinds;       // 94B0  BSTArray<QueuedUnbindRefs>
    unsigned char saveGameVersion;            // 94C8  std::byte
    unsigned char _pad_94C9[0x3];
    uint32_t saveObjectCount;                 // 94CC  std::uint32_t  // src: FO4_PDB +0x94CC (old: unk94CC)
    uint32_t saveArrayCount;                  // 94D0  std::uint32_t  // src: FO4_PDB +0x94D0 (old: unk94D0)
    unsigned char _pad_94D4[0x4];
    unsigned char writableStringTable[0x18];           // 94D8  WritableStringTable
    unsigned char readableStringTable[0x18];           // 94F0  ReadableStringTable
    void* writeableTypeTable;                 // 9508  BSTHashMap<BSFixedString, BSTSmartPointer<ObjectTypeInfo>>*
    void* readableTypeTable;                  // 9510  BSTHashMap<BSFixedString, BSTSmartPointer<ObjectTypeInfo>>*

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSScript__Internal__VirtualMachine* VirtualMachine(SkyrimScript__Logger* a2, BSScript__SimpleAllocMemoryPagePolicy* a3, SkyrimScript__HandlePolicy* a4, long long a5, long long a6, long long a7, long long a8, long long a9); // sub_1414af8d0
    SKD_METHOD void RebuildObjectArray();               // sub_1414b0890
    SKD_METHOD unsigned int ReleaseRecursiveLockAndCheckState2(); // sub_1414b0a30
    SKD_METHOD void PostErrorToLogger(char* src /* src: GUESS (medium) */, unsigned kind /* src: GUESS (medium) */); // sub_1414b0ab0
    SKD_METHOD long long ReportStackMessage(const char* fmt /* src: GUESS (medium) */, int argValue /* src: GUESS (low) */, unsigned kind /* src: GUESS (medium) */); // sub_1414b0b10
    SKD_METHOD unsigned int RegisterNameID(int id /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */); // sub_1414b0c30
    SKD_METHOD unsigned int RebindObjectHandle(int key /* src: GUESS (medium) */, volatile long** slot /* src: GUESS (medium) */); // sub_1414b0e40
    SKD_METHOD unsigned int GetScriptObjectType(char* request /* src: GUESS (low) */, volatile long** handle /* src: GUESS (low) */); // sub_1414b0f80
    SKD_METHOD unsigned int RebindTypeInfoRef(int key /* src: GUESS (medium) */, volatile long** outRef /* src: GUESS (low) */); // sub_1414b1050
    SKD_METHOD unsigned int FindValidObjectEntry(unsigned long long* key /* src: GUESS (low) */, volatile long** outEntry /* src: GUESS (medium) */); // sub_1414b11e0
    SKD_METHOD unsigned int FindEntryLocked(unsigned long long* key /* src: GUESS (low) */, int* status /* src: GUESS (low) */); // sub_1414b1300
    SKD_METHOD unsigned int FindFirstAncestorInTable(char* query /* src: GUESS (low) */, void* result__p); // sub_1414b15b0
    SKD_METHOD unsigned int IsFetchedObjectValid(void* outArg /* src: GUESS (low) */); // sub_1414b1850
    SKD_METHOD unsigned int IsScriptLoaded(const char* str /* src: GUESS (medium) */); // sub_1414b18e0
    SKD_METHOD unsigned int TryHandleEvent(void* asObjectTypeName /* name src: FO4_PDB */, void* arNewObj /* name src: FO4_PDB */); // sub_1414b1cc0
    SKD_METHOD unsigned int CreateObject_b1d20(void* ctx /* src: GUESS (low) */, char* range /* src: GUESS (medium) */, void* out /* src: GUESS (low) */); // sub_1414b1d20
    SKD_METHOD unsigned int ResolveHandleAndDispatch(unsigned int selector /* src: GUESS (low) */, long long handle /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, volatile int** out /* src: GUESS (medium) */); // sub_1414b1de0
    SKD_METHOD unsigned int LookupWithKeyLocked(unsigned long long* keyPtr /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, void* a4); // sub_1414b1f00
    SKD_METHOD unsigned long long GetOrCreateHandleRecord(volatile long* obj /* src: GUESS (medium) */); // sub_1414b1ff0
    SKD_METHOD long long SetCallableFromTasklets(void* ctx /* src: GUESS (low) */, void* extra /* src: GUESS (low) */, char flag /* src: GUESS (low) */); // sub_1414b2260
    SKD_METHOD void SetFunctionCallableFromTasklets(const char* typeName /* src: GUESS (high) */, const char* stateName /* src: GUESS (high) */, const char* fnName /* src: GUESS (high) */, unsigned char flag /* src: GUESS (low) */); // sub_1414b2290
    SKD_METHOD void ForEachBoundObject_b2600(unsigned long long key /* src: GUESS (low) */, void* visitor /* src: GUESS (low) */); // sub_1414b2600
    SKD_METHOD unsigned CallFunctionLocked(__int64 objectHandle /* src: GUESS (medium) */, __int64 typeName /* src: GUESS (medium) */, __int64 foundObject /* src: GUESS (medium) */); // sub_1414b2710
    SKD_METHOD void RemapTaggedEntries(unsigned long long srcId /* src: GUESS (low) */, unsigned long long dstId /* src: GUESS (low) */); // sub_1414b27c0
    SKD_METHOD void UnregisterObjectNodes(unsigned long long expected /* src: GUESS (low) */); // sub_1414b2a80
    SKD_METHOD unsigned int FindOrBindObjectHandle(void** holder /* src: GUESS (low) */, void** tail /* src: GUESS (low) */, void** outHandle /* src: GUESS (medium) */); // sub_1414b2c00
    SKD_METHOD unsigned int GetPropertyValue_1414b3300(void** objSlot /* src: GUESS (medium) */, const char* propName /* src: GUESS (high) */, void* outValue /* src: GUESS (low) */); // sub_1414b3300
    SKD_METHOD unsigned int CallHandleMethod(void* data /* src: GUESS (low) (passed through to first virtual) */, unsigned long long* inValue /* src: GUESS (low) (dereferenced and passed by value) */, unsigned int flags /* src: GUESS (low) (forwarded to second virtual) */, unsigned long long* out /* src: GUESS (medium) (destination of copy) */); // sub_1414b3630
    SKD_METHOD unsigned int GetIndexedElement(uintptr_t* arrayRef /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */); // sub_1414b3730
    SKD_METHOD unsigned DispatchToLiveEntries(__int64 dispatchArg1 /* src: GUESS (low) forwarded to vslot+0x120 */, __int64 dispatchArg2 /* src: GUESS (low) forwarded to vslot+0x120 */); // sub_1414b3b50
    SKD_METHOD unsigned int DispatchStaticCall_1414b3ca0(void** className /* src: GUESS (low) */, void** funcName /* src: GUESS (medium) */, void* argSource /* src: GUESS (low) */, void** callbackSlot /* src: GUESS (low) */); // sub_1414b3ca0
    SKD_METHOD unsigned int LookupAndReleaseObject(void* lookupKey /* src: GUESS (low) */, void** keyPtr /* src: GUESS (low) */, void* funcName /* src: GUESS (low) */, void* callArgs /* src: GUESS (low) */, void* handler /* src: GUESS (low) */); // sub_1414b3ff0
    SKD_METHOD char FindOrCreateObject(void* handle /* src: GUESS (low) */, char** inRef /* src: GUESS (low) */, void* ctx1 /* src: GUESS (low) */, void* ctx2 /* src: GUESS (low) */, void** outObj /* src: GUESS (medium) */); // sub_1414b4460
    SKD_METHOD __int64 ReleaseStackHandle(int mode /* src: GUESS (low) value passed by pointer to sub_1414c9f60 */); // sub_1414b4770
    SKD_METHOD void ReceiveLatentReturn(int stackId /* src: GUESS (high) */, unsigned long long* retValue /* src: GUESS (low) */); // sub_1414b4840
    SKD_METHOD long long sub_1414b4c30(void* logMessage /* src: GUESS (low) */); // sub_1414b4c30
    SKD_METHOD long long CallWithTlsTag(void* arg /* src: GUESS (medium) */); // sub_1414b4ca0
    __declspec(noinline) int64_t sub_1414b4d70(void* arg /* src: GUESS (low) */); // sub_1414b4d70
    SKD_METHOD unsigned int DispatchEventToHandlers(char* key /* src: GUESS (low) */, char* target /* src: GUESS (medium) */); // sub_1414b4e00
    SKD_METHOD void BindHandleObjects(char** owner /* src: GUESS (medium) (*owner is the target and *owner+8 is the node list) */, void* arg /* src: GUESS (low) (forwarded to the vslot call and the callback) */, unsigned char conditional /* src: GUESS (medium) (per the comment above) */); // sub_1414b4fb0
    SKD_METHOD void RemoveAndReleaseKeyedEntries(void* key /* src: GUESS (low) */); // sub_1414b54d0
    SKD_METHOD void RemoveObjectBindings(long long key /* src: GUESS (medium) */); // sub_1414b5820
    SKD_METHOD unsigned int CreateObject(void* request /* src: GUESS (low) */, int flags /* src: GUESS (low) */, void** outObj /* src: GUESS (medium) */); // sub_1414b5e10
    SKD_METHOD unsigned int Load(BSMemStorage* reader /* src: GUESS (medium) */, void* ctx /* src: GUESS (low) */, bool* dataOk /* src: GUESS (medium) */, bool* abortLoad /* src: GUESS (medium) */); // sub_1414b7160
    SKD_METHOD long long MarkSaveInvalid_b7c80(char* stream /* src: GUESS (low) */); // sub_1414b7c80
    SKD_METHOD void InitializeFields();                 // sub_1414b7d10
    SKD_METHOD void ResetState();                       // sub_1414b7d90
    SKD_METHOD __int64 FindObjectByHandle(__int64 key /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */); // sub_1414b8b80
    SKD_METHOD unsigned int FindObjectByHandle_1414b8c60(__int64 handle /* src: GUESS (low) */, __int64* out /* src: GUESS (medium) */); // sub_1414b8c60
    SKD_METHOD bool ReadVersionedInt(BSMemStorage* stream /* src: GUESS (high) */, unsigned long long* outValue /* src: GUESS (high) */); // sub_1414b8d20
    SKD_METHOD unsigned int ReleaseHandleAndRelookup(int lookupKey /* src: GUESS (low) */, volatile long** handle /* src: GUESS (medium) */); // sub_1414b8dd0
    __declspec(noinline) bool CreateCodeTasklet(char* src /* src: GUESS (low) */, void** outPtr /* src: GUESS (medium) */); // sub_1414b8eb0
    SKD_METHOD void PurgeUnreferencedHandles();         // sub_1414b8fa0
    SKD_METHOD void ProcessPendingEvents(void* ctx /* src: GUESS (low) */); // sub_1414bb1c0
    SKD_METHOD BSScript__Internal__VirtualMachine* Destruct_1414c8ab0(unsigned int flags /* src: GUESS (medium) */); // sub_1414c8ab0
    SKD_METHOD unsigned SetLoader_cd4a0(BSScript__CompiledScriptLoader* arg /* src: GUESS (low) */); // sub_1414cd4a0
    SKD_METHOD void CalculateFullReloadList_1414b1a80(char* a2__p, char* a3); // sub_1414b1a80
    SKD_METHOD unsigned int SetPropertyValue_1414b2de0(unsigned long long* objVar /* src: GUESS (medium) */, const char* propName /* src: GUESS (medium) */, unsigned long long* valueIn /* src: GUESS (medium) */); // sub_1414b2de0
    SKD_METHOD void SendEventToRegisteredObjects(unsigned long long key /* src: GUESS (medium) */, unsigned long long eventPayload /* src: GUESS (low) */, unsigned long long eventContext /* src: GUESS (low) */); // sub_1414b3800
    SKD_METHOD unsigned int DispatchMethodCall(long long* src /* src: GUESS (medium) */, void* const* funcName /* src: GUESS (low) */, void* argsSrc /* src: GUESS (low) */, void** handler /* src: GUESS (low) */); // sub_1414b40e0
    SKD_METHOD void RemoveHandlerEntryScoped(void* payload /* src: GUESS (low) */); // sub_1414b4d10
    SKD_METHOD void MoveObjectBinding(unsigned long long* tagged /* src: GUESS (high) */, unsigned long long key /* src: GUESS (high) */, unsigned char flag /* src: GUESS (high) */); // sub_1414b5160
    SKD_METHOD void ReleaseTaggedBindingsForKey(unsigned long long keyArg /* src: GUESS (medium) */); // sub_1414b5680
    SKD_METHOD unsigned int InitObjectProperties_1414b5fc0(unsigned int** impl /* src: GUESS (medium) */, char* typeInfo /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */); // sub_1414b5fc0
    SKD_METHOD void ReleaseObjectReference(char** objRef /* src: GUESS (medium) */); // sub_1414b5a10
    SKD_METHOD unsigned int Save(BSMemStorage* stream /* src: GUESS (high) */, char* ctx /* src: GUESS (low) */, char flag /* src: GUESS (low) */); // sub_1414b6850
    SKD_METHOD unsigned ClearRuntimeState();            // sub_1414b7e90
    SKD_METHOD unsigned char GetMethod(volatile long** srcSlot /* src: GUESS (medium) */, void* ctxA /* src: GUESS (low) */, void** ctxB /* src: GUESS (low) */, volatile long** globalSlot /* src: GUESS (medium) */, void** outFlag /* src: GUESS (low) */); // sub_1414b9750
    SKD_METHOD bool DispatchOrQueueCommand(Struct_14149c7d0* req /* src: GUESS (medium) */); // sub_1414b9b10
    SKD_METHOD void SetStackWaitingOnLatent(int stackId /* src: GUESS (high) */); // sub_1414b9ee0
    SKD_METHOD char GetOrCreateTasklet(char* holder /* src: GUESS (low) */); // sub_1414ba260
    SKD_METHOD unsigned DispatchMethodCall_1414ba380(Struct_14149c7d0* stack /* src: GUESS (medium) */, char** callInfo /* src: GUESS (medium) */, unsigned char allowSuspend /* src: GUESS (low) */); // sub_1414ba380
    SKD_METHOD bool ResumeStackFrame(Struct_14149c7d0* frame /* src: GUESS (high) */, char useParent /* src: GUESS (high) */, char defer /* src: GUESS (high) */); // sub_1414bae50
    SKD_METHOD void ProcessFunctionMessages(float budget /* src: GUESS (medium) */, unsigned* out1 /* src: GUESS (medium) */, unsigned* out2 /* src: GUESS (medium) */); // sub_1414bb630
    SKD_METHOD void UpdateStacks(float budgetScale /* src: GUESS (medium) */, unsigned* queuedOut /* src: GUESS (medium) */); // sub_1414bb8b0
    SKD_METHOD void ProcessArrayCleanup_bbf00(float timeScale /* src: GUESS (medium) */); // sub_1414bbf00
    SKD_METHOD void ProcessObjectCleanup_bc120(float budgetScale /* src: GUESS (low) */, unsigned* outSize /* src: GUESS (high) */); // sub_1414bc120
    SKD_METHOD char RefreshBoundObjectSlot(void** key /* src: GUESS (low) */, volatile long** slot /* src: GUESS (medium) */); // sub_1414bc440
    SKD_METHOD unsigned char SuspendStack(volatile long* stackRef /* src: GUESS (medium) */, void** queryHolder /* src: GUESS (medium) */); // sub_1414bc7c0
    SKD_METHOD bool PopPendingEvent(char* out /* src: GUESS (medium) */); // sub_1414bc9d0
    SKD_METHOD void CreateStack(int stackType /* src: GUESS (medium) */, void** callbackFunctor /* src: GUESS (medium) */, void* stackRef /* src: GUESS (medium) */); // sub_1414bcb20
    SKD_METHOD int GetOrCreateStack(int keyIndex /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, void** userData /* src: GUESS (low) */, volatile long** outRef /* src: GUESS (medium) */); // sub_1414bcd00
    SKD_METHOD void CleanupStackRequest(char* cleanupReq /* src: GUESS (medium) */); // sub_1414bcf80
    SKD_METHOD void SendOnInitEvent(ScriptBoundObjectRef** src /* src: GUESS (medium) */); // sub_1414bd180
    SKD_METHOD bool CreateArrayImpl(long long* src /* src: GUESS (low) */, unsigned count /* src: GUESS (low) */, volatile int** slot /* src: GUESS (medium) */); // sub_1414bd670
    SKD_METHOD bool HasSpareStackBudget();              // sub_1414bd7d0
    SKD_METHOD bool PopPendingMessage(char* out /* src: GUESS (medium) */); // sub_1414bd970
    SKD_METHOD bool GetObjectByName(void* key /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */, char flag /* src: GUESS (low) */, void** outObj /* src: GUESS (high) */); // sub_1414bda90
    SKD_METHOD bool DispatchPropertyCall(bool isGetter /* src: GUESS (high) */, long long* objHandle /* src: GUESS (medium) */, void* const* propNameRef /* src: GUESS (medium) */, void* argSource /* src: GUESS (medium) */, void** ctx /* src: GUESS (low) */); // sub_1414bdbe0
    SKD_METHOD unsigned char LoadObjectTable(BSMemStorage* stream /* src: GUESS (medium) */, BSScript__IHandleReaderWriter* resolver /* src: GUESS (low) */, unsigned int* count /* src: GUESS (high) */, unsigned char* okFlag /* src: GUESS (medium) */); // sub_1414be790
    SKD_METHOD unsigned char LoadAllStacks(BSMemStorage* saveFile /* src: GUESS (medium) */, unsigned int* outStackCount /* src: GUESS (medium) */, unsigned char* outFailed /* src: GUESS (low) */); // sub_1414c0150
    SKD_METHOD bool SaveObjects(SaveStorageWrapper* stream /* src: GUESS (medium) */); // sub_1414c0920
    SKD_METHOD bool LoadArrays(BSMemStorage* stream /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */, bool* loadedOk /* src: GUESS (medium) */); // sub_1414c0eb0
    SKD_METHOD bool LoadUnbindQueue(BSMemStorage* stream /* src: GUESS (medium) */, bool* keepGoing /* src: GUESS (medium) */); // sub_1414c1c60
    SKD_METHOD void PushTask(BSScript__Internal__CodeTasklet* item /* src: GUESS (medium) */); // sub_1414caf90
    SKD_METHOD void ProcessPendingObjects(float budgetScale /* src: GUESS (low) */); // sub_1414bb2c0
    SKD_METHOD bool LoadMessages(BSMemStorage* stream /* src: GUESS (medium) */, uint8_t* outOk /* src: GUESS (medium) */); // sub_1414c1870
};

static_assert(sizeof(BSScript__Internal__VirtualMachine) == 0x9518, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, _refCount) == 0x08, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, pad0C) == 0x0C, "BSScript__Internal__VirtualMachine layout");
// inherit.py: base BSScript__IVMObjectBindInterface at 0x10 (was offsetof(BSScript__Internal__VirtualMachine, __vftable_BSScript__IVMObjectBindInterface_); `inherit.py verify` checks it)
// inherit.py: base BSScript__IVMSaveLoadInterface at 0x18 (was offsetof(BSScript__Internal__VirtualMachine, __vftable_BSScript__IVMSaveLoadInterface_); `inherit.py verify` checks it)
// inherit.py: base BSScript__IVMDebugInterface at 0x20 (was offsetof(BSScript__Internal__VirtualMachine, __vftable_BSScript__IVMDebugInterface_); `inherit.py verify` checks it)
static_assert(offsetof(BSScript__Internal__VirtualMachine, sinks) == 0x28, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, pendingRegisters) == 0x40, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, pendingUnregisters) == 0x58, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, lock) == 0x70, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, notifying) == 0x78, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, pad51) == 0x79, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, pad52) == 0x7A, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, pad54) == 0x7C, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, errorLogger) == 0x80, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, memoryPagePolicy) == 0x88, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, handlePolicy) == 0x90, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, objectBindPolicy) == 0x98, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, freezeQuery) == 0xA0, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, stackCallbackSaveInterface) == 0xA8, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, profilePolicy) == 0xB0, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, savePatcherInterface) == 0xB8, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, typeInfoLock) == 0xC0, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, linker) == 0xC8, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, linkerForceReload) == 0xE8, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, objectTypeMap) == 0x158, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, typeIDToObjectType) == 0x188, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, objectTypeToTypeID) == 0x1B8, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, typesToUnload) == 0x1E8, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, funcQueueLock) == 0x200, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, funcMsgPool) == 0x208, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, funcMsgQueue) == 0x8220, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, overflowFuncMsgs) == 0x8248, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, vmTasks) == 0x8260, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, uiWaitingFunctionMessages) == 0x8278, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, overstressed) == 0x827C, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, initialized) == 0x827D, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, pad827E) == 0x827E, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, suspendQueue1) == 0x8280, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, unk8A90) == 0x8A90, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, unk8A98) == 0x8A98, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, suspendQueue2) == 0x8AA0, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, unk92B0) == 0x92B0, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, unk92B8) == 0x92B8, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, overflowSuspendArray1) == 0x92C0, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, overflowSuspendArray2) == 0x92D8, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, suspendQueueLock) == 0x92F0, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, stacksToResume) == 0x92F8, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, stacksToResumeOverflow) == 0x9300, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, stacksToSuspend) == 0x9308, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, stacksToSuspendOverflow) == 0x9310, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, runningStacksLock) == 0x9318, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, allRunningStacks) == 0x9320, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, waitingLatentReturns) == 0x9350, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, nextStackID) == 0x9380, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, frozenStacksLock) == 0x9384, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, pad938C) == 0x938C, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, frozenStacks) == 0x9390, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, frozenStacksCount) == 0x9398, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, freezeState) == 0x939C, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, attachedScriptsLock) == 0x93A0, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, attachedScripts) == 0x93A8, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, nextObjectToClean) == 0x93D8, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, unk93DC) == 0x93DC, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, objectsAwaitingCleanup) == 0x93E0, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, arraysLock) == 0x93F8, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, nextArrayToClean) == 0x9400, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, pad9404) == 0x9404, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, arrays) == 0x9408, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, objectResetLock) == 0x9420, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, objectsAwaitingReset) == 0x9428, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, objectLock) == 0x9440, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, objectTable) == 0x9448, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, arrayTable) == 0x9478, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, queuedUnbindLock) == 0x94A8, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, queuedUnbinds) == 0x94B0, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, saveGameVersion) == 0x94C8, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, saveObjectCount) == 0x94CC, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, saveArrayCount) == 0x94D0, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, writableStringTable) == 0x94D8, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, readableStringTable) == 0x94F0, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, writeableTypeTable) == 0x9508, "BSScript__Internal__VirtualMachine layout");
static_assert(offsetof(BSScript__Internal__VirtualMachine, readableTypeTable) == 0x9510, "BSScript__Internal__VirtualMachine layout");
