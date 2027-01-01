// name: hkxSparselyAnimatedBool::~hkxSparselyAnimatedBool  // src: EXE (RTTI: slot 0 of hkxSparselyAnimatedBool's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkxSparselyAnimatedBool.h"
#include "havok_b_delete.h"

extern "C" void hkxSparselyAnimatedBool_dtor_48050(hkxSparselyAnimatedBool* self);  // 140c48050

extern "C" hkxSparselyAnimatedBool* sub_140c48e60(hkxSparselyAnimatedBool* self, unsigned flags) throw(...) {
    hkxSparselyAnimatedBool_dtor_48050(self);  // the destructor proper
    havok::FinishDelete(self, flags, 0x30);
    return self;
}
