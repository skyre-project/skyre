// name: TESActorBase::~TESActorBase`adjustor{160}'  // src: COMMONLIB (vtable slot 0x0: ~TESSpellList() override)
// Adjustor thunk (-0xa0) forwarding to scalar deleting destructor sub_1403cbc60.
#include "types/TESActorBase.h"
#include "types/TESSpellList.h"
struct TESActorBase;

extern "C" TESActorBase* TESActorBase_dtor_cbc60(TESActorBase* rcx, char dl);  // 1403cbc60

extern "C" TESActorBase* sub_1403cba24(TESSpellList* rcx, char dl) {
    return TESActorBase_dtor_cbc60((TESActorBase*)((char*)rcx - 0xa0), dl);
}
