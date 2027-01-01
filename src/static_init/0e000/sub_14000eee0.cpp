// name: StaticInit_0e000_RegisterGlobals  // src: GUESS (confidence: medium) (constructs two globals in place with nested try/catch, then registers one atexit teardown)
#include "static_object.h"

extern "C" char g_obj_1421a37e8[];
extern "C" void BSTArray_dtor_40e30();  // 141740e30

extern "C" void sub_14000eee0() {
    static_object::Array(g_obj_1421a37e8, BSTArray_dtor_40e30);
}
