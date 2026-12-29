// name: InitMenuManager  // src: GUESS (confidence: low) (thin wrapper fetching a singleton then passing it and a parameter onward; called from InitGlobalSubs)
#include "types/BSTEventSource.h"
#include "types/BSTEventSink.h"
// sub_140974c20: v = sub_140975b40(); return sub_140975c30(v, a1);
extern "C" BSTEventSource* HoursPassed_QEventSource(void);  // 140975b40
extern "C" long long sub_140975c30(BSTEventSource*, BSTEventSink*);

extern "C" long long sub_140974c20(BSTEventSink* param /* src: GUESS (low) */) {
    BSTEventSource* source = HoursPassed_QEventSource();  // src: GUESS (low)
    return sub_140975c30(source, param);
}
