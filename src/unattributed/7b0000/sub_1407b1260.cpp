// name: Unattributed_ForwardValueToContext  // src: GUESS (confidence: low) (fetches a context from sub_1407b4740, passes the argument by address to sub_1407b4500; thin wrapper,)
#include <windows.h>

// Opaque_1407b1260_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407b1260_context;

// Opaque_1407b1260_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407b1260_value;
extern "C" void* SpellAttack_QEventSource(void);  // 1407b4740
extern "C" long long BSTEventSource_SendEvent_b4500(void* a, void** b);  // 1407b4500
// sub_1407b1260: forwards its pointer argument (by address) to sub_1407b4500 (BSTEventSource::SendEvent) with sub_1407b4740()'s result.
extern "C" long long sub_1407b1260(Opaque_1407b1260_value* value /* src: GUESS (low) */) {
    Opaque_1407b1260_context* context = (Opaque_1407b1260_context*)SpellAttack_QEventSource();  // src: GUESS (low)
    return BSTEventSource_SendEvent_b4500(context, (void**)&value);
}
