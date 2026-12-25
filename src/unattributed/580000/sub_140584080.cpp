// name: string_map_find_or_insert  // src: GUESS (confidence: low) (vector of 16-byte string/value pairs, case-insensitive compare)
#include "types/MemoryManager.h"
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140584080_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140584080_slot {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140584080_slot) == 0x10, "Struct_140584080_slot layout");
}

namespace {
// Struct_140584080_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140584080_self {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_140584080_self) == 0x28, "Struct_140584080_self layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" unsigned long long std_vector_BSString_EmplaceReallocate(void* vec, void* pos, void* out);  // 140581fb0
extern "C" char DAT_141b58020[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
namespace {
struct TmpStr {
    char* p;
    int n;
};
}
// Layout of self: +0x10 begin, +0x18 end, +0x20 capacity end of a 16-byte-element vector.
extern "C" char sub_140584080(Struct_140584080_self* self /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */) {
    char** entry;  // src: GUESS (medium)
    const char* emptyStr;  // src: GUESS (medium)
    char result;  // src: GUESS (medium)
    char* newStr;  // src: GUESS (medium)
    TmpStr tmp;
    entry = (char**)self->unk10;
    emptyStr = str_Empty_19;
    result = 0;
    if (entry != (char**)self->unk18) {
        for (;;) {
            const char* entryStr = *(const char**)entry;  // src: GUESS (medium)
            const char* cmpStr = str_Empty_19;  // src: GUESS (medium)
            if (entryStr) cmpStr = entryStr;
            if (name) {
                // Case-insensitive match on the key string.
                int cmp = _stricmp(cmpStr, name);  // src: GUESS (medium)
                result = cmp;
                if (cmp == 0) goto ret;
            } else {
                // A null name matches the first null-keyed entry.
                result = (char)(uintptr_t)entryStr;
                if (entryStr == nullptr) goto ret;
            }
            entry += 2;
            if (entry == (char**)self->unk18) break;
        }
    }
    // Not found: build the new key, then append or insert it.
    tmp.p = nullptr;
    tmp.n = 0;
    BSString_Set_0d710(&tmp, name, 0);
    {
        Struct_140584080_slot* slot = (Struct_140584080_slot*)self->unk18;  // src: GUESS (medium)
        if ((char*)self->unk20 == (char*)slot) {
            result = std_vector_BSString_EmplaceReallocate(&self->unk10, slot, &tmp.p);
            newStr = tmp.p;
        } else {
            slot->unk00 = nullptr;
            slot->unk08 = 0;
            newStr = tmp.p;
            if (newStr) emptyStr = newStr;
            result = BSString_Set_0d710(slot, emptyStr, 0);
            *(char**)&self->unk18 += 0x10;
        }
    }
    // Release the temporary key buffer if one was allocated.
    if (newStr) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(newStr, 0);
    }
ret:
    return result;
}
