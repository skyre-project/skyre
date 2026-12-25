// name: `anonymous namespace'::LogWriteThread::LogWriteThread  // src: LE_MAP (??0LogWriteThread@?A0xbf3ca3b4@@QAE@XZ, LE matcher string pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Thread-safe static init of LogWriteThread singleton; returns its address.
#include <intrin.h>
#include "global_names.h"  // global names
struct BSAudioManagerThread;
struct BSThread;

namespace {
// Struct_140ffaba0_self_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ffaba0_self_3 {
    unsigned char _pad_0[0x50];
    unsigned short unk50;  // 50
};
static_assert(sizeof(Struct_140ffaba0_self_3) == 0x52, "Struct_140ffaba0_self_3 layout");
}

namespace {
// Struct_140ffaba0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ffaba0_self_2 {
    unsigned char _pad_0[0x54];
    unsigned char unk54[0x4];  // 54  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ffaba0_self_2) == 0x58, "Struct_140ffaba0_self_2 layout");
}

namespace {
// Struct_140ffaba0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ffaba0_self {
    char* unk00;  // 00
    unsigned char _pad_8[0x48];
    unsigned short unk50;  // 50
    unsigned char _pad_52[0x6];
};
static_assert(sizeof(Struct_140ffaba0_self) == 0x58, "Struct_140ffaba0_self layout");
}

extern "C" int DAT_14369a278;
extern "C" int DAT_14332fe08;
extern "C" char DAT_14332fd90[];
extern "C" char DAT_14332fe00[];
extern "C" char DAT_141a715b8[];
extern "C" char DAT_141a715d0[];

extern "C" BSThread* BSThread_ctor(BSThread* self);  // 140ce3fa0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" bool BSThread_Initialize(BSThread* self, int stackSize);  // 140ce40a0
extern "C" void EmptyFunction_e4240(void* self, unsigned int v);  // 140ce4240
extern "C" void BSThread_SetPriority(void* self, int v);  // 140ce4260
extern "C" void EmptyFunction_e4280(BSAudioManagerThread* self, void* p);  // 140ce4280
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void LogWriteThread_Shutdown(void);  // 1417b2b10

extern "C" char* sub_140ffaba0() {
    // Fast path: guard already set for this thread's TLS slot, return the singleton.
    if (LogWriteThread_ctor_guard <=
        *(int*)(*(char**)(__readgsqword(0x58) + (unsigned)g_tls_index * 8) + 0x2a08))
        return g_LogWriteThread;
    crt_Init_thread_header(&LogWriteThread_ctor_guard);
    // Another thread finished construction while we waited for the lock.
    if (LogWriteThread_ctor_guard != -1)
        return g_LogWriteThread;
    Struct_140ffaba0_self_2* self = (Struct_140ffaba0_self_2*)g_LogWriteThread;  // src: GUESS (medium) (singleton object being constructed)
    BSThread_ctor((BSThread*)self);
    (*(char**)self) = LogWriteThread_vftable;
    (((Struct_140ffaba0_self_3*)self)->unk50) = 0x101;
    *(unsigned long long*)self->unk54 = 0;
    BSTArrayHeapAllocator_ctor(g_LogWriteThread + 0x60);
    BSTArrayBase_ctor(LogWriteThread_ctor_static_BSTArrayBase);
    BSThread_Initialize((BSThread*)self, 0x4000);  // BSThread::Start
    EmptyFunction_e4280((BSAudioManagerThread*)self, str_BSLogWriteThread);
    EmptyFunction_e4240(self, 5);
    BSThread_SetPriority(self, -2);
    crt_atexit(LogWriteThread_Shutdown);  // register shutdown at exit
    crt_Init_thread_footer(&LogWriteThread_ctor_guard);
    return (char*)self;
}
