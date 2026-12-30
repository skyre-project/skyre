// name: bnet_std::Functional::Functional_Allocate  // src: GUESS (confidence: medium) (bnet_std::Functional copyable-callable construct (small/heap size branch), returns out slot)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412a9960: bnet_std::Functional copyable-callable construct (small/heap size branch), returns out slot.
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" int DAT_1420d5024;
extern "C" void* (*DAT_143356368)(size_t);
extern "C" char DAT_141ad87e8[];
extern "C" char DAT_141ad8810[];
extern "C" char DAT_141acd8d0[];

extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" void* bnet_DeleteObject_a9220(void* p);  // 1412a9220
extern "C" void DestroyObject_b1170(void*** a);  // 1412b1170

extern "C" void** sub_1412a9960(void** self, void** payload /* src: GUESS (low) */, void** buffer /* src: GUESS (medium) */, size_t room /* src: GUESS (medium) */) {
    if (room < 0x10) {
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 0)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)(unsigned int)g_bnet_LogCategory_BdkMemory) <= 0)
                bnet_Logger_Log_bnet_BdkMemoryLogT(nullptr, "bnet_std::Functional - allocation! (%zu)", 0x10u);
            if (bnet_Logger_GoesToReport(0, g_bnet_LogCategory_BdkMemory))
                bnet_ReportLog_bdk_memory(nullptr, "bnet_std::Functional - allocation! (%zu)", 0x10u);
        }
        void** copy = (void**)g_bnet_ModDetails_dtor_pItem(0x10);
        self[0] = copy;
        copy[0] = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_20;
        copy[1] = *payload;
        copy[0] = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_21;
        self[1] = (void*)bnet_DeleteObject_a9220;
        return self;
    } else {
        self[0] = buffer;
        buffer[0] = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_20;
        buffer[1] = *payload;
        self[1] = (void*)DestroyObject_b1170;
        buffer[0] = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_21;
        return self;
    }
}
