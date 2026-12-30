// name: `anonymous namespace'::DestructionStageChangedArguments::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
// sub_1409ee3a0: sets TLS tag to 0x14, calls sub_1409d5630, copies two Variant pairs via sub_141491b00/sub_141491a00, restores tag, returns 1.
#include "types/_A0x025735f6__DestructionStageChangedArguments.h"
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_1409ee3a0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409ee3a0_unk08 {
    unsigned char _pad_0[0x8];
    unsigned int oldStage;                 // 08  src: GUESS (low)
    unsigned int newStage;                 // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_1409ee3a0_unk08) == 0x10, "Struct_1409ee3a0_unk08 layout");
}

namespace {
// Struct_1409ee3a0_arr_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1409ee3a0_arr::unk08; class not known)
struct Struct_1409ee3a0_arr_unk08 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409ee3a0_arr_unk08) == 0x18, "Struct_1409ee3a0_arr_unk08 layout");
}

namespace {
// Struct_1409ee3a0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ee3a0_arr {
    unsigned char _pad_0[0x8];
    Struct_1409ee3a0_arr_unk08* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ee3a0_arr) == 0x10, "Struct_1409ee3a0_arr layout");
}

struct Arr;
struct Variant;

extern "C" bool BSTArray_T_SetSize(void* a, unsigned int n);  // 1409d5630
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

namespace {
struct Var {
    unsigned long long tag;
    unsigned long long val;
};

struct TagScope {
    unsigned* slot;
    unsigned old;
    explicit TagScope(unsigned v) : slot(&core1_tlsAllocTag), old(*slot) { *slot = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" char sub_1409ee3a0(_A0x025735f6__DestructionStageChangedArguments* self /* src: GUESS (low) */, Struct_1409ee3a0_arr* arr /* src: GUESS (medium) */) {
    TagScope ts(0x14);  // src: GUESS (medium) (RAII guard that restores the TLS tag on return)
    BSTArray_T_SetSize(arr, 2);
    unsigned valA = ((Struct_1409ee3a0_unk08*)self->unk08)->oldStage;  // src: GUESS (low)
    Var pair;  // src: GUESS (medium)
    u64 tagWord = 0;  // src: GUESS (low)
    *(unsigned*)&tagWord = 3;
    pair.tag = tagWord;
    pair.val = valA;
    BSScript_Variable_Assign(arr->entries, &pair);
    BSScript_Variable_Cleanup(&pair);
    unsigned valB = ((Struct_1409ee3a0_unk08*)self->unk08)->newStage;  // src: GUESS (low)
    tagWord = 0;
    *(unsigned*)&tagWord = 3;
    pair.tag = tagWord;
    pair.val = valB;
    BSScript_Variable_Assign(&arr->entries->unk10, &pair);
    BSScript_Variable_Cleanup(&pair);
    return 1;
}
