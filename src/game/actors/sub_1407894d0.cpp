// name: Actor_ApplyStoredValueByIndex  // src: GUESS (confidence: low) (indexes a global 12-byte record table, then forwards its int key, float value, and flag to sub_14078)
// Fetches record[a1] from the global table and calls sub_1407833d0(&key, value, flag).
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void ProcessLists_RunActorUpdate(void* p, float f, unsigned char c);  // 1407833d0
extern "C" void* DAT_143245528;

namespace {
struct Rec12 {
    int a;
    float b;
    unsigned char c;
};
}

extern "C" void sub_1407894d0(unsigned int index /* src: GUESS (medium) */) {
    Rec12* table = (Rec12*)g_ProcessLists_UpdateHandleArrayState_pRec12;  // src: GUESS (medium)
    unsigned char flag = table[index].c;  // src: GUESS (medium)
    int key = table[index].a;  // src: GUESS (low)
    ProcessLists_RunActorUpdate(&key, table[index].b, flag);
}
