// havok_compression_report.h -- what the constructors of Havok's compressed animations have in common: arrays that are filled later, and the
// lines about sizes that they send to the error handler, which counts them as one section.
// Names src: HAVOK_SDK (hkError, hkErrStream, hkArray) and GUESS (confidence: high) for the helpers
#pragma once
#include "havok_error.h"
#include "havok_object.h"

extern "C" havok::ErrorStream* hkOstream_write_int(havok::ErrorStream* self, int number);  // 140aaf0d0: operator<<(int)
extern "C" havok::ErrorStream* hkOstream_write_af170(havok::ErrorStream* self, float number);  // 140aaf170: operator<<(float)

namespace havok {

struct SectionHandler : ErrorHandler {  // the rest of hkError  src: HAVOK_SDK
    virtual void enableAll();
    virtual void sectionBegin(int id, const char* name);
    virtual void sectionEnd();
};

__forceinline SectionHandler* Sections() { return (SectionHandler*)DAT_14325a898; }

__forceinline ErrorStream& operator<<(ErrorStream& stream, int number) { return *hkOstream_write_int(&stream, number); }
__forceinline ErrorStream& operator<<(ErrorStream& stream, float number) { return *hkOstream_write_af170(&stream, number); }

__forceinline void ReportText(const ErrorText& report, const char* file, int line) { DAT_14325a898->message(kMessageReport, -1, report.text, file, line); }
__forceinline void ReportNumber(const char* text, int number, const char* file, int line) {
    ErrorText report;
    report.stream << text << number;
    ReportText(report, file, line);
}

// An array with a size and nothing set.
template <class T> __forceinline void InitUnfilled(clib::hkArrayOf<T>& array, int size) {
    array.items = nullptr;
    array.capacityAndFlags = (int)kArrayDontFree;
    if (size) {
        int bytes = size * (int)sizeof(T);
        array.items = (T*)ContainerHeap()->bufAlloc(&bytes);
        const int capacity = bytes / (int)sizeof(T);
        if (capacity)
            array.capacityAndFlags = capacity;
    }
    array.size = size;
}

// Room for at least so many items.
template <class T> __forceinline void ReserveAtLeast(clib::hkArrayOf<T>& array, int count) {
    const int capacity = array.capacityAndFlags & kArrayCapacityMask;
    if (capacity < count)
        hkArrayUtil_reserve(ContainerHeap(), &array, count < 2 * capacity ? 2 * capacity : count, (int)sizeof(T));
}

}  // namespace havok
