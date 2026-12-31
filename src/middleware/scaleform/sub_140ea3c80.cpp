// name: _libpadCheckValidHandle  // src: FO4_PDB (_libpadCheckValidHandle, obj ?, exact hash of the masked bytes, unique on both sides)
// Returns 0 if a handle belongs to a pad that is open, else an error.
#include "sce_pad_state.h"
#include "global_names.h"  // global names

extern "C" int sub_140ea3c80(int handle) {
    constexpr int kInvalidArgument = (int)0x80010002;
    if (handle > 0) {
        for (int i = 0; i < pad::kMaxPads; ++i) {
            if (g_scePad_StoreInputState_data[i].handle == handle)
                return 0;
        }
    }
    return kInvalidArgument;
}
