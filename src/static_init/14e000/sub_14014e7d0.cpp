// name: MagicItem::IsPoison  // src: COMMONLIB (vtable slot 0x61: [[nodiscard]] virtual bool IsPoison() const)
// sub_14014e7d0 (SkyrimSE.exe 1.7.104.0): vcall int-slot test
#include "types/MagicItem.h"
#include "slot_call.h"
namespace {
template <unsigned Off> inline void* vcall_p(void* o) { return ((void* (*)(void*))((*(void***)o)[Off / 8]))(o); }
template <unsigned Off> inline int vcall_i(void* o) { return ((int (*)(void*))((*(void***)o)[Off / 8]))(o); }
}
extern "C" bool sub_14014e7d0(MagicItem* self) {
    return CallSlot<int>(&MagicItem_vtbl::GetSpellType, (void*)self) == 5;  // class: GUESS (confidence: medium) (read, not recorded)
}
