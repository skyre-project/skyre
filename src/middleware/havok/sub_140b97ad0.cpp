// name: hkpCharacterContext::~hkpCharacterContext  // src: COMMONLIB (vtable slot 0x0: ~hkpCharacterContext() override)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkpCharacterContext.h"
#include "havok_b_delete.h"

extern "C" void hkpCharacterContext_dtor_97840(hkpCharacterContext* self);  // 140b97840

extern "C" hkpCharacterContext* sub_140b97ad0(hkpCharacterContext* self, unsigned flags) throw(...) {
    hkpCharacterContext_dtor_97840(self);  // ~hkpCharacterContext
    havok::FinishDelete(self, flags, 0x38);
    return self;
}
