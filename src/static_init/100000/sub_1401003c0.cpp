// name: ShadowSceneNode::InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser builds NiRTTI from "ShadowSceneNode" name and parent, tail-calls NiRTTI::NiRTTI)
// sub_1401003c0 -- .CRT$XCU static initialiser: NiRTTI object DAT_1433d4100 = { "ShadowSceneNode", parent DAT_14331c4c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c4c8[];
extern "C" char DAT_1433d4100[];

extern "C" void* sub_1401003c0() {
  return NiRTTI_ctor(ShadowSceneNode_ms_RTTI, "ShadowSceneNode", NiNode_ms_RTTI);
}
