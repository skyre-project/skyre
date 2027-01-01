// TESWeatherList -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/TESWeatherList.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESRegionDataWeather;  // classhdr: method type
struct Struct_14030a1c0;  // classhdr: method type
struct TESWeather;  // classhdr: method type
struct TESFile;  // classhdr: method type
struct TESClimate;  // classhdr: method type
struct TESWeatherList {
    __declspec(noinline) TESRegionDataWeather* Construct();           // sub_14030a150
    __declspec(noinline) long long Destruct() noexcept;                    // sub_14030a190
    SKD_METHOD void CopyComponent(Struct_14030a1c0* srcList /* src: GUESS (medium) */, char clearDest /* src: GUESS (low) */); // sub_14030a1c0
    SKD_METHOD __int64* FlushList();                    // sub_14030a310
    __declspec(noinline) TESWeather* GetRandomWeather();          // sub_14030a3c0
    static SKD_METHOD void LoadWeatherListChunk(void* list__p, TESFile* file /* src: GUESS (medium) */, TESClimate* ctx /* src: GUESS (low) */); // sub_14030a5d0
    SKD_METHOD long long GetWeatherOfType(char bitIndex /* src: GUESS (high) */); // sub_14030a500
    SKD_METHOD bool UsesWeather(TESWeather* key /* src: GUESS (medium) */); // sub_14030a580
    SKD_METHOD void ClearLinkedNodes();                 // sub_14030a880
};
