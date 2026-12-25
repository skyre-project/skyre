// name: BSScript::UnlinkedTypes::Function::Clear  // src: FO4_PDB (order: between 1414d8e40 and 1414d9830; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 463, here 369)
// sub_1414d93b0: resets a BSScript::UnlinkedTypes::Object and frees its string arrays
#include <stdint.h>

namespace {
// Struct_1414d93b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414d93b0_self {
    unsigned char _pad_0[0x8];
    unsigned char docString[0x8];       // 08  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (BSScript::UnlinkedTypes::Function::sDocString)
    unsigned short unk10;               // 10
    unsigned char _pad_12[0x6];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
    unsigned char argumentNamesA[0x20];  // 20  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (BSScript::UnlinkedTypes::Function::ArgumentNamesA)
    unsigned char argumentTypesA[0x20];  // 40  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (BSScript::UnlinkedTypes::Function::ArgumentTypesA)
    unsigned char localNamesA[0x20];     // 60  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (BSScript::UnlinkedTypes::Function::LocalNamesA)
    unsigned char localTypesA[0x20];     // 80  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (BSScript::UnlinkedTypes::Function::LocalTypesA)
    unsigned char functionCode[0x8];     // A0  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (BSScript::UnlinkedTypes::Function::FunctionCode)
};
static_assert(sizeof(Struct_1414d93b0_self) == 0xA8, "Struct_1414d93b0_self layout");
}

// Opaque_1414d93b0_emptyA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414d93b0_emptyA;

// Opaque_1414d93b0_emptyB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414d93b0_emptyB;

struct ScrapArray;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* GetEmptyUserEvent(void);  // 140545380
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" unsigned char BSScript_UnlinkedTypes_InstructionStream_Clear(void* subobj /* src: GUESS (low) */);  // 1414d7570

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

__forceinline void ClearStringScrapArray(char* base /* src: GUESS (medium) */) {
    char** strings = *(char***)(base + 0x08);  // src: GUESS (medium)
    if (strings) {
        uint32_t count = *(uint32_t*)(base + 0x18);  // src: GUESS (medium)
        if (count) {
            uint64_t remaining = count;  // src: GUESS (medium)
            do {
                BSFixedString_Release(strings);
                strings += 1;
                --remaining;
            } while (remaining);
        }
        BSScrapArrayAllocator_Deallocate(base);
        *(uint32_t*)(base + 0x18) = 0;
    }
}
}  // namespace

extern "C" unsigned char sub_1414d93b0(Struct_1414d93b0_self* self /* src: GUESS (medium) */) {
    TagScope scope(0x17);

    Opaque_1414d93b0_emptyA* emptyA = (Opaque_1414d93b0_emptyA*)GetEmptyUserEvent();  // src: GUESS (low)
    BSFixedString_assign_b11e0(self, emptyA);

    Opaque_1414d93b0_emptyB* emptyB = (Opaque_1414d93b0_emptyB*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
    BSFixedString_assign_b11e0(&self->docString, emptyB);

    self->unk18 = 0;

    ClearStringScrapArray((char*)&self->argumentNamesA);
    ClearStringScrapArray((char*)&self->argumentTypesA);
    ClearStringScrapArray((char*)&self->localNamesA);
    ClearStringScrapArray((char*)&self->localTypesA);

    self->unk10 = 0;
    return BSScript_UnlinkedTypes_InstructionStream_Clear(&self->functionCode);
}
