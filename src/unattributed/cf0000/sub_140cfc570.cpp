// name: wcslen  // src: GUESS (confidence: high) (file header says wcslen equivalent)
// Wide string length (wcslen equivalent)
#include <stdint.h>

extern "C" uint64_t sub_140cfc570(const uint16_t* str) {
    size_t len = (uint64_t)-1;
    do {
        ++len;
    } while (str[len] != 0);
    return len;
}
