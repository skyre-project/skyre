// name: TESFlora::~TESFlora`adjustor{136}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BGSOpenCloseForm())
// sub_14026dc60: adjustor{136} thunk to sub_14026dc90
#include "types/TESFlora.h"
#include "types/BGSOpenCloseForm.h"
struct TESFlora;
extern "C" TESFlora* TESFlora_dtor_6dc90(TESFlora* p, char flags);  // 14026dc90

extern "C" TESFlora* sub_14026dc60(BGSOpenCloseForm* p, char deleteFlags /* src: GUESS (medium) */) {
    return TESFlora_dtor_6dc90((TESFlora*)((char*)p - 0x88), deleteFlags);
}
