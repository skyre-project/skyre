// name: hkpAgentRegisterUtil_AlternateShapeTypes  // src: GUESS (confidence: low) (registers 18 pairs of shape types and their stand-ins with the collision dispatcher)
// sub_140b3c790: register 18 pair entries
#include "types/hkpCollisionDispatcher.h"
extern "C" void hkpCollisionDispatcher_registerAlternateShapeType(void*, int, int);  // 140b34670

extern "C" void sub_140b3c790(hkpCollisionDispatcher* self) {
    hkpCollisionDispatcher_registerAlternateShapeType(self, 1, 0x13);
    hkpCollisionDispatcher_registerAlternateShapeType(self, 3, 0x13);
    hkpCollisionDispatcher_registerAlternateShapeType(self, 4, 0x13);
    hkpCollisionDispatcher_registerAlternateShapeType(self, 5, 0x13);
    hkpCollisionDispatcher_registerAlternateShapeType(self, 2, 0x13);
    hkpCollisionDispatcher_registerAlternateShapeType(self, 6, 0x13);
    hkpCollisionDispatcher_registerAlternateShapeType(self, 0xB, 0x13);
    hkpCollisionDispatcher_registerAlternateShapeType(self, 0xC, 0x13);
    hkpCollisionDispatcher_registerAlternateShapeType(self, 0x15, 0x13);
    hkpCollisionDispatcher_registerAlternateShapeType(self, 0x18, 7);
    hkpCollisionDispatcher_registerAlternateShapeType(self, 9, 7);
    hkpCollisionDispatcher_registerAlternateShapeType(self, 0xE, 7);
    hkpCollisionDispatcher_registerAlternateShapeType(self, 0x10, 7);
    hkpCollisionDispatcher_registerAlternateShapeType(self, 0xA, 8);
    hkpCollisionDispatcher_registerAlternateShapeType(self, 0x11, 8);
    hkpCollisionDispatcher_registerAlternateShapeType(self, 0x13, 0x1B);
    hkpCollisionDispatcher_registerAlternateShapeType(self, 0x1D, 0x1A);
    hkpCollisionDispatcher_registerAlternateShapeType(self, 0xD, 0x1A);
}
