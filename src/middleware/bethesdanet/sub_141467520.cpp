// name: bnet::WebSocket::GetCloseReason  // src: GUESS (confidence: medium) (build slice {ptr,len} from input slice (skip 2 if len>=3, else default))
// sub_141467520: build slice {ptr,len} from input slice (skip 2 if len>=3, else default)
#include "global_names.h"  // global names
extern "C" char DAT_141b58020[];
extern "C" unsigned long long bnet_StringLength(void*);  // 14128eb90

extern "C" void** sub_141467520(void** view /* src: GUESS (medium) */, unsigned long long* closeData /* src: GUESS (medium) */) {
    unsigned long long v = closeData[1];
    if (v >= 3) {
        view[0] = (char*)closeData[0] + 2;
        view[1] = (void*)(v - 2);
    } else {
        view[0] = str_Empty_19;
        view[1] = (void*)bnet_StringLength(str_Empty_19);
    }
    return view;
}
