// RandomDialogueStoryEventProcessor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/RandomDialogueStoryEventProcessor.h
#include "types/RandomDialogueStoryEventProcessor.h"
#include "types/_A0xa8bc47b4__RandomDialogueStoryEventProcessor.h"
#include <windows.h>
#include "skd.h"
#include "global_names.h"  // global names
namespace {
// Struct_1406f0030_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406f0030_src {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406f0030_src) == 0x8, "Struct_1406f0030_src layout");
}
struct ProcessLists;
namespace {
struct Tmp {
    int v;
    char c;
};
}
extern "C" ProcessLists* DAT_14219e570;
extern "C" void HandleQuestTargetHandoff(ProcessLists*, void*);

// sub_1406f0030  name: RandomDialogueStoryEventProcessor::ProcessEvent  // src: COMMONLIB (BSTEventSink<BGSEventProcessedEvent>::ProcessEvent, slot 1 of vtable 14191f8e8 by the exe's RTTI)
// sub_1406f0030: copy {int, byte} from *a2 to a local; if DAT_14219e570 is set, call sub_14071afe0(DAT_14219e570, &local); return 0.
BSEventNotifyControl RandomDialogueStoryEventProcessor::ProcessEvent(void* src__p) {
    SKD_FN(1406f0030);
    Struct_1406f0030_src* src /* src: GUESS (medium) */ = (Struct_1406f0030_src*)src__p;
    Tmp copy;  // src: GUESS (medium)
    copy.v = *(int*)src;
    copy.c = *((char*)src->unk04);
    // Only forward the copy when the global callback target has been set.
    if (ProcessLists_pInstance)
        HandleQuestTargetHandoff(ProcessLists_pInstance, &copy);
    return BSEventNotifyControl::kContinue;
}
