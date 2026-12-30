// name: QRegisteredAgentTypesMap  // src: LE_MAP (matched by reading the code, confidence: high: the lazy static table that MovementAgent::GetTypeFromSaveType searches)
// Thread-safe lazy init of table at DAT_143350b60 (TLS-guarded), registers atexit dtor.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141220500_DAT_143350b60: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141220500_DAT_143350b60 {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];           // 0C  src: SHAPE (embedded object: address only)
    unsigned int unk14;                 // 14
    void* sentinel;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_141220500_DAT_143350b60) == 0x20, "Struct_141220500_DAT_143350b60 layout");
}

extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" void sub_1417b71a0(void);
extern "C" char DAT_143350b60[];
extern "C" char DAT_143350b68[];
extern "C" char DAT_1420d45e0[];
extern "C" int DAT_143350e88;
extern "C" long long DAT_143350e80;
extern "C" unsigned long DAT_14369a278;

extern "C" void* sub_141220500() {
    // Fast path: per-thread slot already past the init generation for this table.
    if (GetAISingletonTable_guard <= *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2a08))
        return g_GetAISingletonTable_data;
    crt_Init_thread_header(&GetAISingletonTable_guard);
    // Another thread finished initialisation while we waited on the guard.
    if (GetAISingletonTable_guard != -1)
        return g_GetAISingletonTable_data;
    crt_memset(GetAISingletonTable_static_data_2, 0, 0x320);
    *(unsigned long long*)((Struct_141220500_DAT_143350b60*)g_GetAISingletonTable_data)->unk0C = 0;
    ((Struct_141220500_DAT_143350b60*)g_GetAISingletonTable_data)->unk14 = 0;
    ((Struct_141220500_DAT_143350b60*)g_GetAISingletonTable_data)->sentinel = GetAISingletonTable_static_data;
    GetAISingletonTable_static_qword = 0;
    crt_atexit(sub_1417b71a0);
    crt_Init_thread_footer(&GetAISingletonTable_guard);
    return g_GetAISingletonTable_data;
}
