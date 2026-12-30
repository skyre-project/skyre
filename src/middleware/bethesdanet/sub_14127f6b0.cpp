// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' (its allocation log names the class); constructor from what the code does)
// locals: src: GUESS (confidence: medium) (named from their use)
// bnet_std::Functional small/large-buffer copy-construct of lambda holder (size-dispatched)
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_14127f6b0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14127f6b0_a3 {
    void* unk00;                        // 00
    unsigned char captured[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14127f6b0_a3) == 0x10, "Struct_14127f6b0_a3 layout");
}

namespace {
// Struct_14127f6b0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14127f6b0_v4 {
    void* unk00;                        // 00
    unsigned char captured[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14127f6b0_v4) == 0x10, "Struct_14127f6b0_v4 layout");
}

extern "C" char DAT_141ad1b70[];
extern "C" char DAT_141ad1b98[];
extern "C" unsigned int DAT_1420d5024;
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void std_function_Reset_move_85900(void* self, void* other);  // 141285900
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(void* a, unsigned int b);  // 14128c1a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void DestroyObject_84e50(void*** a);  // 141284e50
extern "C" void* bnet_DeleteObject_7f300(void* p);  // 14127f300

namespace {
struct SubMember {
    char pad[0x38];
    long long zeroField;
    __forceinline SubMember(char* src) : zeroField(0) {
        std_function_Reset_move_85900(this, src);
    }
    __forceinline ~SubMember() {}
};

struct LambdaPayload {
    long long f0;
    unsigned int f8;
    int padC;
    SubMember sub;
    __forceinline LambdaPayload(char* a2) : f0(*(long long*)a2), f8(*(unsigned int*)(a2 + 8)), sub(a2 + 0x10) {}
    __forceinline ~LambdaPayload() {}
};
}

extern "C" void** sub_14127f6b0(void** self, char* captured /* src: GUESS (low) */, Struct_14127f6b0_a3* object /* src: GUESS (low) */, unsigned long long roomSize /* src: GUESS (low) */) {
    Struct_14127f6b0_v4* curObject = (Struct_14127f6b0_v4*)object;
    void* deleter;
    if (roomSize >= 0x58) {
        object->unk00 = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_3;
        ::new ((char*)&object->captured) LambdaPayload(captured);
        curObject->unk00 = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_4;
        deleter = (void*)DestroyObject_84e50;
    } else {
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 0)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkMemory) <= 0)
                bnet_Logger_Log_bnet_BdkMemoryLogT(0, "bnet_std::Functional - allocation! (%zu)", 0x58u);
            if (bnet_Logger_GoesToReport(0, g_bnet_LogCategory_BdkMemory))
                bnet_ReportLog_bdk_memory(0, "bnet_std::Functional - allocation! (%zu)", 0x58u);
        }
        curObject = (Struct_14127f6b0_v4*)g_bnet_ModDetails_dtor_pItem(0x58);
        curObject->unk00 = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_3;
        ::new ((char*)&curObject->captured) LambdaPayload(captured);
        curObject->unk00 = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_4;
        deleter = (void*)bnet_DeleteObject_7f300;
    }
    self[1] = deleter;
    *self = curObject;
    return self;
}
