// name: GRenderer::EndFrame  // src: SCALEFORM_SDK (slot 5 of GRenderer's vtable 141a2cb90 in the GFx 3.3.94 library)
// Iterates intrusive list at self+0x18 (sentinel self+8), calling vfunc[1](node, self, 0) per node.
#include "types/GRenderer.h"
#include <stdint.h>

namespace {
// Struct_140d6e480_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d6e480_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d6e480_unk00) == 0x10, "Struct_140d6e480_unk00 layout");
}

namespace {
// Struct_140d6e480_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d6e480_cur {
    Struct_140d6e480_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d6e480_cur) == 0x18, "Struct_140d6e480_cur layout");
}

extern "C" void sub_140d6e480(GRenderer* s) {
    char* node = (char*)s->eventHandlers;
    if (!node)
        return;
    char* sent = (char*)&s->unk08;
    if ((char*)s == (char*)(uintptr_t)-0x10)
        sent = 0;
    while (node != sent) {
        Struct_140d6e480_cur* cur = (Struct_140d6e480_cur*)node;
        node = (char*)cur->next;
        (*(void (**)(void*, void*, unsigned int))(cur->vtbl)->unk08)(cur, s, 0);
    }
}
