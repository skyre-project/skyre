// name: GRenderer::CallHandlers  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.607; declared void GRenderer::CallHandlers(GRendererEventHandler::EventType))
#include "types/GRenderer.h"

namespace {
// Struct_140d6e370_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d6e370_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x10];          // 08  src: SHAPE (embedded object: address only)
    char* unk18;                        // 18
};
static_assert(sizeof(Struct_140d6e370_self) == 0x20, "Struct_140d6e370_self layout");
}

namespace {
// Struct_140d6e370_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d6e370_node {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d6e370_node) == 0x18, "Struct_140d6e370_node layout");
}
extern "C" void sub_140d6e370(GRenderer* renderer /* src: GUESS (medium) */, unsigned int visitArg /* src: GUESS (medium) */) {
    GRenderer* self = renderer;
    Struct_140d6e370_node* node = (Struct_140d6e370_node*)self->eventHandlers;
    if (!node)
        return;
    char* end = (char*)&(*(unsigned char(*)[16])((unsigned char*)&self->unk08));
    if ((unsigned long long)renderer == 0xFFFFFFFFFFFFFFF0ULL)
        end = 0;
    while ((char*)node != end) {
        char* cur = (char*)node;
        node = (Struct_140d6e370_node*)node->next;
        (*(void (**)(void*, void*, unsigned int))(*(char**)cur + 0x8))(cur, self, visitArg);
    }
}
