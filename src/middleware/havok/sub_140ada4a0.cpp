// name: hkbWorld::unlink  // src: HAVOK_SDK (declared in hkbWorld.h; unlinks the character and its behaviour graph when the graph is linked)
// sub_140ada4a0: if a2->[0x58] non-null and its byte [0x12d] set, call sub_140b2aae0(a2) then tail-call sub_140b2bdf0(obj).
#include "types/hkbCharacter.h"

extern "C" void sub_140b2aae0(char* a);
extern "C" long long hkbBehaviorLinkingUtils_removeAnnotationTriggers(char* a);  // 140b2bdf0

extern "C" long long sub_140ada4a0(char* self, hkbCharacter* character) {
    long long result;
    char* behaviorGraph = (char *)character->behaviorGraph;
    if (behaviorGraph) {
        if (behaviorGraph[0x12d]) {
            sub_140b2aae0((char*)character);
            return hkbBehaviorLinkingUtils_removeAnnotationTriggers(behaviorGraph);
        }
    }
    return result;
}
