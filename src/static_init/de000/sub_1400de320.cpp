// name: AutoRegisterCreator_StaticInit  // src: GUESS (confidence: medium) (inserts name/creator pair into creator hash table via BSTHashMap::Insert, then atexit dtor)
#include "creator_managers.h"

extern "C" void* DAT_14326fb50;
extern "C" auto_register::Creator DAT_1420c5c80;
extern "C" void BSAnimationGraphLoadScrapper_dtor();  // 1417b0a50

extern "C" void sub_1400de320() {
    g_AutoRegisterFactory_BShkbAnimationGraphLoadScrapper_BSTFactoryManager_BSFixedString_BSAnimationGraphLoadScra.Register<creator_managers::AnimationGraphLoadScrappers>(BShkbAnimationGraph_GraphTypeName);
    crt_atexit(BSAnimationGraphLoadScrapper_dtor);
}
