// name: QuestCallbackMgr_ClearObjectiveTable  // src: GUESS (confidence: medium) (destructor of one of the two hash maps of QuestCallbackMgr)
// sub_1409cadc0: forwards (a1+8, ((char*)&sub_1409cb8f0), true) to sub_1409ca190 and returns its result.
#include <windows.h>
#include "types/script.h"
extern "C" void EmptyFunction_cb8f0(void*, void*);  // a code address (was DAT_1409cb8f0, a zero data stub)
extern "C" __int64 SkyrimScript_QuestCallbackMgr_ClearEventProcessedCallbacks(void* a, void* b, bool c);  // 1409ca190

extern "C" __int64 sub_1409cadc0(Script* self /* src: GUESS (low) */) {
    try {
        // sourceFiles sits at offset 0x08 of Script
        return SkyrimScript_QuestCallbackMgr_ClearEventProcessedCallbacks(&self->sourceFiles, (void*)(&EmptyFunction_cb8f0), true);
    } catch (...) {
        throw;
    }
}
