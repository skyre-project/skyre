// name: RegisterMarketplaceEventHandlers  // src: GUESS (confidence: medium) (runs base init, then registers five handlers for event ids 0x38-0x3c into one global list)
// sub_1415c0050 -- register five MarketplaceEvent handlers (event ids 0x38,0x3a,0x39,0x3b,0x3c) into
// the global handler list at 14369ad20 (BSTArray of {payload, ctrl} shared-pointer pairs), after
// first running the base initialiser sub_1415bff10(self).
#include "marketplace_event_registration.h"
#include "global_names.h"  // global names
// Opaque_1415be420_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415be420_owner;
// Opaque_1415be520_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415be520_out;
// Opaque_1415be470_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415be470_ctx;

namespace {
// Struct_1415c0050_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c0050_self {
    long long unk00;  // 00
    unsigned char _pad_8[0x11];
    char unk19;  // 19
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_1415c0050_self) == 0x20, "Struct_1415c0050_self layout");
}
extern "C" long long sub_1415bff10(void*);
extern "C" char* DAT_14369ad20;
extern "C" unsigned DAT_14369ad28;
extern "C" char DAT_14369ad30[];
extern "C" void EmptyFunction_be3a0();  // 1415be3a0
extern "C" void sub_1415be3b0(long long a1, long long** objPtr, int a3);
extern "C" void sub_1415be470(Opaque_1415be470_ctx* a1, long long** objHandle, unsigned reserveFlag);
extern "C" void sub_1415be520(Opaque_1415be520_out* a1, long long** objRef, int skip);
extern "C" void UnregisterNamedEntry_wrapper(Opaque_1415be420_owner* a1, char**** a2, int a3);

extern "C" void sub_1415c0050(Struct_1415c0050_self* self) {
    sub_1415bff10(self);
    BSA74_REGISTER(g_RegisterMarketplaceEventHandlers_BSTArrayHeapAllocator, g_RegisterMarketplaceEventHandlers_int, g_ShutdownRegistry_BSTArrayBase, EmptyFunction_be3a0, 0x38)
    BSA74_REGISTER(g_RegisterMarketplaceEventHandlers_BSTArrayHeapAllocator, g_RegisterMarketplaceEventHandlers_int, g_ShutdownRegistry_BSTArrayBase, sub_1415be3b0, 0x3a)
    BSA74_REGISTER(g_RegisterMarketplaceEventHandlers_BSTArrayHeapAllocator, g_RegisterMarketplaceEventHandlers_int, g_ShutdownRegistry_BSTArrayBase, sub_1415be470, 0x39)
    BSA74_REGISTER(g_RegisterMarketplaceEventHandlers_BSTArrayHeapAllocator, g_RegisterMarketplaceEventHandlers_int, g_ShutdownRegistry_BSTArrayBase, sub_1415be520, 0x3b)
    BSA74_REGISTER(g_RegisterMarketplaceEventHandlers_BSTArrayHeapAllocator, g_RegisterMarketplaceEventHandlers_int, g_ShutdownRegistry_BSTArrayBase, UnregisterNamedEntry_wrapper, 0x3c)
}
