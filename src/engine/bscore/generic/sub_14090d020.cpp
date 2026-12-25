// name: `anonymous namespace'::ConsoleLogPrinter::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IStringForwarder; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_14090d020: IStringForwarder scalar deleting dtor (set vtable; if (flags&1) sized free; return this)
#include "types/_A0x1613a816__ConsoleLogPrinter.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141970a68[];

extern "C" _A0x1613a816__ConsoleLogPrinter* sub_14090d020(_A0x1613a816__ConsoleLogPrinter* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    *(void**)self = IStringForwarder_vftable;
    // deleting-destructor path: bit 0 of flags requests freeing the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(self, 8);
    return self;  // src: GUESS (low)
}
