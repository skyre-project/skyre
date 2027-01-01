// BSScript::Internal::CodeTasklet -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript_Internal_CodeTasklet/BSScript__Internal__CodeTasklet.cpp, src/engine/bsscript/BSScript_Internal_CodeTasklet/BSScript__Internal__CodeTasklet_p2.cpp, src/engine/bsscript/BSScript/BSScript__Internal__CodeTasklet.cpp, src/engine/bsscript/BSScript/BSScript__Internal__CodeTasklet_p2.cpp, src/engine/bsscript/BSScript__Internal__CodeTasklet.cpp;
// keep it in step with the class file.
// REAL BASES: BSScript__Internal__IFuncCallQuery at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSScript__Internal__IFuncCallQuery=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSScript__Internal__IFuncCallQuery.h"

struct BSScript__StackFrame;
struct BSScript__Stack;
struct BSScript__Internal__VirtualMachine;
struct SkyrimScript__Logger;
struct BSScript__Internal__CodeTasklet;

struct BSMemStorage;  // classhdr: method type
struct BSScript__Internal__CodeTasklet_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSScript__Internal__CodeTasklet* self, unsigned int flags);
    /* 001 */ bool (*GetFunctionCallInfo)(BSScript__Internal__CodeTasklet* self, void* callType, void* arg2, void* arg3, void* arg4, void* arg5);
};
static_assert(sizeof(BSScript__Internal__CodeTasklet_vtbl) == 0x10, "BSScript__Internal__CodeTasklet vtable");

struct BSScriptBitStreamCursor;  // classhdr: method type
struct BSScript__Internal__CodeTasklet : public BSScript__Internal__IFuncCallQuery {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript__Internal__CodeTasklet();  // slot 000
    virtual bool GetFunctionCallInfo(void* callType, void* arg2, void* arg3, void* arg4, void* arg5) override; // slot 001  retail: sub_1414cf440

    // flat union member was: const BSScript__Internal__CodeTasklet_vtbl* vtbl; // classhdr: vtable access

    BSScript__Stack* stack;                   // 10  Stack*  // type src: FO4_PDB
    BSScript__Internal__VirtualMachine* vm;   // 18  VirtualMachine*  (run time: BSScript::Internal::VirtualMachine)
    SkyrimScript__Logger* errorLogger;        // 20  ErrorLogger*  (run time: SkyrimScript::Logger)
    uint32_t resumeReason;                    // 28  REX::TEnumSet<ResumeReason, std::uint32_t>
    uint32_t pad2C;                           // 2C  std::uint32_t
    BSScript__StackFrame* topFrame;           // 30  StackFrame*  // type src: FO4_PDB
    uint32_t frameMemoryPage;                 // 38  std::uint32_t
    int8_t jumpBitCount;                      // 3C  std::int8_t
    int8_t localVarBitCount;                  // 3D  std::int8_t
    int8_t memberVarBitCount;                 // 3E  std::int8_t
    uint8_t pad3F;                            // 3F  std::uint8_t
    uint32_t instructionDataBitCount;         // 40  std::uint32_t
    uint32_t pad44;                           // 44  std::uint32_t
    void* instructionDataStart;               // 48

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSScript__Internal__CodeTasklet* CodeTasklet(void* stack /* src: GUESS (medium) */, void* vm /* src: GUESS (medium) */, SkyrimScript__Logger* errorLogger /* src: GUESS (medium) */); // sub_1414ce5e0
    SKD_METHOD void RunOpcodes();                       // sub_1414ce660
    SKD_METHOD char SaveTasklet(BSMemStorage* stream /* src: GUESS (medium) */); // sub_1414cf2f0
    SKD_METHOD unsigned char GetFunctionCallInfo_cf440(unsigned* recordKind /* src: GUESS (high) */, char** outRef /* src: GUESS (medium) */, char* outName /* src: GUESS (low) */, void* outVariant /* src: GUESS (medium) */, char* elemArray /* src: GUESS (medium) */); // sub_1414cf440
    SKD_METHOD unsigned long long ExecuteNextOpcode(unsigned long long* bitStream /* src: GUESS (medium) */); // sub_1414cfb10
    SKD_METHOD void OpCompareEq(long long* frame /* src: GUESS (low) */); // sub_1414d1e60
    SKD_METHOD void OpCompareLT(void* insn /* src: GUESS (high) */); // sub_1414d2110
    SKD_METHOD int CompareVariants(unsigned* lhs /* src: GUESS (high) */, unsigned* rhs /* src: GUESS (high) */); // sub_1414d5f10
    SKD_METHOD void InitFunctionState(void* out__p);    // sub_1414d6330
    SKD_METHOD BSScript__Internal__CodeTasklet* Destruct_1414d6480(char deleteFlags /* src: GUESS (medium) */); // sub_1414d6480
    SKD_METHOD void OpGreaterThan(void* insn /* src: GUESS (medium) */); // sub_1414d26d0
    SKD_METHOD void HandleFloatAdd(long long* stream /* src: GUESS (low) */); // sub_1414d0030
    SKD_METHOD void OpISubtract(long long* stream /* src: GUESS (medium) */); // sub_1414d0310
    SKD_METHOD void opFSub(long long* argList /* src: GUESS (low) */); // sub_1414d05d0
    SKD_METHOD void OpIntegerMultiply(long long* frame /* src: GUESS (low) */); // sub_1414d08b0
    SKD_METHOD void FMul(long long* stream /* src: GUESS (medium) */); // sub_1414d0b70
    SKD_METHOD void OpFDiv(long long* stream /* src: GUESS (medium) */); // sub_1414d1120
    SKD_METHOD void ExecuteAssignOp(long long* ctx /* src: GUESS (low) */); // sub_1414d16e0
    SKD_METHOD void HandleFNeg(long long* stream /* src: GUESS (high) */); // sub_1414d1a10
    SKD_METHOD void CmpLE(long long* stream /* src: GUESS (low) (bitstream cursor passed to the token decoder) */); // sub_1414d23f0
    SKD_METHOD void OpGreaterThan_1414d29b0(void* insn /* src: GUESS (medium) */); // sub_1414d29b0
    SKD_METHOD void OpcodeStrCat(long long* opArgs /* src: GUESS (low) */); // sub_1414d3140
    SKD_METHOD void CreateArray(long long* ctx /* src: GUESS (low) */); // sub_1414d3470
    SKD_METHOD void OpArrayLength(long long* stream /* src: GUESS (medium) operand bitstream */); // sub_1414d3850
    SKD_METHOD void OpArraySetElement(long long* stream /* src: GUESS (medium) */); // sub_1414d3df0
    SKD_METHOD bool AssignVariable(int* op /* src: GUESS (medium) */, unsigned long long* src /* src: GUESS (medium) */, bool allowNone /* src: GUESS (medium) */, bool indexed /* src: GUESS (medium) */, int index /* src: GUESS (medium) */); // sub_1414d45c0
    SKD_METHOD bool ResolveAndAssignVariable(int* op /* src: GUESS (low) operand */, unsigned* src /* src: GUESS (medium) source value */, bool allowNone /* src: GUESS (low) */, bool indexed /* src: GUESS (low) */, int index /* src: GUESS (low) */); // sub_1414d4c10
    SKD_METHOD char AssignSelfVariable(int* key /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */); // sub_1414d4cc0
    SKD_METHOD unsigned long long* CastVariant(unsigned long long* out /* src: GUESS (high) */, unsigned long long* target /* src: GUESS (high) */, unsigned long long* source /* src: GUESS (high) */); // sub_1414d4e70
    SKD_METHOD unsigned long long SerializeArg(unsigned* arg /* src: GUESS (medium) */, unsigned long long jsonOut /* src: GUESS (medium) */); // sub_1414d54c0
    __declspec(noinline) char ResolveVariableTarget(int* operand /* src: GUESS (high) */, char* isObjectSlot /* src: GUESS (high) */, char* isStateSlot /* src: GUESS (high) */, long long* resolved /* src: GUESS (high) */); // sub_1414d58f0
    SKD_METHOD char GetArrayElementSlot(unsigned int* arrayVar /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, long long* outElement /* src: GUESS (medium) */); // sub_1414d5b60
    SKD_METHOD bool VariantToBool(unsigned* variant /* src: GUESS (medium) */); // sub_1414d5d40
    SKD_METHOD void ArrayGetElement(long long* stream /* src: GUESS (medium) */); // sub_1414d3a80
    SKD_METHOD char QueryResumeReason(BSMemStorage* queryObj /* src: GUESS (low) */); // sub_1414cf3e0
    SKD_METHOD char ReturnFromFunction(unsigned long long* arReturnValue /* name src: FO4_PDB */, void* arOutNextInstruction /* name src: FO4_PDB */); // sub_1414cfa90
    SKD_METHOD void HandleIAdd(long long* akArgStream /* name src: FO4_PDB */); // sub_1414cfd70
    SKD_METHOD void HandleIDivide(long long* cursor /* src: GUESS (medium) */);       // sub_1414d0e50
    SKD_METHOD void HandleIMod(long long* cursor /* src: GUESS (medium) */);          // sub_1414d1410
    SKD_METHOD void HandleINegate(long long* cursor /* src: GUESS (medium) */);       // sub_1414d1820
    SKD_METHOD unsigned long long HandleJump(void* akArgStream__p); // sub_1414d2c90
    SKD_METHOD bool HandleCall(int* akArgStream /* name src: FO4_PDB */); // sub_1414d2fa0
    SKD_METHOD long long HandleReturn(long long akArgStream /* name src: FO4_PDB */); // sub_1414d3090
    __declspec(noinline) void OpArrayFindElement(BSScriptBitStreamCursor* cursor /* src: GUESS (high) */, bool fromEnd /* src: GUESS (high) */); // sub_1414d4020
};

static_assert(sizeof(BSScript__Internal__CodeTasklet) == 0x50, "BSScript__Internal__CodeTasklet layout");
static_assert(offsetof(BSScript__Internal__CodeTasklet, _refCount) == 0x08, "BSScript__Internal__CodeTasklet layout");
static_assert(offsetof(BSScript__Internal__CodeTasklet, pad0C) == 0x0C, "BSScript__Internal__CodeTasklet layout");
static_assert(offsetof(BSScript__Internal__CodeTasklet, stack) == 0x10, "BSScript__Internal__CodeTasklet layout");
static_assert(offsetof(BSScript__Internal__CodeTasklet, vm) == 0x18, "BSScript__Internal__CodeTasklet layout");
static_assert(offsetof(BSScript__Internal__CodeTasklet, errorLogger) == 0x20, "BSScript__Internal__CodeTasklet layout");
static_assert(offsetof(BSScript__Internal__CodeTasklet, resumeReason) == 0x28, "BSScript__Internal__CodeTasklet layout");
static_assert(offsetof(BSScript__Internal__CodeTasklet, pad2C) == 0x2C, "BSScript__Internal__CodeTasklet layout");
static_assert(offsetof(BSScript__Internal__CodeTasklet, topFrame) == 0x30, "BSScript__Internal__CodeTasklet layout");
static_assert(offsetof(BSScript__Internal__CodeTasklet, frameMemoryPage) == 0x38, "BSScript__Internal__CodeTasklet layout");
static_assert(offsetof(BSScript__Internal__CodeTasklet, jumpBitCount) == 0x3C, "BSScript__Internal__CodeTasklet layout");
static_assert(offsetof(BSScript__Internal__CodeTasklet, localVarBitCount) == 0x3D, "BSScript__Internal__CodeTasklet layout");
static_assert(offsetof(BSScript__Internal__CodeTasklet, memberVarBitCount) == 0x3E, "BSScript__Internal__CodeTasklet layout");
static_assert(offsetof(BSScript__Internal__CodeTasklet, pad3F) == 0x3F, "BSScript__Internal__CodeTasklet layout");
static_assert(offsetof(BSScript__Internal__CodeTasklet, instructionDataBitCount) == 0x40, "BSScript__Internal__CodeTasklet layout");
static_assert(offsetof(BSScript__Internal__CodeTasklet, pad44) == 0x44, "BSScript__Internal__CodeTasklet layout");
static_assert(offsetof(BSScript__Internal__CodeTasklet, instructionDataStart) == 0x48, "BSScript__Internal__CodeTasklet layout");
