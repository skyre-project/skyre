// name: hkAlignSceneToNodeOptions::hkAlignSceneToNodeOptions  // src: HAVOK_SDK (between matched neighbours of the same object 0.692; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkAlignSceneToNodeOptions::hkAlignSceneToNodeOptions(void))
// sub_140ca1cf0: set hkAlignSceneToNodeOptions vtable, init sub-object at +0x20, return this
#include "types/hkAlignSceneToNodeOptions.h"
#include "global_names.h"
extern "C" char DAT_141a1b2a0[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" hkAlignSceneToNodeOptions* sub_140ca1cf0(hkAlignSceneToNodeOptions* options /* src: GUESS (high) */) {
    *(char**)options = hkAlignSceneToNodeOptions_vftable;
    hkStringPtr_ctor_a77c0((char*)&options->nodeName);
    return options;
}
