// name: GFxTextDocView::CreateImageSubstitutor  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.836; declared GFxTextDocView::ImageSubstitutor * GFxTextDocView::CreateImageSubstitutor(void))
// Lazily allocates and zeroes a 0x18-byte record cached at self+0x30 (vtable slot 0x50 allocator).
#include "types/GFxTextDocView.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d90780_r: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d90780_r {
    long long entries;                    // 00  src: GUESS (medium)
    long long count;                    // 08  src: GUESS (low)
    long long capacity;                    // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140d90780_r) == 0x18, "Struct_140d90780_r layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140d90780(GFxTextDocView* self) {
    Struct_140d90780_r* r = (Struct_140d90780_r*)self->pImageSubstitutor;
    if (!r) {
        GMemoryHeap* obj = GMemory_pGlobalHeap;
        r = (Struct_140d90780_r*)obj->vtbl->Alloc_A(obj, 0x18, 0);
        if (r) {
            r->entries = 0;
            r->count = 0;
            r->capacity = 0;
            *(void**)&self->pImageSubstitutor = r;
        } else {
            self->pImageSubstitutor = 0;
            return 0;
        }
    }
    return r;
}
