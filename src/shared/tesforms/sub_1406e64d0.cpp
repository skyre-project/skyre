// name: TlsTagScopedCall  // src: GUESS (confidence: low) (saves TLS slot at +0x768, sets 0x4F, calls one global-arg function, restores on scope exit)
// sub_1406e64d0: TLS tag scope (save TLS+0x768, set 0x4F, call sub_1404c9e50(DAT_1421a05a8), restore).
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" long long DAT_1421a05a8;
extern "C" long long NavMeshObstacleManager_Update(long long);  // 1404c9e50

namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    TagScope(unsigned int* s, unsigned int v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" long long sub_1406e64d0() {
    // TLS slot for the current thread's block, offset 0x768 within it
    unsigned int* tlsTagSlot = (unsigned int*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium)
    TagScope scope(tlsTagSlot, 0x4f);
    return NavMeshObstacleManager_Update(NavMeshObstacleManager_pInstance);
}
