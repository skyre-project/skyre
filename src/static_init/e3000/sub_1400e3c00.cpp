// name: InitGlobalObject_e3000  // src: GUESS (confidence: low) (TLS-guarded one-time init zeroes a 0xE0 global, sets vtable, registers atexit dtor)
#include "creator_managers.h"

extern "C" void* DAT_143273ac8;
extern "C" auto_register::Creator DAT_1420cc320;
extern "C" char DAT_141a20800[];
extern "C" void sub_1417b0e60();

extern "C" void sub_1400e3c00() {
    g_AutoRegisterFactory_BSTDerivedCreator_BSNullImplAudio_BSAudio_BSTCreateFactoryManager_BSFixedStringCI_BSAudi.Register<creator_managers::AudioImplementations>(DAT_143273ac8);
    g_AutoRegisterFactory_BSTDerivedCreator_BSNullImplAudio_BSAudio_BSTCreateFactoryManager_BSFixedStringCI_BSAudi.vftable = AutoRegisterCreator_BSNullImplAudio_BSTCreateFactoryManager_BSFixedStringCI_BSAudio_4_vftable;
    crt_atexit(sub_1417b0e60);
}
