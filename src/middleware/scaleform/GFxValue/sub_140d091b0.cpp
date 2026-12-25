// name: GASStringManager::AllocTextBuffer  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.892; declared char * GASStringManager::AllocTextBuffer(char const *,unsigned __int64))
// Makes a copy of the text with a final zero. Texts that fit into 16 bytes get their memory from a list of free buffers.
#include <string.h>
#include "gfx_object.h"

namespace {
struct TextBuffer {
    TextBuffer* nextFree;               // 00
    char unk08[8];                      // 08
};
static_assert(sizeof(TextBuffer) == 0x10, "layout");

struct StringManager {  // GASStringManager
    char unk00[0x18];                   // 00
    GMemoryHeap* heap;                  // 18
    char unk20[0x10];                   // 20
    TextBuffer* freeBuffers;            // 30
};
static_assert(offsetof(StringManager, heap) == 0x18 && offsetof(StringManager, freeBuffers) == 0x30, "GASStringManager layout");
}  // namespace

extern "C" void GASStringManager_AllocateTextBuffers(StringManager* self);  // 140d09580: makes more free buffers

static __forceinline char* TakeFreeBuffer(StringManager* self) {
    if (!self->freeBuffers)
        GASStringManager_AllocateTextBuffers(self);
    TextBuffer* buffer = self->freeBuffers;
    if (buffer)
        self->freeBuffers = buffer->nextFree;
    return (char*)buffer;
}

extern "C" char* sub_140d091b0(StringManager* self, const char* text, size_t length) {
    char* buffer = length < sizeof(TextBuffer) ? TakeFreeBuffer(self) : (char*)gfx::AllocateIn(self->heap, length + 1);
    if (buffer) {
        memcpy(buffer, text, length);
        buffer[length] = '\0';
    }
    return buffer;
}
