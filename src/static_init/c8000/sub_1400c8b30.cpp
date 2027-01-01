// name: StaticInit_InitGlobalsAndRegisterAtexit  // src: GUESS (confidence: low) (two one-shot init calls on separate globals, then atexit registration of a destructor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14325a1e8[];
extern "C" void BSTArray_dtor_af560();  // 1417af560

extern "C" void sub_1400c8b30() {
    static_object::Array(g_pLookupPair, BSTArray_dtor_af560);
}
