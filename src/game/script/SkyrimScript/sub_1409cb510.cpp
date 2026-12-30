// name: SkyrimScript::QuestCallbackMgr::GetQuestStageCallbacks  // src: GUESS (confidence: medium) (looks the quest id up in questStageCallbacks and assigns the refcounted entry; every caller passes this table)
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_1409cb510_old: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cb510_old {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned char table[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409cb510_old) == 0x18, "Struct_1409cb510_old layout");
}

namespace {
struct Struct_1409cb510_node;
}

namespace {
// Struct_1409cb510_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cb510_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* item;                        // 08  src: GUESS (medium)
    Struct_1409cb510_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409cb510_node) == 0x18, "Struct_1409cb510_node layout");
}
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void ScatterTable_Clear_cae60(void* p);  // 1409cae60

// Hash-map lookup by dword key; on hit, assigns the found refcounted ptr into *outRef (release old).
extern "C" bool sub_1409cb510(clib::BSTScatterTable* self /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, volatile long** outRef /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (high)
    BSCRC32_CRC_4Bytes(&hash, *key);
    char* buckets = (char*)self->entries;  // src: GUESS (medium)
    if (buckets) {
        unsigned long long bucketIdx = (unsigned long long)(self->capacity - 1) & (unsigned long long)hash;  // src: GUESS (medium)
        Struct_1409cb510_node* node = &((Struct_1409cb510_node*)buckets)[bucketIdx];  // src: GUESS (medium)
        if (node->next != nullptr) {
            while (node->key != *key) {
                node = node->next;
                if ((char*)node == (char*)self->sentinel)
                    return 0;
            }
            volatile long* found = (volatile long*)node->item;  // src: GUESS (medium)
            volatile Struct_1409cb510_old* old = (Struct_1409cb510_old*)*outRef;  // src: GUESS (medium)
            if (found != &old->refCount) {
                if (found)
                    _InterlockedIncrement(found);
                *outRef = found;
                if (old) {
                    // Drop the old reference; destroy and free when the count hits zero.
                    if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                        ScatterTable_Clear_cae60((char*)&old->table);
                        operator_delete_sized((void*)old, 0x38);
                    }
                }
            }
            return 1;
        }
    }
    return 0;
}
