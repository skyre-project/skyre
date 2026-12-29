// name: BGSWaterAudio::UpdateExteriorAutoWaterAudio  // src: LE_MAP (?UpdateExteriorAutoWaterAudio@BGSWaterAudio@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140523470: the sound of rivers, lakes and the sea. Each frame one point of a grid around the listener is looked at; the points on water are kept. There
// are two sounds in the middle of them, one with a direction and one from everywhere: the more water, the more of the second.
// locals: src: GUESS (confidence: high) (named from their use)
#include <float.h>
#include <intrin.h>
#include "types/BGSSoundDescriptorForm.h"
#include "types/TES.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectLAND.h"
#include "types/TESWaterForm.h"
#include "types/TESWorldSpace.h"
#include "global_names.h"  // global names

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_1418e4030[];
extern "C" char DAT_1420b3638[];  // the sound from where the water is (BSSoundHandle)
extern "C" char DAT_1420b3648[];  // the sound from everywhere
extern "C" char DAT_1420b3660[];  // the points on water: a BSTSmallArray; the next two are parts of it
extern "C" char DAT_1420b3668[];
extern "C" unsigned DAT_1420b3610;
extern "C" unsigned DAT_1420b36d8;
extern "C" unsigned DAT_1420b35f8;
extern "C" unsigned short DAT_1420b3628;
extern "C" float DAT_1420b35c8;
extern "C" unsigned DAT_143203fb0;  // the point of the grid whose turn it is: x
extern "C" unsigned DAT_143203fb4;  // .. and y
extern "C" long long DAT_143203fa8;  // which sound it is
extern "C" unsigned char DAT_143203fb8;  // is it on?
extern "C" float DAT_143203fc0;  // where the sounds were last (a NiPoint3)
extern "C" TES* DAT_1432303b8;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" unsigned long long TES_GetWorldSpace(char* a);  // 1401a2610
extern "C" void EndSoundsIfPlaying();  // 140524560
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" float* BSAudioManager_GetListenerPosition(unsigned long long a);  // 140cccf30
extern "C" char* TESWorldSpace_GetCellFromWorldCoord(TESWorldSpace* ws, float* pos);  // 14030e8d0
extern "C" bool TESWaterForm_GetSoundDirectional(char* a);  // 140306fc0
extern "C" float TESObjectCELL_GetExteriorWaterHeight(char* cell);  // 1402bee00
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char** BSTArray_NiPoint3_BSTSmallArrayHeapAllocator_108_RemoveFast(char* self, char** outIter, char** elemPtr);  // 140524890: takes a point out; gives the next
extern "C" bool BSSoundHandle_IsValid(void* self);  // 140cc9730
extern "C" void BSAudioManager_GetSoundHandleByNumericID(char* self, void* out, unsigned a, unsigned b);  // 140ccb0e0
extern "C" char BSSoundHandle_SetStaticAttenuation(void* self, unsigned short a2);  // 140cc9940
extern "C" bool BSSoundHandle_SetPosition_c99c0(void* p, float a, float b, float c);  // 140cc99c0
extern "C" char BSSoundHandle_SetVolume(void* self, float volume);  // 140cc9850
extern "C" bool BSSoundHandle_IsPlaying(void* p);  // 140cc96e0
extern "C" unsigned BSAudioUtil_ClampFadeTimeSeconds(float x);  // 140cd4860
extern "C" char BSSoundHandle_FadeInPlay(void* self, unsigned short a2);  // 140cc9e90

namespace {

typedef clib::NiPoint3 Point3;

struct MemoryTag {
    unsigned old;
    __forceinline explicit MemoryTag(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~MemoryTag() { core1_tlsAllocTag = old; }
};

struct WaterPoints {
    static __forceinline int State() { return *(const int*)g_BGSWaterAudio_data; }  // the capacity, negative while the points are in the array itself
    static __forceinline Point3* Begin() { return State() >= 0 ? *(Point3**)g_BGSWaterAudio_UpdateExteriorAutoWaterAudio_pPoint3 : (Point3*)g_BGSWaterAudio_UpdateExteriorAutoWaterAudio_pPoint3; }
    static __forceinline Point3* End() { return g_InitStaticRecordAndUpdate_BSTArrayBase ? Begin() + g_InitStaticRecordAndUpdate_BSTArrayBase : nullptr; }
    static __forceinline Point3* Remove(Point3* point) {
        char *next, *removed = (char*)point;
        return *(Point3**)BSTArray_NiPoint3_BSTSmallArrayHeapAllocator_108_RemoveFast(g_BGSWaterAudio_data, &next, &removed);
    }
    static __forceinline void Add(const Point3& point) {
        struct {
            const void* vtable;
            void* array;
        } allocator = {vtbl_1418e4030, g_BGSWaterAudio_data};
        const unsigned index = BSTArrayBase_AddUninitialized(&g_InitStaticRecordAndUpdate_BSTArrayBase, &allocator, (unsigned)State() & 0x7FFFFFFF, sizeof(point));
        if (index != 0xFFFFFFFF) Begin()[index] = point;
    }
};

struct LandPlace {  // what TESObjectLAND says about a place
    unsigned char _pad_0[0x18];
    int quad;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x14];
    long long unk30;
    int unk38;
    int triangle;  // 3C  src: GUESS (medium)
    unsigned char _pad_40[0x10];
};

// The height of the land at the place; false if there is none, or if it isn't under water.
__forceinline bool IsUnderWater(TESObjectCELL* cell, Point3* place) {
    TESObjectLAND* const land = (TESObjectLAND*)cell->GetLand();
    LandPlace where;
    where.unk30 = 0;
    where.unk38 = 0;
    if (!land || !(unsigned char)land->GetCoordData((float*)&where, &place->x, 0)) return false;
    if (!land->GetLandHeight(where.quad, where.triangle, &place->z)) return false;
    return !(place->z > TESObjectCELL_GetExteriorWaterHeight((char*)cell));
}

__forceinline TESObjectCELL* CellAt(TESWorldSpace* world, Point3* place) { return (TESObjectCELL*)TESWorldSpace_GetCellFromWorldCoord(world, &place->x); }

__forceinline void LookAtOnePoint(TESWorldSpace* world, TESObjectCELL* cell, const Point3& listener, float radius, BGSSoundDescriptorForm* sound) {
    const float step = radius * 2.0f / (float)(unsigned)(uWaterAudioAxisSamplePoints_Audio - 1);
    Point3 place;
    place.y = (float)uiCurrYSample * step - radius + listener.y;
    place.x = (float)uiCurrXSample * step - radius + listener.x;
    place.z = FLT_MAX;
    if (!cell->IsPointInCellExterior(&place.x)) cell = CellAt(world, &place);
    const unsigned char kHasWater = 1 << 1;  // src: COMMONLIB (TESObjectCELL::Flag)
    if (!cell || !(*(const unsigned char*)&cell->cellFlags & kHasWater)) return;
    if (IsUnderWater(cell, &place)) WaterPoints::Add(place);
    if (g_BGSWaterAudio_UpdateExteriorAutoWaterAudio_qword == (long long)sound) return;
    EndSoundsIfPlaying();
    g_BGSWaterAudio_UpdateExteriorAutoWaterAudio_qword = (long long)sound;
}

// The middle of the points. Those that are too far away now are forgotten, and the farthest one if there are more than needed.
__forceinline Point3 MiddleOfWater(const Point3& listener, float radius, Point3* farthest) {
    const float count = (float)g_InitStaticRecordAndUpdate_BSTArrayBase;
    float largest = FLT_MIN;  // squared, as the other distances
    Point3 sum = {NiPoint3_ZERO, g_HighProcessData_ctor_float, g_HighProcessData_ctor_float_2};
    for (Point3* point = WaterPoints::Begin(); point != WaterPoints::End();) {
        const float dy = listener.y - point->y, dx = listener.x - point->x, dz = listener.z - point->z;
        const float distance = dy * dy + dx * dx + dz * dz;
        if (distance > largest) {
            farthest = point;
            largest = distance;
        }
        sum.x += point->x;
        sum.y += point->y;
        sum.z += point->z;
        if (distance > radius * radius)
            point = WaterPoints::Remove(point);
        else
            ++point;
    }
    if (g_InitStaticRecordAndUpdate_BSTArrayBase > uWaterAudioSamplePointsToUse_Audio) WaterPoints::Remove(farthest);
    const float part = 1.0f / count;
    return {sum.x * part, sum.y * part, sum.z * part};
}

__forceinline void FadeIn(char* handle) {
    if (!BSSoundHandle_IsPlaying(handle)) BSSoundHandle_FadeInPlay(handle, (unsigned short)BSAudioUtil_ClampFadeTimeSeconds(fWaterAudioFadeInSeconds_Audio));
}

__forceinline void PlayAt(Point3 middle, BGSSoundDescriptorForm* sound, bool flows) {
    char *const fromWater = hAWSound, *const fromEverywhere = hAWSound2D;
    const unsigned kUnk1 = 1, kUnk6 = 6;  // src: GUESS (low)
    Point3& last = *(Point3*)&g_BGSWaterAudio_UpdateExteriorAutoWaterAudio_float;
    if (BSSoundHandle_IsValid(fromWater) || !flows)
        middle = {(middle.x + last.x) * 0.5f, (middle.y + last.y) * 0.5f, (middle.z + last.z) * 0.5f};  // no jumps
    else
        BSAudioManager_GetSoundHandleByNumericID((char*)BSAudioManager_GetSingleton_ca610(), fromWater, sound->formID, kUnk1);
    if (!BSSoundHandle_IsValid(fromEverywhere)) {
        BSAudioManager_GetSoundHandleByNumericID((char*)BSAudioManager_GetSingleton_ca610(), fromEverywhere, sound->formID, kUnk6);
        if (flows) BSSoundHandle_SetStaticAttenuation(fromEverywhere, uWaterAudioAmbientAttenuation_Audio);
    }
    BSSoundHandle_SetPosition_c99c0(fromWater, middle.x, middle.y, middle.z);
    BSSoundHandle_SetPosition_c99c0(fromEverywhere, middle.x, middle.y, middle.z);
    last = middle;
    const float amount = (float)g_InitStaticRecordAndUpdate_BSTArrayBase / (float)(unsigned)(uWaterAudioAxisSamplePoints_Audio * 2);
    BSSoundHandle_SetVolume(fromEverywhere, amount);
    BSSoundHandle_SetVolume(fromWater, 1.0f - amount);
    FadeIn(fromWater);
    FadeIn(fromEverywhere);
}

}  // namespace

extern "C" void sub_140523470() {
    const MemoryTag tag(0x2C);
    TESWorldSpace* const world = (TESWorldSpace*)TES_GetWorldSpace((char*)g_tes);
    if (!bExtWaterAudEnabled || g_tes->interiorCell || !world) {
        EndSoundsIfPlaying();
        return;
    }
    Point3& listener = *(Point3*)BSAudioManager_GetListenerPosition(BSAudioManager_GetSingleton_ca610());
    TESObjectCELL* const cell = CellAt(world, &listener);
    TESWaterForm* const water = cell ? (TESWaterForm*)cell->GetWaterType() : nullptr;
    BGSSoundDescriptorForm* const sound = water ? water->waterSound : nullptr;
    if (!sound) return;
    const float radius = sound->BGSSoundDescriptorForm::GetMaxAudibleDistance();  // used as a distance here
    const bool flows = TESWaterForm_GetSoundDirectional((char*)water);
    LookAtOnePoint(world, cell, listener, radius, sound);
    if (g_InitStaticRecordAndUpdate_BSTArrayBase)
        PlayAt(MiddleOfWater(listener, radius, (Point3*)(size_t)flows), sound, flows);  // the last is retail's: a register that wasn't set yet
    else
        EndSoundsIfPlaying();
    uiCurrXSample = (uiCurrXSample + 1) % uWaterAudioAxisSamplePoints_Audio;
    if (uiCurrXSample == 0) uiCurrYSample = (uiCurrYSample + 1) % uWaterAudioAxisSamplePoints_Audio;
}
