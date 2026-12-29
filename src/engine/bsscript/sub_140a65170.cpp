// name: Papyrus_Weather_GetOutgoingWeather  // src: EXE (Papyrus native registration "Weather"."GetOutgoingWeather")
// Sky::GetSingleton is sub_1401c7d00; the result's field at +0x50 is returned.
#include "types/TESWeather.h"
struct Sky;
extern "C" Sky* Sky_GetInstance(void*, void*);  // 1401c7d00
extern "C" TESWeather* sub_140a65170(long long firstLong /* src: GUESS (low) */, long long secondLong /* src: GUESS (low) */) { return (TESWeather*)(*(long long*)((char*)((void* (*)(long long, long long))Sky_GetInstance)(firstLong, secondLong) + 0x50)); }
