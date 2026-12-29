// name: MenuManager_GetMenuState  // src: GUESS (confidence: low) (fetches a handle, passes it with a scratch out-byte to a helper, returns the result)
#include "types/BSTEventSource.h"
extern "C" BSTEventSource* TimesTrained_QEventSource(void);  // 140986760
extern "C" long long BSTEventSource_SendEvent_86520(void*, char*);  // 140986520

// Calls sub_140986760 for a handle, then sub_140986520 with the handle and a scratch byte's address.
extern "C" long long sub_140986180() {
    char scratch;  // src: GUESS (medium) (scratch byte whose address is passed as out-buffer)
    BSTEventSource* handle = TimesTrained_QEventSource();  // src: GUESS (medium) (value returned by sub_140986760)
    return BSTEventSource_SendEvent_86520(handle, &scratch);
}
