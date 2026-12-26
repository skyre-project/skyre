// BSScript__UnlinkedTypes__InstructionStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__UnlinkedTypes__InstructionStream.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSScript__UnlinkedTypes__InstructionStream.cpp.
#include "types/BSScript__UnlinkedTypes__InstructionStream.h"
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MemoryManager;
// sub_1414d7230 -- InstructionStream ctor(this, count): +0 heap (MemoryManager default heap), +8 u32 count,
// +0xC/+0x10/+0x14 zero, +0x18 slot buffer (12 bytes x count, align 8; also cached at +0x20 / +0x28),
// +0x30 head arg block = NULL, +0x38 = 0, +0x40 = &this->+0x30 (tail link slot).
namespace {
}
extern "C" {
extern int DAT_14369ac98;
struct ScrapHeap;
extern MemoryManager DAT_14369a810;
ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned long long);  // 140cddf40
}

// sub_1414d7230  name: BSScript::UnlinkedTypes::InstructionStream::InstructionStream  // src: FO4_PDB (order: between 1414d71e0 and 1414d7400; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 152, here 154)
char* BSScript__UnlinkedTypes__InstructionStream::InstructionStream(unsigned count /* src: GUESS (high) */) {
    SKD_FN(1414d7230);
    BSScript__UnlinkedTypes__InstructionStream* self /* src: GUESS (high) */ = this;
    u64 count64 = count;  // src: GUESS (medium) widened copy used for byte size
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    self->scrapHeap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
    self->numInstructions = count64;
    (*(unsigned long long*)&self->numArguments) = 0;
    self->memberVarBitCount = 0;
    MemoryManager_AutoScrapBuffer_ctor(&self->scrapBuffer, count64 * 12, 8);
    char* slotBuf = (char*)self->scrapBuffer;  // src: GUESS (medium) slot buffer just allocated at +0x18
    self->baseIntruction = slotBuf;
    self->currentInstruction = slotBuf;
    self->head = 0;
    self->tail = &self->head;
    self->current = 0;
    return (char*)self;
}
