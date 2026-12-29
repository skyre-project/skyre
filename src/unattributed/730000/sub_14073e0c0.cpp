// name: InitSubsystemWithContext  // src: GUESS (confidence: low) (thin wrapper; fetches a context from sub_14076ef70 and forwards it with arg to sub_1407702e0)
// sub_14073e0c0: calls sub_14076ef70(), then tail-calls sub_1407702e0(result, arg).
#include "types/BSTEventSource.h"

// Opaque_14073e0c0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14073e0c0_arg;
extern "C" void* Pickpocket_GetEventSource(void);  // 14076ef70
extern "C" void* sub_1407702e0(BSTEventSource* a, Opaque_14073e0c0_arg* b);

extern "C" void* sub_14073e0c0(Opaque_14073e0c0_arg* arg /* src: GUESS (low) */) {
    BSTEventSource* context = (BSTEventSource*)Pickpocket_GetEventSource();  // src: GUESS (low) - value returned by sub_14076ef70
    return sub_1407702e0(context, arg);
}
