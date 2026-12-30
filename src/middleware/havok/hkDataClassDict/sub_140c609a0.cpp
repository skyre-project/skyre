// name: hkDataClassDict::getDeclaredMemberIndexByName  // src: HAVOK_SDK (vtable slot 0x8 of hkDataClassDict, declared by hkDataClassImpl: std::int32_t getDeclaredMemberIndexByName(const char* name))
// sub_140c609a0: interns string and finds matching entry index in array at +0x40
#include "types/hkDataClassDict.h"
#include <stdint.h>

namespace {
// Struct_140c609a0_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c609a0_mgr {
    unsigned char _pad_0[0x78];
    unsigned char internedStrings[0x8];  // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c609a0_mgr) == 0x80, "Struct_140c609a0_mgr layout");
}

namespace {
// Struct_140c609a0_self_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140c609a0_self::unk10; class not known)
struct Struct_140c609a0_self_unk10 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140c609a0_self_unk10) == 0x18, "Struct_140c609a0_self_unk10 layout");
}

namespace {
struct Tab140ab5b10;
struct Entry {
    void* key;
    char pad[0x20];
};
}  // namespace

extern "C" void* hkString_strDup_a5e80(void* self);  // 140aa5e80
extern "C" void* hkCachedHashMap_getWithDefault(void* a, void* b, void* c);  // 140ab5ab0
extern "C" void hkCachedHashMap_insert_b5b10(Tab140ab5b10* t, const char* key, void* val);

extern "C" int32_t sub_140c609a0(hkDataClassDict* self, void* key) {
    int32_t idx = 0;
    void* interned;
    if (key) {
        Struct_140c609a0_mgr* mgr = (Struct_140c609a0_mgr*)((Struct_140c609a0_self_unk10*)self->world)->unk10;
        interned = hkCachedHashMap_getWithDefault(&mgr->internedStrings, key, nullptr);
        if (!interned) {
            interned = hkString_strDup_a5e80(key);
            hkCachedHashMap_insert_b5b10((Tab140ab5b10*)&mgr->internedStrings, (const char*)interned, interned);
        }
    } else {
        interned = nullptr;
    }

    intptr_t count = self->memberInfoSize;
    if ((int32_t)count > 0) {
        Entry* p = (Entry*)(void*)self->memberInfo;
        intptr_t i = 0;
        do {
            if (p->key == interned)
                return idx;
            ++idx;
            ++i;
            ++p;
        } while (i < count);
    }
    return -1;
}
