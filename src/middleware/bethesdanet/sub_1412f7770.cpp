// name: bnet::Telemetry::GetSeverityName  // src: GUESS (confidence: high) (return caption string ("Information", "Warning", "Error") for severity code)
// sub_1412f7770: return caption string ("Information", "Warning", "Error") for severity code
#include <stdint.h>

extern "C" const char* sub_1412f7770(int64_t severity /* src: GUESS (high) */) {
    switch (severity) {
    case 1:
        return "Information";
    case 2:
        return "Warning";
    default:
        return "Error";
    }
}
