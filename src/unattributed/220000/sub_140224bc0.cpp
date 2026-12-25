// name: NiNode::SetMarkerNodeFlag  // src: GUESS (confidence: medium) (passes a flag by address to SetMarkerNodeFlagRecursive; TESObjectREFR::CullChildMarkers calls it)
// sub_140224bc0 -- byte key into a 24-byte stack buffer, forward to sub_140226510.
#include "types/Struct_140226510.h"
extern "C" void CullChildMarkersFunctor_call_26510(void* obj, char* key);  // 140226510

extern "C" void sub_140224bc0(Struct_140226510* obj, char keyByte /* src: GUESS (medium) */) {
    char keyBuf[24];  // src: GUESS (medium)
    keyBuf[0] = keyByte;
    CullChildMarkersFunctor_call_26510(obj, keyBuf);
}
