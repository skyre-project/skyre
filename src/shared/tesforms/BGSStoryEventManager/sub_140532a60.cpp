// name: BGSStoryEventManager::GetOrAssignEventID  // src: GUESS (confidence: medium) (lazily assigns id from atomic global counter when slot holds -1; called from AddEvent_Impl)
// sub_140532a60: lazily assign a unique id: if *a1 == -1, take ++DAT_1432043a8 (atomic) and store it
extern "C" long DAT_1432043a8;
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int sub_140532a60(unsigned int* id /* src: GUESS (medium) */) {
    unsigned int value = *id;  // src: GUESS (medium)
    if (value == 0xFFFFFFFFu) {  // -1 means no id assigned yet
        value = (unsigned int)_InterlockedIncrement(&BGSStoryEvent_uiNextID);
        *id = value;
    }
    return value;  // src: GUESS (low)
}
