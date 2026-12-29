// name: TESObjectREFR::GetSoundInstance  // src: GUESS (confidence: low) (double-dereferences a pointer at this+0x40 with null check; callers are sound callbacks)
// sub_1405edf10: returns **(void***)((char*)this + 0x40) if *(void**)((char*)this + 0x40) is non-null, else null.
#include "types/DialogueSpeakerRecord.h"
#include "types/DialogueSoundQueueNode.h"

extern "C" DialogueSoundQueueNode* sub_1405edf10(DialogueSpeakerRecord* speaker /* src: GUESS (medium) */) {
    DialogueSoundQueueNode* p = speaker->topicRecord;
    if (p)
        return p->unk00;
    return p;
}
