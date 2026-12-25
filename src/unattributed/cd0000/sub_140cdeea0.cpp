// name: GetPairs3Instance  // src: GUESS (confidence: medium) (thread-safe function-local static guarded by DAT_143275138, placement-new of Pairs3, atexit dtor, re)
// sub_140cdeea0 -- function-local static getter for the 3-pair global at DAT_1432750e0 (same template as sub_1402fb8f0),
// guard DAT_143275138.
#include "array_allocator_pair_statics.h"
#include "global_names.h"  // global names
extern "C" void dtor_1417b1010(void);
extern "C" char DAT_1432750e0[];
extern "C" int DAT_143275138;
extern "C" void* sub_140cdeea0(void) {
    if (GetPairs3Instance_guard > _Init_thread_epoch) {
        _Init_thread_header(&GetPairs3Instance_guard);
        if (GetPairs3Instance_guard == -1) {
            new (GetPairs3Instance_static_data) Pairs3;
            atexit(dtor_1417b1010);
            _Init_thread_footer(&GetPairs3Instance_guard);
            return GetPairs3Instance_static_data;
        }
    }
    return GetPairs3Instance_static_data;
}
