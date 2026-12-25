// name: GetStaticLocalInstance  // src: GUESS (confidence: medium) (thread-safe guard, sets vftable on static object, registers dtor via atexit, returns its address)
// Gives access to an object without data that the first call sets up.
#include "crt_static_once.h"
#include "global_names.h"  // global names

extern "C" const void* DAT_1431ec738;  // the object: nothing but its vtable pointer
extern "C" int DAT_1431ec740;  // its guard
extern "C" const char DAT_1418ca728[];  // its vtable
extern "C" void IPackageDataTypeCheck_dtor_8b590(void);  // 14178b590: its destructor

extern "C" const void** sub_140468030(void) {
    InitStaticOnce(&GetStaticLocalInstance_guard, [] {
        g_BGSPackageDataTypeCheck_BGSPackageDataFloat_BGSPackageDataFloat = BGSPackageDataTypeCheck_BGSPackageDataFloat_BGSPackageDataFloat_vftable;
        crt_atexit(IPackageDataTypeCheck_dtor_8b590);
    });
    return &g_BGSPackageDataTypeCheck_BGSPackageDataFloat_BGSPackageDataFloat;
}
