// name: Papyrus_Weather_GetCurrentWeather  // src: EXE (Papyrus native registration "Weather"."GetCurrentWeather")
// sub_140a65130: return *(u64*)(sub_1401c7d00(a1, a2) + 0x48)
#include "types/TESWeather.h"
#include "types/Sky.h"
#include "types/BSScript__Internal__VirtualMachine.h"
struct Sky;

// Opaque_140a65130_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a65130_arg;
extern "C" Sky* Sky_GetInstance(void*, void*);  // 1401c7d00

typedef char* (*sub_1401c7d00_fn)(void*, void*);

extern "C" TESWeather* sub_140a65130(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a65130_arg* arg /* src: GUESS (low) */) {
    // Sky::GetSingleton(ctx, arg) returns a singleton; the u64 at +0x48 is read from it.
    Sky* sky /* src: GUESS (medium) */ = (Sky*)((sub_1401c7d00_fn)Sky_GetInstance)(self, arg);
    return (TESWeather*)(sky->currentWeather);
}
