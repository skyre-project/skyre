// havok_error.h -- how Havok reports errors: a stream writes the text into a buffer, the error handler shows it and says whether
// to stop in the debugger. Names src: HAVOK_SDK (hkError, hkErrStream)
#pragma once
#include <intrin.h>

namespace havok {

struct ErrorStream {  // hkErrStream
    unsigned char unk00[0x20];
};

struct ErrorHandler {  // hkError
    virtual void Destroy(unsigned int flags);
    virtual const void* getClassType();
    virtual void calcContentStatistics(void* collector, const void* type);
    virtual int message(int type, int id, const char* description, const char* file, int line);  // 18  not 0: stop
    virtual void setEnabled(int id, bool enabled);                                              // 20
    virtual bool* isEnabled(bool* result, int id);                                              // 28
};

}  // namespace havok

extern "C" void** hkErrStream_ctor(havok::ErrorStream* self, char* buffer, int size);  // 140aa6e90: hkErrStream::hkErrStream
extern "C" void hkOstream_dtor_aeed0(havok::ErrorStream* self);  // 140aaeed0: hkOstream::~hkOstream
extern "C" havok::ErrorStream* hkOstream_write_char_const(havok::ErrorStream* self, const char* text);  // 140aaf000: operator<<(const char*)
extern "C" havok::ErrorStream* hkOstream_write_unsigned_int(havok::ErrorStream* self, unsigned int number);  // 140aaf120: operator<<(unsigned)
extern "C" havok::ErrorHandler* DAT_14325a898;

namespace havok {

__forceinline ErrorStream& operator<<(ErrorStream& stream, const char* text) { return *hkOstream_write_char_const(&stream, text); }
__forceinline ErrorStream& operator<<(ErrorStream& stream, unsigned int number) { return *hkOstream_write_unsigned_int(&stream, number); }

enum MessageType { kMessageReport = 0, kMessageWarning = 1, kMessageAssert = 2, kMessageError = 3 };

struct ErrorText {
    ErrorStream stream;
    char text[0x200];

    __forceinline ErrorText() { hkErrStream_ctor(&stream, text, sizeof(text)); }
    __forceinline ~ErrorText() { hkOstream_dtor_aeed0(&stream); }
    ErrorText(const ErrorText&) = delete;

    __forceinline void Report(MessageType type, int id, const char* file, int line) const {
        if (DAT_14325a898->message(type, id, text, file, line)) __debugbreak();
    }
};

// The common case: a fixed text.
__forceinline void ReportError(const char* text, int id, const char* file, int line) {
    ErrorText error;
    error.stream << text;
    error.Report(kMessageError, id, file, line);
}

}  // namespace havok

namespace havok {

// A message that never stops in the debugger.
__forceinline void ReportWarning(const char* text, int id, const char* file, int line) {
    ErrorText error;
    error.stream << text;
    DAT_14325a898->message(kMessageWarning, id, error.text, file, line);
}

}  // namespace havok
