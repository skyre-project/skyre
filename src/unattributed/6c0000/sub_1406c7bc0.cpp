// name: ForwardToSingleton  // src: GUESS (confidence: low) (thin wrapper; fetches an object via sub_1406d1660 and tail-forwards ctx to sub_1406d2110)
// Calls sub_1406d1660() and tail-forwards its result with a1 to sub_1406d2110.
#include "types/BSTEventSource.h"
struct Opaque_1406c7bc0_ctx;
extern "C" void* ContractedDisease_GetEventSource(void);  // 1406d1660
extern "C" void sub_1406d2110(BSTEventSource*, void*);

extern "C" void sub_1406c7bc0(Opaque_1406c7bc0_ctx* ctx /* src: GUESS (low) */) {
    BSTEventSource* obj = (BSTEventSource*)ContractedDisease_GetEventSource();  // src: GUESS (medium)
    sub_1406d2110(obj, ctx);
}
