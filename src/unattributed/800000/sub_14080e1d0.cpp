// name: CachedStateGate_Evaluate  // src: GUESS (confidence: low) (lazily caches a state int at +0x80, returns 0 when state is 2, else forwards to sub_1405481b0)
// sub_14080e1d0: cached-state gate; computes state at +0x80 once, then returns 0 or forwards to sub_1405481b0.
struct Actor;
struct MovementWeightedPoseTrack;

namespace {
// Struct_14080e1d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14080e1d0_self {
    unsigned char _pad_0[0x8];
    long long actor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    unsigned char eventName[0x38];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char clipInfo[0x20];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int state;                          // 80  src: GUESS (medium)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_14080e1d0_self) == 0x88, "Struct_14080e1d0_self layout");
}
extern "C" unsigned char AnimationSystemUtils_GetClipInfoFromEvent_477a0(Actor* param_1, void* param_2, void* param_3);  // 1405477a0
extern "C" bool AnimationSystemUtils_GetEventTimeFromClipData(MovementWeightedPoseTrack* s, void* p2, void* out);  // 1405481b0

extern "C" char sub_14080e1d0(Struct_14080e1d0_self* self /* src: GUESS (medium) */, void* input /* src: GUESS (low) */, float* output /* src: GUESS (low) */) {
    // state is cached at +0x80; 0 means not yet computed
    int state = self->state;  // src: GUESS (medium)
    if (!state) {
        // sub_1405477a0 is MovementControllerNPC::DispatchToCurrentTarget (comment only)
        state = 2 - ((unsigned char)AnimationSystemUtils_GetClipInfoFromEvent_477a0((Actor*)self->actor, &self->eventName, &self->clipInfo) != 0);
        self->state = state;
    }
    if (state != 2) {
        // sub_1405481b0 is QueryEntriesMinWeightedValue (comment only)
        return AnimationSystemUtils_GetEventTimeFromClipData((MovementWeightedPoseTrack*)&self->clipInfo, input, output);
    }
    return 0;
}
