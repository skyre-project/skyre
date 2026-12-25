// gfx_log.h -- the log of Scaleform GFx. Every class with a GetLog method also has LogError, LogWarning and the like with the arguments
// of printf; all of them end in GFxLog::LogMessageVarg. Names and numbers: src: SCALEFORM_SDK (GFxLog.h)
#pragma once
#include <stdarg.h>

namespace gfx {

// The upper digit is the channel, the lower one the kind of message.
enum LogMessageType {
    kLogError = 0x10,
    kLogWarning = 0x11,
    kLogMessage = 0x12,
    kLogScriptError = 0x20,
    kLogScriptWarning = 0x21,
    kLogScriptMessage = 0x22,
    kLogParse = 0x30,
    kLogParseShape = 0x31,
    kLogParseMorphShape = 0x32,
    kLogParseAction = 0x33,
    kLogAction = 0x40,
};

struct Log {
    virtual void Destroy(int flags);
    virtual void LogMessageVarg(LogMessageType type, const char* format, va_list arguments);  // 08
};

// The GFxLogBase part of a GFxLog is at +18.
__forceinline Log* LogOfBase(void* logBase) { return logBase ? (Log*)((char*)logBase - 0x18) : nullptr; }

}  // namespace gfx
