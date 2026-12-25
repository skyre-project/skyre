// name: hkpRigidBody::enableDeactivation  // src: HAVOK_SDK (declared in hkpRigidBody.h; sets the deactivation class and the frame counters from the world's settings, or switches them off with counter 0xFF)
// sub_140b4d2f0: entity collision-response/quality bits: derives the 4-bit type at +0x161 from +0x13c and packs two
// 2-bit fields into the top bits of the words at +0x162/+0x164 from the world's settings (+0x3e5..+0x3e7);
// disabled -> +0x161 = 0xff and both words cleared.
#include "types/hkpWorld.h"
#include "types/hkpEntity.h"
#include <stdint.h>

extern "C" void sub_140b4d2f0(hkpEntity* self, bool enable) {
    if (!enable) {
        self->motion.deactivationIntegrateCounter = 0xff;
        *(uint32_t*)((char*)self + offsetof(hkpEntity, motion.deactivationNumInactiveFrames[0])) = 0;
        return;
    }
    hkpWorld* world = self->world;
    if (world) {
        uint32_t w7 = world->dynamicsStepInfo.solverInfo.deactivationIntegrateCounter;
        uint32_t w6 = world->dynamicsStepInfo.solverInfo.deactivationNumInactiveFramesSelectFlag[1];
        uint32_t w5 = world->dynamicsStepInfo.solverInfo.deactivationNumInactiveFramesSelectFlag[0];
        uint8_t t = *(uint8_t*)&self->uid & 0xf;
        self->motion.deactivationIntegrateCounter = t;
        if ((uint8_t)(w7 & 3) < (uint8_t)(t & 3))
            w5 = ~w5;
        w5 <<= 14;
        if ((int32_t)w7 < (int32_t)t)
            w6 = ~w6;
        w6 <<= 14;
        *(uint16_t*)((char*)self + offsetof(hkpEntity, motion.deactivationNumInactiveFrames[0])) &= 0x3fff;
        *(uint16_t*)((char*)self + offsetof(hkpEntity, motion.deactivationNumInactiveFrames[0])) |= (uint16_t)w5;
        *(uint16_t*)((char*)self + offsetof(hkpEntity, motion.deactivationNumInactiveFrames[1])) &= 0x3fff;
        *(uint16_t*)((char*)self + offsetof(hkpEntity, motion.deactivationNumInactiveFrames[1])) |= (uint16_t)w6;
        return;
    }
    uint8_t t = *(uint8_t*)&self->uid & 0xf;
    self->motion.deactivationIntegrateCounter = t;
    uint32_t a = (t & 3) ? 0xffffc000u : 0;
    uint32_t d = t ? 0xffffc000u : 0;
    *(uint16_t*)((char*)self + offsetof(hkpEntity, motion.deactivationNumInactiveFrames[0])) &= 0x3fff;
    *(uint16_t*)((char*)self + offsetof(hkpEntity, motion.deactivationNumInactiveFrames[0])) |= (uint16_t)a;
    *(uint16_t*)((char*)self + offsetof(hkpEntity, motion.deactivationNumInactiveFrames[1])) &= 0x3fff;
    *(uint16_t*)((char*)self + offsetof(hkpEntity, motion.deactivationNumInactiveFrames[1])) |= (uint16_t)d;
}
