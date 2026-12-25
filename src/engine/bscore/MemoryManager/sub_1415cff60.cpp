// name: GenerateUnusedFormId  // src: GUESS (confidence: medium) (loop rejects ids already held at entry +0x50)
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) int rand(void);
extern "C" int DAT_14369adc0;
extern "C" void* DAT_14369adb0;

// Picks rand()%0x1000 and increments until no entry in the global table has that id at +0x50; returns the id.
extern "C" unsigned int sub_1415cff60() {
    unsigned int formId = rand() % 0x1000;  // src: GUESS (medium)
    for (;; ++formId) {
        unsigned int entryIndex = 0;  // src: GUESS (medium)
        int entryCount = g_StaticInit_TeardownHolder_BSTArrayBase;  // src: GUESS (medium)
        void** entryTable = (void**)g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator;  // src: GUESS (medium)
        if (!entryCount)
            break;
        while (*(int*)((char*)entryTable[entryIndex] + 0x50) != (int)formId) {
            entryIndex++;
            if (entryIndex >= (unsigned int)entryCount)
                return formId;  // src: GUESS (low)
        }
    }
    return formId;  // src: GUESS (low)
}
