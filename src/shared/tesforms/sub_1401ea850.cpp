// name: GetSharedRandomGenerator  // src: GUESS (confidence: high) (creates the shared Mersenne twister at 14219e810 on first use and returns it)
// sub_1401ea850 -- function-local-static getter (C++11 magic static) over the REAL globals:
//   obj = DAT_14219e810, guard = DAT_14219f1dc.  Fast path: if (guard <= tls epoch) return &obj.
//   Slow path: _Init_thread_header(&guard); if (guard == -1) { sub_140ce4400(&obj /* src: GUESS (low) */); atexit(dtor_14173f640);
//   _Init_thread_footer(&guard); } return &obj.
#include "global_names.h"  // global names
#include "singletons.h"

// Opaque_1401ea850_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401ea850_obj;
extern "C" char* MersenneTwister_ctor(void*);  // 140ce4400

extern "C" void* sub_1401ea850() throw(...) {
    BSRandom* random = QInstance<BSRandom>();
    return random;
}
