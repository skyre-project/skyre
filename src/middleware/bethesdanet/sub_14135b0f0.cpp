// name: bnet::Mods::DeleteReleaseNotesResponse_14135b0f0  // src: GUESS (confidence: low) (Deleting-vector wrapper: if p, vector-dtor(p,0x18,0xC,std::vector::~vector); then optional global hook(p))
// Deleting-vector wrapper: if p, vector-dtor(p,0x18,0xC,sub_14126e7a0); then optional global hook(p).
#include "global_names.h"  // global names
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void std_vector_dtor_6e7a0(void* p);  // 14126e7a0
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14135b0f0(void* self /* src: GUESS (medium) */) {
    void* result;
    if (self) {
        try {
            CRT_EHVectorDestructorIterator(self, 0x18, 0xC, std_vector_dtor_6e7a0);
        } catch (...) {
            throw;
        }
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
        }
    }
    return result;
}
