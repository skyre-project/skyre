// name: TESForms_RegisterWithOwner  // src: GUESS (confidence: low) (fetches a global owner via sub_1402fb8f0, then forwards the argument to sub_1402fbf50; thin wrapper)
// sub_1402dd560 -- r = sub_1402fb8f0(); sub_1402fbf50(r, p).
#include "types/BSTEventSource.h"
struct Opaque_1402dd560_p;
extern "C" void* TESActivateEvent_GetEventSource(void);  // 1402fb8f0
extern "C" void sub_1402fbf50(BSTEventSource* r, void* p);

extern "C" void sub_1402dd560(Opaque_1402dd560_p* p /* src: GUESS (low) */) {
    BSTEventSource* owner = (BSTEventSource*)TESActivateEvent_GetEventSource();  // src: GUESS (low)
    sub_1402fbf50(owner, p);
}
