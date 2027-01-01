// Script: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Script.h
#include "types/Script.h"
#include "types/script.h"
extern "C" void* SkyrimScript_QuestCallbackMgr_ClearQuestStageCallbacks(void* self, void* fn, bool flag) throw(...);  // 1409ca290
extern "C" void EmptyFunction_cb910(void*, void*) throw(...);  // 1409cb910

// sub_1409cadf0  name: QuestCallbackMgr_ClearStageTable  // src: GUESS (confidence: medium) (destructor of one of the two hash maps of QuestCallbackMgr)
void* Script::sub_1409cadf0() noexcept {
    SKD_FN(1409cadf0);
    try {
        // Passes the sourceFiles sub-object at +8, not the base.
        return SkyrimScript_QuestCallbackMgr_ClearQuestStageCallbacks(&this->sourceFiles, ((char*)&EmptyFunction_cb910), true);
    } catch (...) {
        throw;
    }
}
