// name: MessageOfTheDay_Register  // src: GUESS (confidence: medium) (registers the callbacks for the message of the day with the platform, or goes on at once when it is ready)
// sub_140600210: registers UGC/BNet callbacks on the global service object (or runs the ready-state path) and returns the registration result.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140600210_f1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140600210_f1 {
    unsigned char _pad_0[0x38];
    void* callable;  // 38  src: GUESS (medium)
};
}

namespace {
// Struct_140600210_f2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140600210_f2 {
    unsigned char _pad_0[0x38];
    void* callable;  // 38  src: GUESS (medium)
};
}

namespace {
// Struct_140600210_f3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140600210_f3 {
    unsigned char _pad_0[0x38];
    void* callable;  // 38  src: GUESS (medium)
};
}

extern "C" void MainMenu_SendMenuProperties_On_5b110();  // 14095b110
extern "C" void BSPlatform_BSBethesdaPlatform_Initialize(void*, unsigned int);  // 141252210
extern "C" void BSPlatform_BSBethesdaPlatform_RegisterUGCServicesStatusCallback(void*, void*);  // 1412536d0
extern "C" int BSPlatform_BSBethesdaPlatform_GetStatus(void*);  // 141253640
extern "C" int sub_1412537a0(void*);
extern "C" void BSPlatform_BSBethesdaPlatform_RegisterContentListCallback(void*, void*);  // 141256ca0
extern "C" void BSPlatform_UpdateUserContent(void*);  // 140a686f0
extern "C" long long BSPlatform_BSBethesdaPlatform_RequestMessageOfTheDay(void*, void*);  // 141257d50
extern "C" void InstalledContent_ReportChanges();  // 1406006b0
extern "C" void sub_140600a20();
extern "C" void sub_140600970(int result, long long a2, char* message);
extern "C" char DAT_141900790[];
extern "C" char DAT_1419007c8[];
extern "C" char DAT_1418fff88[];
extern "C" char* DAT_1431e0138;
extern "C" void* DAT_1421a36f8;

namespace {
struct FuncImpl {
    void* vt;
    void* fn;
};
}

extern "C" long long sub_140600210(unsigned int flags /* src: GUESS (low) */) {
    alignas(8) unsigned char f1_ff[0x40];  // frame_fix: retail frame object v2 (f1), class 25
    typedef FuncImpl f1_ff_t;
    f1_ff_t& f1 = *reinterpret_cast<f1_ff_t*>(f1_ff + 0x0);
    alignas(8) unsigned char f2_ff[0x40];  // frame_fix: retail frame object v2 (f2), class 25
    typedef FuncImpl f2_ff_t;
    f2_ff_t& f2 = *reinterpret_cast<f2_ff_t*>(f2_ff + 0x0);
    alignas(8) unsigned char f3_ff[0x40];  // frame_fix: retail frame object v2 (f3), class 25
    typedef FuncImpl f3_ff_t;
    f3_ff_t& f3 = *reinterpret_cast<f3_ff_t*>(f3_ff + 0x0);
    if (g_pBSPlatform_BSBethesdaPlatform[0xA] == 0) {
        BSPlatform_BSBethesdaPlatform_Initialize(g_pBSPlatform_BSBethesdaPlatform, flags);
        f1.vt = std_Func_impl_no_alloc_void_cdecl_BSTArray_BSPlatform_BSContentId_BSTArrayHeapAllocator_const_ptr64_void_BSTAr;
        f1.fn = (void*)InstalledContent_ReportChanges;
        ((Struct_140600210_f1*)(&f1))->callable = &f1;
        BSPlatform_BSBethesdaPlatform_RegisterContentListCallback(g_pBSPlatform_BSBethesdaPlatform, &f1);
        f2.vt = std_Func_impl_no_alloc_void_cdecl_BSPlatform_BNetUGCServicesStatus_void_BSPlatform_BNetUGCServicesStatus_vftab;
        f2.fn = (void*)sub_140600a20;
        ((Struct_140600210_f2*)(&f2))->callable = &f2;
        BSPlatform_BSBethesdaPlatform_RegisterUGCServicesStatusCallback(g_pBSPlatform_BSBethesdaPlatform, &f2);
        BSPlatform_UpdateUserContent(g_Main_Init_ptr);
    } else {
        if (((((unsigned int)BSPlatform_BSBethesdaPlatform_GetStatus(g_pBSPlatform_BSBethesdaPlatform)) + 1) & 0xFFFFFFFDu) == 0 && !sub_1412537a0(g_pBSPlatform_BSBethesdaPlatform)) {
            MainMenu_SendMenuProperties_On_5b110();
        }
    }
    f3.vt = std_Func_impl_no_alloc_void_cdecl_BSPlatform_BNetResult_unsigned_int64_char_const_ptr64_void_BSPlatform_BNetRe;
    f3.fn = (void*)sub_140600970;
    ((Struct_140600210_f3*)(&f3))->callable = &f3;
    return BSPlatform_BSBethesdaPlatform_RequestMessageOfTheDay(g_pBSPlatform_BSBethesdaPlatform, &f3);
}
