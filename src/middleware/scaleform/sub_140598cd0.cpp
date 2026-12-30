// name: MissingContent_SendListenerEvent  // src: GUESS (confidence: low) (builds an event record with a number and two empty texts and sends it to the listeners)
#include <intrin.h>
// Builds two BSString temps from globals, calls sub_1405971f0, then frees the scrap block if allocated.
#include <stdint.h>
#include "global_names.h"  // global names

struct BSStr {
    char* p;
    int n;
    int pad;
};

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void BSPlatform_DispatchListenerEvent(unsigned code, void* arg2, unsigned arg3);  // 1415bb460
extern "C" __int64 NotifyContentInstallResult(void* self, int flag);  // 1405971f0

extern "C" int DAT_143210f88;
extern "C" int DAT_143210f8c;
extern "C" char* DAT_143210f90;
extern "C" char* DAT_143210fa0;
extern "C" char DAT_141b58020[];

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" __int64 sub_140598cd0(int flag /* src: GUESS (medium) */) {
    void* blk[3] = {0, 0, 0};
    BSPlatform_DispatchListenerEvent(0x18, &blk[0], 0);
    // retail: ONE record at rsp+0x40 {u32 a, u32 b, BSString +8, BSString +0x18}; sub_1405971f0 reads 0x20 through recordFields
    struct {
        unsigned v8[2];
        BSStr s1;
        BSStr s2;
    } rec8;
    unsigned* recordFields = rec8.v8;
    recordFields[0] = g_BSPlatform_ContentId_3;
    recordFields[1] = g_InitializeGlobalState_int;
    BSStr& s1 = rec8.s1;
    s1.p = 0;
    s1.n = 0;
    s1.pad = 0;
    const char* src1 = g_InitializeGlobalState_data_2 ? g_InitializeGlobalState_data_2 : str_Empty_19;
    BSString_Set_0d710(&s1, src1, 0);
    BSStr& s2 = rec8.s2;
    s2.p = 0;
    s2.n = 0;
    s2.pad = 0;
    const char* src2 = g_InitializeGlobalState_data_3 ? g_InitializeGlobalState_data_3 : str_Empty_19;
    BSString_Set_0d710(&s2, src2, 0);
    __int64 result = NotifyContentInstallResult(recordFields, flag);
    char* blockStart = (char*)blk[0];
    if (blockStart) {
        if ((((unsigned long long)blk[2] - (unsigned long long)blk[0]) & ~7ULL) >= 0x1000) {
            blockStart = *(char**)((char*)blk[0] - 8);
            if ((unsigned long long)((char*)blk[0] - blockStart - 8) > 0x1F)
                __debugbreak();
        }
        ((void (*)(char*))operator_delete_sized)(blockStart);
        return result;
    }
    return result;
}
