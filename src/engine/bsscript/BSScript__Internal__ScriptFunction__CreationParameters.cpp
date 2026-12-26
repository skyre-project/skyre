// BSScript__Internal__ScriptFunction__CreationParameters: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Internal__ScriptFunction__CreationParameters.h
#include "types/BSScript__Internal__ScriptFunction__CreationParameters.h"
// sub_1414dc6f0: conditional ScrapArray release at +0x60, then member teardown chain ending in tail call sub_140eb1100.
struct BSScript__ByteCode__PackedInstructionStream;
namespace {
// Struct_1414dc6f0_base_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414dc6f0_base_3 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    long long unk20;                    // 20
    unsigned char _pad_28[0x18];
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x10];          // 48  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x8];           // 58  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x8];           // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414dc6f0_base_3) == 0x68, "Struct_1414dc6f0_base_3 layout");
}
namespace {
}
namespace {
// Struct_1414dc6f0_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414dc6f0_base {
    unsigned char _pad_0[0x68];
    void* unk68;  // 68
    unsigned char _pad_70[0x8];
    unsigned int unk78;  // 78
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_1414dc6f0_base) == 0x80, "Struct_1414dc6f0_base layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void*);
// 140ce0ca0
struct BSStringPool__Entry;
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);
extern "C" void BSFixedString_Release(void* str);
extern "C" void BSScript_ByteCode_PackedInstructionStream_dtor(BSScript__ByteCode__PackedInstructionStream* member /* src: GUESS (low) */);
extern "C" void BSScript_Internal_VDescTable_RemoveTable(void* member /* src: GUESS (low) */);

// sub_1414dc6f0  name: BSScript::Internal::ScriptFunction::CreationParameters::~CreationParameters  // src: FO4_PDB (order: between 1414dc6b0 and 1414dc900; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 117, here 140)
// sub_1414dc6f0: conditional ScrapArray release at +0x60, then member teardown chain ending in tail call sub_140eb1100.
void BSScript__Internal__ScriptFunction__CreationParameters::Destruct_1414dc6f0() {
    SKD_FN(1414dc6f0);
    BSScript__Internal__ScriptFunction__CreationParameters* base /* src: GUESS (medium) byte view of self for fixed-offset member access */ = this;
    try {
        // release the ScrapArray at +0x60 only when the pointer at +0x68 is set
        if (base->lineNumbers.data) {
            BSScrapArrayAllocator_Deallocate(((Struct_1414dc6f0_base_3*)base)->unk60);
            base->lineNumbers.size = 0;
        }
        BSFixedString_Release(((Struct_1414dc6f0_base_3*)base)->unk58);
        BSScript_ByteCode_PackedInstructionStream_dtor((BSScript__ByteCode__PackedInstructionStream*)((Struct_1414dc6f0_base_3*)base)->unk48);
        BSFixedString_Release(((Struct_1414dc6f0_base_3*)base)->unk40);
        BSScript_Internal_VDescTable_RemoveTable(&((Struct_1414dc6f0_base_3*)base)->unk20);
        BSFixedString_Release(((Struct_1414dc6f0_base_3*)base)->unk10);
        BSFixedString_Release(((Struct_1414dc6f0_base_3*)base)->unk08);
        BSFixedString_Release(base);
    } catch (...) {
        throw;
    }
}
