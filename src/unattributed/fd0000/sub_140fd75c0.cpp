// name: DestroyHolderMembers  // src: GUESS (confidence: low) (calls cleanup on the subobject at +8, then on the first pointer; thin teardown wrapper)
// sub_140fd75c0: calls sub_140eb1100(a1+8), then tail-jumps sub_14024dc20(*a1)
#include "types/_nested.h"
struct NiRefObject;
extern "C" void ReleasePooledNodeRef(NiRefObject* node);  // 14024dc20
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void sub_140fd75c0(char** holder /* src: GUESS (low) */) {
    BSFixedString_Release(holder + 1);
    ReleasePooledNodeRef((NiRefObject*)*holder);
}
