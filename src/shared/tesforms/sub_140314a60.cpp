// name: GetSingletonInstance  // src: GUESS (confidence: low) (thread-safe lazy init of a global, atexit-registered destructor, returns its address)
// Thread-safe static initializer for DAT_14219e550.
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "singletons.h"

extern "C" void* BGSLocalizedString_ctor_0d060(long long* out, const char* name);  // 14020d060
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void BSFixedString_Release_On_3dc30();  // 14173dc30

extern "C" unsigned int _tls_index;

namespace {
struct InitGuard {
    int* g;
    __forceinline ~InitGuard() {
        if (g)
            crt_Init_thread_footer(g);
    }
};
}  // namespace

extern "C" void* sub_140314a60() throw(...) {
    BGSLocalizedString* emptyText = QEmptyString<BGSLocalizedString>();
    return emptyText;
}
