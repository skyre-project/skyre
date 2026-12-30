// name: hkpWorldConstraintUtil::removeAndDeleteModifier  // src: LE_MAP (?removeAndDeleteModifier@hkpWorldConstraintUtil@@SAXPAVhkpConstraintInstance@@AAVhkpConstraintOwner@@W4AtomType@hkpConstraintAtom@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b830f0: unlink matching node from list at self+0x20, adjust weights, dispatch via TLS manager vtable.
#include "types/hkConstraintInternal.h"
#include "types/hkpConstraintOwner.h"
#include "types/hkpConstraintInstance.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "types/hkpEntity.h"

namespace {
// Struct_140b830f0_v7: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b830f0_v7 {
    unsigned char _pad_0[0x18];
    char* child;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b830f0_v7) == 0x20, "Struct_140b830f0_v7 layout");
}

namespace {
// Struct_140b830f0_v20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b830f0_v20 {
    unsigned char _pad_0[0x4];
    unsigned int sizeOfSchemas;                 // 04  src: GUESS (medium)
    unsigned int numSolverResults;                 // 08  src: GUESS (medium)
    unsigned int numSolverElemTemps;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b830f0_v20) == 0x10, "Struct_140b830f0_v20 layout");
}

namespace {
struct Struct_140b830f0_v17;
}

namespace {
// Struct_140b830f0_v17: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b830f0_v17 {
    unsigned char _pad_0[0x24];
    unsigned short unk24;               // 24
    unsigned short unk26;               // 26
    unsigned short unk28;               // 28
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_140b830f0_v17) == 0x30, "Struct_140b830f0_v17 layout");
}

extern "C" int hkpModifierConstraintAtom_addModifierDataToConstraintInfo(unsigned short* p, char* q, unsigned char* flags);  // 140b703a0
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;
extern "C" unsigned short DAT_1419f6470[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140b830f0(hkpConstraintInstance* instance, hkpConstraintOwner* constraintOwner, int type) {
    __int64 result = ((__int64 (*)(hkpConstraintOwner*))(*(const hkpConstraintOwner_vtbl**)constraintOwner)->checkAccessRw)(constraintOwner);
    Struct_140b830f0_v7* constraintModifiers = (Struct_140b830f0_v7*)instance->constraintModifiers;
    if (!constraintModifiers)
        return result;
    hkConstraintInternal* internal = instance->internal;
    if (*(unsigned short*)constraintModifiers == type) {
        char* unk18 = constraintModifiers->child;
        if (internal) {
            *(void**)&internal->atoms = unk18;
            internal->atomsSize = ((unsigned short*)constraintModifiers)[9];
        }
        char* nextModifier = 0;
        if (*(unsigned short*)unk18 >= 0x1a)
            nextModifier = unk18;
        instance->constraintModifiers = nextModifier;
    } else {
        Struct_140b830f0_v7* curConstraintModifiers = constraintModifiers;
        constraintModifiers = (Struct_140b830f0_v7*)*(unsigned short**)&constraintModifiers->child;
        result = *(unsigned short*)constraintModifiers;
        if ((unsigned short)result < 0x1a)
            return result;
        while ((unsigned short)result != type) {
            curConstraintModifiers = constraintModifiers;
            constraintModifiers = (Struct_140b830f0_v7*)*(unsigned short**)&constraintModifiers->child;
            result = *(unsigned short*)constraintModifiers;
            if ((unsigned short)result < 0x1a)
                return result;
        }
        curConstraintModifiers->child = constraintModifiers->child;
        ((unsigned short*)curConstraintModifiers)[9] = ((unsigned short*)constraintModifiers)[9];
    }
    if (internal) {
        unsigned long long cinfo[2] = {0, 0};
        unsigned char usedFlagsOut = 0;
        hkpModifierConstraintAtom_addModifierDataToConstraintInfo((unsigned short*)constraintModifiers, (char*)cinfo, &usedFlagsOut);
        usedFlagsOut &= *(unsigned char*)&((hkpEntity*)instance->entities[0])->responseModifierFlags | *(unsigned char*)&((hkpEntity*)instance->entities[1])->responseModifierFlags;
        int schemaSize = hkpResponseModifier_tableOfAdditionalSchemaSizes[usedFlagsOut & 7];
        constraintOwner->constraintInfo.sizeOfSchemas += schemaSize;
        instance->internal->sizeOfSchemas += (unsigned short)schemaSize;
        hkpConstraintInstance* constraint = internal->constraint;
        if ((Struct_140b830f0_v17*)constraint->internal) {
            unsigned int w = ((Struct_140b830f0_v20*)cinfo)->sizeOfSchemas;
            unsigned int z = ((Struct_140b830f0_v20*)cinfo)->numSolverResults;
            unsigned int y = ((Struct_140b830f0_v20*)cinfo)->numSolverElemTemps;
            *(unsigned int*)&constraintOwner->constraintInfo.sizeOfSchemas -= (unsigned int)w;
            *(unsigned int*)&constraintOwner->constraintInfo.numSolverResults -= z;
            *(unsigned int*)&constraintOwner->constraintInfo.numSolverElemTemps -= y;
            hkConstraintInternal* unk60 = constraint->internal;
            unk60->numSolverElemTemps -= (unsigned short)y;
            unk60->sizeOfSchemas -= (unsigned short)w;
            unk60->numSolverResults -= (unsigned short)z;
        }
    }
    unsigned int modBytes = ((unsigned short*)constraintModifiers)[8];
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* o = Value->heap;
    return ((__int64 (*)(hkMemoryAllocator*, unsigned short*, unsigned int))(*(const hkMemoryAllocator_vtbl**)o)->blockFree)(o, (unsigned short*)constraintModifiers, modBytes);
}
