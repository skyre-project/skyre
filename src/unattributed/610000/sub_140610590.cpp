// name: MenuTimer::Update  // src: GUESS (confidence: low) (ticks a timer at self+0x70, resets to interval on expiry, queues a lambda via global queue; sole cal)
// sub_140610590: timer tick at a1+0x70 with lambda dispatch via global queue
#include "types/Struct_140610230.h"
#include "global_names.h"  // global names
extern "C" long long BSTimer_GetHighPrecisionTime(void*, long long c);  // 140ce8430: GetHighResTimerTicks
extern "C" long long FrameTimer_Update(void*, long long);  // 140ce36b0: FrameTimer::Update
extern "C" void BSPlatform_BSBethesdaPlatform_Entitlements_List(void*, void*);  // 141253ee0
extern "C" char DAT_1419069a0[];
extern "C" void* DAT_1431e0138;
extern "C" float DAT_1432755e0;
extern "C" float DAT_141b5bdc4;
extern "C" float DAT_141b5be6c;

extern "C" long long sub_140610590(Struct_140610230* self /* src: GUESS (medium) */) {
    long long now = BSTimer_GetHighPrecisionTime(&self->timer[0], 0);  // src: GUESS (medium)
    long long ret = FrameTimer_Update(&self->timer[0],  // src: GUESS (low)
                                      (double)(now - (long long)self->unk80) / (double)g_fTimerTicksPerMs);  // src: GUESS (medium)
    float timer = self->expireTime;  // src: GUESS (medium)
    if (timer > 0.0f) {
        ret = self->elapsedMilliseconds;
        if (timer <= (float)((float)(long long)(unsigned int)ret * kFloat_0p001)) {
            // timer expired: mark it stopped (-1.0f), then queue the callback
            *(unsigned int*)&self->expireTime = 0xBF800000u;
            void* lambdaArgs[9];  // src: GUESS (low)
            lambdaArgs[0] = std_BSEntitlement_BSTArrayHeapAllocator_Ref_vftable;
            lambdaArgs[7] = lambdaArgs;
            lambdaArgs[1] = self;
            BSPlatform_BSBethesdaPlatform_Entitlements_List(g_pBSPlatform_BSBethesdaPlatform, lambdaArgs);
            ret = self->elapsedMilliseconds;
            // re-arm the timer with the next interval
            self->expireTime = (float)((float)(long long)(unsigned int)ret * kFloat_0p001) + kFloat_5_copy2;
        }
    }
    return ret;  // src: GUESS (low)
}
