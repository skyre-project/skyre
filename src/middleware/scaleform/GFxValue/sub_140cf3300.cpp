// name: GArrayDataBase<GFxValue, GAllocatorGH_CPP<GFxValue, 2>, GArrayDefaultPolicy>::~GArrayDataBase  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.677; declared GArrayDataBase<GFxValue,GAllocatorGH_CPP<GFxValue,2>,GArrayDefaultPolicy>::~GArrayDataBase<GFxValue,GAllocatorGH_CPP<GFxValue,2>,GArrayDefaultPolicy>(void))
// Destroys all values, the last one first, and frees the array. Only values with a reference have something to destroy.
#include <stddef.h>
#include "gfx_text.h"

namespace {
struct GfxValue {  // GFxValue
    void* objectInterface;              // 00
    unsigned type;                      // 08
    unsigned pad0C;                     // 0C
    unsigned long long payload;         // 10
};
static_assert(sizeof(GfxValue) == 0x18, "GFxValue layout");
constexpr unsigned kManaged = 0x40;

struct ValueArray {
    GfxValue* items;                    // 00
    size_t count;                       // 08
};
}  // namespace

extern "C" void GFxValue_ReleaseManagedValue(GfxValue* value);  // 140cf6e60: GFxValue::ReleaseManaged

extern "C" void sub_140cf3300(ValueArray* self) {
    GfxValue* value = self->items + self->count;
    for (size_t i = self->count; i != 0; --i) {
        --value;
        if (value->type & kManaged)
            GFxValue_ReleaseManagedValue(value);
    }
    gfx::Free(self->items);
}
