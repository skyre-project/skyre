// name: DebugLog_GetTable  // src: GUESS (confidence: low) (a function with variable arguments that only returns the static table of sub_140ce1760)
// sub_140ce17e0: variadic forwarding wrapper to sub_140ce1760
#include <stdarg.h>
struct Opaque_140ce17e0_second;

// Opaque_140ce17e0_first: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ce17e0_first;

extern "C" void*** BSCoreMessage_QInstance();  // 140ce1760

// Varargs are captured with va_start but never read; the callee takes no arguments.
extern "C" void*** sub_140ce17e0(Opaque_140ce17e0_first* first /* src: GUESS (low) */, Opaque_140ce17e0_second* second /* src: GUESS (low) */, ...) {
    va_list ap;
    va_start(ap, second);
    return BSCoreMessage_QInstance();
}
