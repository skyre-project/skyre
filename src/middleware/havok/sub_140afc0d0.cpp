// name: hkbAttachmentManager::~hkbAttachmentManager_Base  // src: GUESS (confidence: high) (detaches all attachments, frees the array and sets the vtable back; hkbWorld's destructor uses it)
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140afc0d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkbAttachmentManager at the same offsets
struct Struct_140afc0d0_a1 {
    void* attachments;                        // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_140afc0d0_a1) == 0x10, "Struct_140afc0d0_a1 layout");
}
extern "C" long long hkbAttachmentManager_detach(void* self, void*, void* item);  // 140afc2a0
extern "C" char DAT_1420bce08[];

extern "C" long long sub_140afc0d0(Struct_140afc0d0_a1* a1) {
    long long result = (unsigned int)(a1->unk08 - 1);
    long long i = (int)result;
    while (i >= 0) {
        result = hkbAttachmentManager_detach(a1, 0, ((void**)a1->attachments)[i]);
        i--;
    }
    int v4 = a1->unk0C;
    a1->unk08 = 0;
    if (v4 >= 0) {
        hkMemoryAllocator* obj = (hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc;
        result = ((long long (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)obj)->bufFree)(obj, a1->attachments, (v4 & 0x3fffffff) << 3);
    }
    a1->unk0C = 0x80000000u;
    a1->attachments = 0;
    return result;
}
