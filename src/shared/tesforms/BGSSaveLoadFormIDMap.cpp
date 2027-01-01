// BGSSaveLoadFormIDMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSaveLoadFormIDMap.h
#include "types/BGSSaveLoadFormIDMap.h"
#include <windows.h>
#include "types/FormIdNumericIndex.h"
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include "hash_map.h"
#include "global_names.h"  // global names
#include "types/NiBinaryStream.h"
struct FormIdNumericIndex;
extern "C" int BGSSaveLoadFormIDMap_AddFormID(FormIdNumericIndex* self, int key);  // 140614cf0
extern "C" char DAT_14207b65c[];
// sub_140614b40: calls sub_140293b10 on this+0x38, then tail-calls it on this+8.
namespace {
// Struct_140614b40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140614b40_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x30];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140614b40_self) == 0x40, "Struct_140614b40_self layout");
}
extern "C" __int64 BSTHashMap_dtor_93b10(void* p);  // 140293b10
namespace {
// Struct_140614b70_block_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140614b70_block_2 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140614b70_block_2) == 0x8, "Struct_140614b70_block_2 layout");
}
namespace {
// Struct_140614b70_block: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140614b70_block {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140614b70_block) == 0x10, "Struct_140614b70_block layout");
}
namespace {
// Struct_140614b70_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140614b70_self {
    unsigned char _pad_0[0xC];
    int unk0C;  // 0C
    unsigned char _pad_10[0x4];
    int unk14;  // 14
    unsigned char _pad_18[0x10];
    void* unk28;  // 28
    unsigned char _pad_30[0xC];
    int unk3C;  // 3C
    unsigned char _pad_40[0x4];
    int unk44;  // 44
    unsigned char _pad_48[0x10];
    void* unk58;                        // 58
    int unk60;                          // 60
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_140614b70_self) == 0x68, "Struct_140614b70_self layout");
}
extern "C" void BSTScatterTable_NoOpFunctor(void*, void*);  // 140294250
// sub_140614ca0: forwards byte flag to sub_1406151c0 on this+8 and this+0x38 (second call is tail).
namespace {
// Struct_140614ca0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140614ca0_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x30];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140614ca0_self) == 0x40, "Struct_140614ca0_self layout");
}
extern "C" long long sub_1406151c0(void* self, void* fn, unsigned char flag);
struct NiBinaryStream;
struct TESDataHandler;
namespace {
// Struct_140614e70_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BGSSaveLoadFormIDMap at the same offsets
struct Struct_140614e70_self {
    unsigned char _pad_0[0x30];         // 00
    clib::BSTScatterTable map;          // 30
    int nextIndex;                          // 60
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_140614e70_self) == 0x68, "Struct_140614e70_self layout");
}
extern "C" int SaveGameDataToFileFunction(NiBinaryStream* a, void* b, void* c);
extern "C" bool TESDataHandler_IsFormIDCreated(TESDataHandler* a, void* b);
extern "C" char* DAT_14219ded8;

// sub_140614ae0  name: BGSSaveLoadFormIDMap::BGSSaveLoadFormIDMap  // src: LE_MAP (??0BGSSaveLoadFormIDMap@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
char* BGSSaveLoadFormIDMap::Construct_140614ae0() {
    SKD_FN(140614ae0);
    FormIdNumericIndex* self = (FormIdNumericIndex*)this;
    (*(unsigned long long*)&self->formIDToIndex.capacity) = 0;
    self->formIDToIndex.good = 0;
    self->formIDToIndex.sentinel = BSTScatterTableKernel_QTerminatorAddr_deadbeef_2;
    self->formIDToIndex.entries = 0;
    (*(unsigned long long*)&self->indexToFormID.capacity) = 0;
    self->indexToFormID.good = 0;
    self->indexToFormID.sentinel = BSTScatterTableKernel_QTerminatorAddr_deadbeef_2;
    self->indexToFormID.entries = 0;
    self->nextIndex = 0;
    // Final call with key 0; its return value is ignored.
    BGSSaveLoadFormIDMap_AddFormID((FormIdNumericIndex*)self, 0);
    return (char*)self;
}

// sub_140614b40  name: BGSSaveLoadFormIDMap::~BGSSaveLoadFormIDMap  // src: FO4_PDB (??1BGSSaveLoadFormIDMap@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 8.3)
// sub_140614b40: calls sub_140293b10 on this+0x38, then tail-calls it on this+8.
__int64 BGSSaveLoadFormIDMap::Destruct_140614b40() {
    SKD_FN(140614b40);
    Struct_140614b40_self* self /* src: GUESS (high) */ = (Struct_140614b40_self*)this;
    BSTHashMap_dtor_93b10(&self->unk38);
    return BSTHashMap_dtor_93b10(&self->unk08);
}

// sub_140614b70  name: BGSSaveLoadFormIDMap::Clear  // src: FO4_PDB (?Clear@BGSSaveLoadFormIDMap@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 16.5, gap 16.5)
// sub_140614b70: tear down two pointer-array blocks (+0x28/+0xc and +0x58/+0x3c), then tail-call sub_140614cf0(self,0).
int BGSSaveLoadFormIDMap::Clear() {
    SKD_FN(140614b70);
    FormIdNumericIndex* self = (FormIdNumericIndex*)this;
    Struct_140614b70_block* block = (Struct_140614b70_block*)self->formIDToIndex.entries;  // src: GUESS (medium) first pointer-array block
    if (block) {
        int count = self->formIDToIndex.capacity;  // src: GUESS (medium) element count of the block
        if (count) {
            do {
                --count;
                // release each element's owned pointer at +8 if it is set
                if (block->next) {
                    BSTScatterTable_NoOpFunctor(block, ((Struct_140614b70_block_2*)block)->unk04);
                    block->next = 0;
                }
                ++block;
            } while (count);
            block = (Struct_140614b70_block*)self->formIDToIndex.entries;
        }
        MemoryManager::Instance().Deallocate(block, 0);
        self->formIDToIndex.entries = 0;
    }
    *(unsigned long long*)&self->formIDToIndex.capacity = 0;
    self->formIDToIndex.good = 0;
    block = (Struct_140614b70_block*)self->indexToFormID.entries;
    if (block) {
        int count = self->indexToFormID.capacity;  // src: GUESS (medium) element count of the second block
        if (count) {
            do {
                --count;
                // release each element's owned pointer at +8 if it is set
                if (block->next) {
                    BSTScatterTable_NoOpFunctor(block, ((Struct_140614b70_block_2*)block)->unk04);
                    block->next = 0;
                }
                ++block;
            } while (count);
            block = (Struct_140614b70_block*)self->indexToFormID.entries;
        }
        MemoryManager::Instance().Deallocate(block, 0);
        self->indexToFormID.entries = 0;
    }
    *(unsigned long long*)&self->indexToFormID.capacity = 0;
    self->indexToFormID.good = 0;
    self->nextIndex = 0;
    return BGSSaveLoadFormIDMap_AddFormID(self, 0);
}

// sub_140614ca0  name: BGSSaveLoadFormIDMap::ClearMaps  // src: FO4_PDB (?ClearMaps@BGSSaveLoadFormIDMap@@QEAAX_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 8.3)
// sub_140614ca0: forwards byte flag to sub_1406151c0 on this+8 and this+0x38 (second call is tail).
long long BGSSaveLoadFormIDMap::ClearMaps(unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(140614ca0);
    Struct_140614ca0_self* self /* src: GUESS (high) */ = (Struct_140614ca0_self*)this;
    sub_1406151c0(&self->unk08, (void*)BSTScatterTable_NoOpFunctor, flag);
    return sub_1406151c0(&self->unk38, (void*)BSTScatterTable_NoOpFunctor, flag);
}

// sub_140614e70  name: BGSSaveLoadFormIDMap::Save  // src: FO4_PDB (?Save@BGSSaveLoadFormIDMap@@QEAAXPEAVBGSSaveLoadFile@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.7, 3.3 above the next one)
// sub_140614e70: emit (count-1) then per-index resolved values via sub_140614140; hash-bucket lookup fallback
void BGSSaveLoadFormIDMap::Save(NiBinaryStream* out /* src: GUESS (low) */) {
    SKD_FN(140614e70);
    Struct_140614e70_self* self /* src: GUESS (medium) */ = (Struct_140614e70_self*)this;
    int lastIndex = self->nextIndex - 1;  // src: GUESS (medium) emitted first as count-1
    SaveGameDataToFileFunction(out, &lastIndex, (void*)4);
    unsigned index = 1;  // src: GUESS (high) loop counter from 1
    unsigned value;  // src: GUESS (medium) resolved value for index
    unsigned emitted;  // src: GUESS (medium) value written to out
    for (; index < (unsigned int)self->nextIndex; ++index) {
        if (TESDataHandler_IsFormIDCreated((TESDataHandler*)g_pTESDataHandler, (char*)(unsigned long long)index)) {
            value = index;
        } else {
            if (!hash_map::TableOf<uint32_t, uint32_t>(self->map).Find(index, value)) {
                value = 0;  // not found in table
            }
        }
        emitted = value;
        SaveGameDataToFileFunction(out, &emitted, (void*)4);
    }
}
