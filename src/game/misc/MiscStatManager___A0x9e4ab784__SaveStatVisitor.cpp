// MiscStatManager___A0x9e4ab784__SaveStatVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MiscStatManager___A0x9e4ab784__SaveStatVisitor.h
#include "types/MiscStatManager___A0x9e4ab784__SaveStatVisitor.h"
extern "C" void BGSSaveGameBuffer_SaveString(char* buf, const char* s, unsigned flags);  // 140639b90
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* self, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00

// sub_1406655d0  name: MiscStatManager::`anonymous namespace'::SaveStatVisitor::Visit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of MiscStatManager::IMiscStatVisitor; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_1406655d0 -- save-game write helper: emit the string *a2, then one byte (a4) and one 4-byte value (a5,
// the 5th argument, stack) into the BGSSaveGameBuffer at self+8; always returns 1.
unsigned MiscStatManager___A0x9e4ab784__SaveStatVisitor::WriteStringFlagAndValue(const char** strPtr /* src: GUESS (medium) */, long long reserved /* src: GUESS (low) */, char byteValue /* src: GUESS (medium) */, unsigned dwordValue /* src: GUESS (medium) */) {
    SKD_FN(1406655d0);
    BGSSaveGameBuffer_SaveString((char*)this->buffer, *strPtr, 0);
    char flag = byteValue;  // src: GUESS (low)
    BGSSaveGameBuffer_SaveDataEndian((char*)this->buffer, &flag, 1u, 1u, 0);
    BGSSaveGameBuffer_SaveDataEndian((char*)this->buffer, &dwordValue, 4u, 4u, 0);
    return 1;
}
