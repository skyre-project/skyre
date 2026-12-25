// name: Papyrus_Weather_FindWeather  // src: EXE (Papyrus native registration "Weather"."FindWeather")
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Sky.h"
struct Sky;
extern "C" Sky* Sky_GetInstance(void*, void*);  // 1401c7d00
extern "C" long long Sky_FindWeatherOfType(Sky*, unsigned int);  // 140416bd0

// sub_140a65110: forwards (a1,a2,a3) through sub_1401c7d00 (Sky::GetInstance per known names), then tail-calls sub_140416bd0(result, a4).
extern "C" long long sub_140a65110(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, long long arg2 /* src: GUESS (low) */, long long arg3 /* src: GUESS (low) */, unsigned int arg4 /* src: GUESS (low) */) {
    Sky* callResult = (Sky*)(((long long (*)(long long, long long, long long))Sky_GetInstance)((long long)self, arg2, arg3));  // src: GUESS (medium)
    return Sky_FindWeatherOfType(callResult, arg4);
}
