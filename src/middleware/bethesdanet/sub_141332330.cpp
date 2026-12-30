// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (same inline-or-heap shape as the bnet_std::Functional constructors whose log string names the class)
// locals: src: GUESS (confidence: medium) (named from their use)
// bnet_std::Functional<void(CallbackParams&&)> ctor: inline callable if size>=0x18, else heap-allocate 0x18 bytes
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141332330_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141332330_a3 {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* name;                        // 08  src: GUESS (medium)
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141332330_a3) == 0x18, "Struct_141332330_a3 layout");
}

namespace {
// Struct_141332330_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141332330_v4 {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* name;                        // 08  src: GUESS (medium)
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141332330_v4) == 0x18, "Struct_141332330_v4 layout");
}

struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void DestroyObject_3b740(void*** a);  // 14133b740
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(void* a, unsigned int b);  // 14128c1a0
extern "C" void* bnet_DeleteObject_31e30(void* p);  // 141331e30
extern "C" char DAT_141aefee8[];
extern "C" char DAT_141aeff10[];
extern "C" char DAT_141b58020[];
extern "C" char DAT_141acd8d0[];
extern "C" unsigned int DAT_1420d5024;
extern "C" void* (*DAT_143356368)(unsigned int);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_141332330(void** self, char** functionPtr /* src: GUESS (medium) */, Struct_141332330_a3* object /* src: GUESS (low) */, size_t payloadSize /* src: GUESS (medium) */) {
    Struct_141332330_v4* curObject = (Struct_141332330_v4*)object;
    void (*function)();
    if (payloadSize < 0x18) {
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 0)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)g_bnet_LogCategory_BdkMemory) <= 0)
                bnet_Logger_Log_bnet_BdkMemoryLogT(0, str_bnetStdFunctionalAllocation, 0x18u);
            if (bnet_Logger_GoesToReport(0, g_bnet_LogCategory_BdkMemory))
                bnet_ReportLog_bdk_memory(0, str_bnetStdFunctionalAllocation, 0x18u);
        }
        curObject = (Struct_141332330_v4*)g_bnet_ModDetails_dtor_pItem(0x18);
        curObject->vtbl = bnet_ICopyableCallable_lambda_0a19a9583547489a643c1d25b09011dc_vftable;
        curObject->name = 0;
        curObject->unk10 = 0;
        char* nameText = *functionPtr ? *functionPtr : str_Empty_19;
        BSString_Set_0d710((BSStr*)&curObject->name, nameText, 0);
        curObject->vtbl = bnet_CopyableCallable_lambda_0a19a9583547489a643c1d25b09011dc_vftable;
        function = (void (*)())bnet_DeleteObject_31e30;
    } else {
        object->vtbl = bnet_ICopyableCallable_lambda_0a19a9583547489a643c1d25b09011dc_vftable;
        object->name = 0;
        object->unk10 = 0;
        char* copy = *functionPtr;
        char* textOrEmpty = str_Empty_19;
        if (copy)
            textOrEmpty = copy;
        BSString_Set_0d710((BSStr*)&object->name, textOrEmpty, 0);
        curObject->vtbl = bnet_CopyableCallable_lambda_0a19a9583547489a643c1d25b09011dc_vftable;
        function = (void (*)())DestroyObject_3b740;
    }
    self[1] = (void*)function;
    self[0] = curObject;
    return self;
}
