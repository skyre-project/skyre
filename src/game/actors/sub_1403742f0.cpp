// name: ShowQuests_Execute  // src: EXE (script command table entry 14208d270 "ShowQuests": its execute function)
#include "types/TESDataHandler.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct TESDataHandler;

extern "C" TESDataHandler* DAT_14219ded8;
extern "C" int ShowQuestsFunctor(void* p);  // 140382880

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_1403742f0() {
    TESDataHandler* mgr = g_pTESDataHandler;  // src: GUESS (low) global object pointer
    unsigned int count = mgr->formArrays[77].size;  // src: GUESS (medium) element count, scaled by 8 below
    void** cur;  // src: GUESS (medium) iterator into the pointer array
    void** endPtr;  // src: GUESS (medium) one past the last element
    if (count)
        goto L1;
    cur = 0;
    goto TOP;
L1:
    cur = (void**)mgr->formArrays[77].data;
TOP:
    if (count)
        goto L2;
    endPtr = 0;
    goto END;
L2:
    endPtr = (void**)((char*)mgr->formArrays[77].data + 8ull * count);
END:
    if (cur == endPtr)
        return 1;
    if (ShowQuestsFunctor(*cur) == 1) {
        count = mgr->formArrays[77].size;
        ++cur;
        goto TOP;
    }
    count = mgr->formArrays[77].size;
    if (count)
        goto L5;
    cur = 0;
    goto TOP;
L5:
    cur = (void**)((char*)mgr->formArrays[77].data + 8ull * count);
    goto TOP;
}
