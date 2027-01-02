// BSScript::Stack -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__Stack.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSScript__IProfilePolicy;
struct BSScript__SimpleAllocMemoryPagePolicy;  // classhdr: method type
struct Struct_14149ca70;  // classhdr: method type
struct BSScript__IVMSaveLoadInterface;  // classhdr: method type
struct BSScript__IVirtualMachine;  // classhdr: method type
struct BSMemStorage;  // classhdr: method type
struct BSScript__Internal__VirtualMachine;  // classhdr: method type
struct BSScript__ErrorLogger;  // classhdr: method type
struct BSScript__StackFrame;
struct BSScript__Stack {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    uint32_t _refCount;                       // 00  mutable volatile std::uint32_t
    uint32_t pad04;                           // 04  std::uint32_t
    void* policy;                             // 08  IMemoryPagePolicy*
    BSScript__IProfilePolicy* profilePolicy;  // 10  IProfilePolicy*  // type src: FO4_PDB
    int32_t pageCapacity;                     // 18  the pages, BSTSmallArray<MemoryPageData, 3>: capacity, negative while they stand in the array itself  // src: COMMONLIB
    unsigned char _pad_1C[0x4];
    void* pageData;                           // 20  the pages, or the first of them  // src: COMMONLIB
    unsigned char _pad_28[0x28];
    uint32_t pagesSize;                       // 50  std::uint32_t  // src: FO4_PDB (confidence: high) Stack::kPages.iSize (page count read through the frame's parent stack in SaveFrame)
    unsigned char _pad_54[0x4];
    uint32_t frames;                          // 58  std::uint32_t
    uint32_t pad5C;                           // 5C  std::uint32_t
    BSScript__StackFrame* top;                // 60  StackFrame*
    uint32_t state;                           // 68  REX::TEnumSet<State, std::uint32_t>
    uint32_t freezeState;                     // 6C  REX::TEnumSet<FreezeState, std::uint32_t>
    unsigned char returnValue[0x10];                   // 70  Variable
    uint32_t stackID;                         // 80  VMStackID
    uint32_t stackType;                       // 84  REX::TEnumSet<StackType, std::uint32_t>
    void* owningTasklet;                      // 88  BSTSmartPointer<Internal::CodeTasklet>
    void* callback;                           // 90  BSTSmartPointer<IStackCallbackFunctor>
    BSScript__Stack* nextStack;               // 98  BSTSmartPointer<Stack>  // type src: FO4_PDB

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Dtor();                             // sub_14149e350
    SKD_METHOD long long GetStackFrameVariable(void* argA /* src: GUESS (low) */, void* argB /* src: GUESS (low) */, unsigned idx /* src: GUESS (medium) */); // sub_14149e860
    SKD_METHOD char* Stack(BSScript__SimpleAllocMemoryPagePolicy* ptrA /* src: GUESS (low) */, char* ptrB /* src: GUESS (low) */, int valA /* src: GUESS (low) */, int valB /* src: GUESS (low) */, void* sharedObj__p); // sub_14149e2a0
    SKD_METHOD char PopFrame();                         // sub_14149e420
    SKD_METHOD unsigned int PushFrame(Struct_14149ca70* apFunc /* name src: FO4_PDB */, volatile long** apObjType /* name src: FO4_PDB */, unsigned long long* akSelf /* name src: FO4_PDB */, void* akArguments__p); // sub_14149e660
    SKD_METHOD unsigned GetPageForFrame(unsigned long long addr /* src: GUESS (high) */); // sub_14149e7f0
    SKD_METHOD __int64 ResolveTableEntry(long long kind /* src: GUESS (low) */, int slot /* src: GUESS (low) */, unsigned int startIndex /* src: GUESS (medium) */); // sub_14149e8c0
    SKD_METHOD void PreSave(BSScript__IVMSaveLoadInterface* akSaveLoadInterface /* name src: FO4_PDB */, BSScript__IVirtualMachine* akVM /* name src: FO4_PDB */); // sub_14149edc0
    SKD_METHOD bool SaveStack(BSMemStorage* arkStorage /* name src: FO4_PDB */, BSScript__IVMSaveLoadInterface* akSaveLoadInterface /* name src: FO4_PDB */, BSScript__Internal__VirtualMachine* akVM /* name src: FO4_PDB */, void* akStackCallbackSaveInterface /* name src: FO4_PDB */); // sub_14149f110
    SKD_METHOD bool LoadStack(BSMemStorage* stream /* src: GUESS (medium) */, BSScript__IVMSaveLoadInterface* vm /* src: GUESS (low) */, BSScript__IVirtualMachine* log /* src: GUESS (medium) */, void* loader /* src: GUESS (low) */, bool* okOut /* src: GUESS (medium) */); // sub_14149f7c0
    SKD_METHOD void DumpDebugInfo(BSScript__ErrorLogger* out /* src: GUESS (medium) */); // sub_14149fc70
    SKD_METHOD __int64 CalculateVariablePosition(unsigned __int64 addr /* src: GUESS (medium) */, int scale /* src: GUESS (low) */, unsigned int* pageIdxOut /* src: GUESS (medium) */, unsigned int* offsetOut /* src: GUESS (medium) */); // sub_1414a04e0
    SKD_METHOD void DumpBaseDebugInfo(BSScript__ErrorLogger* arkErrorLogger /* name src: FO4_PDB */); // sub_1414a0ac0
};

static_assert(sizeof(BSScript__Stack) == 0xA0, "BSScript__Stack layout");
static_assert(offsetof(BSScript__Stack, _refCount) == 0x00, "BSScript__Stack layout");
static_assert(offsetof(BSScript__Stack, pad04) == 0x04, "BSScript__Stack layout");
static_assert(offsetof(BSScript__Stack, policy) == 0x08, "BSScript__Stack layout");
static_assert(offsetof(BSScript__Stack, profilePolicy) == 0x10, "BSScript__Stack layout");
static_assert(offsetof(BSScript__Stack, pageCapacity) == 0x18, "BSScript__Stack layout");
static_assert(offsetof(BSScript__Stack, pageData) == 0x20, "BSScript__Stack layout");
static_assert(offsetof(BSScript__Stack, pagesSize) == 0x50, "BSScript__Stack layout");
static_assert(offsetof(BSScript__Stack, frames) == 0x58, "BSScript__Stack layout");
static_assert(offsetof(BSScript__Stack, pad5C) == 0x5C, "BSScript__Stack layout");
static_assert(offsetof(BSScript__Stack, top) == 0x60, "BSScript__Stack layout");
static_assert(offsetof(BSScript__Stack, state) == 0x68, "BSScript__Stack layout");
static_assert(offsetof(BSScript__Stack, freezeState) == 0x6C, "BSScript__Stack layout");
static_assert(offsetof(BSScript__Stack, returnValue) == 0x70, "BSScript__Stack layout");
static_assert(offsetof(BSScript__Stack, stackID) == 0x80, "BSScript__Stack layout");
static_assert(offsetof(BSScript__Stack, stackType) == 0x84, "BSScript__Stack layout");
static_assert(offsetof(BSScript__Stack, owningTasklet) == 0x88, "BSScript__Stack layout");
static_assert(offsetof(BSScript__Stack, callback) == 0x90, "BSScript__Stack layout");
static_assert(offsetof(BSScript__Stack, nextStack) == 0x98, "BSScript__Stack layout");
