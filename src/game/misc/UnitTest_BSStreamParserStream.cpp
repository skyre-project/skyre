// UnitTest_BSStreamParserStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UnitTest_BSStreamParserStream.h
#include "types/UnitTest_BSStreamParserStream.h"
extern "C" void NiBinaryStream_dtor_ae160(void* a);  // 140eae160
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1415721e0  name: UnitTest_BSStreamParserStream::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiBinaryStream; the LE vtable of the class has the same number of slots and this function there; 7 of 7 other sourced functions in this slot have the name)
// sub_1415721e0: call sub_140eae160(this); if (flags & 1) sub_1415a743c(this, 0x20); return this.
UnitTest_BSStreamParserStream* UnitTest_BSStreamParserStream::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1415721e0);
    UnitTest_BSStreamParserStream* self /* src: GUESS (medium) */ = this;  // src: GUESS (confidence: low) (read off the code: self -> UnitTest_BSStreamParserStream)
    NiBinaryStream_dtor_ae160(self);  // src: GUESS (low)
    // bit 0 of flags selects the extra call with argument 0x20
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x20);
    return self;  // src: GUESS (low)
}
