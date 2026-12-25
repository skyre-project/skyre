// ActorState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorState.h
#include "types/ActorState.h"
#include <stdint.h>

// sub_1406e1410  name: ActorState::GetMoveModeForMaxSpeed  // src: LE_MAP (?GetMoveModeForMaxSpeed@ActorState@@QAEGE@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406e1410: compute (not store) the new flag word: keep bits of +8 under 0xF3F and OR in a code selected by kind
unsigned short ActorState::GetMoveModeForMaxSpeed(char kind /* src: GUESS (medium) */) {
    SKD_FN(1406e1410);
    unsigned short flags = *(uint16_t*)&this->actorState1.lifeState & 0xF3F;  // src: GUESS (medium) keeps the stored flag bits outside 0xC0/0x1000/0x2000 masks
    switch (kind) {
    case 1: return flags | 0x1000;
    case 2: return flags | 0x80;
    case 3: return flags | 0x2000;
    }
    return flags | 0x40;
}

// sub_1406e1490  name: ActorState::DoSetMoveMode  // src: LE_MAP (?DoSetMoveMode@ActorState@@AAE_NG@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406e1490: replace the low 14 bits of the dword at +8 with arg; returns 1
char ActorState::DoSetMoveMode(unsigned short bits /* src: GUESS (medium) */) {
    SKD_FN(1406e1490);
    // Clear the low 14 bits at +8, then store the new 14-bit field value.
    this->actorState1.lifeState &= 0xFFFFC000u;
    this->actorState1.lifeState |= bits & 0x3FFFu;
    return 1;
}
