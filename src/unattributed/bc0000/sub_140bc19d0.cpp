// name: ReleaseGlobalSingleton  // src: GUESS (confidence: low) (calls vtable slot 0 with flag 0 deleting dtor pattern, then nulls global; called from ReleaseGlobalS)
// sub_140bc19d0: if DAT_143267470 is non-null, call its vtable slot 0 with arg 0, then null the global.
#include "polymorphic_object.h"
#include "global_names.h"  // global names
extern "C" void* DAT_143267470;
extern "C" long long sub_140bc19d0(void) {
    long long slot0Result;  // src: GUESS (low) holds the return of the slot-0 call
    if (g_pDeferredUpdate) {
        slot0Result = (long long)((PolymorphicObject*)g_pDeferredUpdate)->DeletingDtor(0);
        g_pDeferredUpdate = 0;
    }
    return slot0Result;  // src: GUESS (low)
}
