// name: DownloadAll::SetCallbacks  // src: GUESS (confidence: medium) (Copies two std::function arguments into the DownloadAll object, refreshes its texts, destroys the arguments)
// Moves two held callable slots from srcA/srcB into self (+0x8 / +0x48 lists), clears self state, then destroys the source slots.
#include "public_slots.h"
#include "types/Struct_140605670.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140605bc0_slotListA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140605bc0_slotListA {
    unsigned char _pad_0[0x38];
    void* funcImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140605bc0_slotListA) == 0x40, "Struct_140605bc0_slotListA layout");
}

extern "C" void std_Func_class_Reset_move_075d0(void* dst, void* src);  // 1406075d0
extern "C" void std_Func_class_Reset_move_07640(void* dst, void* src);  // 140607640
extern "C" long long sub_140606460(Struct_140605670* self);

namespace {
__forceinline void destroy_slot(char* o, char* sentinel) {
    ((void (*)(void*, unsigned char))(*(StdFunctionImpl_vtbl**)o)->DeleteThis)(o, o != sentinel);  // class: GUESS (confidence: medium) (read, not recorded)
}
__forceinline char* clone_slot(char* o, char* buf) {
    return (char*)((long long (*)(void*, void*, long long))(*(StdFunctionImpl_vtbl**)o)->Copy)(o, buf, 0);  // class: GUESS (confidence: medium) (read, not recorded)
}
}

extern "C" long long sub_140605bc0(Struct_140605670* self /* src: GUESS (medium) */, Struct_140605bc0_slotListA* srcA /* src: GUESS (medium) */, Struct_140605bc0_slotListA* srcB /* src: GUESS (medium) */) {
    char tmpBuf[64];  // src: GUESS (medium) // scratch slot; sub_1406075d0 / sub_140607640 also move the +0x38 pointer
    char tmpBuf2[64];  // src: GUESS (medium)
    char*& held = *(char**)&tmpBuf[0x38];  // the pointer of the std::function in tmpBuf
    char*& disposeLater = *(char**)&tmpBuf2[0x38];  // and of the one in tmpBuf2
    Struct_140605bc0_slotListA* slotListA = (Struct_140605bc0_slotListA*)&self->unk08[0];  // src: GUESS (medium)
    char* prev;  // src: GUESS (medium)
    char* cloned;  // src: GUESS (medium)
    char* clonedB;  // src: GUESS (medium)
    char* prevB;  // src: GUESS (medium)
    long long ret;  // src: GUESS (medium)
    long long ptrA;  // src: GUESS (medium)
    long long ptrB;  // src: GUESS (medium)

    held = nullptr;
    cloned = nullptr;
    {
        char* srcSlotA = (char*)srcA->funcImpl;  // src: GUESS (medium)
        if (srcSlotA) {
            cloned = clone_slot(srcSlotA, tmpBuf);
            held = cloned;
        }
    }
    if (cloned != tmpBuf) {
        prev = (char*)slotListA->funcImpl;
        if (prev != (char*)slotListA) {
            held = (char*)slotListA->funcImpl;
            slotListA->funcImpl = cloned;
            goto LABEL_15;
        }
    }
    disposeLater = nullptr;
    if (cloned) {
        if (cloned != tmpBuf) {
            disposeLater = cloned;
            goto LABEL_11;
        }
        disposeLater = (char*)((long long (*)(void*, void*))(*(StdFunctionImpl_vtbl**)cloned)->Move)(cloned, tmpBuf2);
        if (held) {
            destroy_slot(held, tmpBuf);
        LABEL_11:
            held = nullptr;
        }
    }
    std_Func_class_Reset_move_075d0(tmpBuf, slotListA);
    std_Func_class_Reset_move_075d0(slotListA, tmpBuf2);
    if (disposeLater) {
        destroy_slot(disposeLater, tmpBuf2);
    }
    prev = held;
LABEL_15:
    if (prev) {
        destroy_slot(prev, tmpBuf);
    }
    held = nullptr;
    clonedB = nullptr;
    {
        char* srcSlotB = (char*)srcB->funcImpl;  // src: GUESS (medium)
        if (srcSlotB) {
            clonedB = clone_slot(srcSlotB, tmpBuf);
            held = clonedB;
        }
    }
    if (clonedB != tmpBuf) {
        prevB = (char*)self->itemCallback;
        if (prevB != (char*)&self->itemCallbackStorage[0]) {
            held = (char*)self->itemCallback;
            self->itemCallback = clonedB;
            goto LABEL_31;
        }
    }
    disposeLater = nullptr;
    if (clonedB) {
        if (clonedB != tmpBuf) {
            disposeLater = clonedB;
            goto LABEL_27;
        }
        disposeLater = (char*)((long long (*)(void*, void*))(*(StdFunctionImpl_vtbl**)clonedB)->Move)(clonedB, tmpBuf2);
        if (held) {
            destroy_slot(held, tmpBuf);
        LABEL_27:
            held = nullptr;
        }
    }
    std_Func_class_Reset_move_07640(tmpBuf, &self->itemCallbackStorage[0]);
    std_Func_class_Reset_move_07640(&self->itemCallbackStorage[0], tmpBuf2);
    if (disposeLater) {
        destroy_slot(disposeLater, tmpBuf2);
    }
    prevB = held;
LABEL_31:
    if (prevB) {
        destroy_slot(prevB, tmpBuf);
    }
    self->messageBox = nullptr;
    self->finishedCount = 0;
    self->failedCount = 0;
    self->isTextTranslated = 0;
    ret = sub_140606460(self);  // src: GUESS (low)
    ptrA = (long long)srcA->funcImpl;
    if (ptrA) {
        destroy_slot((char*)ptrA, (char*)srcA);
        ret = 0;
        srcA->funcImpl = 0;
    }
    ptrB = (long long)srcB->funcImpl;
    if (ptrB) {
        destroy_slot((char*)ptrB, (char*)srcB);
        ret = 0;
        srcB->funcImpl = 0;
    }
    return ret;  // src: GUESS (low)
}
