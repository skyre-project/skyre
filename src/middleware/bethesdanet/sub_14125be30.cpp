// name: BSPlatform::BSBNetAccountInfo::BSBNetAccountInfo  // src: FO4_PDB (BSPlatform::BSBNetAccountInfo::BSBNetAccountInfo, loose hash (mnemonics + operand kinds), unique on both sides)
// locals: src: GUESS (confidence: medium) (named from their use)
// Initializes a 0x48-byte record: two BSStr slots, a flag, two sub-objects, and a BSTArray with allocator functor.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14125be30_rbx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125be30_rbx {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14125be30_rbx) == 0x18, "Struct_14125be30_rbx layout");
}

namespace {
// Struct_14125be30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125be30_a1 {
    void* text;                        // 00  src: GUESS (low)
    unsigned int textSize;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* otherText;                        // 10  src: GUESS (low)
    unsigned int otherTextSize;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    unsigned char unk20;  // 20
    unsigned char _pad_21[0x7];
    unsigned char entries[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14125be30_a1) == 0x30, "Struct_14125be30_a1 layout");
}

struct BSStr;

extern "C" char DAT_141b58020[];
extern "C" char DAT_1417e16e8[];

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0

extern "C" char* sub_14125be30(Struct_14125be30_a1* self) {
    try {
        self->text = nullptr;
        self->textSize = 0;
        BSString_Set_0d710((BSStr*)self, str_Empty_19, 0);
        self->otherText = nullptr;
        self->otherTextSize = 0;
        BSString_Set_0d710((BSStr*)&self->otherText, str_Empty_19, 0);
        self->unk20 = 0;
        Struct_14125be30_rbx* rbx = (Struct_14125be30_rbx*)&self->entries;
        BSTArrayHeapAllocator_ctor((char*)rbx);
        BSTArrayBase_ctor((char*)&rbx->count);
        void** allocator[2];
        allocator[0] = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator[1] = (void**)rbx;
        BSTArrayBase_InitialReserve(&rbx->count, allocator, 10, 4);
    } catch (...) {
        throw;
    }
    return (char*)self;
}
