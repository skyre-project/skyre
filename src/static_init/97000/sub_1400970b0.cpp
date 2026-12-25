// name: StaticInit_InitGlobalVectorArray13  // src: GUESS (confidence: low) (runs EH vector constructor over 13x8-byte global at DAT_143220a10, then registers atexit dtor)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Constructs a global array of 13 elements of 8 bytes via the EH-aware vector constructor
// iterator, then queues its dtor via atexit().
#include "global_names.h"  // global names
extern "C" {
void _eh_vector_constructor_iterator_(void* p, unsigned long long sz, int n, void (*ctor)(void*), void (*dtor)(void*));
void sub_14060ee50(void*);
void sub_14060eeb0(void*);
extern char DAT_143220a10[];
void dtor_141792e30();
int atexit(void (*)());
}

extern "C" void sub_1400970b0()
{
    _eh_vector_constructor_iterator_(g_MainLoop_SetupJobs_data_8, 8, 13, sub_14060ee50, sub_14060eeb0);
    atexit(dtor_141792e30);
}
