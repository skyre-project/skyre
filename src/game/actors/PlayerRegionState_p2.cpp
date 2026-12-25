// PlayerRegionState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PlayerRegionState.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with PlayerRegionState.cpp.
#include "types/TESWeather.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESRegion.h"
#include "types/TESForm.h"
#include "types/PlayerRegionState.h"
#include <stddef.h>
#include "global_names.h"  // global names
struct TESForm;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e2098[];
extern "C" char DAT_1420e4a30[];

// sub_140779a10  name: PlayerRegionState::LoadGame  // src: LE_MAP (?LoadGame@PlayerRegionState@@QAEXPAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void PlayerRegionState::LoadGame(BGSLoadGameBuffer* buffer /* src: GUESS (medium) save buffer read via sub_140637ab0 */) {
    SKD_FN(140779a10);
    unsigned int formKey;  // src: GUESS (medium) key read from buffer via sub_140637ab0
    TESForm* form;  // src: GUESS (medium) form resolved from formKey
    TESWeather* weather;  // src: GUESS (medium) RTDynamicCast result for the weather type
    TESRegion* region;  // src: GUESS (medium) region linked to the weather
    formKey = 0;
    buffer->ReadTag3((int*)&formKey);
    form = TESForm_GetFormByNumericID(formKey);
    this->lastKnownWeatherRegion = (TESRegion*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESRegion_TypeDescriptor, 0);
    formKey = 0;
    buffer->ReadTag3((int*)&formKey);
    form = TESForm_GetFormByNumericID(formKey);
    weather = (TESWeather*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESWeather_TypeDescriptor, 0);
    region = this->lastKnownWeatherRegion;
    if (region) {
        if (weather)
            region->SetCurrentWeather(weather);  // TESRegion::SetCurrentWeather
    }
}
