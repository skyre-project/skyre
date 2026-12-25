// name: GFxDrawTextManager::SetDisplayState  // src: GUESS (confidence: medium) (tears down prior state, copies 0x34 table record, calls BeginDisplay, sets state=2)
// sub_1415d3370: state-machine dispatch; tears down prior state, copies table record, calls setup, sets state=2
#include "global_names.h"  // global names
struct GFxDrawTextManager;
struct GViewport;

namespace {
// Struct_1415d3370_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415d3370_record {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    float unk28;                        // 28
    float unk2C;                        // 2C
    unsigned int unk30;                 // 30
};
static_assert(sizeof(Struct_1415d3370_record) == 0x34, "Struct_1415d3370_record layout");
}
extern "C" int DAT_14369acb0;
extern "C" int DAT_14369acb4;
extern "C" void* DAT_14369ade0;
extern "C" void* DAT_14369ae18;
extern "C" char DAT_1420db6f0[];
extern "C" long long GFxDrawTextManager_EndDisplay(GFxDrawTextManager*);  // 141181bb0
extern "C" long long GFxDrawTextManager_BeginDisplay(void*, GViewport*);  // 141180d70

extern "C" long long sub_1415d3370() {
    long long beginResult;  // src: GUESS (medium) (return value of BeginDisplay)
    if (g_MenuManager_UpdateViewportLayout_int_5 != 2) {
        if (g_MenuManager_UpdateViewportLayout_int_5) {
            if (g_MenuManager_UpdateViewportLayout_int_5 == 1) {
                (*(void (**)(void*))(*(char**)g_pGRenderer + 0x68))(g_pGRenderer);
            } else if (g_MenuManager_UpdateViewportLayout_int_5 == 2) {
                GFxDrawTextManager_EndDisplay((GFxDrawTextManager*)g_pGFxDrawTextManager);
            }
            g_MenuManager_UpdateViewportLayout_int_5 = 0;
        }
        Struct_1415d3370_record* record = (Struct_1415d3370_record*)(g_MenuManager_UpdateViewportLayout_vector + (long long)g_MenuManager_UpdateViewportLayout_int_6 * 0x34);  // src: GUESS (medium) (0x34-byte table entry indexed by DAT_14369acb4)
        unsigned stateData[13];  // src: GUESS (medium) (13-dword record handed to sub_141180d70)
        float extentX = record->unk28;  // src: GUESS (low) (float at entry +0x28)
        float extentY = record->unk2C;  // src: GUESS (low) (float at entry +0x2c)
        stateData[0] = record->unk00;
        stateData[1] = record->unk04;
        stateData[2] = record->unk08;
        stateData[3] = record->unk0C;
        stateData[4] = record->unk10;
        stateData[5] = record->unk14;
        stateData[6] = record->unk18;
        stateData[7] = record->unk1C;
        stateData[8] = record->unk20;
        stateData[9] = record->unk24;
        unsigned lastWord = record->unk30;  // src: GUESS (low) (dword at entry +0x30)
        *(float*)&stateData[10] = extentX;
        *(float*)&stateData[11] = extentY;
        stateData[12] = lastWord;
        beginResult = GFxDrawTextManager_BeginDisplay(g_pGFxDrawTextManager, (GViewport*)stateData);  // src: GUESS (low)
        g_MenuManager_UpdateViewportLayout_int_5 = 2;
    }
    return beginResult;  // src: GUESS (low)
}
