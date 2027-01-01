// AngleController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AngleController.h
#include "static_fixed_name.h"
#include "types/AngleController.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" long long DAT_143351090;
extern "C" int DAT_143351098;
extern "C" unsigned int DAT_14369a278;

// sub_14122af40  name: AngleController::GetSingleton  // src: GUESS (confidence: medium) (function-local static initialised with "Angle Controller")
// static
long long* AngleController::GetSingleton() {
    SKD_FN(14122af40);
    static StaticFixedName name("Angle Controller");
    return (long long*)&name;
}
