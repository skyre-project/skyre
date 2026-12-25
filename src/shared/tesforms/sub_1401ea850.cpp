// name: GetSharedRandomGenerator  // src: GUESS (confidence: high) (creates the shared Mersenne twister at 14219e810 on first use and returns it)
// sub_1401ea850 -- function-local-static getter (C++11 magic static) over the REAL globals:
//   obj = DAT_14219e810, guard = DAT_14219f1dc.  Fast path: if (guard <= tls epoch) return &obj.
//   Slow path: _Init_thread_header(&guard); if (guard == -1) { sub_140ce4400(&obj /* src: GUESS (low) */); atexit(dtor_14173f640);
//   _Init_thread_footer(&guard); } return &obj.
#include "global_names.h"  // global names

// Opaque_1401ea850_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401ea850_obj;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void _Init_thread_header(int*);
extern "C" void _Init_thread_footer(int*);
extern "C" void _Init_thread_abort(int*);
extern "C" int DAT_14219f1dc;
extern "C" char DAT_14219e810[];
extern "C" char* MersenneTwister_ctor(void*);  // 140ce4400
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void dtor_14173f640();

extern "C" void* sub_1401ea850() {
    if (ImageSpaceEffectTemporalAA_Render_guard > _Init_thread_epoch) {
        _Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
        if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
            Opaque_1401ea850_obj* obj = (Opaque_1401ea850_obj*)g_MersenneTwister;  // src: GUESS (medium) (static storage the guard protects)
            try {
                MersenneTwister_ctor(obj);  // src: GUESS (low)
                crt_atexit(dtor_14173f640);
            } catch (...) {
                _Init_thread_abort(&ImageSpaceEffectTemporalAA_Render_guard);
                throw;
            }
            _Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
            return obj;  // src: GUESS (low)
        }
    }
    return g_MersenneTwister;
}
