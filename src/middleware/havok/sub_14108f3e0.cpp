// name: hkLimitedHingeConstraintCinfo::LoadBinary  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of hkConstraintCinfo; the LE vtable of the class has the same number of slots and this function there; 10 of 10 other sourced functions in this slot have the name)
// sub_14108f3e0: size-gated buffer refresh + coefficient scaling on a per-object record, finishes via sub_140aa4160.
#include "types/hkLimitedHingeConstraintCinfo.h"
#include "types/NiStream.h"
#include "types/NiBinaryStream.h"
#include "types/BSStream.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14108f3e0_rdi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108f3e0_rdi {
    unsigned char _pad_0[0x30];
    unsigned char transformA[0x30];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pivotA[0x10];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char transformB[0x30];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pivotB[0x22];          // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isMotorEnabled[0x1E];          // C2  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float unkE0;                        // E0
    unsigned char _pad_E4[0x4];
    unsigned char minAngle[0x4];           // E8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char maxAngle[0x4];           // EC  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14108f3e0_rdi) == 0xF0, "Struct_14108f3e0_rdi layout");
}

struct RefObj;

extern "C" void hkConstraintCinfo_LoadBinary(void*, NiStream*);  // 141091110
extern "C" void* hkConstraintCinfo_LoadMotor(void* a, NiStream* b);  // 1410912f0
extern "C" void hkpLimitedHingeConstraintData_setMotor(void* a, void* b);  // 140b64ca0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkRotation_renormalize(void* p);  // 140aa4160
extern "C" void SwapTransformBytes(void* p);  // 14108fe70
extern "C" char DAT_141867590[];
extern "C" float DAT_141b5be80;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14108f3e0(hkLimitedHingeConstraintCinfo* cinfo /* src: GUESS (medium) */, BSStream* stream /* src: GUESS (medium) */) {
    Struct_14108f3e0_rdi* rdi;
    BSStream* rsi = stream;
    int readBytes;
    int r;
    NiBinaryStream* obj;

    hkConstraintCinfo_LoadBinary(cinfo, (NiStream*)stream);
    // retail loads cinfo->+8 AFTER sub_141091110 (which creates/sets it); reading it first used a stale/null pointer
    rdi = (Struct_14108f3e0_rdi*)cinfo->unk08;

    obj = rsi->iStr;
    r = (((int (*)(void*, void*, int, void*, int))obj->_readFn))(obj, (char*)&rdi->transformA, 0x40, 0, 0);
    *(int*)&obj->_absoluteCurrentPos += r;

    obj = rsi->iStr;
    r = (((int (*)(void*, void*, int, void*, int))obj->_readFn))(obj, (char*)&rdi->transformB, 0x40, 0, 0);
    readBytes = 4;
    *(int*)&obj->_absoluteCurrentPos += r;

    obj = rsi->iStr;
    r = (((int (*)(void*, void*, int, int*, int))obj->_readFn))(obj, (char*)&rdi->minAngle, 4, &readBytes, 1);
    readBytes = 4;
    *(int*)&obj->_absoluteCurrentPos += r;

    obj = rsi->iStr;
    r = (((int (*)(void*, void*, int, int*, int))obj->_readFn))(obj, (char*)&rdi->maxAngle, 4, &readBytes, 1);
    readBytes = 4;
    *(int*)&obj->_absoluteCurrentPos += r;

    obj = rsi->iStr;
    *(int*)&obj->_absoluteCurrentPos += (((int (*)(void*, void*, int, int*, int))obj->_readFn))(obj, (char*)&rdi->unkE0, 4, &readBytes, 1);

    if (rsi->sourceIsLittleEndian != 1) {
        SwapTransformBytes((char*)&rdi->transformA);
        SwapTransformBytes((char*)&rdi->transformB);
    }

    if (rsi->header.version > 0x1d) {
        void* motor = hkConstraintCinfo_LoadMotor(cinfo, (NiStream*)stream);
        hkpLimitedHingeConstraintData_setMotor(rdi, motor);
        if (motor) {
            obj = rsi->iStr;
            readBytes = 1;
            *(int*)&obj->_absoluteCurrentPos += (((int (*)(void*, void*, int, int*, int))obj->_readFn))(obj, (char*)&rdi->isMotorEnabled, 1, &readBytes, 1);
            hkReferencedObject_RemoveReference((RefObj*)motor);
        }
    }

    if (0.0f == rdi->unkE0)
        *(unsigned int*)&rdi->unkE0 = 0x3C23D70A;

    if (rsi->header.version < 0x2f) {
        _mm_storeu_ps((float*)&rdi->pivotA, _mm_mul_ps(_mm_loadu_ps((float*)&rdi->pivotA), *(__m128*)kVec4_0p1));
        _mm_storeu_ps((float*)&rdi->pivotB, _mm_mul_ps(*(__m128*)kVec4_0p1, _mm_loadu_ps((float*)&rdi->pivotB)));
    }

    if (rsi->header.version < 0x36) {
        float c = kFloat_10;
        if (c == rdi->unkE0)
            *(unsigned int*)&rdi->unkE0 = 0x3C23D70A;
    }

    hkRotation_renormalize((char*)&rdi->transformA);
    return hkRotation_renormalize((char*)&rdi->transformB);
}
