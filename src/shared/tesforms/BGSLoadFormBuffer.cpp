// BGSLoadFormBuffer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSLoadFormBuffer.h
#include "types/BGSLoadGameBuffer.h"
#include "types/BGSLoadFormBuffer.h"
#include "types/TESForm.h"
struct TESForm;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" unsigned int BGSSaveLoadInitialData_GetInitialDataType_204c0(TESForm* self, unsigned int flags);  // 1406204c0
extern "C" long long BGSSaveLoadInitialData_LoadInitialData(char* a1, char* a2, unsigned a3, unsigned v);  // 1406210b0

// sub_1401c7160  name: BGSLoadFormBuffer::`scalar deleting destructor'  // src: FO4_PDB (BGSLoadFormBuffer::`scalar deleting destructor', vtable sim 0.74)
// sub_1401c7160: calls sub_140637850(self); if (flag & 1) sub_1415a743c(self, 0x50); returns self.
BGSLoadFormBuffer* BGSLoadFormBuffer::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1401c7160);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x50);
    return this;
}

// sub_140621060  name: TESForm_ApplyFlagsWrapper  // src: GUESS (confidence: low) (thin wrapper; computes a value from self and flags, then tail-calls a helper with target, self, flag)
// Calls sub_1406204c0(a2, a3) and tail-calls sub_1406210b0(a1, a2, a3, result).
long long BGSLoadFormBuffer::sub_140621060(TESForm* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    SKD_FN(140621060);
    unsigned result = BGSSaveLoadInitialData_GetInitialDataType_204c0(self, flags);  // src: GUESS (low)
    return BGSSaveLoadInitialData_LoadInitialData((char*)this, (char*)self, flags, result);
}
