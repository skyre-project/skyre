// name: hkStatisticsCollector::addStringPtr  // src: GUESS (confidence: high) (reports the text behind an hkStringPtr, whose lowest bit tells that it is owned)
// Tells the collector about the memory of a text.
#include <stdint.h>
#include "havok_b_statistics.h"

namespace {
constexpr uintptr_t kOwnedFlag = 1;
}

extern "C" int hkString_strLen(const char* text);  // 140aa5a90: hkString::strLen

extern "C" void sub_140ab0760(havok::StatisticsCollector* self, const char* name, const uintptr_t* stringPointer) {
    auto* text = (const char*)(*stringPointer & ~kOwnedFlag);
    if (!text)
        return;
    const int length = hkString_strLen(text);
    self->addChunk(havok::kChunkArray, name, text, length, hkStatisticsCollector_getAllocatedSize(text, length));
}
