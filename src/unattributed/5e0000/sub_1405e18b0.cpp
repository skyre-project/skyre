// name: `anonymous namespace'::CombinedNodeFilterFunction  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; `anonymous namespace'::CombinedNodeFilterFunction: true for nodes with a reserved name, which the particle emitters leave out; the shader effects pass it as their filter)
// sub_1405e18b0: returns true if sub_1402889a0(obj) holds or *obj equals one of three qword slots (+0x260/+0x268/+0x270) of sub_1401544f0().
#include "types/NiObjectNET.h"
#include "types/FixedStrings.h"
extern "C" bool sub_1402889a0(void* handle);
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0

extern "C" bool sub_1405e18b0(int64_t* obj /* src: GUESS (low) */) {
    // Early out: sub_1402889a0 is the first test, slot compares follow.
    if (sub_1402889a0(obj))
        return true;
    if ((long long)*obj == *(long long*)(&FixedStrings_GetSingleton()->npcHeadMagicNode))
        return true;
    if ((long long)*obj == *(long long*)(&FixedStrings_GetSingleton()->npcLMagicNode))
        return true;
    if ((long long)*obj == *(long long*)(&FixedStrings_GetSingleton()->npcRMagicNode))
        return true;
    return false;
}
