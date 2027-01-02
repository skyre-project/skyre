// name: hkpWorldOperationUtil::internalDeactivateIsland  // src: HAVOK_SDK (between matched neighbours of the same object 0.706, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldOperationUtil::internalDeactivateIsland(hkpWorld *,hkpSimulationIsland *))
// sub_140b5ed40 -- register a body in the world: try alloc on pool (+0x2b0); move into active list, relink slots, notify
#include "types/hkpMotion.h"
#include "types/hkpEntity.h"
#include "types/hkpSimulationIsland.h"
#include "types/hkpWorld.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "global_names.h"  // global names

extern "C" char hkRigidMotionUtilCanDeactivateFinal(void* pool, void* arr, unsigned n, int sz);  // 140b869c0
extern "C" void hkArrayUtil_reserveMore(void* tag, void* arr, int elem);  // 140aa3780
extern "C" void hkSweptTransformUtil_freezeMotionState_02dc0(float a, void* b);  // 140c02dc0
extern "C" void hkpWorldCallbackUtil_fireIslandDeactivated(hkpWorld* self, hkpSimulationIsland* o);  // 140b6bc60
extern "C" char vtbl_1420bce08[];
extern "C" char DAT_1419ba670[];
extern "C" void sub_140b5ed40(hkpWorld* s, hkpSimulationIsland* o) {
    hkpWorld* const self_ = (hkpWorld*)s;
    char ok = hkRigidMotionUtilCanDeactivateFinal((unsigned int*)&s->dynamicsStepInfo.stepInfo.startTime, o->entities.unk00, o->entities.unk08, 0x150);
    if (ok != 0) {
        if ((unsigned)self_->inactiveSimulationIslands.size == ((unsigned)self_->inactiveSimulationIslands.capacityAndFlags & 0x3fffffff)) hkArrayUtil_reserveMore(vtbl_1420bce08, (unsigned char(*)[0x8]) & s->inactiveSimulationIslands.data, 8);
        int i = 0;
        ((char**)self_->inactiveSimulationIslands.data)[(long long)self_->inactiveSimulationIslands.size] = (char*)o;
        self_->inactiveSimulationIslands.size += 1;
        ((long long*)self_->activeSimulationIslands.data)[(unsigned long long)o->storageIndex] =
            ((long long*)self_->activeSimulationIslands.data)[(long long)(self_->activeSimulationIslands.size - 1)];
        ((hkpSimulationIsland*)(((long long*)self_->activeSimulationIslands.data)[(unsigned long long)o->storageIndex]))->storageIndex =
            o->storageIndex;
        self_->activeSimulationIslands.size -= 1;
        short sv = *(short*)&s->inactiveSimulationIslands.size;
        *(unsigned char*)&o->activeMark &= 0xfc;
        o->storageIndex = sv - 1;
        o->timeOfDeactivation = *(unsigned int*)&s->dynamicsStepInfo.stepInfo.startTime;
        if (0 < o->entities.unk08) {
            long long off = 0;
            do {
                hkpEntity* e = (hkpEntity*)*(char**)(off + (long long)o->entities.unk00);
                hkSweptTransformUtil_freezeMotionState_02dc0(*(float*)&o->timeOfDeactivation, &e->motion.motionState);
                ((hkpMotion*)&e->motion)->setLinearVelocity(kVec4_Zero_copy2);
                ((hkpMotion*)&e->motion)->setAngularVelocity(kVec4_Zero_copy2);
                i++;
                off += 8;
            } while (i < o->entities.unk08);
        }
        hkpWorldCallbackUtil_fireIslandDeactivated(self_, o);
        return;
    }
    *(unsigned char*)&o->activeMark &= 0xf7;
    *(unsigned char*)&o->activeMark |= 4;
}
