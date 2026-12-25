// name: BSPlatform::BSBethesdaPlatform::DestroySingleton  // src: GUESS (confidence: medium) (BSPlatform::BSBethesdaPlatform singleton destroy (shutdown, Main::Shutdown) retail calls the singleton's vtable slot 0)
// sub_141251f20 -- BSPlatform::BSBethesdaPlatform singleton destroy (shutdown, sub_140654610)
// Bethesda.net stub: retail calls the singleton's vtable slot 0 (sub_141259b90, flags 0 = no delete: the object lives
// in a static buffer), clears DAT_1431e0138 and tail-jumps to the library's global shutdown sub_1412b4320
// (-> sub_1412ec910). This does the same minus the library shutdown, which has nothing to tear down because the
// library was never initialised (see sub_141252210).
#include "global_names.h"  // global names
extern "C" char* DAT_1431e0138;

extern "C" void sub_141251f20(void) {
    char* p = g_pBSPlatform_BSBethesdaPlatform;
    if (p) {
        (**(void (***)(char*, unsigned))p)(p, 0);
        g_pBSPlatform_BSBethesdaPlatform = 0;
    }
}
