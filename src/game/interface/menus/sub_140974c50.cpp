// name: Menu_ForwardThroughHelperChain  // src: GUESS (confidence: low) (pure two-step wrapper: passes input to sub_140975b40, then tail-calls sub_140975e10 with result and )
#include "types/BSTEventSource.h"
// sub_140974c50: forwards a1 through sub_140975b40, then tail-calls sub_140975e10(result, a1).

// Opaque_140974c50_input: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140974c50_input;
extern "C" char* HoursPassed_QEventSource(void*);  // 140975b40
extern "C" void* BSTEventSource_RemoveListener_75e10(void*, Opaque_140974c50_input*);  // 140975e10

extern "C" void* sub_140974c50(Opaque_140974c50_input* input /* src: GUESS (low) */) {
    BSTEventSource* intermediate = (BSTEventSource*)HoursPassed_QEventSource(input);  // src: GUESS (medium)
    return BSTEventSource_RemoveListener_75e10(intermediate, input);
}
