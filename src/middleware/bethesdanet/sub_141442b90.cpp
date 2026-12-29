// name: std::_Destroy_range<0x70>_141442b90  // src: GUESS (confidence: high) (Iterates 0x70-byte records in [a2,a3): if *rec non-null, calls release hook (if set) on it, then zeroes 3 qwords)
#include "global_names.h"  // global names
extern "C" char DAT_143356368[];
extern "C" char DAT_143356370[];

// Iterates 0x70-byte records in [a2,last): if *rec non-null, calls release hook (if set) on it, then zeroes 3 qwords.
extern "C" void* sub_141442b90(void* unusedArg /* src: GUESS (low) */, char* a2, char* last /* src: GUESS (medium) */) {
    void* result = 0;
    (void)unusedArg;
    if (a2 == last)
        return result;
    try {
        char* v = a2;
        do {
            void** e = (void**)v;
            if (v && *e) {
                if (*(void**)g_bnet_ModDetails_dtor_pItem) {
                    result = *(void**)g_bnet_ModDetails_dtor_ptr;
                    if (result)
                        result = ((void* (*)(void*))(*(void**)g_bnet_ModDetails_dtor_ptr))(*e);
                }
                e[0] = 0;
                e[1] = 0;
                e[2] = 0;
            }
            v += 0x70;
        } while (v != last);
    } catch (...) {
        throw;
    }
    return result;
}
