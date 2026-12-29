// MiscStatManager___A0x9e4ab784__RevertStatVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MiscStatManager___A0x9e4ab784__RevertStatVisitor.h
#include "types/MiscStatManager___A0x9e4ab784__RevertStatVisitor.h"
#include <stdint.h>

// Opaque_1406655b0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406655b0_a2;

// Opaque_1406655b0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406655b0_a3;
extern "C" void MiscStatManager_SetStat(void* a, void* b, void* c, void* d, bool e);  // 14024a4e0

// sub_1406655b0  name: MiscStatManager::`anonymous namespace'::RevertStatVisitor::Visit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of MiscStatManager::IMiscStatVisitor; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_1406655b0: forwards statId to sub_14024a4e0 with d=0, e=true; returns 1
long long MiscStatManager___A0x9e4ab784__RevertStatVisitor::Visit(Opaque_1406655b0_a2* a2, Opaque_1406655b0_a3* a3, unsigned int statId /* src: GUESS (medium) */) {
    SKD_FN(1406655b0);
    MiscStatManager_SetStat((void*)(uintptr_t)statId, a2, a3, nullptr, true);
    return 1;
}
