// name: LazyInitStaticTable  // src: GUESS (confidence: low) (once-guard init of 0x620-byte table)
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140792e60_DAT_14324ea60: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140792e60_DAT_14324ea60 {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];           // 0C  src: SHAPE (embedded object: address only)
    unsigned int unk14;                 // 14
    char* unk18;                        // 18
};
static_assert(sizeof(Struct_140792e60_DAT_14324ea60) == 0x20, "Struct_140792e60_DAT_14324ea60 layout");
}

extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8
extern "C" void sub_14179da00(void);

extern "C" int DAT_14324f088;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_14324ea60[];
extern "C" char DAT_14324ea68[];
extern "C" char DAT_1420b8048[];
extern "C" char DAT_14324f080[];

extern "C" void* sub_140792e60(void) {
    // Fast path: guard already initialised for this thread's slot.
    if (ResolveHashedRefObject_guard <= *(int*)((char*)((char**)__readgsqword(0x58))[g_tls_index] + 0x2a08))
        return g_LazyInitStaticTable_data;
    crt_Init_thread_header(&ResolveHashedRefObject_guard);
    // Another thread finished the init while we waited on the guard.
    if (ResolveHashedRefObject_guard != -1)
        return g_LazyInitStaticTable_data;
    crt_memset(ResolveHashedRefObject_static_data_2, 0, 0x620);
    *(unsigned long long*)((Struct_140792e60_DAT_14324ea60*)g_LazyInitStaticTable_data)->unk0C = 0;
    ((Struct_140792e60_DAT_14324ea60*)g_LazyInitStaticTable_data)->unk14 = 0;
    ((Struct_140792e60_DAT_14324ea60*)g_LazyInitStaticTable_data)->unk18 = ResolveHashedRefObject_static_data;
    *(unsigned long long*)ResolveHashedRefObject_static_ptr_3 = 0;
    // Register the teardown callback once the table is set up.
    crt_atexit(sub_14179da00);
    crt_Init_thread_footer(&ResolveHashedRefObject_guard);
    return g_LazyInitStaticTable_data;
}
