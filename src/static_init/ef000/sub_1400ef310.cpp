#include "global_names.h"
// name: AutoRegisterFactory_BSUIMessageData_StaticInit  // src: GUESS (confidence: medium) (builds the "BSUIMessageData" fixed string, registers it with MessageDataFactoryManager singleton, an)
// sub_1400ef310: AutoRegisterFactory<BSUIMessageData> static init, atexit(sub_1417b5280)

namespace {
// Struct_1400ef310_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1400ef310_p {
    unsigned char _pad_0[0x8];
    unsigned char factoryMap[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1400ef310_p) == 0x10, "Struct_1400ef310_p layout");
}
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void);  // 140eb1100
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void sub_1417b5280(void);
extern "C" char* MessageDataFactoryManager_GetSingleton(void);  // 14098eb30
extern "C" void BSTScatterTable_Insert_8e860(void* a, void* b, void* c, void* d);  // 14098e860
extern "C" void* DAT_14333b048;
extern "C" char DAT_141a99860[];
extern "C" char DAT_141a99880[];

namespace {
struct Guard {
    char* slot;
    ~Guard() { ((void (*)(char**))BSFixedString_Release)(&slot); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1400ef310() {
    {
        Guard g;
        char** rb = BSFixedString_ctor_b0f90(&g.slot, "BSUIMessageData");
        DAT_14333b048 = AutoRegisterFactory_BSTDerivedCreator_BSUIMessageData_IUIMessageData_BSTCreateFactoryManager_BSFixedString_IUI;
        void* factoryRef = &DAT_14333b048;
        Struct_1400ef310_p* p = (Struct_1400ef310_p*)MessageDataFactoryManager_GetSingleton();
        char inserted;
        BSTScatterTable_Insert_8e860((char*)&p->factoryMap, rb, &factoryRef, &inserted);
        DAT_14333b048 = AutoRegisterCreator_BSUIMessageData_BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_vftable;
    }
    return crt_atexit(sub_1417b5280);
}
