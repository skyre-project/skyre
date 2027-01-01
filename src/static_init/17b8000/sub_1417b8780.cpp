// name: ShutdownStaticData  // src: GUESS (confidence: low) (calls an init-once helper, conditionally invokes a registered callback, then zeroes three globals; l)
// sub_1417b8780: init-once call chain then clears three globals; returns last call result
#include <windows.h>
#include "global_names.h"  // global names
struct Opaque_1417b8780_result;

extern "C" void* std_Tree_clear_ff980(void*);  // 1412ff980
extern "C" void* DAT_143357f78;
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" long long DAT_143356b40;
extern "C" char DAT_143356b28;
extern "C" char DAT_143356b18;

extern "C" void* sub_1417b8780() noexcept {
    Opaque_1417b8780_result* result;
    try {
        result = (Opaque_1417b8780_result*)(std_Tree_clear_ff980(&DAT_143357f78));
        if (g_bnet_ModDetails_dtor_pItem) {
            result = (Opaque_1417b8780_result*)(g_bnet_ModDetails_dtor_ptr);
            if (result)
                result = (Opaque_1417b8780_result*)(((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(DAT_143357f78));
        }
    } catch (...) {
        throw;
    }
    DAT_143356b40 = 0;
    DAT_143356b28 = 0;
    DAT_143356b18 = 0;
    return result;
}
