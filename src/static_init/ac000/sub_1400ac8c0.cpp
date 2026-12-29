// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (guard flag once-init, stores global object ptr, then calls atexit with sub_1417a0750 as destructor)
// sub_1400ac8c0 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "global_names.h"  // global names
extern "C" unsigned long long crt_atexit(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 1415a7930
extern "C" unsigned long long IExplosionFactory_dtor_a0750(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 1417a0750
extern "C" char DAT_1420b9438[];
extern "C" char DAT_143252940[];
extern "C" char DAT_143252948[];
extern "C" char DAT_143252950[];

extern "C" unsigned long long sub_1400ac8c0() {
    unsigned long long r8 = 0, r9 = 0, rax = 0, rcx = 0, rdx = 0;
    if ((unsigned char)*(unsigned char*)g_ConcreteExplosionFactory_Explosion_0_delete_flag != (unsigned char)0x0u) goto L_1400ac8db;
    *(unsigned long long*)g_ConcreteExplosionFactory_Explosion_0_delete_ptr = 0x0ULL;
    *(unsigned char*)g_ConcreteExplosionFactory_Explosion_0_delete_flag = 0x1u;
L_1400ac8db:
    rax = (unsigned long long)g_ConcreteExplosionFactory_Explosion_0;
    rcx = (unsigned long long)IExplosionFactory_dtor_a0750;
    *(unsigned long long*)g_pConcreteExplosionFactory = rax;
    return crt_atexit(rcx, rdx, r8, r9);
}
