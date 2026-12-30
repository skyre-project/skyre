// name: `anonymous namespace'::LoadGameMissingContentCallBack  // src: LE_MAP (order: between 140627b20 and 140627de0, callees or strings agree)
// sub_140627c10: savegame version check and load; caches float state, sets self[0xBC4] from self[0x58]/[0x170].
#include <stdint.h>
#include "global_names.h"  // global names
struct BGSSaveLoadFileEntry;
struct BSSaveDataSystemUtilityFile;

namespace {
// Struct_140627c10_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140627c10_unk00 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140627c10_unk00) == 0x38, "Struct_140627c10_unk00 layout");
}

namespace {
// Struct_140627c10_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140627c10_self {
    Struct_140627c10_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x50];
    int unk58;  // 58
    unsigned char _pad_5C[0x114];
    int unk170;  // 170
    unsigned char _pad_174[0xA50];
    int unkBC4;  // BC4
};
static_assert(sizeof(Struct_140627c10_self) == 0xBC8, "Struct_140627c10_self layout");
}
namespace {
struct Frame {
    long long hdr[6];
    int v12;
    int p1;
    int v13;
    float v14;
    float v15;
    int v16;
    int v17;
    char p2[0x18];
    char v18;
    char p3[0x1B];
    char Destination[304];
    __forceinline Frame();
    __forceinline ~Frame();
};
}
extern "C" void* BGSSaveLoadFileEntry_ctor(void*, const char*, int);  // 140614490
extern "C" void BGSSaveLoadHeader_LoadHeaderData(BSSaveDataSystemUtilityFile*, BGSSaveLoadFileEntry*);  // 14061ee40
extern "C" void BGSSaveLoadFileEntry_PopulateFileEntryData(BGSSaveLoadFileEntry*);  // 1406149f0
extern "C" void BGSSaveLoadManager_DestroyMembers(void*);  // 140614570
extern "C" void RevertUIFromBadSave();  // 140627b20
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" unsigned char MessageBoxMenu_Create_625f0(long long self, long long callback, unsigned char isBlocking, unsigned messageType, unsigned messageCode, long long buttonList, ...);  // 1409625f0
extern "C" __declspec(dllimport) int strcpy_s(char*, unsigned long long, const char*);
extern "C" char DAT_141b58020[];
extern "C" char DAT_1420b5560[];
extern "C" char DAT_1420abc78[];
extern "C" int DAT_1420baf10;
extern "C" float DAT_1420baf14;
extern "C" float DAT_1420baf18;
extern "C" int DAT_141908e30;
extern "C" int DAT_141908e34;
extern "C" int DAT_141908e38;
extern "C" int DAT_141a41404;

namespace {
__forceinline Frame::Frame() { BGSSaveLoadFileEntry_ctor(hdr, str_Empty_19, 0); }
__forceinline Frame::~Frame() { BGSSaveLoadManager_DestroyMembers(hdr); }
}

extern "C" unsigned char sub_140627c10(Struct_140627c10_self* self /* src: GUESS (high) */, char cacheState /* src: GUESS (medium) */) {
    Frame f;
    unsigned char result;  // src: GUESS (high) (returned as 1 on success, 0 on version failure)
    BGSSaveLoadHeader_LoadHeaderData((BSSaveDataSystemUtilityFile*)self, (BGSSaveLoadFileEntry*)f.hdr);
    f.v18 = 2;
    if (cacheState) {
        BGSSaveLoadFileEntry_PopulateFileEntryData((BGSSaveLoadFileEntry*)&f);
        float savedX = f.v14;  // src: GUESS (low) (float state cached before reload)
        float savedY = f.v15;  // src: GUESS (low) (float state cached before reload)
        BGSSaveLoadFileEntry_PopulateFileEntryData((BGSSaveLoadFileEntry*)&f);
        g_noCreationsDownloadedCallback_Run_int = f.v13;
        g_noCreationsDownloadedCallback_Run_float = savedX;
        g_noCreationsDownloadedCallback_Run_float_2 = savedY;
    }
    if (f.v12 > 0xC) {
        strcpy_s(f.Destination, 0x104, *(const char**)sSaveGameGameVersionOutdated_SaveGame);
        goto L10;
    }
    if (f.v12 < 7) {
        crt_sprintf_s_18990(f.Destination, 0x104,
                            "The savegame cannot be loaded because it is outdated.  Its version is %i and the current version is %i.",
                            f.v12, 0xC);
    L10:
        MessageBoxMenu_Create_625f0((long long)f.Destination, 0, 0, 0x19, 0xA, *(long long*)sOk, 0);
        RevertUIFromBadSave();
        result = 0;
        goto L11;
    }
    {
        int slotFactor = (f.v12 >= 0xA) + 3;  // src: GUESS (low) (version-dependent multiplier)
        BGSSaveLoadFileEntry_PopulateFileEntryData((BGSSaveLoadFileEntry*)&f);
        int rowCount = f.v16;  // src: GUESS (low)
        BGSSaveLoadFileEntry_PopulateFileEntryData((BGSSaveLoadFileEntry*)&f);
        (*(void (**)(void*, unsigned, int))(self->vtbl)->unk30)(self, slotFactor* rowCount* f.v17, kInt32_1);
        int saveSlot = self->unk58;  // src: GUESS (medium) (primary slot, falls back to 0x170)
        if (saveSlot == -1)
            saveSlot = self->unk170;
        self->unkBC4 = saveSlot;
        result = 1;
    }
L11:
    return result;
}
