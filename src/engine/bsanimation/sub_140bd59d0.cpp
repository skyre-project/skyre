// name: UserFlagTable::LoadFromSource  // src: GUESS (confidence: medium) (loops count times pulling key/value via vtable accessors, inserting each into the table via InsertOr)
// sub_140bd59d0 -- bulk-read n (key, value) pairs through virtual accessors and insert them into a hash map.
#include "types/AnimationStreamLoadGame.h"
#include "skd_ints.h"
#include "hash_map.h"

namespace {
// Struct_140bd59d0_hashMap: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bd59d0_hashMap {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bd59d0_hashMap) == 0x10, "Struct_140bd59d0_hashMap layout");
}

extern "C" void* InputEvent_QUserEvent_7eed0();  // 14017eed0
extern "C" void* BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" char UserFlagTable_InsertOrAssign_d66c0(void*, void*, void*, void*);  // 140bd66c0
namespace {
struct Key {
    long long v;
    __forceinline Key(void* h) { BSFixedString_ctor_b1040(this, h); }
    __forceinline ~Key() { BSFixedString_Release(this); }
};
}
extern "C" void sub_140bd59d0(AnimationStreamLoadGame* self, clib::BSTScatterTable* hashMap /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) throw(...) {
    Key key(InputEvent_QUserEvent_7eed0());  // src: GUESS (medium) -- name from role in loop
    u64 remaining = count;  // src: GUESS (medium)
    if (count != 0) {
        do {
            long long value;  // src: GUESS (medium)
            s64 outValue;  // src: GUESS (medium)
            self->ReadImpl_C(&key);  // retail: mov rax,[rsi]; call [rax+0x60] (the vtable, not the object)
            self->ReadImpl_7((bool*)&value);
            uint64_t found;
            if (hash_map::TableOf<hash_map::StringKey, uint64_t>(*hashMap).Find(*(const hash_map::StringKey*)&key.v, found)) {
            }
            UserFlagTable_InsertOrAssign_d66c0(((Struct_140bd59d0_hashMap*)hashMap)->unk08, &key, &value, &outValue);
            --remaining;
        } while (remaining);
    }
}
