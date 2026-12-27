// name: Actor::Save  // src: GUESS (confidence: low) (writes two dwords and three bytes via BGSSaveGameBuffer::SaveDataEndian; field meanings unknown)
// sub_140763fd0: serializes five fields (two dwords, three bytes) via sub_140639f00.
#include "global_names.h"  // global names
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
extern "C" char DAT_143244a84[];
extern "C" char DAT_143244a81[];
extern "C" char DAT_1420b7160[];
extern "C" char DAT_143244a82[];
extern "C" char DAT_143244a88[];

namespace {
typedef void (*Ser5Fn)(char*, const void*, unsigned, unsigned, unsigned);
// Forwards to BGSSaveGameBuffer::SaveDataEndian (sub_140639f00) with n passed twice.
__forceinline void ser5(char* buf /* src: GUESS (high) */, const void* src /* src: GUESS (high) */, unsigned n /* src: GUESS (high) */) {
    ((Ser5Fn)BGSSaveGameBuffer_SaveDataEndian)(buf, src, n, n, 0u);
}
}

extern "C" void sub_140763fd0(char* buf /* src: GUESS (high) */) {
    char value;  // src: GUESS (low)
    ser5(buf, g_PlayerCharacter_LoadGame_data, 4u);
    value = g_PlayerCharacter_LoadGame_flag_2[0];
    ser5(buf, &value, 1u);
    value = g_PlayerCharacter_LoadGame_flag[0];
    ser5(buf, &value, 1u);
    value = g_PlayerCharacter_LoadGame_flag_3[0];
    ser5(buf, &value, 1u);
    ser5(buf, g_PlayerCharacter_ActivatePickRef_float, 4u);
}
