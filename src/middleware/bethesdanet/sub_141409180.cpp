// name: Clone  // src: GUESS (confidence: low) (allocates an object of the same class and copies its two numbers)
// Returns a copy of the object on the heap.
#include "bnet_containers.h"
#include "global_names.h"  // global names

struct Object {
    const void* vtbl;                   // 00
    int unk08;                          // 08
    unsigned int pad0C;                 // 0C
    int unk10;                          // 10
    unsigned int pad14;                 // 14
};
static_assert(sizeof(Object) == 0x18, "Object size");

extern "C" char DAT_141b10480[];  // vtable of the base class
extern "C" char DAT_141b105e8[];  // vtable of the class

extern "C" Object* sub_141409180(const Object* self) {
    Object* copy = (Object*)g_bnet_ModDetails_dtor_pItem(sizeof(Object));
    copy->vtbl = bnet_CustomData_Value_vftable;
    copy->unk08 = self->unk08;
    copy->vtbl = bnet_CustomData_Int32Value_vftable;
    copy->unk10 = self->unk10;
    return copy;
}
