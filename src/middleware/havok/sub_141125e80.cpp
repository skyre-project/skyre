// name: hkCpuWorldLinearCastCollector::~hkCpuWorldLinearCastCollector  // src: EXE (RTTI: slot 0 of hkCpuWorldLinearCastCollector's vtable, the deleting destructor)
// sub_141125e80: init 4 vtable slots on `this`; if flag bit0, allocate via TLS allocator (vcall +0x10) or sub_141177a80 when bit2 set.
#include "types/hkCpuWorldLinearCastCollector.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_141125e80_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141125e80_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* hkKdTreeCastCollectorVtbl;                        // 08  src: GUESS (medium)
    void* unk10;                        // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_141125e80_self) == 0x20, "Struct_141125e80_self layout");
}

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a98640[];
extern "C" char DAT_141a98718[];
extern "C" char DAT_141a98618[];
extern "C" char DAT_1419f4ef8[];
extern "C" unsigned long DAT_14325a844;

extern "C" void* sub_141125e80(hkCpuWorldLinearCastCollector* collector /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    Struct_141125e80_self* self = (Struct_141125e80_self*)collector;
    self->unk18 = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_Collector_vftable;
    self->unk10 = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb_unsigned_short_Collector_vftable;
    self->hkKdTreeCastCollectorVtbl = hkKdTreeCastCollector_vftable;
    self->vtbl = hkpBroadPhaseCastCollector_vftable;
    if (deleteFlags & 1) {
        if (!(deleteFlags & 4)) {
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* obj = tls->heap;
            obj->blockFree(collector, 0xC0);
            return collector;
        }
        ((void (*)(void*, unsigned int))crt_global_delete)(collector, 0xC0);
    }
    return collector;
}
