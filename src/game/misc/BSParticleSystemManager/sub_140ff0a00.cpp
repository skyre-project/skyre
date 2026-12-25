// name: NiObjectNET::~NiObjectNET  // src: GUESS (confidence: low) (releases extra and controller refs, calls base cleanup, frees 0x38 bytes when flag bit 1 is set scal)
#include "types/NiTimeController.h"
#include "types/NiRefObject.h"
#include "types/NiObjectNET.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ff0a00_globals: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ff0a00_globals {
    unsigned char _pad_0[0x1F8];
    unsigned char unk1F8[0x30];         // 1F8  src: SHAPE (embedded object: address only)
    unsigned int unk228;                // 228
};
static_assert(sizeof(Struct_140ff0a00_globals) == 0x22C, "Struct_140ff0a00_globals layout");
}
// Release/unlink helper: drops refcount at +0x20, CAS-releases +0x18 object, calls helpers, optional free(size 0x38).
extern "C" NiObjectNET* sub_140ff0a00(NiObjectNET*, char flag);
extern "C" void sub_14019d710(void* base, void* val, unsigned int param3);  // QueueSlotItem
extern "C" void BSTSmartPointerArray_dtor_22980(void* self);  // 140222980: BSTSmartPointerArray::~BSTSmartPointerArray
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char* DAT_14219dee8;

extern "C" NiObjectNET* sub_140ff0a00(NiObjectNET* self /* src: GUESS (high) */, char flag /* src: GUESS (medium) */) {
    NiRefObject* extraObj = (NiRefObject*)self->extra;  // src: GUESS (medium)
    if (extraObj && _InterlockedExchangeAdd((volatile long*)&extraObj->_refCount, -1) == 1)
        extraObj->DeleteThis();

    NiTimeController* ctrl = self->controllers;  // src: GUESS (medium)
    if (ctrl) {
        Struct_140ff0a00_globals* globals = (Struct_140ff0a00_globals*)BSResource_EntryDB_BSModelDB_D_pInstance;  // src: GUESS (low)
        long refBits = *(long*)&ctrl->unk0C;  // src: GUESS (medium)
        long expected;  // src: GUESS (medium)
        do {
            for (;;) {
                expected = refBits;
                if (refBits == 0x30000001)
                    break;
                refBits = _InterlockedCompareExchange((volatile long*)&ctrl->unk0C, refBits - 1, refBits);
                if (refBits == expected)
                    goto LABEL_9;
            }
            refBits = _InterlockedCompareExchange((volatile long*)&ctrl->unk0C, 0x40000000, 0x30000001);
        } while (refBits != 0x30000001);
        sub_14019d710(&globals->unk1F8, ctrl, globals->unk228 + 1);
    }
LABEL_9:
    BSTSmartPointerArray_dtor_22980(self);
    if (flag & 1)
        operator_delete_sized(self, 0x38);
    return self;
}
