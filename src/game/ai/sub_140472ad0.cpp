// name: BGSPackageDataTypeCheck<IAITarget,BGSPackageDataRef>::QInstanceS  // src: LE_MAP (matched by reading the code, confidence: high: lazy static instance of this type check; LE map name from the package procedures)
// sub_140472ad0: function-local static accessor with TLS-indexed init guard; registers atexit dtor on first init
#include <intrin.h>
#include "package_data_type_checks.h"
#include "global_names.h"  // global names

extern "C" char DAT_1418c9040[];

extern "C" const void* sub_140472ad0(void) {
    return PackageDataTypeCheck<DAT_1418c9040>();
}
