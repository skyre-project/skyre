// name: AlchemyItem::IsMedicine  // src: COMMONLIB (vtable slot 0x62: virtual bool IsMedicine() const override)
// sub_140146910 (SkyrimSE.exe 1.7.104.0): vcall[0x360](self) -> field bit test
#include "types/AlchemyItem.h"
namespace {
template <unsigned Off> inline void* vcall_p(void* o) { return ((void* (*)(void*))((*(void***)o)[Off / 8]))(o); }
template <unsigned Off> inline int vcall_i(void* o) { return ((int (*)(void*))((*(void***)o)[Off / 8]))(o); }
}
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140146910(AlchemyItem* self) {
    unsigned char* p = (unsigned char*)vcall_p<0x360>((void*)self);
    return (unsigned int)(unsigned char)(p[6] & 1);
}
