// name: StaticInit_ShadowSceneNode_ShadowSceneNode_ShadowCullingState_1433d4110  // src: GUESS (confidence: high) (constructs a global ShadowSceneNode_ShadowCullingState with sub_140ff70f0; used by ShadowSceneNode::InvalidateShadowAccumFlags sub_14150ff00)
// sub_1401003e0 -- static-initializer thunk: run one global's init helper, then register
// the atexit destructor. Template family (tricks.md #1, 1-argument variant).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSCompoundFrustum_ctor(void* obj);  // 140ff70f0
extern "C" char DAT_1433d4110[];
extern "C" void dtor_1417c1730(void);

extern "C" void sub_1401003e0(void) {
  BSCompoundFrustum_ctor(g_BSCompoundFrustum);
  atexit((void(*)(void))dtor_1417c1730);
}
