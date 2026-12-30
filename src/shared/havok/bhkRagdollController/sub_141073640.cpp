// name: bhkRagdollController::InitConstraintMotors  // src: GUESS (confidence: medium) (loops over ragdoll constraint array, allocates and default-initializes missing motor objects per con)
// sub_141073640: initializes constraint motors across an array of constraints
#include "types/hkpLimitedHingeConstraintData.h"
#include "types/RagdollConstraintMotorRecord.h"
#include "skd_ints.h"
#include <windows.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

namespace {
struct Struct_141073640_motorDesc;
}

// Opaque_141073640_raw: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141073640_raw;

namespace {
// Struct_141073640_constraint: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141073640_constraint {
    unsigned char _pad_0[0x58];
    Struct_141073640_motorDesc* wrapper;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_141073640_constraint) == 0x60, "Struct_141073640_constraint layout");
}

namespace {
// Struct_141073640_motorDesc_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141073640_motorDesc::unk10; class not known)
struct Struct_141073640_motorDesc_unk10 {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_141073640_motorDesc_unk10) == 0x20, "Struct_141073640_motorDesc_unk10 layout");
}

namespace {
// Struct_141073640_motorDesc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141073640_motorDesc {
    unsigned char _pad_0[0x10];
    Struct_141073640_motorDesc_unk10* constraintInstance;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141073640_motorDesc) == 0x18, "Struct_141073640_motorDesc layout");
}

namespace {
// Struct_141073640_ragdoll: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141073640_ragdoll {
    unsigned char _pad_0[0x50];
    void* constraints;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_141073640_ragdoll) == 0x58, "Struct_141073640_ragdoll layout");
}

namespace {
// Struct_141073640_constraints: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141073640_constraints {
    unsigned char _pad_0[0x20];
    void* constraints;                        // 20  src: GUESS (medium)
    int constraintCount;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_141073640_constraints) == 0x30, "Struct_141073640_constraints layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned int DAT_14325a844;

extern "C" unsigned long long hkpMalleableConstraintData_getWrappedConstraintData(char* a);  // 140b79bc0
extern "C" unsigned long long hkpRagdollConstraintData_getTwistMotor(char* a);  // 140b657e0
extern "C" char* hkpPositionConstraintMotor_ctor(void* a);  // 140b79eb0
extern "C" void hkpLimitedHingeConstraintData_setMotor(char* self, char* motor);  // 140b64ca0
extern "C" void sub_140b657f0(char* a, char* b);
extern "C" void sub_140b65810(char* a, char* b);
extern "C" void sub_140b65840(char* a, char* b);

namespace {
struct TagScope {
    unsigned int old;
    __forceinline TagScope(unsigned int tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct MotorObj {
    char pad[0x30];
    static void* operator new(size_t sz) {
        void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void* memMgr = tls[11];
        void* p = (*(void*(__fastcall**)(void*, unsigned int))(*(char**)memMgr + 8))(memMgr, sz);
        *(unsigned short*)((char*)p + 8) = sz;
        return p;
    }
    static void operator delete(void* p, size_t) noexcept {}
};
}

extern "C" bool sub_141073640(Struct_141073640_ragdoll* ragdoll /* src: GUESS (medium) */) {
    bool result = true;  // src: GUESS (medium)
    int i = 0;  // src: GUESS (medium)
    Struct_141073640_constraints* constraints = (Struct_141073640_constraints*)ragdoll->constraints;  // src: GUESS (medium)
    if (constraints->constraintCount > 0) {
        s64 byteOffset = 0;  // src: GUESS (medium)
        do {
            Struct_141073640_constraint* constraint = (Struct_141073640_constraint*)*(char**)((char*)constraints->constraints + byteOffset);  // src: GUESS (medium)
            if (constraint) {
                Struct_141073640_motorDesc* motorDesc = constraint->wrapper;  // src: GUESS (medium)
                if (motorDesc) {
                    if (result) {
                        bool entryOk;  // src: GUESS (low)
                        {
                            TagScope scope(0x36);
                            char* motor = motorDesc->constraintInstance->unk18;  // src: GUESS (medium)
                            if ((*(unsigned int(__fastcall**)(char*))(*(char**)motor + 0x58))(motor) == 13) {
                                motor = (char*)hkpMalleableConstraintData_getWrappedConstraintData(motor);
                            }
                            int motorType = (*(int(__fastcall**)(char*))(*(char**)motor + 0x58))(motor);  // src: GUESS (medium)
                            bool needAlloc = false;
                            if (motorType == 2) {
                                if (!((hkpLimitedHingeConstraintData*)motor)->atoms.angMotor.motor) {  // src: GUESS (confidence: medium) (read off the code: member hkpLimitedHingeConstraintData)
                                    needAlloc = true;
                                } else {
                                    entryOk = true;
                                }
                            } else if (motorType == 7) {
                                if (!hkpRagdollConstraintData_getTwistMotor(motor)) {
                                    needAlloc = true;
                                } else {
                                    entryOk = true;
                                }
                            } else {
                                entryOk = false;
                            }

                            if (needAlloc) {
                                Opaque_141073640_raw* raw = (Opaque_141073640_raw*)MotorObj::operator new(0x30);  // src: GUESS (medium)
                                RagdollConstraintMotorRecord* motorObj = (RagdollConstraintMotorRecord*)hkpPositionConstraintMotor_ctor(raw);  // src: GUESS (medium)
                                motorObj->tau = 0x3F4CCCCD;
                                motorObj->maxForce = 0x447A0000;
                                motorObj->proportionalRecoveryVelocity = 0x40000000;
                                motorObj->constantRecoveryVelocity = 0x3F800000;
                                motorObj->damping = 0x3DCCCCCD;
                                int newType = (*(int(__fastcall**)(char*))(*(char**)motor + 0x58))(motor);  // src: GUESS (medium)
                                if (newType == 2) {
                                    hkpLimitedHingeConstraintData_setMotor(motor, (char*)motorObj);
                                    entryOk = true;
                                } else if (newType == 7) {
                                    sub_140b657f0(motor, (char*)motorObj);
                                    sub_140b65810(motor, (char*)motorObj);
                                    sub_140b65840(motor, (char*)motorObj);
                                    entryOk = true;
                                } else {
                                    entryOk = false;
                                }
                            }
                        }
                        result = entryOk;
                    } else {
                        result = false;
                    }
                }
            }
            ++i;
            byteOffset += 8;
            constraints = (Struct_141073640_constraints*)ragdoll->constraints;
        } while (i < constraints->constraintCount);
    }
    return result;
}
