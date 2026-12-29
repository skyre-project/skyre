#include "global_names.h"
// name: InitAddItemFunctorStatic  // src: GUESS (confidence: low) (static initializer storing a vtable in a global, setting size 20, then registering it for finalizati)
// sub_1417af5b0: store AddItemFunctor delayed-factory vtable into DAT_1420bcc20, init with 20, then finalize.
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** a);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int i);  // 1409b29d0
extern "C" void* DAT_1420bcc20;
extern "C" char vtbl_1419a7f88[];

extern "C" void** sub_1417af5b0() {
    g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_AddItemFunctor_20 = (void*)vtbl_1419a7f88;
    SkyrimScript_DelayFunctorFactory_UnregisterFactory(0x14);
    SkyrimScript_DelayFunctorFactory_dtor((void**)&g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_AddItemFunctor_20);
    return 0;
}
