// name: hkpWorld::addPhysicsSystem  // src: HAVOK_SDK (between matched neighbours of the same object 0.619, 4 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpWorld::addPhysicsSystem(hkpPhysicsSystem const *))
// sub_140b56c70: adds entities, phantoms, actions, and constraints from a physics system container to a world
#include "types/hkpWorld.h"
#include "types/hkpConstraintInstance.h"
#include <stdint.h>

extern "C" void hkpWorld_addEntityBatch(char* w, long long* ents, int n, int mode);  // 140b54e20
extern "C" void* hkpWorld_addConstraint(char* self, char* item);  // 140b55940
extern "C" long long* hkpWorld_addAction(char* self, long long* o);  // 140b55c00
extern "C" void hkpWorld_addPhantomBatch(char* self, char* arr, unsigned n);  // 140b56160

namespace {
struct PhysicsSystemData {
    char pad00[0x10];
    long long** entities;               // +0x10
    int numEntities;                    // +0x18
    int pad1C;
    char** constraints;                 // +0x20
    int numConstraints;                 // +0x28
    int pad2C;
    long long** actions;                // +0x30
    int numActions;                     // +0x38
    int pad3C;
    char** phantoms;                    // +0x40
    int numPhantoms;                    // +0x48
    char pad4C[0x14];
    unsigned char mode;  // +0x60
};
}  // namespace

extern "C" void sub_140b56c70(hkpWorld* self, PhysicsSystemData* sys) {
    int numEnts = sys->numEntities;
    if (numEnts > 0) {
        long long count = numEnts;
        int foundIdx = 0;
        if (count > 0) {
            long long i = 0;
            long long** p = sys->entities;
            while (*p != nullptr) {
                ++foundIdx;
                ++i;
                ++p;
                if (i >= count) {
                    hkpWorld_addEntityBatch((char*)self, (long long*)sys->entities, numEnts, sys->mode != 0);
                    goto do_phantoms;
                }
            }
            if (foundIdx != -1) {
                int j = 0;
                if (numEnts > 0) {
                    long long offset = 0;
                    do {
                        long long* ent = *(long long**)((char*)sys->entities + offset);
                        if (ent) {
                            self->sub_140b54b70(ent, sys->mode != 0);
                        }
                        ++j;
                        offset += 8;
                    } while (j < sys->numEntities);
                }
                goto do_phantoms;
            }
        }
        hkpWorld_addEntityBatch((char*)self, (long long*)sys->entities, numEnts, sys->mode != 0);
    }

do_phantoms:
    int numPhant = sys->numPhantoms;
    if (numPhant > 0) {
        long long count = numPhant;
        int foundIdx = 0;
        if (count > 0) {
            long long i = 0;
            char** p = sys->phantoms;
            while (*p != nullptr) {
                ++foundIdx;
                ++i;
                ++p;
                if (i >= count) {
                    hkpWorld_addPhantomBatch((char*)self, (char*)sys->phantoms, numPhant);
                    goto do_actions;
                }
            }
            if (foundIdx != -1) {
                int j = 0;
                if (numPhant > 0) {
                    long long offset = 0;
                    do {
                        char* ph = *(char**)((char*)sys->phantoms + offset);
                        if (ph) {
                            self->AddPhantom((hkpWorldObject*)ph);
                        }
                        ++j;
                        offset += 8;
                    } while (j < sys->numPhantoms);
                }
                goto do_actions;
            }
        }
        hkpWorld_addPhantomBatch((char*)self, (char*)sys->phantoms, numPhant);
    }

do_actions:
    if (sys->numActions > 0) {
        int j = 0;
        long long offset = 0;
        do {
            long long* act = *(long long**)((char*)sys->actions + offset);
            if (act) {
                hkpWorld_addAction((char*)self, act);
            }
            ++j;
            offset += 8;
        } while (j < sys->numActions);
    }

    if (sys->numConstraints > 0) {
        int j = 0;
        long long offset = 0;
        do {
            hkpConstraintInstance* c = (hkpConstraintInstance*)*(char**)((char*)sys->constraints + offset);
            if (c && (c->entities[0] != nullptr || c->entities[1] != nullptr)) {
                hkpWorld_addConstraint((char*)self, (char*)c);
            }
            ++j;
            offset += 8;
        } while (j < sys->numConstraints);
    }
}
