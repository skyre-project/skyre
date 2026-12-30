// name: AlchemyItem::IsPoison  // src: COMMONLIB (vtable slot 0x61: virtual bool IsPoison() const override)
// sub_140146940 (SkyrimSE.exe 1.7.104.0): vcall[0x360](self) -> field bit test
#include "types/AlchemyItem.h"
#include "slot_call.h"

namespace {
// Struct_140146940_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140146940_p {
    unsigned char _pad_0[0x4];
    unsigned int flags;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140146940_p) == 0x8, "Struct_140146940_p layout");
}
namespace {
template <unsigned Off> inline void* vcall_p(void* o) { return ((void* (*)(void*))((*(void***)o)[Off / 8]))(o); }
template <unsigned Off> inline int vcall_i(void* o) { return ((int (*)(void*))((*(void***)o)[Off / 8]))(o); }
}
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140146940(AlchemyItem* self) {
    Struct_140146940_p* p = (Struct_140146940_p*)CallSlot<void *>(&AlchemyItem_vtbl::GetData1, (void*)self);  // class: GUESS (confidence: medium) (read, not recorded)
    return (unsigned int)(unsigned char)((p->flags >> 0x11) & 1);
}
