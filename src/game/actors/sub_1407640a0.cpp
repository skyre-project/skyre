// name: Actor_LoadGlobalFlags  // src: GUESS (confidence: low) (version-gated reads via LoadDataEndian into static globals; owner class unclear)
// Version-gated deserialization of global flags via sub_140637e70 reads.
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
extern "C" int DAT_143244a84;
extern "C" unsigned char DAT_143244a81;
extern "C" unsigned char DAT_1420b7160;
extern "C" unsigned char DAT_143244a82;
extern "C" int DAT_143244a88;

extern "C" void sub_1407640a0(BGSLoadGameBuffer* self) {
    char flag;  // src: GUESS (medium) one-byte scratch read buffer
    // Each block is gated on the save-file version that introduced the field.
    if (self->GetVersion() < 0x48) {
        if (self->GetVersion() >= 0x44) {
            self->LoadDataEndian(&flag, 1u);
            g_PlayerCharacter_LoadGame_data = flag != 0;
        }
    } else {
        self->LoadDataEndian(&g_PlayerCharacter_LoadGame_data, 4u);
    }
    if (self->GetVersion() >= 0x46) {
        self->LoadDataEndian(&flag, 1u);
        g_PlayerCharacter_LoadGame_flag_2 = flag;
    }
    if (self->GetVersion() >= 0x47) {
        self->LoadDataEndian(&flag, 1u);
        g_PlayerCharacter_LoadGame_flag = flag;
        self->LoadDataEndian(&flag, 1u);
        g_PlayerCharacter_LoadGame_flag_3 = flag;
        self->LoadDataEndian(&g_PlayerCharacter_ActivatePickRef_float, 4u);
    }
}
