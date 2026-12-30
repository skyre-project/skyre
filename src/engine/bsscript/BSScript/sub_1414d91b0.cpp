// name: InstructionStream::AppendArg  // src: GUESS (confidence: high) (Caller FinishInstruction is InstructionStream; bumps arg count at +0x10 and appends to pending-args )
// InstructionStream cursor: AppendArg(Value). Stores the value into the arg-block list and, when the
// cursor collects pending args (+0xC), also records a copy in the cursor's BSTArray<Value> at +0x28.
#include "types/Struct_1414d8fc0.h"
#include "pex7_common.h"

namespace {
// Struct_1414d91b0_value_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1414d91b0_value_el {
    int type;                          // 00  src: GUESS (medium)
    unsigned char payload[0x8];           // 04  src: GUESS (medium)
};
}

namespace {
// Struct_1414d91b0_pendingArgs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414d91b0_pendingArgs {
    char* entries;                        // 00  src: GUESS (low)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414d91b0_pendingArgs) == 0x18, "Struct_1414d91b0_pendingArgs layout");
}
extern "C" void* BSScript_UnlinkedTypes_InstructionStream_AddArgument(void* self /* src: GUESS (medium) */, void* value /* src: GUESS (medium) */);  // 1414d8e40

extern "C" char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>::vftable
extern "C" char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor::vftable

namespace {
struct AllocFunctor {
    void* vt;  // src: GUESS (medium) functor vtable pointer
    void* arr;  // src: GUESS (medium) array being grown
    __forceinline AllocFunctor(void* a /* src: GUESS (medium) */) : vt(vtbl_1417e16e8), arr(a) {}
    __forceinline ~AllocFunctor() { vt = vtbl_1417e1408; }
};
}

extern "C" void sub_1414d91b0(Struct_1414d8fc0* cursor /* src: GUESS (medium) */, unsigned* value /* src: GUESS (medium) */) {
    BSScript_UnlinkedTypes_InstructionStream_AddArgument((char*)cursor->builder, value);
    ++cursor->argumentCount;
    if (cursor->mayBePropertyCall) {
        Struct_1414d91b0_pendingArgs* pendingArgs = (Struct_1414d91b0_pendingArgs*)&cursor->pendingArguments;  // src: GUESS (medium) BSTArray<Value> at +0x28
        unsigned slot;  // src: GUESS (medium) index returned by array grow/find
        {
            AllocFunctor functor(((char*)pendingArgs));  // src: GUESS (low)
            slot = BSTArrayBase_AddUninitialized(&pendingArgs->count, &functor, pendingArgs->capacity, 0xC);  // src: GUESS (low)
        }
        if (slot != 0xFFFFFFFFu) {
            char* entries = pendingArgs->entries;  // src: GUESS (medium) array data pointer
            unsigned* entry = (unsigned*)&((Struct_1414d91b0_value_el*)entries)[slot];  // src: GUESS (medium) 12-byte element
            *entry = *value;
            unsigned long long* payload = (unsigned long long*)&((Struct_1414d91b0_value_el*)entries)[slot].payload[0];  // src: GUESS (low) element payload
            *payload = 0;
            // Element tag selects how the payload is copied.
            switch (*(volatile int*)&((Struct_1414d91b0_value_el*)entries)[slot].type) {
            case 0:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
                *(unsigned*)payload = value[1];
                break;
            case 1:
            case 2:
                BSFixedString_ctor_b1040(payload, value + 1);
                break;
            default:
                break;
            }
        }
    }
}
