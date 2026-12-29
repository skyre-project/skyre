// name: InitGlobalManagerState  // src: GUESS (confidence: low) (stores argument into global pointer, clears two globals, defaults a flag to 1)
// sub_140585ec0: initializes global state at 0x143210e60..0x143210e70
#include "global_names.h"  // global names
struct Opaque_140585ec0_a1;
extern "C" void* DAT_143210e60;
extern "C" unsigned char DAT_143210e68;
extern "C" unsigned char DAT_143210e69;
extern "C" void* DAT_143210e70;

extern "C" void sub_140585ec0(Opaque_140585ec0_a1* manager /* src: GUESS (medium) */) {
    unsigned char v = g_InitGlobalManagerState_flag;
    g_InitGlobalManagerState_ptr = manager;
    g_InitGlobalManagerState_flag_2 = 0;
    if (!v)
        v = 1;
    g_InitGlobalManagerState_ptr_2 = 0;
    g_InitGlobalManagerState_flag = v;
}
