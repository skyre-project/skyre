// name: BSPlatformManager::ProcessHandleRequestThunk  // src: GUESS (confidence: medium) (thunk at 0x140649de0 that loads the manager global and shifts the arguments into the 4-argument ProcessHandleRequest)
// sub_140649de0: loads the global platform manager and forwards the call to sub_140649e00 with the manager as the first argument.
#include "global_names.h"  // global names

namespace {
// Struct_140648d70_manager: the platform manager; no fields are used here; src: SHAPE (opaque placeholder, class not known)
struct Struct_140648d70_manager;

// InputArray: the item array passed through; no fields are used here; src: SHAPE (opaque placeholder, class not known)
struct InputArray;
}

extern "C" long long sub_140649e00(Struct_140648d70_manager* self /* src: GUESS (medium) */, int mode /* src: GUESS (low) */, unsigned long long handle /* src: GUESS (medium) */, InputArray* items /* src: GUESS (medium) */);

extern "C" Struct_140648d70_manager* DAT_143220820;  // the global platform manager

extern "C" long long sub_140649de0(unsigned int mode /* src: GUESS (low) */, unsigned long long handle /* src: GUESS (medium) */, InputArray* items /* src: GUESS (medium) */) {
    return sub_140649e00(g_GlobalSingleton_ctor_ptr, (int)mode, handle, items);
}
