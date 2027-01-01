// name: BGSPackageDataTypeCheck<BGSPackageDataInt,BGSPackageDataInt>::GetInstance  // src: GUESS (confidence: high) (Returns the guarded function static whose vtable is this type check template instance)
// sub_1404912f0: function-local static guard with TLS fast path; initializes object at DAT_1431ec660 once and registers atexit dtor.
#include <intrin.h>
#include "package_data_type_checks.h"
#include "global_names.h"  // global names

extern "C" char DAT_1418c9060[];

extern "C" const void* sub_1404912f0(void) {
    return PackageDataTypeCheck<BGSPackageDataTypeCheck_BGSPackageDataInt_BGSPackageDataInt_vftable>();
}
