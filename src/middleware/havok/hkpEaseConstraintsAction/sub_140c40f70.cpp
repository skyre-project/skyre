// name: hkpEaseConstraintsAction::clone  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x7 of hkpAction; Havok's name for it; CommonLib: Clone)
// This action cannot be copied: reports that and returns nothing.
#include "havok_error.h"

struct hkpAction;

extern "C" hkpAction* sub_140c40f70() {
    havok::ReportError("This action does not support cloning().", 0x196BAF1, "Actions\\EaseConstraints\\hkpEaseConstraintsAction.cpp", 0x9C);
    return nullptr;
}
