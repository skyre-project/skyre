// name: GASLocalFrame::ExecuteForEachChild_GC  // src: GUESS (confidence: medium) (calls the class's release, mark-in-cycle or scan-in-use visit by the operation number)
// sub_140d23fb0 -- virtual visit slot: op 0, 1 and 2 tail-call sub_140d1aa60, sub_140d1a910 and sub_140d1abd0; other ops do nothing.
// retail runs it before the main menu. From the bytes.
#include "skd_ints.h"
extern "C" void GASLocalFrame_ForEachChild_GC_1aa60(long long self, long long collector);  // 140d1aa60
extern "C" void GASLocalFrame_ForEachChild_GC_1a910(long long a1, long long a2);  // 140d1a910
extern "C" void GASLocalFrame_ForEachChild_GC_1abd0(long long self, long long collector);  // 140d1abd0

extern "C" void sub_140d23fb0(s64 a1, s64 prcc /* src: GUESS (medium) */, int op) {
    switch (op) {
    case 0: GASLocalFrame_ForEachChild_GC_1aa60(a1, prcc); return;
    case 1: GASLocalFrame_ForEachChild_GC_1a910(a1, prcc); return;
    case 2: GASLocalFrame_ForEachChild_GC_1abd0(a1, prcc); return;
    default: return;
    }
}
