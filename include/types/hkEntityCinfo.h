// hkEntityCinfo -- what every world object and every entity of the game is made from; the descriptions of the bodies and of the phantoms begin with it.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_hk.h"

struct hkpShape;

struct hkWorldObjectCinfo {                      // the name src: GUESS (confidence: low) (by hkEntityCinfo)
    uint32_t collisionFilterInfo;                // 00  // src: GUESS (confidence: high) (the filter information of the collidable is put here)
    unsigned char _pad_04[0x4];
    hkpShape* shape;                             // 08  // src: GUESS (confidence: high) (the shape of the collidable is put here)
    uint8_t broadPhaseType;                      // 10  // src: GUESS (confidence: high) (the type of the broad-phase handle is put here)
    unsigned char _pad_11[0x7];
    clib::hkArrayOf<void*> properties;           // 18  // src: GUESS (confidence: medium) (eight bytes for each element)
};
static_assert(sizeof(hkWorldObjectCinfo) == 0x28, "hkWorldObjectCinfo layout");

struct hkEntityCinfo : hkWorldObjectCinfo {      // the name src: FNV_DECOMP
    int8_t collisionResponse;                    // 28  // src: GUESS (confidence: medium) (the same values as in hkpRigidBodyCinfo)
    unsigned char _pad_29[0x1];
    uint16_t contactPointCallbackDelay;          // 2A  // src: GUESS (confidence: medium) (the same values as in hkpRigidBodyCinfo)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(hkEntityCinfo) == 0x30, "hkEntityCinfo layout");
