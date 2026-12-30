// ProcedureFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ProcedureFactory.h
#include "types/ProcedureFactory.h"
#include "global_names.h"  // global names
// sub_14045d250 -- function-local-static getter: lazily initialises the global object at
// DAT_1431eae10 under the thread-safe-static guard DAT_1431ec638 (inline init: zero a 0x1820
// region at +8, clear qword +0xc / dword +0x14, ptr DAT_1420b10b8 at +0x18, clear qword +0x1820;
// registers atexit dtor_14178b3f0) and returns the object.
namespace {
// Struct_14045d250_DAT_1431eae10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14045d250_DAT_1431eae10 {
    unsigned char _pad_0[0x8];
    unsigned char procedures[0x4];  // +08  src: GUESS (low)
    unsigned char unk0C[0x8];           // 0C  src: SHAPE (embedded object: address only)
    unsigned int unk14;                 // 14
    void* unk18;                        // 18
    unsigned char _pad_20[0x1800];
    unsigned long long unk1820;  // 1820
};
static_assert(sizeof(Struct_14045d250_DAT_1431eae10) == 0x1828, "Struct_14045d250_DAT_1431eae10 layout");
}
extern "C" extern __declspec(thread) int _Init_thread_epoch;
extern "C" void __cdecl _Init_thread_header(int* guard);
extern "C" void __cdecl _Init_thread_footer(int* guard);
extern "C" int atexit(void(__cdecl*)(void));
extern "C" void dtor_14178b3f0(void);
extern "C" extern char DAT_1431eae10[];  // the singleton
extern "C" extern int DAT_1431ec638;  // thread-safe static guard
extern "C" extern char DAT_1420b10b8[];
extern "C" void* memset(void*, int, unsigned long long);

// sub_14045d250  name: ProcedureFactory::GetSingleton  // src: GUESS (confidence: medium) (Lazy thread-safe static getter; callers are procedure AutoRegisterCreator inits and ProcedureFactory)
// sub_14045d250 -- function-local-static getter: lazily initialises the global object at
// DAT_1431eae10 under the thread-safe-static guard DAT_1431ec638 (inline init: zero a 0x1820
// region at +8, clear qword +0xc / dword +0x14, ptr DAT_1420b10b8 at +0x18, clear qword +0x1820;
// registers atexit dtor_14178b3f0) and returns the object.
// static
void* ProcedureFactory::GetSingleton() {
    SKD_FN(14045d250);
    if (BGSProcedurePatrol_InitSDM_guard > _Init_thread_epoch) {
        _Init_thread_header(&BGSProcedurePatrol_InitSDM_guard);
        if (BGSProcedurePatrol_InitSDM_guard == -1) {
            memset((char*)&((Struct_14045d250_DAT_1431eae10*)g_ProcedureFactory_GetSingleton_data)->procedures[0], 0, 0x1820);
            *(unsigned long long*)((Struct_14045d250_DAT_1431eae10*)g_ProcedureFactory_GetSingleton_data)->unk0C = 0;
            ((Struct_14045d250_DAT_1431eae10*)g_ProcedureFactory_GetSingleton_data)->unk14 = 0;
            ((Struct_14045d250_DAT_1431eae10*)g_ProcedureFactory_GetSingleton_data)->unk18 = BGSProcedurePatrol_InitSDM_static_data;
            ((Struct_14045d250_DAT_1431eae10*)g_ProcedureFactory_GetSingleton_data)->unk1820 = 0;
            atexit(dtor_14178b3f0);
            _Init_thread_footer(&BGSProcedurePatrol_InitSDM_guard);
            return g_ProcedureFactory_GetSingleton_data;
        }
    }
    return g_ProcedureFactory_GetSingleton_data;
}
