// name: bnet::Mods::DeleteReleaseNotesResponse_14135b0a0  // src: GUESS (confidence: low) (Deleting-array wrapper: vector-dtor iterator over a1, then optional global hook call)
// Deleting-array wrapper: vector-dtor iterator over a1, then optional global hook call.
#include "global_names.h"  // global names
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void std_vector_dtor_6e7a0(void* p);  // 14126e7a0
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_14135b0a0(void* self /* src: GUESS (medium) */) {
    if (self) {
        try {
            CRT_EHVectorDestructorIterator(self, 0x18, 0xC, std_vector_dtor_6e7a0);
            if (g_bnet_ModDetails_dtor_pItem) {
                void* f = g_bnet_ModDetails_dtor_ptr;
                if (f) ((void (*)(void*))f)(self);
            }
        } catch (...) {
            throw;
        }
    }
}
