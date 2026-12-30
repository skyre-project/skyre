#include "global_names.h"
// name: bnet::Engine::TerminateUserProcessors  // src: GUESS (confidence: medium) (BDK terminate-user-processors; calls vfunc+0x30 on sub-object +0xB7C0 and sets state 3 on success)
// sub_1412feeb0: BDK terminate-user-processors; calls vfunc+0x30 on sub-object +0xB7C0 and sets state 3 on success.

namespace {
// Struct_1412feeb0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412feeb0_a1 {
    unsigned char _pad_0[0xB7C0];
    char* waiter;  // B7C0  src: GUESS (medium)
    unsigned char _pad_B7C8[0x198];
    unsigned int state;  // B960  src: GUESS (medium)
    unsigned char _pad_B964[0x4];
};
static_assert(sizeof(Struct_1412feeb0_a1) == 0xB968, "Struct_1412feeb0_a1 layout");
}
extern "C" unsigned int DAT_143351354;
extern "C" bool bnet_Logger_IsMuted(unsigned int, int);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" void bnet_Log_BDK_Engine_State(int, const char*);  // 1412f8130
extern "C" bool bnet_Logger_GoesToReport(int, unsigned int);  // 14128c1a0
extern "C" void bnet_ReportLog_bdk_engine_state(int, const char*);  // 1412f81b0
extern "C" void bnet_Network_Update(char*);  // 141348180

extern "C" long long sub_1412feeb0(Struct_1412feeb0_a1* self /* src: GUESS (medium) */) {
    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkEngineState, 0)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(unsigned long long)g_bnet_LogCategory_BdkEngineState) <= 0)
            bnet_Log_BDK_Engine_State(0, "BDK Terminating User Processors");
        if (bnet_Logger_GoesToReport(0, g_bnet_LogCategory_BdkEngineState))
            bnet_ReportLog_bdk_engine_state(0, "BDK Terminating User Processors");
    }
    bnet_Network_Update((char*)self);
    long long result = (*(long long (**)(char*))(self->waiter + 0x30))((char*)&self->waiter);
    if ((char)result)
        self->state = 3;
    return result;
}
