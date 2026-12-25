// name: TESKey::~TESKey`adjustor{168}'  // src: COMMONLIB (vtable slot 0x0: ~BGSDestructibleObjectForm() override)
// Adjuster thunk for scalar deleting destructor at offset +0xa8
#include "types/TESKey.h"
#include "types/BGSDestructibleObjectForm.h"
struct TESKey;
extern "C" TESKey* TESKey_dtor_70f50(TESKey* self, char flag);  // 140270f50

extern "C" TESKey* sub_140270f20(BGSDestructibleObjectForm* self, char flag) {
    return TESKey_dtor_70f50((TESKey*)((char*)self - 0xa8), flag);
}
