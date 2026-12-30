// name: FastTravel_Execute  // src: EXE (script command table entry 142080250 "FastTravel": its execute function)
// sub_1403678f0: look up a record via sub_140344ca0, snapshot its fields into a local blob, and forward it to sub_140743e50.
#include "types/TESObjectCELL.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/TESWorldSpace.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

namespace {
// Struct_1403678f0_blob: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403678f0_blob {
    long long worldSpace;                    // 00  src: GUESS (medium)
    char* cell;                        // 08  src: GUESS (medium)
    float posX;                        // 10  src: GUESS (medium)
    float posY;                        // 14  src: GUESS (medium)
    float posZ;                        // 18  src: GUESS (medium)
    float angleX;                        // 1C  src: GUESS (medium)
    float angleY;                        // 20  src: GUESS (medium)
    float angleZ;                        // 24  src: GUESS (medium)
    long long unk28;                    // 28
    long long unk30;                    // 30
    int unk38;                          // 38
    int targetHandle;                          // 3C  src: GUESS (medium)
    unsigned char unk40;                // 40
    unsigned char unk41[0x7];           // 41  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403678f0_blob) == 0x48, "Struct_1403678f0_blob layout");
}

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" unsigned int PlayerCharacter_RequestPositionPlayer(void* a, void* b);  // 140743e50
extern "C" int DAT_14219e55c;
extern "C" char* DAT_143230778;

extern "C" char sub_1403678f0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptText /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (low) */, double* unusedArg /* src: GUESS (low) */, unsigned* offsets /* src: GUESS (medium) */) {
    TESObjectREFR* record = 0;  // src: GUESS (medium) (out-param of Script::ParseParameters)
    if (!Script_ParseParameters(self, (char*)data, offsets, reference, secondRef, scriptText, ctx, &record))
        return 0;
    TESObjectREFR* ref = record;  // src: GUESS (medium) (record fields read at 0x40-0x60)
    char blob[0x43];  // src: GUESS (medium) (snapshot passed to sub_140743e50)
    ((Struct_1403678f0_blob*)blob)->worldSpace = 0;
    ((Struct_1403678f0_blob*)blob)->cell = nullptr;
    ((Struct_1403678f0_blob*)blob)->unk28 = 0;
    ((Struct_1403678f0_blob*)blob)->unk30 = 0;
    int defaultFlags = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low)
    ((Struct_1403678f0_blob*)blob)->unk38 = defaultFlags;
    ((Struct_1403678f0_blob*)blob)->targetHandle = defaultFlags;
    *(unsigned short*)((Struct_1403678f0_blob*)blob)->unk41 = 0x101;
    ((Struct_1403678f0_blob*)blob)->posX = ref->data.location.x;
    ((Struct_1403678f0_blob*)blob)->posY = ref->data.location.y;
    ((Struct_1403678f0_blob*)blob)->posZ = ref->data.location.z;
    ((Struct_1403678f0_blob*)blob)->angleX = ref->data.angle.x;
    ((Struct_1403678f0_blob*)blob)->angleY = ref->data.angle.y;
    ((Struct_1403678f0_blob*)blob)->angleZ = ref->data.angle.z;
    ((Struct_1403678f0_blob*)blob)->unk40 = 1;
    TESObjectCELL* cell = ref->parentCell;  // src: GUESS (medium) (flag byte 0x40 checked)
    ((Struct_1403678f0_blob*)blob)->cell = (char*)cell;
    if (!cell || (*(char*)&cell->cellFlags & 1) == 0) {
        ((Struct_1403678f0_blob*)blob)->cell = 0;
        TESWorldSpace* resolvedForm = record->GetWorldSpace();  // src: GUESS (low)
        ref = record;
        *(void**)&((Struct_1403678f0_blob*)blob)->worldSpace = resolvedForm;
    }
    unsigned outIndex;  // src: GUESS (low) (out-param of sub_1402f60c0)
    ((Struct_1403678f0_blob*)blob)->targetHandle = *(int*)ref->GetHandle(&outIndex);
    PlayerCharacter_RequestPositionPlayer(g_pPlayer, blob);
    return 1;
}
