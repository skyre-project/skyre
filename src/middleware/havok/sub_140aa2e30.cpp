// name: hkLifoAllocator::Init  // src: COMMONLIB (CommonLibSSE-po3)
#include "types/hkMemoryAllocator.h"
#include "types/Struct_140aa2e30.h"
#include "types/hkLifoAllocator.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" Struct_140aa2e30* sub_140aa2e30(hkLifoAllocator* self, s64 slabAllocator /* name src: FO4_PDB */, s64 largeAllocator /* name src: FO4_PDB */, hkMemoryAllocator* internalAllocator /* name src: FO4_PDB */) {
    Struct_140aa2e30* r = (Struct_140aa2e30*)internalAllocator->blockAlloc(0x28);
    if (r) {
        r->unk00 = 0;
        r->unk08 = 0;
        r->unk0C = 0x80000000u;
        r->slabs = 0;
        r->unk18 = 0;
        r->slabCapacity = 0x80000000u;
        r->unk20 = 0;
    } else {
        r = 0;
    }
    *(long long*)&self->slabAllocator = slabAllocator;
    *(long long*)&self->largeAllocator = largeAllocator;
    self->impl = r;
    self->cur = nullptr;
    self->end = nullptr;
    self->firstNonLifoEnd = nullptr;
    self->cachedEmptySlab = nullptr;
    self->internalAllocator = internalAllocator;
    return r;
}
