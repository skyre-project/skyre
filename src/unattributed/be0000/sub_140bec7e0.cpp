// name: BShkbAnimationGraph::TryFindLazyVariableValue  // src: GUESS (confidence: medium) (forwards to FindLazyVariableValue only after a type-id check against DAT_14326fb50)
// sub_140bec7e0: Looks up a lazy variable value on the animation graph only when the guard object's type matches, else returns null.
#include "types/BShkbAnimationGraph.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" long long DAT_14326fb50;
extern "C" void* BShkbAnimationGraph_GetClassID(void*);  // 140bd2ff0

// Dispatch: if *getter(self) == DAT_14326fb50 then tail-call sub_140bca010(self, key), else return 0.
extern "C" int* sub_140bec7e0(s64* key /* src: GUESS (medium) */, BShkbAnimationGraph* self /* src: GUESS (medium) */) {
    if (*(long long*)BShkbAnimationGraph_GetClassID(self) == BShkbAnimationGraph_GraphTypeName)
        return self->GetVariableSlot(key);
    return 0;
}
