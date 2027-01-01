// name: BGSPackageDataTypeCheck<BGSPackageDataBool,BGSPackageDataBool>::GetInstance  // src: GUESS (confidence: high) (returns the static type check object for bool package data; procedure input tables use it for yes/no inputs)
// sub_14045ee70: thread-safe static local accessor (vftable object at DAT_1431ec650, guard DAT_1431ec658)
#include <intrin.h>
#include "package_data_type_checks.h"
#include "global_names.h"  // global names

extern "C" char DAT_1418c9080[];

extern "C" const void* sub_14045ee70(void) {
    return PackageDataTypeCheck<BGSPackageDataTypeCheck_BGSPackageDataBool_BGSPackageDataBool_vftable>();
}
