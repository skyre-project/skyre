// name: InitMenus  // src: GUESS (confidence: low) (thin wrapper chaining two helpers on incrementer; called from InitGlobalSubsystems, menus folder)
// sub_140985330: v = sub_140986760(incrementer); return sub_140986850(v, incrementer);
#include "types/MiscStatIncrementer.h"
#include "types/BSTEventSource.h"
struct MiscStatIncrementer;
extern "C" char* TimesTrained_QEventSource(MiscStatIncrementer* a1);  // 140986760
extern "C" __int64 sub_140986850(BSTEventSource* owner, __int64 item);

extern "C" __int64 sub_140985330(MiscStatIncrementer* incrementer /* src: GUESS (medium) */) {
    BSTEventSource* eventSource = (BSTEventSource*)TimesTrained_QEventSource(incrementer);  // src: GUESS (confidence: medium)
    return sub_140986850(eventSource, (__int64)incrementer);
}
