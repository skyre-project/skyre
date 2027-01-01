// name: InitStaticGlobals_0F000  // src: GUESS (confidence: medium) (constructs two globals in place, then registers one atexit teardown; static-init folder)
#include "static_object.h"

extern "C" char g_obj_1421a3d88[];
extern "C" void DestroyParticleArrayExcludeList();

extern "C" void sub_14000fae0() {
    static_object::Array(g_obj_1421a3d88, DestroyParticleArrayExcludeList);
}
