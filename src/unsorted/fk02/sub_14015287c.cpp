// name: [thunk]:QueuedMagicItem::`scalar deleting destructor'`adjustor{56}'  // src: EXE (adjustor thunk: takes 56 off this and jumps to sub_140152830; RTTI: vtable slot 0 of the QueuedMagicItem base at +38)
// Adjustor thunk subtracting 0x38 from this and forwarding to sub_140152830.
#include "types/_A0x569cf5d7__QueuedMagicItem.h"
struct Opaque_14015287c_a1;
extern "C" _A0x569cf5d7__QueuedMagicItem* QueuedMagicItem_delete(void* self, char deleteFlags);  // 140152830

extern "C" _A0x569cf5d7__QueuedMagicItem* sub_14015287c(Opaque_14015287c_a1* self, char flags) {
    return QueuedMagicItem_delete((char*)self - 0x38, flags);
}
