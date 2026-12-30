// name: RemoveNamedEntry  // src: GUESS (confidence: low) (scans array at self+0x18 comparing name string and id to key, frees the matched 0x38 entry, compacts)
// Scan a name/tag array for a matching entry, release it and compact the array (sub_140a781f0).
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a781f0_removed: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a781f0_removed {
    unsigned char _pad_0[0x8];
    unsigned char secondName[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char contentId[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140a781f0_removed) == 0x18, "Struct_140a781f0_removed layout");
}

namespace {
// Struct_140a781f0_key: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a781f0_key {
    int firstID;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* keyName;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140a781f0_key) == 0x10, "Struct_140a781f0_key layout");
}

namespace {
// Struct_140a781f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a781f0_self {
    unsigned char _pad_0[0x18];
    void* entries;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    int count;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140a781f0_self) == 0x30, "Struct_140a781f0_self layout");
}

namespace {
// Struct_140a781f0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a781f0_entry {
    unsigned char _pad_0[0x10];
    int firstID;                          // 10  src: GUESS (low)
    int secondID;                          // 14  src: GUESS (low)
    void* nameSource;                        // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    void* secondSource;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140a781f0_entry) == 0x30, "Struct_140a781f0_entry layout");
}

struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710: BSString::Set
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980: ArrayBase::MoveElements
extern "C" void BSFixedString_Release(void*);  // 140eb1100: BSFixedString::Release
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_141b58020[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140a781f0(Struct_140a781f0_self* self /* src: GUESS (medium) */, Struct_140a781f0_key* key /* src: GUESS (medium) */) {
    unsigned idx = 0;  // src: GUESS (high)
    if (self->count) {
        while (1) {
            Struct_140a781f0_entry* entry = (Struct_140a781f0_entry*)((char**)self->entries)[idx];  // src: GUESS (medium)
            // ONE 0x28 record (retail rsp0-0x50): ids recordIds (+0x0), BSString String2/nameLength (+0x8), BSString v19_s (+0x18);
            // its dtor sub_14125ad10 frees both strings (they were separate locals)
            struct {
                int v16[2];
                struct {
                    char* a;
                    int b;
                } s8;
                struct {
                    char* a;
                    int b;
                } s18;
            } rec;
            static_assert(sizeof(rec) == 0x28, "retail size");
            int(&recordIds)[2] = rec.v16;
            recordIds[0] = entry->firstID;
            recordIds[1] = entry->secondID;
            char*& String2 = rec.s8.a;
            int& nameLength = rec.s8.b;
            String2 = 0;
            nameLength = 0;
            char* nameSource = str_Empty_19;
            if (entry->nameSource)
                nameSource = (char*)entry->nameSource;
            BSString_Set_0d710(&rec.s8, nameSource, 0);
            auto& v19_s = rec.s18;
            v19_s.a = 0;
            v19_s.b = 0;
            char*& v19 = v19_s.a;
            int& v20 = v19_s.b;
            char* secondSource = str_Empty_19;
            if (entry->secondSource)
                secondSource = (char*)entry->secondSource;
            BSString_Set_0d710(&v19_s, secondSource, 0);
            char* entryName = str_Empty_19;  // src: GUESS (medium)
            if (String2)
                entryName = String2;
            char* keyName = (char*)key->keyName;  // src: GUESS (medium)
            const char* keyStr = str_Empty_19;  // src: GUESS (medium)
            if (keyName)
                keyStr = keyName;
            bool namesMatch = entryName ? _stricmp(keyStr, entryName) == 0 : keyName == 0;  // src: GUESS (medium)
            bool match = namesMatch && key->firstID == recordIds[0];  // src: GUESS (medium)
            BSPlatform_ContentId_dtor(&rec);
            if (match)
                break;
            if (++idx >= (unsigned int)self->count) {
                BSPlatform_ContentId_dtor(key);
                return;
            }
        }
        Struct_140a781f0_removed* removed = (Struct_140a781f0_removed*)((char**)self->entries)[idx];  // src: GUESS (medium)
        if (removed) {
            // release both strings, then free the 0x38-byte entry
            BSPlatform_ContentId_dtor(&removed->contentId);
            BSFixedString_Release(&removed->secondName);
            BSFixedString_Release(removed);
            operator_delete_sized(removed, 0x38);
        }
        int count = self->count;  // src: GUESS (medium)
        if (count == 1) {
            if (self->entries)
                self->count = 0;
        } else {
            // close the gap left by the removed entry
            BSTArrayBase_MoveItems(&self->count, self->entries, idx, idx + 1, count - idx - 1, 8);
            --self->count;
        }
    }
    BSPlatform_ContentId_dtor(key);
}
