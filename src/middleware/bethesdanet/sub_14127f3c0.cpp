// name: bnet_std::Functional::CopyableCallable::CopyInto_14127f3c0  // src: GUESS (confidence: medium) (makes the callable in the given buffer when it is large enough, else on the heap with a warning)
// sub_14127f3c0: bnet_std::Functional CopyableCallable ctor (inline vs heap-allocated, size threshold 0x10)
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void bnet_DeleteObject_7f240();  // 14127f240
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" void DestroyObject_84e20(void*** a);  // 141284e20
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" char DAT_141ad1c38[];
extern "C" unsigned int DAT_1420d5024;
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" void** sub_14127f3c0(void** outSlot /* src: GUESS (medium) */, long long unusedArg /* src: GUESS (low) */, void** out /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    if (room < 0x10) {
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 0)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkMemory) <= 0)
                bnet_Logger_Log_bnet_BdkMemoryLogT(nullptr, "bnet_std::Functional - allocation! (%zu)", 0x10);
            if (bnet_Logger_GoesToReport(0, g_bnet_LogCategory_BdkMemory))
                bnet_ReportLog_bdk_memory(nullptr, "bnet_std::Functional - allocation! (%zu)", 0x10);
        }
        void** p = (void**)g_bnet_ModDetails_dtor_pItem(0x10);
        *outSlot = p;
        *p = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_5;
        outSlot[1] = (void*)bnet_DeleteObject_7f240;
        return outSlot;
    }
    *outSlot = out;
    outSlot[1] = (void*)DestroyObject_84e20;
    *out = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_5;
    return outSlot;
}
