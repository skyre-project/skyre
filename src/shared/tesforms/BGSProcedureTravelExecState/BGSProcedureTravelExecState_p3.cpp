// BGSProcedureTravelExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureTravelExecState.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BGSProcedureTravelExecState.cpp.
#include "types/BGSProcedureTravelExecState.h"
#include "types/BGSAIWorldLocationRefRadius.h"
#include "types/Struct_1404696e0.h"
#include "types/Actor.h"
namespace {
// Struct_1404884f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404884f0_self {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    long long unk10;                    // 10
    unsigned char _pad_18[0x8];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1404884f0_self) == 0x28, "Struct_1404884f0_self layout");
}
extern "C" long long BGSProcedureTravelExecState_ProcessHigh(BGSProcedureTravelExecState* a1, long long* a2, unsigned char a3);  // 140488980
extern "C" long long BGSProcedureTravelExecState_ProcessMiddleHigh(BGSProcedureTravelExecState* a1, long long* a2, unsigned char a3);  // 1404893d0
extern "C" long long BGSProcedureTravelExecState_ProcessLow(BGSProcedureTravelExecState* a1, long long* a2, unsigned char a3);  // 1404899c0

// sub_1404884f0  name: BGSProcedureTravelExecState::Init  // src: FO4_PDB (BGSProcedureTravelExecState::Init, tufill sim 0.88)
// sub_1404884f0: calls a2->vtbl[1](a2), stores result at a1+8, clears a1+0x10, sets dword a1+0x20 = 1, returns result.
long long BGSProcedureTravelExecState::Init(BGSAIWorldLocationRefRadius* apDestination /* name src: FO4_PDB */) {
    SKD_FN(1404884f0);
    long long value = ((long long (*)(void*))(*(BGSAIWorldLocationRefRadius_vtbl**)(apDestination))->vf1)(apDestination);  // src: GUESS (low) vtbl slot 1 is a getter returning a value
    *(long long*)&this->destination = value;
    this->packLocData = 0;
    (*(unsigned int*)&this->newPackage) = 1;  // src: GUESS (confidence: medium) (read off the code: member unsigned int)
    return value;  // src: GUESS (low)
}

// sub_140488530  name: BGSProcedureTravelExecState::Process  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BGSProcedureTravelExecState::Process: in the exe before ProcessHigh as in the .obj; calls the part for the actor's process level)
// sub_140488530: dispatch on *(**a2 + 0xF8) and sub_1406af250 result to one of three handlers.
long long BGSProcedureTravelExecState::Process(Struct_1404696e0* arContext /* name src: FO4_PDB */, unsigned char abRideHorse /* name src: FO4_PDB */) {
    SKD_FN(140488530);
    long long result = (long long)arContext->params;  // src: GUESS (medium) value passed back when no dispatch happens
    Actor* actor = (Actor*)(*(long long*)arContext->params);  // src: GUESS (medium) actor pulled from holder
    // Only dispatch when the actor has an AI process attached.
    if (actor->currentProcess) {
        int state = actor->GetProcessLevel();  // src: GUESS (medium) state returned by the helper
        if (state) {
            // state 1 -> Update, state 2/3 -> UpdateTravel, anything else falls through
            if (state == 1) {
                return BGSProcedureTravelExecState_ProcessMiddleHigh(this, (long long*)arContext, abRideHorse);
            } else {
                result = (unsigned int)(state - 2);
                if ((unsigned int)result <= 1)
                    return BGSProcedureTravelExecState_ProcessLow(this, (long long*)arContext, abRideHorse);
            }
        } else {
            // state 0 -> pathing package update
            return BGSProcedureTravelExecState_ProcessHigh(this, (long long*)arContext, abRideHorse);
        }
    }
    return result;
}
