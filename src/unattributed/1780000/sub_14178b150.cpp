// name: AtExit_AutoRegisterFactory<BSTDerivedCreator<BGSAIWorldLocationPointRadius,IAIWorldLocation>>_1420b0f70  // src: GUESS (confidence: high) (exit handler: destroys the global AutoRegisterFactory<BSTDerivedCreator<BGSAIWorldLocationPointRadius,IAIWorldLocation>> at 1420b0f70, only its vtable goes back to the one of IBSTCreator<IAIWorldLocation>; class names from RTTI)
// atexit destructor: resets the vptr of the static object at 0x1420b0f70 to its base vtable 0x1418c7880.
#include "global_names.h"  // global names
extern "C" void* DAT_1420b0f70;
extern "C" char DAT_1418c7880[];

extern "C" void sub_14178b150() {
    g_AutoRegisterFactory_BGSAIWorldLocationPointRadius_IAIWorldLocation_BGSAIWorldLocationF = IBSTCreator_IAIWorldLocation_vftable;
}
