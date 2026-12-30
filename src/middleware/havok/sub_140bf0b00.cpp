// name: hkaRagdollInstance_SetConstraintMotorsOff  // src: GUESS (confidence: low) (for each boned constraint calls the motor function of its kind: limited hinge (2) or ragdoll (7))
// sub_140bf0b00: iterate a 4-byte index array, dispatch each entry's virtual result (2 -> sub_140b64c60, 7 -> sub_140b65880).

namespace {
// Struct_140bf0b00_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bf0b00_o {
    unsigned char _pad_0[0x18];
    char* constraintData;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bf0b00_o) == 0x20, "Struct_140bf0b00_o layout");
}

namespace {
// Struct_140bf0b00_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bf0b00_p {
    unsigned char _pad_0[0x30];
    int boneCount;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bf0b00_p) == 0x34, "Struct_140bf0b00_p layout");
}

namespace {
// Struct_140bf0b00_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bf0b00_a1 {
    unsigned char _pad_0[0x20];
    void* constraints;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    void* constraintIndices;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    void* skeleton;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bf0b00_a1) == 0x48, "Struct_140bf0b00_a1 layout");
}
extern "C" void hkpLimitedHingeConstraintData_setMotorEnabled(char* a, char* b, char* c);  // 140b64c60
extern "C" void hkpRagdollConstraintData_setMotorsEnabled(char* a, char* b, char* c);  // 140b65880

extern "C" char sub_140bf0b00(Struct_140bf0b00_a1* self /* src: GUESS (high) */) {
    Struct_140bf0b00_p* p = (Struct_140bf0b00_p*)self->skeleton;
    long long n = p->boneCount;
    char r = (char)(unsigned long long)(unsigned long long)p;
    long long i = 0;
    if (n > 0) {
        do {
            int idx = ((int*)self->constraintIndices)[i] - 1;
            if (idx >= 0) {
                Struct_140bf0b00_o* o = (Struct_140bf0b00_o*)((char**)self->constraints)[idx];
                if (o) {
                    char* d = o->constraintData;
                    if (d) {
                        int k = (*(int (**)(char*))(*(char**)d + 0x58))(d);
                        r = k;
                        if (k == 2) {
                            hkpLimitedHingeConstraintData_setMotorEnabled(d, (char*)o, 0);
                        } else if (k == 7) {
                            hkpRagdollConstraintData_setMotorsEnabled(d, (char*)o, 0);
                        }
                    }
                }
            }
            ++i;
        } while (i < n);
    }
    return r;
}
