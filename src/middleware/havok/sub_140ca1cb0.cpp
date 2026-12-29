// name: hkAlignSceneToNodeOptions::hkAlignSceneToNodeOptions_140ca1cb0  // src: EXE (constructor, RTTI: sets the vtable of hkAlignSceneToNodeOptions and the reference count)
// sub_140ca1cb0: hkAlignSceneToNodeOptions ctor: set vtable, flags=0x1ffff, init member at +0x20, return this.
#include "types/hkAlignSceneToNodeOptions.h"
#include "global_names.h"
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_141a1b2a0[];

extern "C" hkAlignSceneToNodeOptions* sub_140ca1cb0(hkAlignSceneToNodeOptions* a1) {
    *(unsigned int*)&a1->memSizeAndFlags = 0x1ffff;
    *(void**)a1 = hkAlignSceneToNodeOptions_vftable;
    hkStringPtr_ctor_a76c0((char*)&a1->nodeName);
    return a1;
}
