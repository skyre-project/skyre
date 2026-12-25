// name: SkillIncrease::SendSkillIncreaseEvent  // src: GUESS (confidence: medium) (gets the SkillIncrease event source for skillId, then sends a obj, skillId event via SendEvent)
#include "types/PlayerCharacter.h"
struct Opaque_14073af50_eventSource;
extern "C" void* SkillIncrease_GetEventSource(void*, unsigned int);  // 14073b8f0
extern "C" long long BSTEventSource_Event_SendEvent_3b5c0(void*, void*);  // 14073b5c0

extern "C" long long sub_14073af50(PlayerCharacter* skillIncrease /* src: GUESS (medium) */, unsigned int skillId /* src: GUESS (low) */) {
    struct Pair {
        void* obj;
        unsigned int id;
    } lookupKey;  // src: GUESS (low) struct groups both arguments for the second call
    lookupKey.obj = skillIncrease;
    lookupKey.id = skillId;
    Opaque_14073af50_eventSource* eventSource = (Opaque_14073af50_eventSource*)(SkillIncrease_GetEventSource(skillIncrease, skillId));  // src: GUESS (medium) result of SkillIncrease::GetEventSource
    return BSTEventSource_Event_SendEvent_3b5c0(eventSource, &lookupKey);
}
