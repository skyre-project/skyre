// name: MemoryManager::InitializeTableEntries  // src: GUESS (confidence: low) (loops a table by count and stride, calls a per-entry worker, returns E_POINTER on null base)
// sub_141025b60: iterate the table at `table` (count at +8, stride at +0x18), call sub_14102c1c0 per entry; E_POINTER if base null
#include "types/Struct_1410256b0.h"
#include "skd_ints.h"
extern "C" void DirectX_CopyScanline(void* a, unsigned long long b, void* c, unsigned long long d, unsigned int e, int f);  // 14102c1c0

extern "C" long long sub_141025b60(Struct_1410256b0* self /* src: GUESS (medium) */) {
    char* entry = (char*)self->unk28;  // src: GUESS (medium)
    if (!entry)
        return 0x80004003;
    for (u64 index = 0; index < self->unk08; ++index) {  // src: GUESS (medium)
        DirectX_CopyScanline(entry, self->unk18, entry, self->unk18, self->unk10, 1);
        entry += self->unk18;
    }
    return 0;
}
