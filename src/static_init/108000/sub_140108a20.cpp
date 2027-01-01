// name: InitStaticTablesAndRegisterAtexit  // src: GUESS (confidence: low) (runs two global ctors, registers a 32-element array allocator, then calls atexit on a cleanup routin)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143486940[];
extern "C" void sub_1417c6480();

extern "C" void sub_140108a20() {
    static_object::ReservedArray(g_ReleaseStaticHolders_data, 32, 0x8, sub_1417c6480);
}
