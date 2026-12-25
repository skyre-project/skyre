// name: Main_ReleaseActiveHandlerIfPresent  // src: GUESS (confidence: low) (null-checks a global singleton's +0x50 member, then tail-calls an empty handler; only caller is Main)
// If the singleton at DAT_143210df0 exists and its +0x50 member is set, tail-calls the (empty) handler sub_140585fa0.
#include "types/Struct_14057f8c0.h"
#include "global_names.h"  // global names
extern "C" void* DAT_143210df0;
extern "C" void EmptyFunction_85fa0();  // 140585fa0

extern "C" void sub_14057f8c0() {
    Struct_14057f8c0* singleton = (Struct_14057f8c0*)g_MarketplaceMenu_ctor_ptr;  // src: GUESS (medium)
    if (singleton && singleton->unk50)
        EmptyFunction_85fa0();
}
