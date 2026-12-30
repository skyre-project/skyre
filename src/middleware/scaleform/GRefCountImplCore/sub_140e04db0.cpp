#include "global_names.h"
// name: GFxGradientData::CreateGradientResourceData  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.921; declared GFxResourceData GFxGradientData::CreateGradientResourceData(void))
// Calls slot 1 of the global object's vtable with (global, a1), then stores {&global, a1} into a2 and returns a2.

namespace {
// Struct_140e04db0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e04db0_a2 {
    void* creator;                        // 00  src: GUESS (medium)
    void* resourceData;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e04db0_a2) == 0x10, "Struct_140e04db0_a2 layout");
}
extern "C" char DAT_1420ce050[];

extern "C" void** sub_140e04db0(char* self, Struct_140e04db0_a2* out /* src: GUESS (medium) */) {
    char* obj = g_GFxGradientImageResourceCreator;
    (*(void (**)(void*, char*))(*(char**)obj + 8))(obj, self);
    out->creator = obj;
    out->resourceData = self;
    return (void**)out;
}
