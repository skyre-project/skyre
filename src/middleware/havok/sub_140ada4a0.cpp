// name: hkbWorld::unlink  // src: HAVOK_SDK (declared in hkbWorld.h; unlinks the character and its behaviour graph when the graph is linked)
// sub_140ada4a0: if a2->[0x58] non-null and its byte [0x12d] set, call sub_140b2aae0(a2) then tail-call sub_140b2bdf0(obj).

namespace {
// Struct_140ada4a0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ada4a0_a2 {
    unsigned char _pad_0[0x58];
    char* behaviorGraph;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140ada4a0_a2) == 0x60, "Struct_140ada4a0_a2 layout");
}
extern "C" void sub_140b2aae0(char* a);
extern "C" long long hkbBehaviorLinkingUtils_removeAnnotationTriggers(char* a);  // 140b2bdf0

extern "C" long long sub_140ada4a0(char* self, Struct_140ada4a0_a2* character) {
    long long result;
    char* behaviorGraph = character->behaviorGraph;
    if (behaviorGraph) {
        if (behaviorGraph[0x12d]) {
            sub_140b2aae0((char*)character);
            return hkbBehaviorLinkingUtils_removeAnnotationTriggers(behaviorGraph);
        }
    }
    return result;
}
