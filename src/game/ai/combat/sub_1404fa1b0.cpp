// name: BSTSingletonImplicit<BSTFactoryManager<unsigned int,IPathBuilderFactoryBase,32,BSTSingletonImplicit> >::QInstance  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSTSingletonImplicit<BSTFactoryManager<unsigned int,IPathBuilderFactoryBase,32,BSTSingletonImplicit> >::QInstance: function-local static of 0x320 bytes, a table of 32 entries; the initialisers of the path builder factories insert their factories into it)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404fa1b0_DAT_1431ee5e0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404fa1b0_DAT_1431ee5e0 {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];           // 0C  src: SHAPE (embedded object: address only)
    unsigned int unk14;                 // 14
    unsigned long long allocator;           // 18  src: GUESS (low)
    unsigned char _pad_20[0x300];
    unsigned long long unk320;  // 320
};
static_assert(sizeof(Struct_1404fa1b0_DAT_1431ee5e0) == 0x328, "Struct_1404fa1b0_DAT_1431ee5e0 layout");
}
// sub_1404fa1b0: TLS-indexed lazy-init guard returning &unk_1431EE5E0 (object init + atexit dtor registration)
extern "C" char DAT_1431ee5e0[];
extern "C" int DAT_1431ee908;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420b32e4[];
extern "C" void sub_14178ddd0(void);
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8

extern "C" void* sub_1404fa1b0(void) {
    // Fast path: the guard is already initialised for this thread's TLS slot.
    if (BSPathing_BuildPath_guard <= *(int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x2a08))
        return g_BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IPathBuilderFactoryBase_32_B_data;
    crt_Init_thread_header(&BSPathing_BuildPath_guard);
    if (BSPathing_BuildPath_guard != -1)
        return g_BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IPathBuilderFactoryBase_32_B_data;
    // First initialisation: zero the buffer, set up fields, then register the atexit dtor.
    crt_memset(g_BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IPathBuilderFactoryBase_32_B_data + 0x8, 0, 0x320);
    *(unsigned long long*)((Struct_1404fa1b0_DAT_1431ee5e0*)g_BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IPathBuilderFactoryBase_32_B_data)->unk0C = 0;
    ((Struct_1404fa1b0_DAT_1431ee5e0*)g_BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IPathBuilderFactoryBase_32_B_data)->unk14 = 0;
    ((Struct_1404fa1b0_DAT_1431ee5e0*)g_BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IPathBuilderFactoryBase_32_B_data)->allocator = (unsigned long long)BSPathing_BuildPath_static_data;
    ((Struct_1404fa1b0_DAT_1431ee5e0*)g_BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IPathBuilderFactoryBase_32_B_data)->unk320 = 0;
    crt_atexit(sub_14178ddd0);
    crt_Init_thread_footer(&BSPathing_BuildPath_guard);
    return g_BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IPathBuilderFactoryBase_32_B_data;
}
