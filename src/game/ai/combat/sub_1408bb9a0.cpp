// name: ReadFormIDFromLoadBuffer  // src: GUESS (confidence: low) (reads a 4-byte key via LoadDataEndian, looks it up in a hash map, returns the result)
// sub_1408bb9a0: TLS-guarded lazy-init table lookup; copies a 4-byte key then returns sub_140810930(table, key) and stores it via a1.
#include "types/BGSLoadGameBuffer.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_1408bb9a0_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408bb9a0_result;

extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" long long sub_140810930(void* p, unsigned long long v);
extern "C" void DestroyCombatBlackboardKeyTables(void);  // 1417a12e0

extern "C" unsigned DAT_14369a278;
extern "C" int DAT_1432543a0;
extern "C" char DAT_143254340[];
extern "C" char DAT_1420b96e8[];
extern "C" char DAT_1420b96e4[];
extern "C" long long DAT_14325434c;
extern "C" long long DAT_143254358;
extern "C" int DAT_143254354;
extern "C" long long DAT_143254388;
extern "C" long long DAT_143254368;
extern "C" long long DAT_14325437c;
extern "C" int DAT_143254384;
extern "C" long long DAT_143254398;

extern "C" long long sub_1408bb9a0(s64* outResult /* src: GUESS (medium) */, BGSLoadGameBuffer* keyBuffer /* src: GUESS (medium) */) {
    unsigned key = 0;  // src: GUESS (medium) 4-byte key copied from keyBuffer
    // LoadDataEndian: reads the 4-byte key from the load buffer
    keyBuffer->LoadDataEndian(&key, 4u);
    char** tls = (char**)__readgsqword(0x58);  // src: GUESS (medium) thread-local block
    if (CombatBlackboardKey_ctor_f3270_guard > *(int*)(tls[g_tls_index] + 0x2a08)) {
        crt_Init_thread_header(&CombatBlackboardKey_ctor_f3270_guard);
        if (CombatBlackboardKey_ctor_f3270_guard == -1) {
            // one-time table init, guarded by the lock above
            CombatBlackboardKey_ctor_f3270_static_qword = 0;
            CombatBlackboardKey_ctor_f3270_static_ptr = (long long)CombatBlackboardKey_ctor_f3270_static_data_2;
            CombatBlackboardKey_ctor_f3270_static_int = 0;
            CombatBlackboardKey_ctor_f3270_static_ptr_3 = (long long)CombatBlackboardKey_ctor_f3270_static_data;
            CombatBlackboardKey_ctor_f3270_static_ptr_2 = 0;
            CombatBlackboardKey_ctor_f3270_static_qword_2 = 0;
            CombatBlackboardKey_ctor_f3270_static_int_2 = 0;
            CombatBlackboardKey_ctor_f3270_static_ptr_4 = 0;
            // InitStaticObjectPair is registered at exit via atexit
            crt_atexit(DestroyCombatBlackboardKeyTables);
            crt_Init_thread_footer(&CombatBlackboardKey_ctor_f3270_guard);
        }
    }
    // HashMap::FindValueByKey: look up the key in the static table
    Opaque_1408bb9a0_result* result = (Opaque_1408bb9a0_result*)sub_140810930(g_CombatBlackboardKey, key);  // src: GUESS (medium)
    *outResult = (long long)result;
    return (long long)result;
}
