// MagicItemCreationHelpers: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MagicItemCreationHelpers.h
#include "types/MagicItemCreationHelpers.h"
#include "types/BGSSaveGameBuffer.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "field_vcall_fixed_strings_ref.h"
#include <string.h>
#include "skd_ints.h"
#include "types/TESDataHandler.h"
#include "polymorphic_object.h"
#include "global_names.h"  // global names
extern "C" void BGSSaveGameBuffer_SaveVariableSizedValue(BGSSaveGameBuffer* buf, unsigned v);  // 140639cd0
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
// Opaque_14063ffa0_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14063ffa0_item;
namespace {
// Struct_14063ffa0_data_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14063ffa0_data::unk00; class not known)
struct Struct_14063ffa0_data_unk00 {
    unsigned char _pad_0[0x58];
    char* effects;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x8];
    unsigned int effectCount;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
}
namespace {
// Struct_14063ffa0_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14063ffa0_data {
    Struct_14063ffa0_data_unk00* createdItem;  // 00  // src: FO4_PDB (confidence: high) (BGSCreatedObjectManager::CreatedMagicItemData::pCreatedItem)
};
}
extern "C" void sub_140148740(char* obj, char* ctx);
namespace {
// Struct_140640400_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140640400_container {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140640400_container) == 0x18, "Struct_140640400_container layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
// 140ce0980
struct TESDataHandler;
extern "C" TESDataHandler* DAT_14219ded8;

// sub_14063ffa0  name: MagicItemCreationHelpers::SaveCreatedItem  // src: LE_MAP (?SaveCreatedItem@MagicItemCreationHelpers@@YAXPAVBGSSaveGameBuffer@@ABUCreatedMagicItemData@BGSCreatedObjectManager@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
void MagicItemCreationHelpers::SaveCreatedItem(BGSSaveGameBuffer* self, void* data__p) {
    SKD_FN(14063ffa0);
    Struct_14063ffa0_data* data /* src: GUESS (low) */ = (Struct_14063ffa0_data*)data__p;
    Struct_14063ffa0_data_unk00* entry = data->createdItem;  // src: GUESS (low) [retyped entry -> Struct_14063ffa0_data_unk00: GUESS (confidence: low), read off the code]
    if (entry) {
        self->WriteTag3((unsigned long long)entry);
        unsigned index = 0;  // src: GUESS (medium)
        // Calling-convention shim: SaveDataEndian takes extra stack args the prototype hides.
        typedef void (*SaveDataFn)(char*, const void*, unsigned, unsigned, unsigned);  // src: GUESS (low)
        ((SaveDataFn)BGSSaveGameBuffer_SaveDataEndian)((char*)self, (char**)data + 1, 4u, 4u, 0u);
        unsigned count = data->createdItem->effectCount;  // src: GUESS (medium)
        BGSSaveGameBuffer_SaveVariableSizedValue(self, count);
        if (count) {
            u64 offset = 0;  // src: GUESS (medium)
            do {
                if (index < data->createdItem->effectCount) {
                    Opaque_14063ffa0_item* item = (Opaque_14063ffa0_item*)*(char**)(data->createdItem->effects + offset);  // src: GUESS (medium)
                    if (item)
                        sub_140148740((char*)item, (char*)self);
                }
                ++index;
                offset += 8;
            } while (index < count);
        }
    }
}

// sub_140640400  name: MagicItemCreationHelpers::DestroyCreatedItem  // src: FO4_PDB (MagicItemCreationHelpers::DestroyCreatedItem, loose hash (mnemonics + operand kinds), unique on both sides)
// Release one ref on slot index of an array {void* ptr; int refcnt;}[16B]; on zero, free and compact.
// static
void MagicItemCreationHelpers::DestroyCreatedItem(void* container__p, unsigned int index /* src: GUESS (medium) */) {
    SKD_FN(140640400);
    Struct_140640400_container* container /* src: GUESS (medium) */ = (Struct_140640400_container*)container__p;
    if (index < container->count &&
        --*(int*)((char*)container->entries + ((size_t)index << 4) + 8) == 0) {
        g_pTESDataHandler->ReleaseForm((TESForm*)*(char**)((char*)container->entries + ((size_t)index << 4)));
        void* ptr = *(void**)((char*)container->entries + ((size_t)index << 4));  // src: GUESS (medium)
        int moveCount = 1;  // src: GUESS (medium) (number of trailing entries to shift down)
        if (ptr) {
            ((PolymorphicObject*)ptr)->DeletingDtor(1);
        }
        *(void**)((char*)container->entries + ((size_t)index << 4)) = 0;
        unsigned int count = container->count;  // src: GUESS (medium)
        unsigned int tail = count - index - 1;  // src: GUESS (medium)
        if (tail < (unsigned int)moveCount) moveCount = tail;
        BSTArrayBase_MoveItems(&container->count, container->entries, index, count - moveCount, moveCount, 0x10);
        --*(int*)&container->count;
    }
}
