// name: BSGraphics::State::Reset  // src: GUESS (confidence: low) (releases ref-counted globals, zeroes flags, refills constant table, returns argument)
// Releases ref-counted globals, initializes the 3-entry table and constant globals; returns its argument.
#include <stddef.h>
#include <windows.h>
#include <intrin.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_1414eccd0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414eccd0_entry {
    unsigned char _pad_0[0x8];
    unsigned int blue;                 // 08  src: GUESS (medium)
    unsigned char secondColor[0x8];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int secondBlue;                 // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_1414eccd0_entry) == 0x18, "Struct_1414eccd0_entry layout");
}

extern "C" char DAT_1433d3dd0[];
extern "C" char DAT_1433d3e60[];
extern "C" unsigned char byte_1433d3d11;
extern "C" unsigned char DAT_1433d3d10;
extern "C" unsigned char byte_1433d3d12;
extern "C" unsigned char byte_1433d3d13;
extern "C" unsigned char byte_1433d3d26;
extern "C" unsigned char DAT_1433d3d27;
extern "C" unsigned char DAT_1420d6970;
extern "C" unsigned char DAT_1420d69cc;
extern "C" unsigned long long DAT_1433d3d08;
extern "C" unsigned long long DAT_1433d3d28;
extern "C" unsigned long long DAT_1433d40a0;
extern "C" unsigned int dword_1433d3d18;
extern "C" unsigned long long DAT_1420d6908;
extern "C" unsigned long long DAT_1420d6910;
extern "C" unsigned long long DAT_1420d6918;
extern "C" unsigned long long qword_1433d3e60;
extern "C" char DAT_1433d3f10[];
extern "C" unsigned long long DAT_1420cee50;
extern "C" unsigned int DAT_1420cee58;
extern "C" char DAT_1420ceee0[];
extern "C" char DAT_14331c480[];
extern "C" char DAT_14331c490[];
extern "C" unsigned int DAT_14331c4a0;
extern "C" char DAT_1420d6978[];
extern "C" char DAT_1420d6988[];
extern "C" unsigned int DAT_1420d6998;
extern "C" float DAT_1420d699c;
extern "C" float DAT_1420d69a0;
extern "C" float DAT_1420d69a4;
extern "C" char DAT_1420d69ac[];
extern "C" float DAT_1420d69a8;
extern "C" float DAT_1420d9230;
extern "C" float DAT_1419ba244;
extern "C" float DAT_141b5be28;

namespace {
__forceinline void ReleaseSlot(void** slot) {
    volatile long* o = (volatile long*)*slot;
    if (o) {
        *slot = 0;
        if (_InterlockedExchangeAdd(o + 2, -1) == 1)
            ((NiRefObject*)o)->DeleteThis();
    }
}
}

extern "C" __int64 sub_1414eccd0(ptrdiff_t passthrough /* src: GUESS (high) returned unchanged */) {
    g_BSGraphics_State_Reset_flag_2 = 1;
    g_Main_Init_ptr_9 = 0;
    g_BSShaderManager_flag = 0;
    void** slot = (void**)g_RegisterStaticArrayInit_data;  // src: GUESS (medium) walks the ref-counted slot array
    do {
        ReleaseSlot(slot);
        ++slot;
    } while ((char*)slot < g_pRefObj_9);

    ReleaseSlot((void**)&g_pRefObj);
    ReleaseSlot((void**)&g_pRefObj_2);
    ReleaseSlot((void**)&g_pRefObj_3);
    g_TESWaterSystem_UpdateWaterSystem_flag = 0;
    ReleaseSlot((void**)&qword_1433d3e60);

    Struct_1414eccd0_entry* entry = (Struct_1414eccd0_entry*)g_BSShaderManager_SetDirectionalAmbientColors_double;  // src: GUESS (medium) first of the 3 table entries
    unsigned int fillDword = g_Sky_ctor_float;  // src: GUESS (low) 32-bit constant copied into entries
    unsigned long long fillQword = NiColor_WHITE;  // src: GUESS (low) 64-bit constant copied into entries
    g_ComputeScaledTangent_float = kFloat_0p999999;
    g_BSGraphics_State_Reset_flag_3 = 1;
    g_BSGraphics_State_Reset_int = 0;
    BSShaderManager_bOcclusionQuery = 0;
    g_BSGraphics_State_Reset_flag_4 = 0;
    g_BSGraphics_State_Reset_flag_5 = 0;
    g_pNiCamera = 0;
    ImageSpaceManager_pInstance = 0;
    int cnt = 3;
    do {
        *(unsigned long long*)entry = fillQword;
        *(unsigned long long*)entry->secondColor = fillQword;
        entry->blue = fillDword;
        entry->secondBlue = fillDword;
        ++entry;
        --cnt;
    } while (cnt);

    _mm_storeu_si128((__m128i*)g_BSShaderManager_SetDirectionalAmbientColors_float, _mm_loadu_si128((const __m128i*)g_TESObjectBOOK_Activate_vector));
    g_BSShaderManager_SetDirectionalAmbientColors_float_9 = g_TESObjectBOOK_Activate_int;
    g_BSShaderManager_SetDirectionalAmbientColors_float_10 = *(float*)&NiColor_WHITE;
    _mm_storeu_si128((__m128i*)g_BSShaderManager_SetDirectionalAmbientColors_float_5, _mm_loadu_si128((const __m128i*)g_TESObjectBOOK_Activate_vector_2));
    g_BSGraphics_State_Reset_flag = 0;
    g_BSShaderManager_SetDirectionalAmbientColors_float_12 = *(float*)&g_Sky_ctor_float;
    _mm_storeu_si128((__m128i*)g_BSShaderManager_SetDirectionalAmbientColors_float_14, _mm_loadu_si128((const __m128i*)g_BSShaderAccumulator_SelectActiveLights_vector));
    g_BSShaderManager_SetDirectionalAmbientColors_float_13 = kFloat_1_copy10;
    return passthrough;  // src: GUESS (low)
}
