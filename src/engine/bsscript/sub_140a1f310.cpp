// name: Papyrus_Debug_GetConfigName  // src: EXE (Papyrus native registration "Debug"."GetConfigName")
// sub_140a1f310: gives the waiting script the name of this build of the game as a text.
#include "script_arguments.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "skd_ints.h"
extern "C" void sub_140eac4b0(void*);
extern "C" char sub_140a1f310(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned int index /* src: GUESS (low) */, script::StaticFunctionTag*) throw(...) {
    self->ReturnFromLatent(index, &script::PackText(script::TextCopy(((const char* (*)(void*))sub_140eac4b0)(self)).Get()));
    return 1;
}
