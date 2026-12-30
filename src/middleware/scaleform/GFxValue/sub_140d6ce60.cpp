// name: GASArrayObject::RecursionLimitReached  // src: SCALEFORM_SDK (identical code 1.000; declared bool GASArrayObject::RecursionLimitReached(void)const)
// Returns 1 and logs "256 levels of recursion is reached" when *(a1+0x90) >= 0xFF, else 0.
#include "types/GASArrayObject.h"
#include "global_names.h"

extern "C" void GFxLogBase_GFxLog_LogScriptError(void* a, const char* msg);  // 140d0a640
extern "C" char DAT_141a2ca80[];

extern "C" char sub_140d6ce60(GASArrayObject* self /* src: GUESS (medium) */) {
    if (self->recursionDepth < 0xFF)
        return 0;
    GFxLogBase_GFxLog_LogScriptError(self->unk68 + 0x18, str_256LevelsOfRecursionIsReached);
    return 1;
}
