// Thread-safe static init: lazily constructs the object at 0x143350E90 and registers its dtor via atexit.
// name: QRegisteredArbiterTypesMap  // src: LE_MAP (matched by reading the code, confidence: high: the lazy static table that MovementArbiter::GetTypeFromSaveType searches)
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141220d00_DAT_143350e90: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141220d00_DAT_143350e90 {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];           // 0C  src: SHAPE (embedded object: address only)
    int unk14;                          // 14
    void* sentinel;                        // 18  src: GUESS (low)
    unsigned char _pad_20[0xC0];
    long long buckets;  // E0  src: GUESS (low)
};
static_assert(sizeof(Struct_141220d00_DAT_143350e90) == 0xE8, "Struct_141220d00_DAT_143350e90 layout");
}

extern "C" char DAT_143350e90[];
extern "C" int DAT_143350f78;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d45e4[];

extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void sub_1417b71b0(void);

extern "C" void* sub_141220d00() {
    // Fast path: guard already initialised for this thread's TLS slot.
    // TLS block for the current thread is read from gs:[0x58]; the slot index comes from DAT_14369a278.
    if (GetLazySingleton_guard <= *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2a08))
        return g_GetLazySingleton_data;
    crt_Init_thread_header(&GetLazySingleton_guard);
    if (GetLazySingleton_guard != -1)
        return g_GetLazySingleton_data;
    // Zero the 0xe0-byte body and set its fields before registering the dtor.
    crt_memset(g_GetLazySingleton_data + 8, 0, 0xe0u);
    *(long long*)((Struct_141220d00_DAT_143350e90*)g_GetLazySingleton_data)->unk0C = 0;
    ((Struct_141220d00_DAT_143350e90*)g_GetLazySingleton_data)->unk14 = 0;
    ((Struct_141220d00_DAT_143350e90*)g_GetLazySingleton_data)->sentinel = GetLazySingleton_static_data;
    ((Struct_141220d00_DAT_143350e90*)g_GetLazySingleton_data)->buckets = 0;
    crt_atexit(sub_1417b71b0);
    crt_Init_thread_footer(&GetLazySingleton_guard);
    return g_GetLazySingleton_data;
}
