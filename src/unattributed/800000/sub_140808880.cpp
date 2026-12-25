// name: ReleaseHandleRefCountedObject  // src: GUESS (confidence: low) (calls BSPointerHandle::GetAndInvalidate on ref+0xC, then drops a refcount at +0x28 and releases via )
// Releases a refcounted out-object after sub_14017ebe0/sub_1407efac0 on a2; a1 unused.
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
struct HitData;

namespace {
// Struct_140808880_outObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140808880_outObj {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    int unk28;                          // 28
};
static_assert(sizeof(Struct_140808880_outObj) == 0x2C, "Struct_140808880_outObj layout");
}

namespace {
// Struct_140808880_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140808880_ref {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x8];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x8];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140808880_ref) == 0x20, "Struct_140808880_ref layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0: BSPointerHandle::GetAndInvalidate
extern "C" bool ActionPoints_IsAttackAction(void* a);  // 140441910
extern "C" void HitData_ClearData(HitData* a);  // 1407efa20
extern "C" void HitData_InitializeHitData_efac0(HitData* a, void* b);  // 1407efac0: HitData::InitializeHitData

extern "C" void sub_140808880(char* unusedArg /* src: GUESS (high) */, Struct_140808880_ref* ref /* src: GUESS (medium) */) {
    if (ref) {
        if (ActionPoints_IsAttackAction((char*)(uintptr_t)ref->unk00)) {
            Struct_140808880_outObj* outObj = 0;  // src: GUESS (medium) refcounted out-object
            BSPointerHandleManagerInterface_GetSmartPointer(&ref->unk0C, &outObj);
            HitData_ClearData((HitData*)&ref->unk18);
            HitData_InitializeHitData_efac0((HitData*)&ref->unk18, ref);
            if (outObj) {
                char* refCountObj = (char*)&outObj->unk20;  // src: GUESS (medium) embedded object with vtable
                // refcount at +0x28; release via vtable slot 1 when it drops to zero
                if (((_InterlockedExchangeAdd((volatile long*)&outObj->unk28, -1) - 1) & 0x3FF) == 0)
                    ((NiRefObject*)refCountObj)->DeleteThis();
            }
        }
    }
}
