// name: hkListAgent3::process  // src: HAVOK_SDK (similar code, object vote 0.773, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void * hkListAgent3::process(hkpAgent3ProcessInput const &,hkpAgentEntry *,void *,hkVector4 *,hkpProcessCollisionOutput &))
// Collides a body with the shapes of a list: the agent of every enabled shape does the work.
#include "havok_stack_memory.h"
#include "havok_timer.h"
#include "types/hkpAgent3ProcessInput.h"
#include "types/hkpAgentEntry.h"
#include "types/hkpCdBody.h"
#include "types/hkpListShape.h"

namespace {
// Struct_140c30e60_agentData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c30e60_agentData {
    unsigned char _pad_0[0x8];
    unsigned char track[0x18];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char nextEntry[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c30e60_agentData) == 0x28, "Struct_140c30e60_agentData layout");
}

struct hkpAgent1nTrack;
struct hkpProcessCollisionOutput;
struct hkpShapeContainer;
extern "C" void hkAgent1nMachine_Process(hkpAgent1nTrack* track, const hkpAgent3ProcessInput* input, const hkpShapeContainer* container, const unsigned int* shapeKeys,
                                         hkpProcessCollisionOutput* output);  // hkAgent1nMachine_Process

namespace {
constexpr int kMaxSwitchableChildren = 0x100;  // the ones behind are always enabled

__forceinline bool IsEnabled(const hkpListShape* list, int child) {
    return child >= kMaxSwitchableChildren || (list->enabledChildren[child / 32] & (1u << (child % 32)));
}
}  // namespace

extern "C" void* sub_140c30e60(const hkpAgent3ProcessInput* input, hkpAgentEntry* entry, Struct_140c30e60_agentData* agentData, clib::hkVector4f* separatingNormal,
                               hkpProcessCollisionOutput* output) {
    constexpr unsigned int kEndOfKeys = 0xFFFFFFFF;

    havok::MarkTime("TtList3");
    const auto* list = (const hkpListShape*)input->bodyB->shape;
    const int numChildren = list->childInfo.size;
    havok::StackArray<unsigned int> keys(numChildren + 1);
    int numKeys = 0;
    for (int child = 0; child < numChildren; ++child)
        if (IsEnabled(list, child)) keys[numKeys++] = child;
    keys[numKeys] = kEndOfKeys;

    hkAgent1nMachine_Process((hkpAgent1nTrack*)&agentData->track, input, list, keys.items, output);
    havok::MarkTime("Et");
    return &agentData->nextEntry;
}
