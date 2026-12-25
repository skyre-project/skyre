// name: BGSPackageDataTypeCheck<IAITarget,BGSPackageDataRef>::GetTypeName  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of IPackageDataTypeCheck; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_14045d630: thread-safe static initializer for BSFixedString "Target" (DAT_1431ec640)
#include "global_names.h"  // global names

// Opaque_14045d630_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14045d630_p;

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_8b460();  // 14178b460

extern "C" __declspec(thread) int boot_tls2a08;
extern "C" char* DAT_1431ec640;
extern "C" int DAT_1431ec648;

extern "C" void* sub_14045d630() {
    if (BGSPackageDataTypeCheck_GetTypeName_653a0_guard > boot_tls2a08) {
        crt_Init_thread_header(&BGSPackageDataTypeCheck_GetTypeName_653a0_guard);
        if (BGSPackageDataTypeCheck_GetTypeName_653a0_guard == -1) {
            Opaque_14045d630_p* p = (Opaque_14045d630_p*)&BGSPackageDataTypeCheck_GetTypeName_653a0_static_data;
            try {
                BSFixedString_ctor_b0f90(p, "Target");
                crt_atexit(BSFixedString_Release_On_8b460);
            } catch (...) {
                throw;
            }
            crt_Init_thread_footer(&BGSPackageDataTypeCheck_GetTypeName_653a0_guard);
            return p;
        }
    }
    return &BGSPackageDataTypeCheck_GetTypeName_653a0_static_data;
}
