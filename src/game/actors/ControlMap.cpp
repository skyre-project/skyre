// ControlMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ControlMap.h
#include "types/ControlMap.h"
#include "field_vcall_fixed_strings_ref.h"
struct BSTEventSource;
extern "C" unsigned long BSTEventSource_SendEvent_f2b60(BSTEventSource*, void*);  // 140cf2b60

namespace {
// {new, old} flag pair handed to the notify callee
struct UserEventEnabled_140cefaa0 {
    unsigned int newFlags;  // 00
    unsigned int oldFlags;  // 04
};
}

// sub_140cefaa0  name: ControlMap::SetUserEventEnabled  // src: LE_MAP (?SetUserEventEnabled@ControlMap@@QAEXH_N0@Z, matched within its source file (tools: small pool), confidence: medium: score 16.5, gap 9.8)
// sub_140cefaa0 -- set/clear `mask` in the flag word at +0x120 (and, when mirror and +0x124 != 0x80000000, at +0x124), then notify
// sub_140cf2b60(this+8, &{new, old}).
// body: MUDCRAB (unmapped/support/ControlMap_cefaa0.cpp)
void ControlMap::SetUserEventEnabled(unsigned mask /* src: GUESS (high) */, bool set /* src: GUESS (high) */, bool mirror /* src: GUESS (medium) */) {
    SKD_FN(140cefaa0);
    const unsigned oldFlags = *(unsigned int*)&this->enabledControls;  // src: GUESS (high)
    if (set) {
        *(unsigned int*)&this->enabledControls |= mask;
        if (mirror && this->storedControls != 0x80000000) this->storedControls |= mask;
    } else {
        *(unsigned int*)&this->enabledControls &= ~mask;
        if (mirror && this->storedControls != 0x80000000) this->storedControls &= ~mask;
    }
    UserEventEnabled_140cefaa0 event;  // src: GUESS (high) -- {new, old} passed to the notify callee
    event.newFlags = *(unsigned int*)&this->enabledControls;
    event.oldFlags = oldFlags;
    BSTEventSource_SendEvent_f2b60((BSTEventSource*)&this->sinks, &event);
}
