// name: shouldIgnoreCallstack  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.824; declared int shouldIgnoreCallstack(hkStackTracer *,hkMemoryAllocator *,unsigned long const *,int))
// Leaks from the serialisation code are known and not reported: is one of its functions in the call stack?
#include "havok_object.h"

struct hkStackTracer;

extern "C" void hkStackTracer_dumpStackTrace(const hkStackTracer* self, const unsigned long long* trace, int traceSize, void (*print)(const char* text, void* context), void* context);  // 140ab2eb0: dumpStackTrace
extern "C" void shouldIgnoreCallstack_PrintArgs_appendToBuffer(const char* text, void* context);  // 140c77d00: appends a text to an array of characters
extern "C" const char* hkString_strStr(const char* text, const char* searched);  // 140aa5af0: hkString::strStr

extern "C" int sub_140c79030(const hkStackTracer* tracer, hkMemoryAllocator* allocator, const unsigned long long* trace, int traceSize) {
    struct {
        clib::hkArrayOf<char> text;     // 00
        hkMemoryAllocator* allocator;   // 10
    } stack = {};
    stack.text.capacityAndFlags = havok::kArrayDontFree;
    stack.allocator = allocator;
    hkStackTracer_dumpStackTrace(tracer, trace, traceSize, shouldIgnoreCallstack_PrintArgs_appendToBuffer, &stack);

    const char* const ignored[] = {
        "hkVersionUtil::",
        "hkBinaryPackfileReader::",
        "hkBinaryPackfileWriter::",
        "hkXmlPackfileReader::",
        "hkPackfileWriter::",
        "hkDynamicClassNameRegistry::merge",
        "hkSerializeUtil::",
    };
    int isIgnored = 0;
    for (const char* name : ignored) {
        if (hkString_strStr(stack.text.items, name)) {
            isIgnored = 1;
            break;
        }
    }
    stack.text.size = 0;
    if (stack.text.capacityAndFlags >= 0) allocator->bufFree(stack.text.data, stack.text.capacityAndFlags & havok::kArrayCapacityMask);
    return isIgnored;
}
