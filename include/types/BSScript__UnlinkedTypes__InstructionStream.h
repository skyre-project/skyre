// BSScript__UnlinkedTypes__InstructionStream -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscript/BSScript/BSScript__UnlinkedTypes__InstructionStream.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct BSScript__ByteCode__PackedInstructionStream;  // classhdr: method type
struct BSScript__UnlinkedTypes__InstructionStream__InstructionFunctor;  // classhdr: method type
struct BSScript__ErrorLogger;  // classhdr: method type
struct BSScript__UnlinkedTypes__InstructionStream {
    SKD_METHOD void Destruct_1414d7400();               // sub_1414d7400
    SKD_METHOD unsigned char Clear();                   // sub_1414d7570
    SKD_METHOD unsigned* BuildLinkedStreamAndClearSelf(BSScript__ByteCode__PackedInstructionStream* out /* src: GUESS (medium) */); // sub_1414d7d00
    SKD_METHOD void ForEachInstruction(BSScript__UnlinkedTypes__InstructionStream__InstructionFunctor* visitor /* src: GUESS (medium) */); // sub_1414d85d0
    __declspec(noinline) void AddToStringTable(void* outputSet__p); // sub_1414d86c0
    __declspec(noinline) unsigned char WriteToStorage(void* source__p, void* target__p); // sub_1414d8700
    SKD_METHOD void* AddArgument(void* arArgument__p);  // sub_1414d8e40
    SKD_METHOD unsigned long long LookupVariables(void* scriptData__p, void* lookupCtx__p, clib::BSTScatterTable* classMap /* src: GUESS (medium) */, BSScript__ErrorLogger* log /* src: GUESS (medium) */, const char** scriptName /* src: GUESS (medium) */, const char** funcName /* src: GUESS (medium) */); // sub_1414d76c0
    SKD_METHOD char* InstructionStream(unsigned count /* src: GUESS (high) */); // sub_1414d7230
    __declspec(noinline) char* InstructionStream_1414d72d0(clib::BSTArray<void>* entries /* src: GUESS (medium) */, clib::BSTArray<void>* list /* src: GUESS (medium) */); // sub_1414d72d0
    SKD_METHOD void Swap(void* rhs__p);                 // sub_1414d74d0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* scrapHeap;                         // 00  // src: FO4_PDB (confidence: medium) (BSScript::UnlinkedTypes::InstructionStream::pScrapHeap)
    uint32_t numInstructions;                // 08  // src: FO4_PDB (confidence: medium) (BSScript::UnlinkedTypes::InstructionStream::uiNumInstructions)
    uint32_t numArguments;                   // 0C  // src: FO4_PDB (confidence: high) InstructionStream::uiNumArguments (incremented once per added argument in AddArgument in both games)
    unsigned char _pad_10[0x4];
    uint32_t memberVarBitCount;              // 14  // src: FO4_PDB (confidence: high) InstructionStream::uiMemberVarBitCount (stream packer reads it as the member variable bit width; fits the field run)
    void* scrapBuffer;                       // 18  // src: FO4_PDB (confidence: medium) (BSScript::UnlinkedTypes::InstructionStream::ScrapBuffer)
    void* baseIntruction;                    // 20  // src: FO4_PDB (confidence: high) InstructionStream::pBaseIntruction (set to the buffer start and read as the instruction array base; fits the run)
    void* currentInstruction;                // 28  // src: FO4_PDB (confidence: high) InstructionStream::pCurrentInstruction (write cursor advanced one instruction record per copy; fits the field run)
    void* head;                              // 30  // src: FO4_PDB (confidence: high) InstructionStream::pHead (head of the block list, set by the first AddArgument and walked by the destructor)
    void* current;                           // 38  // src: FO4_PDB (confidence: high) (BSScript::UnlinkedTypes::InstructionStream::pCurrent)
    void* tail;                              // 40  // src: FO4_PDB (confidence: medium) (BSScript::UnlinkedTypes::InstructionStream::ppTail)
};
static_assert(offsetof(BSScript__UnlinkedTypes__InstructionStream, tail) == 0x40, "BSScript__UnlinkedTypes__InstructionStream layout");
