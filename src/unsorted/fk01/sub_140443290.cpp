// name: FindEntryIndexById  // src: GUESS (confidence: medium) (linear scan of 0xA4-slot table comparing entry +0x114 dword to argument, returns index or -1)
// sub_140443290: finds the slot index (0..0xA3) in DAT_14219dec8 whose entry's +0x114 dword matches a1, or -1.
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* DAT_14219dec8;

namespace {
struct Table {
    void* pad0;
    char* entries[0xA4];
};

__forceinline unsigned int GetEntryId(Table* t, unsigned int idx) {
    if (idx <= 0xA3) {
        char* e = t->entries[(int)idx];
        if (e)
            return *(unsigned int*)(e + 0x114);
    }
    return 0xFFFFFFFFu;
}
}

extern "C" unsigned int sub_140443290(unsigned int targetId /* src: GUESS (high) */) {
    Table* t = (Table*)g_ActorValueList_ctor_pTable;
    unsigned int res = 0xFFFFFFFFu;
    unsigned int i = 0;
    do {
        unsigned int cur = i;
        if (res != 0xFFFFFFFFu)
            break;
        unsigned int id = GetEntryId(t, i);
        ++i;
        res = cur;
        if (id != targetId)
            res = 0xFFFFFFFFu;
    } while (i < 0xA4);
    return res;
}
