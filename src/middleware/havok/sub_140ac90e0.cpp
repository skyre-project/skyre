// name: hkbRagdollDriver::collectBonesForController  // src: GUESS (confidence: low) (goes through the ragdoll's bones and collects indices and weights of those that take part)
#include "types/hkaSkeleton.h"
#include "types/hkpConstraintData.h"
#include "types/hkaRagdollInstance.h"
#include "types/hkbRagdollDriver.h"

namespace {
// Struct_140ac90e0_a2_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ac90e0_a2_el {
    unsigned char motorGain[0x20];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140ac90e0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac90e0_node {
    unsigned char _pad_0[0xC2];
    unsigned char isMotorEnabled;  // C2  src: GUESS (medium)
    unsigned char _pad_C3[0xD];
    unsigned long long motor;  // D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ac90e0_node) == 0xD8, "Struct_140ac90e0_node layout");
}

namespace {
// Struct_140ac90e0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac90e0_rec {
    unsigned char _pad_0[0x10];
    char* constraintInstance;                        // 10  src: GUESS (low)
    char* constraintData;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ac90e0_rec) == 0x20, "Struct_140ac90e0_rec layout");
}
extern "C" char* sub_140b65860(char* a, char* b);
extern "C" void hkpRagdollConstraintData_setMotorsEnabled(char* a, char* b, char* c);  // 140b65880
extern "C" unsigned long long hkpRagdollConstraintData_getConeMotor(char* a);  // 140b65830
extern "C" void sub_140ac9310(char* a, char* b, char* c, float d);
extern "C" unsigned long long hkpRagdollConstraintData_getPlaneMotor(char* a);  // 140b65800
extern "C" unsigned long long hkpRagdollConstraintData_getTwistMotor(char* a);  // 140b657e0
extern "C" void hkpLimitedHingeConstraintData_setMotorEnabled(char* a, char* b, char* c);  // 140b64c60

extern "C" int sub_140ac90e0(hkbRagdollDriver* self, char* pose /* src: GUESS (medium) */, int* selectors /* src: GUESS (medium) */, float* weights /* src: GUESS (medium) */) {
    int n = 0;
    long long count = ((hkaSkeleton*)(*(char**)&self->ragdoll->skeleton))->bones.size;
    if (count <= 0)
        return 0;
    for (long long k = 0; k < count; ++k) {
        hkaRagdollInstance* t = self->ragdoll;
        int idx = ((int*)t->boneToRigidBodyMap.data)[k] - 1;
        if (idx < 0)
            continue;
        Struct_140ac90e0_rec* rec = (Struct_140ac90e0_rec*)((char**)t->constraints.data)[idx];
        if (!rec || !rec->constraintInstance)
            continue;
        long long sel = selectors[k];
        Struct_140ac90e0_node* node = (Struct_140ac90e0_node*)rec->constraintData;
        float* ent = (sel == -1) ? nullptr : (float*)&((Struct_140ac90e0_a2_el*)pose)[sel];
        float w = weights[k];
        bool zero = !ent || !(*ent < 0.0f || *ent > 0.0f) || !(w < 0.0f || w > 0.0f);
        int kind = ((hkpConstraintData*)node)->getType();
        char* arg = nullptr;
        if (kind == 2) {
            if (zero) {
                if (node->isMotorEnabled)
                    hkpLimitedHingeConstraintData_setMotorEnabled((char*)node, (char*)rec, nullptr);
                continue;
            }
            if (!node->isMotorEnabled)
                hkpLimitedHingeConstraintData_setMotorEnabled((char*)node, (char*)rec, (char*)1);
            arg = (char*)node->motor;
        } else if (kind == 7) {
            char tmp[0x60];
            if (zero) {
                if (*sub_140b65860((char*)node, tmp))
                    hkpRagdollConstraintData_setMotorsEnabled((char*)node, (char*)rec, nullptr);
                continue;
            }
            if (!*sub_140b65860((char*)node, tmp))
                hkpRagdollConstraintData_setMotorsEnabled((char*)node, (char*)rec, (char*)1);
            sub_140ac9310((char*)self, (char*)hkpRagdollConstraintData_getConeMotor((char*)node), (char*)ent, w);
            sub_140ac9310((char*)self, (char*)hkpRagdollConstraintData_getPlaneMotor((char*)node), (char*)ent, w);
            arg = (char*)hkpRagdollConstraintData_getTwistMotor((char*)node);
        } else {
            continue;
        }
        sub_140ac9310((char*)self, arg, (char*)ent, w);
        ++n;
    }
    return n;
}
