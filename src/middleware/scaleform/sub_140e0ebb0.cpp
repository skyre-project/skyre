// name: GFxLogBase<GFxLoadProcess>::LogError  // src: SCALEFORM_SDK (called from a matched function 0.718; declared void GFxLogBase<GFxLoadProcess>::LogError(char const *,...)const)
// Writes an error to the log of the load states. `owner' is the second base class of a GFxLoadProcess, which has no fields of its own.
#include <stdarg.h>
#include "types/GFxLoadProcess.h"
#include "types/GFxLoadStates.h"

namespace {
struct Log {  // GFxLog
    virtual void Destroy(unsigned flags);
    virtual void LogMessageVarg(int messageType, const char* format, va_list arguments);  // 08
};
constexpr int kLogError = 0x10;  // src: SCALEFORM_SDK (GFxLogConstants::Log_Error)
}  // namespace

static __forceinline GFxLog* LogOfOwner(void* owner) {
    GFxLoadProcess* process = owner ? (GFxLoadProcess*)((char*)owner - offsetof(GFxLoadProcess, unk20)) : nullptr;
    return process->pLoadStates->pLog;
}

extern "C" void sub_140e0ebb0(void* owner /* src: GUESS (low) */, const char* fmt /* src: GUESS (medium) */, ...) {
    va_list arguments;
    va_start(arguments, fmt);
    if (GFxLog* log = LogOfOwner(owner))
        ((Log*)log)->LogMessageVarg(kLogError, fmt, arguments);
    va_end(arguments);
}
