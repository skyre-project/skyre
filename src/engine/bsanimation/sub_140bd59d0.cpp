// name: UserFlagTable::LoadFromSource  // src: GUESS (confidence: medium) (loops count times pulling key/value via vtable accessors, inserting each into the table via InsertOr)
// sub_140bd59d0 -- bulk-read n (key, value) pairs through virtual accessors and insert them into a hash map.
#include "types/AnimationStreamLoadGame.h"
#include "skd_ints.h"

namespace {
// Struct_140bd59d0_hashMap: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bd59d0_hashMap {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bd59d0_hashMap) == 0x10, "Struct_140bd59d0_hashMap layout");
}

namespace {
// Struct_140bd59d0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd59d0_node {
    long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd59d0_node) == 0x18, "Struct_140bd59d0_node layout");
}
extern "C" void* InputEvent_QUserEvent_7eed0();  // 14017eed0
extern "C" void* BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0: CRC32Calculator::SizeOf64
extern "C" char UserFlagTable_InsertOrAssign_d66c0(void*, void*, void*, void*);  // 140bd66c0
namespace {
struct Key {
    long long v;
    __forceinline Key(void* h) { BSFixedString_ctor_b1040(this, h); }
    __forceinline ~Key() { BSFixedString_Release(this); }
};
}
extern "C" void sub_140bd59d0(AnimationStreamLoadGame* self, clib::BSTScatterTable* hashMap /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    Key key(InputEvent_QUserEvent_7eed0());  // src: GUESS (medium) -- name from role in loop
    u64 remaining = count;  // src: GUESS (medium)
    if (count != 0) {
        do {
            long long value;  // src: GUESS (medium)
            s64 outValue;  // src: GUESS (medium)
            self->ReadImpl_C(&key);  // retail: mov rax,[rsi]; call [rax+0x60] (the vtable, not the object)
            self->ReadImpl_7((bool*)&value);
            unsigned hash[2];  // src: GUESS (low) -- CRC32 output pair
            BSCRC32_CRC_8Bytes(hash, key.v);
            // probe the bucket chain for an existing entry with this key
            if (hashMap->entries != nullptr) {
                Struct_140bd59d0_node* node = (Struct_140bd59d0_node*)((char*)hashMap->entries + (unsigned long long)((hashMap->capacity - 1u) & hash[0]) * 0x18);  // src: GUESS (medium)
                if (node->next != 0) {
                    do {
                        if (node->key == key.v) break;
                        node = (Struct_140bd59d0_node*)node->next;
                    } while ((long long*)node != (long long*)hashMap->sentinel);
                }
            }
            UserFlagTable_InsertOrAssign_d66c0(((Struct_140bd59d0_hashMap*)hashMap)->unk08, &key, &value, &outValue);
            --remaining;
        } while (remaining);
    }
}
