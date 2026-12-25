// name: TESKey::~TESKey`adjustor{232}'  // src: COMMONLIB (vtable slot 0x0: ~BGSKeywordForm() override)
// Adjustor thunk (-0xE8) to sub_140270f50
#include "types/TESKey.h"
#include "types/BGSKeywordForm.h"
struct TESKey;
extern "C" TESKey* TESKey_dtor_70f50(TESKey* self, char flag);  // 140270f50

extern "C" TESKey* sub_140270f44(BGSKeywordForm* self, char flag) {
    return TESKey_dtor_70f50((TESKey*)((char*)self - 0xE8), flag);
}
