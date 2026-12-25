// MenuTopicManager__FillTopicListFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MenuTopicManager__FillTopicListFunctor.h
#include "types/MenuTopicManager__FillTopicListFunctor.h"
#include "types/TESTopicInfo.h"
#include "types/TESTopic.h"
#include "types/MenuTopicManager.h"
#include "global_names.h"  // global names
struct MenuTopicManager;
struct TESTopic;
namespace {
}
extern "C" MenuTopicManager* DAT_1431df408;
extern "C" void* MenuTopicManager_CreateMenuTopic(MenuTopicManager*, TESTopic*, void*, char);

// sub_1405f14e0  name: MenuTopicManager::FillTopicListFunctor::operator()  // src: LE_MAP (??RFillTopicListFunctor@MenuTopicManager@@QAE?AW4ForEachResult@BSContainer@@PAVBGSDialogueBranch@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.2, 4.2 above the next one)
// sub_1405f14e0: post-visit helper; calls sub_1405f1560 on a2->+0x30 and latches flag +0xB4 when type==2.
__int64 MenuTopicManager__FillTopicListFunctor::sub_1405f14e0(TESTopicInfo* info /* src: GUESS (low) */) {
    SKD_FN(1405f14e0);
    MenuTopicManager__FillTopicListFunctor* visitor /* src: GUESS (low) */ = this;
    if (!info)
        return 1;
    TESTopic* topic = (TESTopic*)*(void**)&info->objConditions.head;  // src: GUESS (medium)
    if (topic) {
        // Flag at +0xB4 gates repeat visits for subtype 2 topics.
        if (topic->data.subtype != 2 || !*((char*)&MenuTopicManager_pInstance->rumorTopicAdded)) {
            if (MenuTopicManager_CreateMenuTopic(MenuTopicManager_pInstance, topic, visitor->unk18, 0)) {
                if (topic->data.subtype == 2)
                    *((char*)&MenuTopicManager_pInstance->rumorTopicAdded) = 1;
            }
        }
    }
    return 1;
}
