// GuardUtils__CheckSuspicionsVsFormList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GuardUtils__CheckSuspicionsVsFormList.h
#include "types/GuardUtils__CheckSuspicionsVsFormList.h"
#include "types/TESForm.h"
namespace {
}
extern "C" bool sub_140447270(TESForm* self, void* other);

// sub_140447390  name: GuardUtils::CheckSuspicionsVsFormList::operator()  // src: LE_MAP (??RCheckSuspicionsVsFormList@GuardUtils@@QAE?AW4ForEachResult@BSContainer@@PAVTESForm@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
__int64 GuardUtils__CheckSuspicionsVsFormList::sub_140447390(TESForm* other /* src: GUESS (medium) */) {
    SKD_FN(140447390);
    GuardUtils__CheckSuspicionsVsFormList* self /* src: GUESS (high) */ = this;
    if (!sub_140447270(other, self->actor))
        return 1;
    self->suspicious = 1;
    return 0;
}
