// name: BufferView::Init  // src: GUESS (confidence: low) (stores ptr, count, and zero field into self; binds only when both buffer and count are nonzero)
// sub_140222650: init object {ptr, count, 0}; if ptr && count, bind via sub_140222b20/sub_1402220e0; return this.
#include "types/ClonedObjectCacheNode.h"
#include "types/NiAVObject.h"
#include "types/BSFadeNode.h"

namespace {
// Struct_140222650_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140222650_self {
    void* node;                        // 00  src: GUESS (medium)
    unsigned int count;                 // 08  src: GUESS (low)
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_140222650_self) == 0x10, "Struct_140222650_self layout");
}
extern "C" void* ClonedObjectCache_GetInstance(char create);  // 140222b20
extern "C" void sub_1402220e0(void** head, NiAVObject* key, unsigned count);

extern "C" void* sub_140222650(Struct_140222650_self* self, BSFadeNode* data /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    self->node = data;
    self->count = count;
    self->unk0C = 0;
    if (data && count) {
        // bind only when both a buffer and a count are present
        ClonedObjectCacheNode* binding = (ClonedObjectCacheNode*)ClonedObjectCache_GetInstance(1);  // src: GUESS (low)
        sub_1402220e0((void**)binding, data, count);
    }
    return self;
}
