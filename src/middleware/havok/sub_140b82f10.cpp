// name: hkpWorldConstraintUtil::addModifier  // src: HAVOK_SDK (called from a matched function 0.791; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldConstraintUtil::addModifier(hkpConstraintInstance *,hkpConstraintOwner &,hkpModifierConstraintAtom *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b82f10 -- append the text run param_3 to the active line/paragraph of the layout builder
// param_1, maintaining the intrusive run list. A tab run (type 0x1d) or a line-break tail (0x1e)
// splices param_3 onto the matching anchor; otherwise it starts a new run (fetching default metrics
// via vfunc 0x90 when there is no current line @+0x60). When a line exists, measures the run
// (sub_140b703a0 -> width/height/advance ints) and accumulates them into the line counters at
// param_2 and into the line record (+0x60), subtracting the trailing-whitespace width looked up in
// the DAT_1419f6470 table and OR-ing the run's flags into the line (+0x22).
#include "types/hkpModifierConstraintAtom.h"
#include "types/hkpConstraintOwner.h"
#include "types/hkConstraintInternal.h"
#include "types/hkpConstraintInstance.h"
#include "field_vcall_dyn_cast.h"
#include "types/hkpEntity.h"
#include "global_names.h"

namespace {
// Struct_140b82f10_constraintModifiers: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140b82f10_constraintModifiers {
    unsigned char _pad_0[0x12];
    short childSize;  // 12  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    short* child;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140b82f10_psVar1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b82f10_psVar1 {
    short atomType;  // 00  src: GUESS (medium)
    unsigned char _pad_2[0x16];
    long long child;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b82f10_psVar1) == 0x20, "Struct_140b82f10_psVar1 layout");
}

namespace {
// Struct_140b82f10_lVar7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b82f10_lVar7 {
    unsigned char _pad_0[0x12];
    short childSize;  // 12  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* child;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b82f10_lVar7) == 0x20, "Struct_140b82f10_lVar7 layout");
}

extern "C" unsigned char DAT_1419f6470[];
extern "C" long long sub_140b832a0(hkpConstraintInstance*);
extern "C" unsigned char hkpModifierConstraintAtom_addModifierDataToConstraintInfo(short*, long long*, unsigned char*);  // 140b703a0

extern "C" void sub_140b82f10(hkpConstraintInstance* self, hkpConstraintOwner* constraintOwner, hkpModifierConstraintAtom* object /* src: GUESS (low) */) {
    VF_(void (*)(long long*), constraintOwner, 0x30)((long long*)constraintOwner);
    Struct_140b82f10_lVar7* lastConstraintModifier = (Struct_140b82f10_lVar7*)sub_140b832a0(self);
    hkConstraintInternal* internal = self->internal;

    if (*(short*)object == 0x1d && lastConstraintModifier != 0) {
        *(long long*)&object->child = (long long)lastConstraintModifier->child;
        ((short*)object)[9] = lastConstraintModifier->childSize;
        lastConstraintModifier->child = object;
        lastConstraintModifier->childSize = ((short*)object)[8];
    } else {
        Struct_140b82f10_psVar1* firstModifier = (Struct_140b82f10_psVar1*)*(short**)&self->constraintModifiers;
        if (firstModifier == 0 || firstModifier->atomType != 0x1e) {
            self->constraintModifiers = object;
            if (internal == 0) {
                // ONE 0x20-byte metrics record (retail [rsp+0x20..0x3f]): vfunc 0x90 fills all of it;
                // retail then reads +0x10 (qword) and +0x18 (word)
                struct {
                    long long q[3];
                    short s;
                } m = {};
                long long* src = (long long*)self->data;
                VF_(void (*)(long long*, void*), src, 0x90)(src, &m);
                *(long long*)&object->child = m.q[2];
                ((short*)object)[9] = m.s;
                return;
            }
            *(long long*)&object->child = (long long)internal->atoms;
            ((short*)object)[9] = internal->atomsSize;
            *(short**)&internal->atoms = (short*)object;
            internal->atomsSize = ((short*)object)[8];
        } else {
            *(long long*)&object->child = firstModifier->child;
            ((short*)object)[9] = ((Struct_140b82f10_constraintModifiers*)self->constraintModifiers)->childSize;
            ((Struct_140b82f10_constraintModifiers*)self->constraintModifiers)->child = (short*)object;
            ((Struct_140b82f10_constraintModifiers*)self->constraintModifiers)->childSize = ((short*)object)[8];
        }
    }

    if (internal != 0) {
        unsigned char local_res8[8];
        // ONE 16-byte record (retail [rsp+0x20..0x2f], zeroed by one movdqu): sub_140b703a0 writes all four ints
        long long run[2] = {0, 0};
        long long& addedSizes = run[0];
        long long& addedResults = run[1];
        local_res8[0] = 0;
        unsigned char wasAdded = hkpModifierConstraintAtom_addModifierDataToConstraintInfo((short*)object, run, local_res8);
        if (self->internal != nullptr) {
            int maxSchemaSize = addedSizes;
            if ((int)addedSizes < (int)((long long*)constraintOwner)[2]) maxSchemaSize = ((long long*)constraintOwner)[2];
            int shiftedBits = addedSizes >> 32;
            if ((int)(addedSizes >> 32) < maxSchemaSize) shiftedBits = maxSchemaSize;
            constraintOwner->constraintInfo.sizeOfSchemas = constraintOwner->constraintInfo.sizeOfSchemas + (int)(addedSizes >> 32);
            constraintOwner->constraintInfo.numSolverResults = (int)((long long*)constraintOwner)[3] + (int)addedResults;
            constraintOwner->constraintInfo.numSolverElemTemps = constraintOwner->constraintInfo.numSolverElemTemps + (int)(addedResults >> 32);
            constraintOwner->constraintInfo.maxSizeOfSchema = shiftedBits;
            internal = self->internal;
            internal->numSolverElemTemps = (short)internal->numSolverElemTemps + (short)((unsigned long long)addedResults >> 0x20);
            internal->sizeOfSchemas = (short)internal->sizeOfSchemas + (short)((unsigned long long)addedSizes >> 0x20);
            internal->numSolverResults = (short)internal->numSolverResults + (short)addedResults;
            unsigned short maxSchemaCount = *(unsigned short*)&self->internal->sizeOfSchemas;
            unsigned maxSizeOfSchema = maxSchemaCount;
            if ((int)(unsigned)maxSchemaCount < (int)((long long*)constraintOwner)[2]) maxSizeOfSchema = constraintOwner->constraintInfo.maxSizeOfSchema;
            constraintOwner->constraintInfo.maxSizeOfSchema = maxSizeOfSchema;
        }
        unsigned idx = (local_res8[0] &
                        (*(unsigned char*)&((hkpEntity*)self->entities[1])->responseModifierFlags |
                         *(unsigned char*)&((hkpEntity*)self->entities[0])->responseModifierFlags)) &
                       7;
        unsigned short oldSchemaSize = ((unsigned short*)hkpResponseModifier_tableOfAdditionalSchemaSizes)[(unsigned long long)idx];
        constraintOwner->constraintInfo.sizeOfSchemas = constraintOwner->constraintInfo.sizeOfSchemas - (unsigned)oldSchemaSize;
        short* ps = (short*)&self->internal->sizeOfSchemas;
        *ps = *ps - (short)oldSchemaSize;
        if (self->internal != nullptr) {
            unsigned char* pb = (unsigned char*)&self->internal->callbackRequest;
            *pb = *pb | wasAdded;
        }
    }
}
