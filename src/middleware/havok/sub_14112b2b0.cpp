// name: hkpMoppCodeGenerator::~hkpMoppCodeGenerator  // src: EXE (RTTI: slot 0 of hkpMoppCodeGenerator's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkpMoppCodeGenerator.h"
#include "havok_b_delete.h"

extern "C" void hkpMoppCodeGenerator_dtor_2b050(hkpMoppCodeGenerator* self);  // 14112b050

extern "C" hkpMoppCodeGenerator* sub_14112b2b0(hkpMoppCodeGenerator* self, unsigned flags) throw(...) {
    hkpMoppCodeGenerator_dtor_2b050(self);  // ~hkpMoppCodeGenerator
    havok::FinishDelete(self, flags, 0x30);
    return self;
}
