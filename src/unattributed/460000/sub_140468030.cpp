// name: GetStaticLocalInstance  // src: GUESS (confidence: medium) (thread-safe guard, sets vftable on static object, registers dtor via atexit, returns its address)
// Gives access to an object without data that the first call sets up.
#include "crt_static_once.h"
#include "package_data_type_checks.h"
#include "global_names.h"  // global names

extern "C" char DAT_1418ca728[];

extern "C" const void* sub_140468030(void) {
    return PackageDataTypeCheck<BGSPackageDataTypeCheck_BGSPackageDataFloat_BGSPackageDataFloat_vftable>();
}
