// name: Papyrus_Debug_DebugChannelNotify  // src: EXE (Papyrus native registration "Debug"."DebugChannelNotify")
// Debug.DebugChannelNotify(string, string): a console-only feature; the PC build only reports that to the script log.
#include "types/BSScript__Internal__VirtualMachine.h"

extern "C" void sub_140a1f0f0(BSScript__Internal__VirtualMachine* vm /* src: EXE (Papyrus native) */, unsigned int stackId /* src: EXE (Papyrus native) */) {
    vm->PostErrorToLogger_2("DebugChannelNotify is not supported on this platform", stackId, 2);
}
