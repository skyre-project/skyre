// name: Papyrus_Game_FastTravel  // src: EXE (Papyrus native registration "Game"."FastTravel")
// sub_140a240a0: fast-travel location setup from a target object (null target -> vtable error call).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectCELL.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_140a240a0_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a240a0_unused3;

extern "C" unsigned int DAT_14219e55c;
extern "C" char* DAT_143230778;
extern "C" unsigned int PlayerCharacter_RequestPositionPlayer(void* a, void* b);  // 140743e50

namespace {
struct FTBlock {
    void* worldspace;  // src: GUESS (medium)
    void* cell;  // src: GUESS (medium)
    float x;
    float y;
    float z;
    float a;
    float b;
    float c;
    unsigned long long q48;
    unsigned long long q50;
    unsigned int d58;
    unsigned int d5c;
    unsigned char b60;
    unsigned char b61;
    unsigned char b62;
};
}

extern "C" unsigned int sub_140a240a0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, Opaque_140a240a0_unused3* unused3 /* src: GUESS (low) */, TESObjectREFR* target /* src: GUESS (medium) */) {
    if (!target)
        return ((unsigned int (*)(char*, const char*, unsigned int, int))(*(BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(
            (char*)self, "Cannot fast-travel to a None object's location", flags, 2);
    FTBlock block;  // src: GUESS (medium)
    unsigned int outFlags;  // src: GUESS (low)
    block.x = target->data.location.x;
    block.y = target->data.location.y;
    block.z = target->data.location.z;
    block.a = target->data.angle.x;
    block.b = target->data.angle.y;
    block.c = target->data.angle.z;
    block.d58 = BSUntypedPointerHandle_16_10_hNull;
    block.d5c = BSUntypedPointerHandle_16_10_hNull;
    block.worldspace = 0;
    block.q48 = 0;
    block.q50 = 0;
    *(unsigned short*)&block.b61 = 0x101;
    block.b60 = 1;
    TESObjectCELL* cell = target->parentCell;  // src: GUESS (low)
    block.cell = cell;
    // No usable cell (or cell flag 0x1 clear): resolve the worldspace instead.
    if (!cell || (*((unsigned char*)&cell->cellFlags) & 1) == 0) {
        block.cell = 0;
        block.worldspace = target->GetWorldSpace();
    }
    unsigned int resolvedId = *target->GetHandle(&outFlags);  // src: GUESS (low)
    block.d5c = resolvedId;
    block.b61 = 0;
    return PlayerCharacter_RequestPositionPlayer(g_pPlayer, &block);
}
