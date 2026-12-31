// name: AppResourceCaching::`anonymous namespace'::Manager::RegisterName  // src: LE_MAP (?RegisterName@Manager@?A0x76573ab7@AppResourceCaching@@QAEXPBD@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Registers every name of a list with commas between them; the blanks before a name are left out.
#include "app_resource_caching.h"

extern "C" void AppResourceCaching_RegisterOneName(const void* registrar, const char* path) throw(...);  // 14063cba0

extern "C" void sub_14063c4e0(const char* list /* src: GUESS (high) */, const void* registrar /* src: GUESS (medium) */) {
    const char* cursor = list;
    char name[272];
    char* out = nullptr;
    int c = 0;
    enum { kBeforeName, kInName } state = kBeforeName;
    for (;;) {
        switch (state) {
        case kBeforeName:
            c = *cursor++;
            if (!c)
                return;
            if (c != '\t' && c != ' ') {
                state = kInName;
                out = name;
            }
            break;
        case kInName:
            if (!c) {
                *out = 0;
                app_resource_caching::RegisterName(name);
                return;
            }
            if (c != ',') {
                *out++ = (char)c;
                c = *cursor++;
            } else {
                *out = 0;
                AppResourceCaching_RegisterOneName(registrar, name);
                state = kBeforeName;
            }
            break;
        }
    }
}
