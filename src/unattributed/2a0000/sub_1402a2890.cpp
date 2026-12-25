// name: ProcessObjectIfEligible  // src: GUESS (confidence: low) (null-checks object, gates on sub_1402be360 result, then forwards to a global-owner call)
// sub_1402a2890: if a2 non-null and sub_1402be360(a2) succeeds, call sub_1401ab460(DAT_1432303b8, a2).
#include "types/TES.h"
#include "types/TESObjectCELL.h"
#include "types/NiNode.h"
#include "global_names.h"  // global names
struct TES;

// Opaque_1402a2890_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402a2890_context;
extern "C" NiNode* TESObjectCELL_Get3D(TESObjectCELL* cell);  // 1402be360
extern "C" TES* DAT_1432303b8;

extern "C" void sub_1402a2890(Opaque_1402a2890_context* context /* src: GUESS (low) (unused in body) */, TESObjectCELL* object /* src: GUESS (medium) (passed to sub_1402be360 and sub_1401ab460) */) {
    if (object) {
        // Only proceed when the lookup helper accepts this object.
        if (TESObjectCELL_Get3D(object))
            g_tes->AddToExteriorBuffer(object);  // known as TES::AddToExteriorBuffer
    }
}
