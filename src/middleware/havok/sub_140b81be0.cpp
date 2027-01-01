// name: hkpEndOfStepCallbackUtil::~hkpEndOfStepCallbackUtil  // src: EXE (RTTI: slot 0 of hkpEndOfStepCallbackUtil's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkpEndOfStepCallbackUtil.h"
#include "havok_b_delete.h"

extern "C" void hkBaseObject_dtor_5c710(hkpEndOfStepCallbackUtil* self);  // 140b5c710

extern "C" hkpEndOfStepCallbackUtil* sub_140b81be0(hkpEndOfStepCallbackUtil* self, unsigned flags) throw(...) {
    hkBaseObject_dtor_5c710(self);  // the destructor proper
    havok::FinishDelete(self, flags, 0x50);
    return self;
}
