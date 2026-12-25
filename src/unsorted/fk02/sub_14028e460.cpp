// name: TESObjectWEAP::~TESObjectWEAP`adjustor{320}'  // src: COMMONLIB (vtable slot 0x0: ~BGSKeywordForm() override)
// sub_14028e460: adjustor thunk (-0x140) forwarding to sub_14028e500
#include "types/TESObjectWEAP.h"
#include "types/BGSKeywordForm.h"
struct TESObjectWEAP;
extern "C" TESObjectWEAP* TESObjectWEAP_dtor_8e500(TESObjectWEAP* p, char flags);  // 14028e500

extern "C" TESObjectWEAP* sub_14028e460(BGSKeywordForm* p, char flags) {
    return TESObjectWEAP_dtor_8e500((TESObjectWEAP*)((char*)p - 0x140), flags);
}
