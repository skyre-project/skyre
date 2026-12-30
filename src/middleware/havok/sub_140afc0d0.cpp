// name: hkbAttachmentManager::~hkbAttachmentManager_Base  // src: GUESS (confidence: high) (detaches all attachments, frees the array and sets the vtable back; hkbWorld's destructor uses it)
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140afc0d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkbAttachmentManager at the same offsets
struct Struct_140afc0d0_a1 {
    void* attachments;                        // 00
    int attachmentCount;                          // 08  src: GUESS (medium)
    int capacity;                          // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140afc0d0_a1) == 0x10, "Struct_140afc0d0_a1 layout");
}
extern "C" long long hkbAttachmentManager_detach(void* self, void*, void* item);  // 140afc2a0
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140afc0d0(Struct_140afc0d0_a1* self /* src: GUESS (high) */) {
    long long result = (unsigned int)(self->attachmentCount - 1);
    long long i = (int)result;
    while (i >= 0) {
        result = hkbAttachmentManager_detach(self, 0, ((void**)self->attachments)[i]);
        i--;
    }
    int capacity = self->capacity;
    self->attachmentCount = 0;
    if (capacity >= 0) {
        hkMemoryAllocator* obj = (hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc;
        result = ((long long (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)obj)->bufFree)(obj, self->attachments, (capacity & 0x3fffffff) << 3);
    }
    self->capacity = 0x80000000u;
    self->attachments = 0;
    return result;
}
