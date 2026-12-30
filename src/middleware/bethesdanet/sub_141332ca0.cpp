// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (same inline-or-heap shape as the bnet_std::Functional constructors whose log string names the class)
// locals: src: GUESS (confidence: medium) (named from their use)
// bnet_std::Functional copy-constructor: inline-or-heap functor construction from a source functor (sub_141332ca0)
#include "global_names.h"  // global names

namespace {
// Struct_141332ca0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141332ca0_a3 {
    char* unk00;                        // 00
    long long boundTarget;                    // 08  src: GUESS (low)
    long long boundName;                    // 10  src: GUESS (low)
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141332ca0_a3) == 0x20, "Struct_141332ca0_a3 layout");
}

namespace {
// Struct_141332ca0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141332ca0_v4 {
    char* unk00;                        // 00
    long long boundTarget;                    // 08  src: GUESS (low)
    long long boundName;                    // 10  src: GUESS (low)
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141332ca0_v4) == 0x20, "Struct_141332ca0_v4 layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void DestroyObject_3b7d0(void*** a);  // 14133b7d0
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" void* bnet_DeleteObject_32070(void* p);  // 141332070
extern "C" unsigned int DAT_1420d5024;
extern "C" char DAT_141acd8d0[];
extern "C" char DAT_141b58020[];
extern "C" char DAT_141aefe98[];
extern "C" char DAT_141aefec0[];
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" long long* sub_141332ca0(long long* self, long long* source /* src: GUESS (medium) */, Struct_141332ca0_a3* object /* src: GUESS (low) */, unsigned long long size /* src: GUESS (low) */) {
    Struct_141332ca0_v4* curObject = (Struct_141332ca0_v4*)object;
    void* deleter;
    if (size < 0x20) {
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 0)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(unsigned long long)g_bnet_LogCategory_BdkMemory) <= 0)
                bnet_Logger_Log_bnet_BdkMemoryLogT(nullptr, str_bnetStdFunctionalAllocation, 0x20u);
            if (bnet_Logger_GoesToReport(0, g_bnet_LogCategory_BdkMemory))
                bnet_ReportLog_bdk_memory(nullptr, str_bnetStdFunctionalAllocation, 0x20u);
        }
        curObject = (Struct_141332ca0_v4*)g_bnet_ModDetails_dtor_pItem(0x20);
        curObject->unk00 = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_65;
        curObject->boundTarget = *source;
        curObject->boundName = 0;
        curObject->unk18 = 0;
        char* boundCallable = (char*)source[1];
        char* v8 = str_Empty_19;
        if (boundCallable)
            v8 = boundCallable;
        BSString_Set_0d710((BSStr*)&curObject->boundName, v8, 0);
        curObject->unk00 = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_66;
        deleter = (void*)bnet_DeleteObject_32070;
    } else {
        object->unk00 = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_65;
        object->boundTarget = *source;
        object->boundName = 0;
        object->unk18 = 0;
        char* boundCallable = (char*)source[1];
        char* v8 = str_Empty_19;
        if (boundCallable)
            v8 = boundCallable;
        BSString_Set_0d710((BSStr*)&object->boundName, v8, 0);
        curObject->unk00 = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_66;
        deleter = (void*)DestroyObject_3b7d0;
    }
    self[1] = (long long)deleter;
    *self = (long long)curObject;
    return self;
}
