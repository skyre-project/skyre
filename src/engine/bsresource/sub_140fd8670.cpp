// name: BSResource::GetStaticRecordTable  // src: GUESS (confidence: low) (thread-safe static guard around a four-record table of 12-byte entries built from string constants)
// sub_140fd8670 -- function-local static getter for the 4-record global at DAT_1433278a0 (four 12-byte records built from
// string constants via sub_140ed3e80), under the thread-safe-static guard DAT_1433278d0.
#include "global_names.h"  // global names
extern "C" {
extern __declspec(thread) int _Init_thread_epoch;
void __cdecl _Init_thread_header(int* guard);
void __cdecl _Init_thread_footer(int* guard);
void __cdecl _Init_thread_abort(int* guard);
int atexit(void(__cdecl*)(void));
void BSResource_ID_ctor(void*, void*);
void dtor_1417b2390(void);
extern char DAT_1433278a0[];
extern int DAT_1433278d0;
extern char str_1417f7018[];
extern char str_141a6b038[];
extern char str_141a6b040[];
extern char str_141b58020[];
}
extern "C" void* sub_140fd8670(void) {
    if (BSResource_GetStaticRecordTable_guard > _Init_thread_epoch) {
        _Init_thread_header(&BSResource_GetStaticRecordTable_guard);
        if (BSResource_GetStaticRecordTable_guard == -1) {
            try {
                BSResource_ID_ctor(BSResource_GetStaticRecordTable_static_data, str_Dds);
                BSResource_ID_ctor(BSResource_GetStaticRecordTable_static_data + 0xc, str_Ddx);
                BSResource_ID_ctor(BSResource_GetStaticRecordTable_static_data + 0x18, str_Btx);
                BSResource_ID_ctor(BSResource_GetStaticRecordTable_static_data + 0x24, str_141b58020);
                atexit(dtor_1417b2390);
            } catch (...) {
                _Init_thread_abort(&BSResource_GetStaticRecordTable_guard);
                throw;
            }
            _Init_thread_footer(&BSResource_GetStaticRecordTable_guard);
            return BSResource_GetStaticRecordTable_static_data;
        }
    }
    return BSResource_GetStaticRecordTable_static_data;
}
