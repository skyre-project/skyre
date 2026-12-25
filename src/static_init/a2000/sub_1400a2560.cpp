// name: InitActorValueCallbackTable  // src: GUESS (confidence: medium) (zeroes a 20-entry table, then stores ~20 function pointers into globals, one being ActorValueChangeC)
// sub_1400a2560 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "global_names.h"  // global names
extern "C" unsigned long long Actor_Update_c6710(unsigned long long, unsigned long long, float, float);  // 1406c6710
extern "C" unsigned long long Actor_CarryWeightModifiedCallback(unsigned long long, unsigned long long, float, float);  // 1406c67c0
extern "C" unsigned long long Actor_HealthModifiedCallback(unsigned long long, unsigned long long, float, float);  // 1406c68a0
extern "C" unsigned long long Actor_UpdateMagicCasters(unsigned long long, unsigned long long, float, float);  // 1406c6ae0
extern "C" unsigned long long TESObjectREFR_Actor_InterruptExpiredCast(unsigned long long, unsigned long long, float, float);  // 1406c6bb0
extern "C" unsigned long long Actor_UpdateExhaustionFlags_Thunk(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 1406c6c30
extern "C" unsigned long long sub_1406c6c40(unsigned long long, unsigned long long, float, float);
extern "C" unsigned long long sub_1406c6cb0(unsigned long long, unsigned long long, float, float);
extern "C" unsigned long long Actor_ParalysisModifiedCallback(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 1406c6dd0
extern "C" unsigned long long sub_1406c6e10(unsigned long long, unsigned long long, unsigned long long, unsigned long long);
extern "C" unsigned long long Actor_InvisibilityModifiedCallback(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 1406c6e30
extern "C" unsigned long long Actor_OnActorValueChanged(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 1406c6e80
extern "C" unsigned long long sub_1406c6ec0(unsigned long long, unsigned long long, unsigned long long, unsigned long long);
extern "C" unsigned long long sub_1406c6ef0(unsigned long long, unsigned long long, unsigned long long, unsigned long long);
extern "C" unsigned long long sub_1406c6f20(unsigned long long, unsigned long long, unsigned long long, unsigned long long);
extern "C" unsigned long long Actor_SendDragonSoulsGainedEvent(unsigned long long, unsigned long long, unsigned long long, float);  // 1406c6f50
extern "C" unsigned long long sub_1406c6f80(unsigned long long, unsigned long long, unsigned long long, unsigned long long);
extern "C" char DAT_143243710[];
extern "C" char DAT_143243718[];
extern "C" char DAT_143243768[];
extern "C" char DAT_143243770[];
extern "C" char DAT_1432437d0[];
extern "C" char DAT_1432437d8[];
extern "C" char DAT_1432437e0[];
extern "C" char DAT_143243808[];
extern "C" char DAT_143243810[];
extern "C" char DAT_143243838[];
extern "C" char DAT_143243848[];
extern "C" char DAT_1432438b8[];
extern "C" char DAT_1432438c0[];
extern "C" char DAT_143243908[];
extern "C" char DAT_143243910[];
extern "C" char DAT_1432439a0[];
extern "C" char DAT_1432439d0[];
extern "C" char DAT_143243b38[];
extern "C" char DAT_143243b40[];
extern "C" char DAT_143243bd8[];

extern "C" unsigned long long sub_1400a2560() {
    unsigned long long rax = 0, rcx = 0, rdx = 0;
    rdx = (unsigned int)(0);
    rax = (unsigned long long)g_Actor_OnActorValueModified_data;
    rcx = (unsigned int)((rdx + 0x14ULL));
L_1400a2570:
    *(unsigned long long*)(rax) = rdx;
    *(unsigned long long*)(rax + 0x8ULL) = rdx;
    *(unsigned long long*)(rax + 0x10ULL) = rdx;
    rax = (rax + 0x40ULL);
    *(unsigned long long*)(rax + -0x28ULL) = rdx;
    *(unsigned long long*)(rax + -0x20ULL) = rdx;
    *(unsigned long long*)(rax + -0x18ULL) = rdx;
    *(unsigned long long*)(rax + -0x10ULL) = rdx;
    *(unsigned long long*)(rax + -0x8ULL) = rdx;
    rcx = rcx - 0x1ULL;
    if ((unsigned long long)rcx != 0) goto L_1400a2570;
    *(unsigned long long*)(rax) = rdx;
    *(unsigned long long*)(rax + 0x8ULL) = rdx;
    *(unsigned long long*)(rax + 0x10ULL) = rdx;
    *(unsigned long long*)(rax + 0x18ULL) = rdx;
    rax = (unsigned long long)Actor_Update_c6710;
    *(unsigned long long*)DAT_143243808 = rax;
    rax = (unsigned long long)Actor_CarryWeightModifiedCallback;
    *(unsigned long long*)DAT_143243810 = rax;
    rax = (unsigned long long)Actor_HealthModifiedCallback;
    *(unsigned long long*)DAT_1432437d0 = rax;
    rax = (unsigned long long)Actor_UpdateMagicCasters;
    *(unsigned long long*)DAT_1432437d8 = rax;
    rax = (unsigned long long)TESObjectREFR_Actor_InterruptExpiredCast;
    *(unsigned long long*)DAT_1432439a0 = rax;
    *(unsigned long long*)DAT_143243910 = rax;
    rax = (unsigned long long)Actor_UpdateExhaustionFlags_Thunk;
    *(unsigned long long*)DAT_1432437e0 = rax;
    rax = (unsigned long long)sub_1406c6cb0;
    *(unsigned long long*)DAT_143243908 = rax;
    rax = (unsigned long long)Actor_ParalysisModifiedCallback;
    *(unsigned long long*)DAT_1432438b8 = rax;
    rax = (unsigned long long)sub_1406c6c40;
    *(unsigned long long*)DAT_143243838 = rax;
    rax = (unsigned long long)sub_1406c6e10;
    *(unsigned long long*)DAT_143243770 = rax;
    *(unsigned long long*)DAT_143243768 = rax;
    rax = (unsigned long long)Actor_InvisibilityModifiedCallback;
    *(unsigned long long*)DAT_1432438c0 = rax;
    rax = (unsigned long long)Actor_OnActorValueChanged;
    *(unsigned long long*)DAT_143243718 = rax;
    rax = (unsigned long long)sub_1406c6ec0;
    *(unsigned long long*)DAT_143243848 = rax;
    rax = (unsigned long long)sub_1406c6ef0;
    *(unsigned long long*)DAT_1432439d0 = rax;
    rax = (unsigned long long)sub_1406c6f20;
    *(unsigned long long*)DAT_143243b40 = rax;
    rax = (unsigned long long)Actor_SendDragonSoulsGainedEvent;
    *(unsigned long long*)DAT_143243b38 = rax;
    rax = (unsigned long long)sub_1406c6f80;
    *(unsigned long long*)DAT_143243bd8 = rax;
    return rax;
}
