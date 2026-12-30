// name: BSUIScaleformData_RegisterFactoryCreator  // src: GUESS (confidence: medium) (static-init thunk; fetches MessageDataFactoryManager singleton, registers a keyed creator, then atex)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1400ef3a0: static-init thunk registering BSUIScaleformData factory creator, atexit(dtor).
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void);  // 140eb1100
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void* MessageDataFactoryManager_GetSingleton(void);  // 14098eb30
extern "C" void BSTScatterTable_Insert_8e860(void* self, void* key, void** pv, void* out, unsigned long long state);  // 14098e860
extern "C" void sub_1417b5290(void);
extern "C" char DAT_141a997e8[];
extern "C" char DAT_141a99808[];
extern "C" char DAT_141a99820[];
extern "C" void* DAT_14333b040;

namespace {
struct StrGuard {
    char* p;
    ~StrGuard() { ((void (*)(void*))BSFixedString_Release)(this); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1400ef3a0(void) {
    {
        StrGuard g;
        char* key = (char*)BSFixedString_ctor_b0f90((char**)&g, str_BSUIScaleformData);
        DAT_14333b040 = (void*)AutoRegisterFactory_BSTDerivedCreator_BSUIScaleformData_IUIMessageData_BSTCreateFactoryManager_BSFixedString_I;
        void* factoryRef = (void*)&DAT_14333b040;
        char inserted;
        BSTScatterTable_Insert_8e860((char*)MessageDataFactoryManager_GetSingleton() + 8, key, (void**)&factoryRef, &inserted, 0xFFFFFFFFFFFFFFFEull);
        DAT_14333b040 = (void*)AutoRegisterCreator_BSUIScaleformData_BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_vftable;
    }
    return crt_atexit(sub_1417b5290);
}
