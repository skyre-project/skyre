// ControlMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ControlMap.h
#include "types/ControlMap.h"
#include "field_vcall_fixed_strings_ref.h"
struct BSTEventSource;
extern "C" unsigned long BSTEventSource_SendEvent_f2b60(BSTEventSource*, void*);  // 140cf2b60

// sub_140cefaa0  name: ControlMap::SetUserEventEnabled  // src: LE_MAP (?SetUserEventEnabled@ControlMap@@QAEXH_N0@Z, matched within its source file (tools: small pool), confidence: medium: score 16.5, gap 9.8)
// sub_140cefaa0 -- set/clear `mask` in the flag word at +0x120 (and, when mirror and +0x124 != 0x80000000, at +0x124), then notify
// sub_140cf2b60(this+8, &{new, old}).
void ControlMap::SetUserEventEnabled(unsigned mask /* src: GUESS (high) */, bool set /* src: GUESS (high) */, bool mirror /* src: GUESS (medium) */) {
    SKD_FN(140cefaa0);
    unsigned old = *(unsigned int*)&this->enabledControls;  // src: GUESS (high)
    unsigned nw;  // src: GUESS (high)
    if (set) {
        nw = old | mask;
        *(unsigned int*)&this->enabledControls = nw;
        if (mirror && this->storedControls != 0x80000000) this->storedControls = this->storedControls | mask;
    } else {
        nw = ~mask & old;
        *(unsigned int*)&this->enabledControls = nw;
        if (mirror && this->storedControls != 0x80000000) this->storedControls = ~mask & this->storedControls;
    }
    unsigned pair[2];  // src: GUESS (high) -- {new, old} passed to the notify callee
    pair[0] = nw;
    pair[1] = old;
    BSTEventSource_SendEvent_f2b60((BSTEventSource*)&this->sinks, pair);
}
