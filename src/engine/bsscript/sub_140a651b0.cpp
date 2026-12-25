// name: Papyrus_Weather_ReleaseOverride  // src: EXE (Papyrus native registration "Weather"."ReleaseOverride")
// sub_140a651b0: calls sub_1401c7d00 and tail-jumps to sub_1404155f0 with its result.
#include "types/Sky.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "skd_ints.h"
struct Sky;
extern "C" Sky* Sky_GetInstance(void*, void*);  // 1401c7d00
extern "C" void Sky_ReleaseWeatherOverride(Sky* sky /* src: GUESS (medium) */);  // 1404155f0

extern "C" void sub_140a651b0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, s64 unusedArg2 /* src: GUESS (low) */) {
    // Result of Sky::GetInstance is forwarded unchanged to the callee.
    Sky* sky = (Sky*)reinterpret_cast<char* (*)()>(Sky_GetInstance)();  // src: GUESS (medium)
    Sky_ReleaseWeatherOverride(sky);
}
