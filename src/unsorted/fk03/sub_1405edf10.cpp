// name: MenuTopic::GetCurrentResponse  // src: GUESS (confidence: high) (returns the item of the current response node of the dialogue topic; dialogue menu callers)
// sub_1405edf10: returns **(void***)((char*)this + 0x40) if *(void**)((char*)this + 0x40) is non-null, else null.
#include "types/DialogueSpeakerRecord.h"
#include "types/DialogueSoundQueueNode.h"

extern "C" DialogueSoundQueueNode* sub_1405edf10(DialogueSpeakerRecord* speaker /* src: GUESS (medium) */) {
    DialogueSoundQueueNode* p = speaker->topicRecord;
    if (p)
        return p->response;
    return p;
}
