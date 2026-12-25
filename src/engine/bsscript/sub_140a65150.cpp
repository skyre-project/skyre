// name: Papyrus_Weather_GetCurrentWeatherTransition  // src: EXE (Papyrus native registration "Weather"."GetCurrentWeatherTransition")
// sub_140a65150: forwards to sub_1401c7d00 and returns the float at result+0x1B8.
#include "types/Sky.h"
#include "types/BSScript__Internal__VirtualMachine.h"
struct Sky;

// Opaque_140a65150_arg1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a65150_arg1;
extern "C" Sky* Sky_GetInstance(void*, void*);  // 1401c7d00

extern "C" float sub_140a65150(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a65150_arg1* arg1 /* src: GUESS (low) */) {
    typedef char* (*fn_t)();
    Sky* sky = (Sky*)((fn_t)Sky_GetInstance)();  // src: GUESS (medium) (returned by Sky::GetInstance)
    return sky->currentWeatherPct;
}
