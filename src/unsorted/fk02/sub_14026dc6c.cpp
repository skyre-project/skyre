// name: TESFlora::~TESFlora`adjustor{144}'  // src: COMMONLIB (vtable slot 0x0: ~BGSKeywordForm() override)
// Adjustor thunk subtracting 0x90 from this and tail-calling sub_14026dc90.
#include "types/TESFlora.h"
#include "types/BGSKeywordForm.h"
struct TESFlora;
extern "C" TESFlora* TESFlora_dtor_6dc90(TESFlora* p, char flags);  // 14026dc90

extern "C" TESFlora* sub_14026dc6c(BGSKeywordForm* p, char deleteFlags /* src: GUESS (medium) */) {
    return TESFlora_dtor_6dc90((TESFlora*)((char*)p - 0x90), deleteFlags);
}
