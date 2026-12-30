// name: FindTimeForNoteKey  // src: LE_MAP (?FindTimeForNoteKey@@YAMPAVNiAVObject@@PBD1@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Looks up a named float value through an object's hash table and a name list; returns 0.0f if not found.
#include "types/NiTimeController.h"
#include "types/NiAVObject.h"
#include <string.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140224830_values_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140224830_values_el {
    float amount;  // 00  src: GUESS (low)
    unsigned char _pad_4[0xC];
};
static_assert(sizeof(Struct_140224830_values_el) == 0x10, "Struct_140224830_values_el layout");
}

namespace {
// Struct_140224830_values: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140224830_values {
    unsigned char _pad_0[0x8];
    unsigned char names[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140224830_values) == 0x10, "Struct_140224830_values layout");
}

namespace {
struct Struct_140224830_iter;
}

namespace {
// Struct_140224830_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140224830_entry {
    unsigned char _pad_0[0x38];
    void* floatList;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140224830_entry) == 0x40, "Struct_140224830_entry layout");
}

namespace {
// Struct_140224830_iter: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140224830_iter {
    unsigned char _pad_0[0x8];
    Struct_140224830_iter* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140224830_iter) == 0x10, "Struct_140224830_iter layout");
}

namespace {
// Struct_140224830_data: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140224830_data {
    unsigned char _pad_0[0x18];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    void* values;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140224830_data) == 0x28, "Struct_140224830_data layout");
}

namespace {
// Struct_140224830_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140224830_table {
    unsigned char _pad_0[0x7C];
    unsigned int capacity;  // 7C  src: GUESS (medium)
    unsigned char _pad_80[0x8];
    void* sentinel;  // 88  src: GUESS (medium)
    unsigned char _pad_90[0x8];
    unsigned long long buckets;  // 98  src: GUESS (low)
};
static_assert(sizeof(Struct_140224830_table) == 0xA0, "Struct_140224830_table layout");
}

namespace {
// Struct_140224830_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140224830_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long entry;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140224830_node) == 0x18, "Struct_140224830_node layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" char DAT_14331dd58[];

namespace {
struct Str20 {
    char* buf[1];
    Str20() {}
    ~Str20() { BSFixedString_Release(this); }
};
}

extern "C" float sub_140224830(NiAVObject* self /* src: GUESS (medium) */, const char* nameArg /* src: GUESS (medium) */, const char* searchName /* src: GUESS (medium) */) {
    if (!self)
        return 0.0f;
    NiTimeController* nameMap = self->controllers;  // src: GUESS (low)
    if (!nameMap)
        return 0.0f;
    Struct_140224830_iter* iter = (Struct_140224830_iter*)nameMap->GetRTTI();  // src: GUESS (medium)
    bool found = false;  // src: GUESS (high)
    while (iter) {
        if ((char*)iter == NiControllerManager_ms_RTTI) {
            found = true;
            break;
        }
        iter = iter->next;
    }
    unsigned index = 0;  // src: GUESS (high)
    Struct_140224830_table* table = 0;  // src: GUESS (medium)
    if (found)
        table = (Struct_140224830_table*)nameMap;
    if (!table)
        return 0.0f;
    Struct_140224830_entry* entry = 0;  // src: GUESS (medium)
    {
        Str20 s;
        char** nameRef = (char**)BSFixedString_ctor_b0f90(&s, nameArg);  // src: GUESS (low)
        unsigned long long key;  // src: GUESS (medium)
        BSFixedString_ctor_b1040(&key, nameRef);
        unsigned hash;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&hash, key);
        unsigned long long buckets = table->buckets;  // src: GUESS (medium)
        if (buckets) {
            unsigned long long bucketIdx = (unsigned long long)(table->capacity - 1) & (unsigned long long)hash;  // src: GUESS (medium)
            Struct_140224830_node* node = &((Struct_140224830_node*)buckets)[bucketIdx];  // src: GUESS (medium)
            if (node->next) {
                while (node->key != key) {
                    node = (Struct_140224830_node*)node->next;
                    if ((unsigned long long*)node == (unsigned long long*)table->sentinel)
                        goto done;
                }
                entry = (Struct_140224830_entry*)node->entry;
            }
        }
    done:
        BSFixedString_Release(&key);
    }
    if (!entry)
        return 0.0f;
    Struct_140224830_data* data = (Struct_140224830_data*)entry->floatList;  // src: GUESS (medium)
    unsigned count = data->count;  // src: GUESS (medium)
    Struct_140224830_values* values = (Struct_140224830_values*)data->values;  // src: GUESS (medium)
    size_t len = -1;  // src: GUESS (medium)
    do
        ++len;
    while (searchName[len]);
    if (!len || !count)
        return 0.0f;
    for (const char** cur = (const char**)&values->names; !*cur || _strnicmp(*cur, searchName, len); cur += 2) {  // src: GUESS (medium)
        if (++index >= count)
            return 0.0f;
    }
    return ((Struct_140224830_values_el*)values)[index].amount;
}
