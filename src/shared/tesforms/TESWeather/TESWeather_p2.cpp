// TESWeather: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESWeather.h
#include "types/TESWeather.h"
#include <stdint.h>

namespace {
// Struct_140309540_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140309540_this {
    unsigned char _pad_0[0x28];
    unsigned long long upperCloudTexture;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    unsigned long long horizonCloudTexture;  // 38  src: GUESS (medium)
    unsigned char _pad_40[0x8];
    unsigned long long lowerCloudTexture;  // 48  src: GUESS (medium)
    unsigned char _pad_50[0x210];
    unsigned int cloudColorSunrise;                // 260  src: GUESS (medium)
    unsigned int cloudColorDay;                // 264  src: GUESS (medium)
    unsigned int cloudColorSunset;                // 268  src: GUESS (medium)
    unsigned int cloudColorNight;                // 26C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140309540_this) == 0x270, "Struct_140309540_this layout");
}
typedef uint64_t u64;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned long long* BSFixedString_write(void* self, const char* str);  // 140eb1120
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};
}

// sub_140309540  name: TESWeather::MakeDefault  // src: LE_MAP (?MakeDefault@TESWeather@@QAEXXZ, matched by unique string "Sky?WastelandCloudCloudyUpper01.dds")
// sub_140309540: initializes weather/sky cloud texture paths and default color/parameter fields
void TESWeather::MakeDefault() {
    SKD_FN(140309540);
    this->numCloudLayers = 3;
    // tag 0x65 covers the cloud texture path allocations
    {
        TagScope scope(0x65);
        BSFixedString_write(&((Struct_140309540_this*)this)->upperCloudTexture, "Sky\\WastelandCloudCloudyUpper01.dds");
    }
    {
        TagScope scope(0x65);
        BSFixedString_write(&((Struct_140309540_this*)this)->horizonCloudTexture, "Sky\\WastelandCloudHorizon01.dds");
    }
    {
        TagScope scope(0x65);
        BSFixedString_write(&((Struct_140309540_this*)this)->lowerCloudTexture, "Sky\\WastelandCloudCloudyLower01.dds");
    }
    *(uint8_t*)((char*)this + offsetof(TESWeather, cloudLayerSpeedY[0])) = 0x33;
    *(uint8_t*)&this->cloudLayerSpeedX = 0x33;
    ((Struct_140309540_this*)this)->cloudColorSunrise = 0x5B4B46;
    ((Struct_140309540_this*)this)->cloudColorDay = 0x9B9B9B;
    ((Struct_140309540_this*)this)->cloudColorSunset = 0x6C5953;
    ((Struct_140309540_this*)this)->cloudColorNight = 0x1C140F;
    this->data.windSpeed = 0x33;
    *(uint32_t*)&this->data.transDelta = 0xFFFFFF;
    *(uint32_t*)&this->data.precipitationEndFadeOut = 0x32FF00FF;
    this->data.flags = 0;
    *(uint16_t*)&this->data.windDirection = 0;
    *(uint32_t*)&this->fogData.nightNear = 0x46D9999A;
    *(uint32_t*)&this->fogData.dayNear = 0x46D9999A;
    *(uint32_t*)&this->fogData.nightFar = 0x48200000;
    *(uint32_t*)&this->fogData.dayFar = 0x48200000;
    *(uint32_t*)&this->fogData.nightPower = 0x3F800000;
    *(uint32_t*)&this->fogData.dayPower = 0x3F800000;
    *(uint32_t*)&this->fogData.nightMax = 0x3F800000;
    *(uint32_t*)&this->fogData.dayMax = 0x3F800000;
    this->unk708 = 0x846C66;
    this->skyUpperSunriseColor = 0x846C66;
    this->unk70C = 0x71533E;
    this->unk69C = 0x71533E;
    this->unk710 = 0x846D66;
    this->unk6A0 = 0x846D66;
    this->unk714 = 0x100A05;
    this->unk6A4 = 0x100A05;
    this->unk718 = 0x5F6DB6;
    this->fogNearSunriseColor = 0x5F6DB6;
    this->fogFarSunriseColor = 0x5F6DB6;
    this->unk71C = 0xD19A83;
    this->fogNearDayColor = 0xD19A83;
    this->fogFarDayColor = 0xD19A83;
    this->unk720 = 0x5782A8;
    this->fogNearSunsetColor = 0x5782A8;
    this->fogFarSunsetColor = 0x5782A8;
    this->unk724 = 0x261B0F;
    this->fogNearNightColor = 0x261B0F;
    this->fogFarNightColor = 0x261B0F;
    this->unk6C8 = 0x252212;
    this->unk6CC = 0x857065;
    this->unk6D0 = 0x35221A;
    this->unk6D4 = 0x281C15;
    this->unk6D8 = 0x79A5FF;
    this->unk6DC = 0xCAEDFF;
    this->unk6E0 = 0x499AE2;
    this->unk6E4 = 0x764D34;
    this->unk6E8 = 0x779FF2;
    this->unk6EC = 0xBED9DE;
    this->unk6F0 = 0x9DBDFF;
    this->waterSunriseColor = 0xFFFFFF;
    this->waterDayColor = 0xFFFFFF;
    this->waterSunsetColor = 0xFFFFFF;
    this->waterNightColor = 0xFFFFFF;
    this->moonSunriseColor = 0xFFFFFF;
    this->moonDayColor = 0xFFFFFF;
    this->moonSunsetColor = 0xFFFFFF;
    this->moonNightColor = 0xFFFFFF;
    this->sunGlareSunriseColor = 0xFFFFFF;
    this->sunGlareDayColor = 0xFFFFFF;
    this->sunGlareSunsetColor = 0xFFFFFF;
    this->sunGlareNightColor = 0xFFFFFF;
}
