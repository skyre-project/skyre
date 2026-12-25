// name: hkpUnaryAction::getEntities  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x4 of hkpAction; Havok's name for it; CommonLib: GetEntities)
// sub_140b50190: if array full, grow via global allocator; then append this->+0x30 and ++count.
#include "types/hkpUnaryAction.h"
#include <windows.h>
#include "global_names.h"  // global names

struct ArrData {
    void** data;
    int count;
    unsigned flags;
};

extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

extern "C" void* sub_140b50190(hkpUnaryAction* self, ArrData* object /* src: GUESS (low) */) {
    if (object->count == (int)(object->flags & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, object, 8);
    hkpEntity* result = self->entity;
    object->data[object->count++] = result;
    return result;
}
