// name: InitMenus  // src: GUESS (confidence: low) (thin wrapper chaining two helpers on a1; called from InitGlobalSubsystems, menus folder)
// sub_140985330: v = sub_140986760(a1); return sub_140986850(v, a1);
#include "types/MiscStatIncrementer.h"
#include "types/BSTEventSource.h"
struct MiscStatIncrementer;
extern "C" char* sub_140986760(MiscStatIncrementer* a1);
extern "C" __int64 sub_140986850(BSTEventSource* a1, __int64 a2);

extern "C" __int64 sub_140985330(MiscStatIncrementer* a1) {
    BSTEventSource* eventSource = (BSTEventSource*)sub_140986760(a1);  // src: GUESS (confidence: medium)
    return sub_140986850(eventSource, (__int64)a1);
}
