// name: Papyrus_Weather_SetActive  // src: EXE (Papyrus native registration "Weather"."SetActive")
// Thunk: resolves a handle via sub_1401c7d00(a1,a2), then tail-calls sub_140415440(handle,a3,a4,a5).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESWeather.h"
#include "types/Sky.h"
#include "skd_ints.h"
struct Sky;
extern "C" Sky* Sky_GetInstance(void*, void*);  // 1401c7d00
extern "C" void Sky_SetWeather(Sky*, __int64, char, char);  // 140415440

extern "C" void sub_140a63d90(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, s64 handle_id /* src: GUESS (low) */, TESWeather* weather_arg /* src: GUESS (low) */, char flag_a /* src: GUESS (low) */, char flag_b /* src: GUESS (low) */) {
    Sky* handle = (Sky*)(((__int64 (*)(__int64, __int64))Sky_GetInstance)((__int64)self, handle_id));  // src: GUESS (medium)
    Sky_SetWeather(handle, (__int64)weather_arg, flag_a, flag_b);
}
