// name: RegisterStaticPair  // src: GUESS (confidence: low) (only a M1C_PAIR macro wrapper pairing one global with one init function; no body to read)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14369ae50[];
extern "C" void sub_14173bf80();

extern "C" void sub_140007b00() {
    static_object::Array(g_MarketplaceEventHandler_RegisterHandlers_BSTArrayHeapAllocator, sub_14173bf80);
}
