// name: BGSPackageDataTypeCheck<IAITarget,BGSPackageDataObjectList>::GetTypeName  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of IPackageDataTypeCheck; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// Thread-safe static initializer for the "Target" BSFixedString (DAT_1431ec640).
#include "global_names.h"  // global names
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" char* DAT_1431ec640;
extern "C" int DAT_1431ec648;

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str) throw(...);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_8b460();  // 14178b460

extern "C" void BSFixedString_Release(char** str);  // 140eb1100
namespace {
struct SkdStaticName {  // a BSFixedString with a static lifetime
    char* data;
    __forceinline SkdStaticName(const char* s) { BSFixedString_ctor_b0f90(&data, s); }
    __forceinline ~SkdStaticName() { BSFixedString_Release(&data); }
};
}

extern "C" char** sub_1404653a0() throw(...) {
    static SkdStaticName name("Target");
    return (char**)&name;
}
