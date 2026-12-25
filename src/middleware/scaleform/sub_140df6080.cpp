// name: GFxLog::LogMessageByType  // src: SCALEFORM_SDK (called from a matched function 0.938; declared void GFxLog::LogMessageByType(GFxLogConstants::LogMessageType,char const *,...))
// sub_140df6080: variadic forwarder; calls vtable slot +8 with a pointer to the varargs (R9 home onward)
#include "types/GFxLog.h"
extern "C" long long sub_140df6080(GFxLog* self, long long messageType, const char* pfmt, ...) {
    char* va = (char*)&pfmt + sizeof(pfmt);
    return ((long long (*)(void*, long long, const char*, char*))(*(GFxLog_vtbl**)self)->LogMessageVarg)(self, messageType, pfmt, va);
}
