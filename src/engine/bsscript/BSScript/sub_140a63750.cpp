// name: Papyrus_TopicInfo_GetOwningQuest  // src: EXE (Papyrus native registration "TopicInfo"."GetOwningQuest")
// sub_140a63750: papyrus native TopicInfo.GetOwningQuest() -- 15-byte callback missing from the function DB
// (no Ghidra/IDA function start: it is only referenced as data, `lea rax,[sub_140a63750]` stored at +0x50 of the
// NativeFunction0<TESTopicInfo,TESQuest*> object by its registrar sub_140a63790).  No layout row: placed next to
// that registrar (engine/bsscript/BSScript).  Called by the invoke thunk sub_140a63520 as
// fn(vm, stackId, self): returns self->parentTopic (+0x20) ? parentTopic->ownerQuest (+0x40) : null.
// Retail: mov rax,[r8+20h]; test rax,rax; jz ret; mov rax,[rax+40h]; ret.
#include "types/BSScript__Internal__VirtualMachine.h"
#include <stddef.h>

namespace {
struct TESTopic {
    char form[0x40];
    void* ownerQuest;  // +0x40 TESQuest*
};
struct TESTopicInfo {
    char form[0x20];
    TESTopic* parentTopic;  // +0x20
};
static_assert(offsetof(TESTopic, ownerQuest) == 0x40, "ownerQuest");
static_assert(offsetof(TESTopicInfo, parentTopic) == 0x20, "parentTopic");
}  // namespace

extern "C" void* sub_140a63750(BSScript__Internal__VirtualMachine* vm /* src: GUESS (medium) */, unsigned stackId /* src: GUESS (medium) */, TESTopicInfo* self) {
    (void)vm;
    (void)stackId;
    TESTopic* topic = self->parentTopic;  // src: GUESS (high)
    return topic ? topic->ownerQuest : 0;
}
