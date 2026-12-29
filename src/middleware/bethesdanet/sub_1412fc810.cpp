// name: bnet::GetLibrarySettings  // src: GUESS (confidence: high) (function-local-static getter: first use (guard DAT_143357f90) zeroes the 0x1890 object at DAT_143356700)
// sub_1412fc810 -- function-local-static getter: first use (guard DAT_143357f90) zeroes the 0x1890
// object at DAT_143356700, constructs it with sub_1412f8ee0 and registers atexit dtor_1417b8780.
// Returns an override (DAT_143356608 + 0x1c0) when set, else the object.
#include "global_names.h"  // global names
extern "C" {
extern __declspec(thread) int _Init_thread_epoch;
void __cdecl _Init_thread_header(int* guard);
void __cdecl _Init_thread_footer(int* guard);
void __cdecl _Init_thread_abort(int* guard);
int atexit(void(__cdecl*)(void));
void* memset(void*, int, unsigned long long);
void dtor_1417b8780(void);
void bnet_LibrarySettings_ctor(void*);
extern char DAT_143356700[];
extern char* DAT_143356608;
extern int DAT_143357f90;
}
extern "C" void* sub_1412fc810(void) {
    if (bnet_GetLibrarySettings_guard > _Init_thread_epoch) {
        _Init_thread_header(&bnet_GetLibrarySettings_guard);
        if (bnet_GetLibrarySettings_guard == -1) {
            try {
                memset(bnet_GetLibrarySettings_settings, 0, 0x1890);
                bnet_LibrarySettings_ctor(bnet_GetLibrarySettings_settings);
                atexit(dtor_1417b8780);
            } catch (...) {
                _Init_thread_abort(&bnet_GetLibrarySettings_guard);
                throw;
            }
            _Init_thread_footer(&bnet_GetLibrarySettings_guard);
        }
    }
    if (g_bnet_Library_Create_ptr == 0) return bnet_GetLibrarySettings_settings;
    return g_bnet_Library_Create_ptr + 0x1c0;
}
