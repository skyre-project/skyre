// name: std::vector::~vector_14140ee80  // src: GUESS (confidence: high) (Clears a 3-qword handle block at a1, invoking the optional release hook on its first qword)
// Clears a 3-qword handle block at a1, invoking the optional release hook on its first qword.
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" long long DAT_143356370;

extern "C" long long sub_14140ee80(long long* self /* src: GUESS (high) */) {
    long long result = 0;
    try {
        if (self) {
            long long v = *self;
            if (v) {
                if (g_bnet_ModDetails_dtor_pItem) {
                    if (g_bnet_ModDetails_dtor_ptr)
                        ((void (*)(long long))g_bnet_ModDetails_dtor_ptr)(v);
                }
                self[0] = 0;
                self[1] = 0;
                self[2] = 0;
                return 0;
            }
        }
    } catch (...) {
        throw;
    }
    return result;
}
