// AnimationStreamLoadGame: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AnimationStreamLoadGame.h
#include "types/AnimationStreamLoadGame.h"
#include "skd_ints.h"

namespace {
// Struct_140bd58f0_map: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bd58f0_map {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bd58f0_map) == 0x10, "Struct_140bd58f0_map layout");
}
namespace {
// Struct_140bd58f0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd58f0_node {
    long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd58f0_node) == 0x18, "Struct_140bd58f0_node layout");
}
extern "C" void* InputEvent_QUserEvent_7eed0();  // 14017eed0
extern "C" void* BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" char BSScatterTable_Insert_40c20(void*, void*, void*, void*);  // 140540c20
namespace {
struct Key {
    long long v;
    __forceinline Key(void* h /* src: GUESS (medium) */) { BSFixedString_ctor_b1040(this, h); }
    __forceinline ~Key() { BSFixedString_Release(this); }
};
}

// sub_140bd58f0  name: AnimationStreamLoadGame::LoadStringMap  // src: GUESS (confidence: medium) (reads count string keys with number values from the stream and inserts them in a hash map)
// sub_140bd58f0 -- bulk-read n (key, value) pairs through virtual accessors and insert them into a hash map.
void AnimationStreamLoadGame::sub_140bd58f0(clib::BSTScatterTable* map /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    SKD_FN(140bd58f0);
    Key key(InputEvent_QUserEvent_7eed0());  // src: GUESS (low)
    u64 remaining = count;  // src: GUESS (medium)
    if (count != 0) {
        do {
            long long value;  // src: GUESS (medium)
            s64 outValue;  // src: GUESS (low)
            this->ReadImpl_C(&key);  // retail: mov rax,[rsi]; call [rax+0x60] (the vtable, not the object)
            this->ReadImpl_6((uint32_t*)&value);
            unsigned hash[2];  // src: GUESS (medium)
            BSCRC32_CRC_8Bytes(hash, key.v);  // src: GUESS (low)
            if (map->entries != nullptr) {
                Struct_140bd58f0_node* node = (Struct_140bd58f0_node*)((char*)map->entries + (unsigned long long)((map->capacity - 1u) & hash[0]) * 0x18);  // src: GUESS (medium)
                if (node->next != 0) {
                    do {
                        if (node->key == key.v) break;
                        node = (Struct_140bd58f0_node*)node->next;
                    } while ((long long*)node != (long long*)map->sentinel);
                }
            }
            BSScatterTable_Insert_40c20(((Struct_140bd58f0_map*)map)->unk08, &key, &value, &outValue);  // src: GUESS (low)
            --remaining;
        } while (remaining);
    }
}
