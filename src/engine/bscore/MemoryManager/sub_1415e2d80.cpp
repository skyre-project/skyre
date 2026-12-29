// name: MarketplaceEventHandler::RegisterHandlers  // src: GUESS (confidence: medium) (runs base init on self, then registers six MarketplaceEvent ids into a global handler array)
// sub_1415e2d80 -- register six MarketplaceEvent handlers (event ids 2,3,5,6,0xa,0x40) into the
// global handler list at 14369ae50 (BSTArray of {payload, ctrl} shared-pointer pairs), after first
// running the base initialiser sub_1415e3340(self).
#include "marketplace_event_registration.h"
#include "global_names.h"  // global names
// Opaque_1415e2370_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415e2370_ctx;
// Opaque_1415e21f0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415e21f0_ctx;
// Opaque_1415e2170_resultBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415e2170_resultBuf;

// Opaque_1415e2d80_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415e2d80_self;
extern "C" void MemoryManager_ShutdownGlobalRegistry(void*);  // 1415e3340
extern "C" char* DAT_14369ae50;
extern "C" unsigned DAT_14369ae58;
extern "C" char DAT_14369ae60[];
extern "C" unsigned long long sub_1415e2170(Opaque_1415e2170_resultBuf* a1, unsigned long long*** objRef);
extern "C" void sub_1415e2230();
extern "C" unsigned long long sub_1415e21f0(Opaque_1415e21f0_ctx* a1, void** nameRef, int clearWord);
extern "C" unsigned long long sub_1415e2140(unsigned long long a1, const char*** a2, int a3);
extern "C" long long** sub_1415e2010(long long a1, long long*** holder);
extern "C" void sub_1415e2370(Opaque_1415e2370_ctx* a1, char**** a2, int a3);

extern "C" void sub_1415e2d80(Opaque_1415e2d80_self* self) {
    MemoryManager_ShutdownGlobalRegistry(self);
    BSA74_REGISTER(g_MarketplaceEventHandler_RegisterHandlers_BSTArrayHeapAllocator, g_MarketplaceEventHandler_RegisterHandlers_int, g_MemoryManager_ShutdownGlobalRegistry_BSTArrayBase, sub_1415e2170, 2)
    BSA74_REGISTER(g_MarketplaceEventHandler_RegisterHandlers_BSTArrayHeapAllocator, g_MarketplaceEventHandler_RegisterHandlers_int, g_MemoryManager_ShutdownGlobalRegistry_BSTArrayBase, sub_1415e2230, 3)
    BSA74_REGISTER(g_MarketplaceEventHandler_RegisterHandlers_BSTArrayHeapAllocator, g_MarketplaceEventHandler_RegisterHandlers_int, g_MemoryManager_ShutdownGlobalRegistry_BSTArrayBase, sub_1415e21f0, 5)
    BSA74_REGISTER(g_MarketplaceEventHandler_RegisterHandlers_BSTArrayHeapAllocator, g_MarketplaceEventHandler_RegisterHandlers_int, g_MemoryManager_ShutdownGlobalRegistry_BSTArrayBase, sub_1415e2140, 6)
    BSA74_REGISTER(g_MarketplaceEventHandler_RegisterHandlers_BSTArrayHeapAllocator, g_MarketplaceEventHandler_RegisterHandlers_int, g_MemoryManager_ShutdownGlobalRegistry_BSTArrayBase, sub_1415e2010, 0xa)
    BSA74_REGISTER(g_MarketplaceEventHandler_RegisterHandlers_BSTArrayHeapAllocator, g_MarketplaceEventHandler_RegisterHandlers_int, g_MemoryManager_ShutdownGlobalRegistry_BSTArrayBase, sub_1415e2370, 0x40)
}
