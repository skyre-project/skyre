// name: SleepWaitMenu::SetVisible  // src: GUESS (confidence: low) (takes a byte flag, fetches a singleton, passes the flag by pointer to a setter-like call)
#include "types/BSTEventSource.h"
// sub_140975540: store byte arg to stack, call sub_140975b40(), then sub_140975900(result, &arg).
extern "C" BSTEventSource* HoursPassed_QEventSource(void);  // 140975b40
extern "C" long long BSTEventSource_Event_SendEvent_75900(void* a, char* b);  // 140975900

extern "C" long long sub_140975540(char value /* src: GUESS (low) */) {
    char argCopy = value;  // src: GUESS (low) -- copy kept on stack because its address is passed on
    BSTEventSource* sleepWait = HoursPassed_QEventSource();  // src: GUESS (low)
    return BSTEventSource_Event_SendEvent_75900(sleepWait, &argCopy);
}
