// name: StaticInit_106000  // src: GUESS (confidence: medium) (constructs two globals, builds an array functor, registers it via sub_140ce09f0, then calls atexit)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143436420[];
extern "C" void BSTArray_dtor_c56a0();  // 1417c56a0

extern "C" void sub_140106de0() {
    static_object::ReservedArray(g_BSLightingShader_FlushShaderLoads_data, 256, 0x4, BSTArray_dtor_c56a0);
}
