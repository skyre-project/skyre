// name: GarbageCollector::~GarbageCollector  // src: COMMONLIB (vtable slot 0x0: ~GarbageCollector() override)
// BSTEventSink<PositionPlayerEvent> dtor: reset vtable, release held object, optional sized delete.
#include "types/GarbageCollector.h"
#include "global_names.h"  // global names
// Opaque_1406505c0_v2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406505c0_v2;
extern "C" void GarbageCollector_Shutdown(void*);  // 1406503d0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_14190efa0[];
extern "C" char DAT_1417f3e58[];
extern "C" long long DAT_14219e5d0;

extern "C" GarbageCollector* sub_1406505c0(GarbageCollector* garbageCollector, char flags) {
    GarbageCollector* self = garbageCollector;
    Opaque_1406505c0_v2* garbageCollection = (Opaque_1406505c0_v2*)self->garbageCollection;
    *(void**)self = GarbageCollector_vftable;
    if (garbageCollection) {
        GarbageCollector_Shutdown(garbageCollection);
        ((void (*)(void*, unsigned))operator_delete_sized)(garbageCollection, 0xe8);
    }
    *(void**)self = BSTEventSink_PositionPlayerEvent_vftable;
    g_pGarbageCollector = 0;
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x18);
    return self;
}
