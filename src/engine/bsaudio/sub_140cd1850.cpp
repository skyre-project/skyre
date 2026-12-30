// name: BSAudioManager::RefreshSoundEntries  // src: GUESS (confidence: low) (walks entry array at +0x20 with count at +4, hash-looks up each record, copies its fields into match)
// sub_140cd1850: walk entry array at a1+0x20 (stride 0x18), refresh matching records via hash lookup; returns 1
#include "types/BSGameSound.h"
#include "types/BSAudioManager.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140cd1850_entryArray_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140cd1850_entryArray_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140cd1850_entryCur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd1850_entryCur {
    unsigned char _pad_0[0x8];
    char* sound;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd1850_entryCur) == 0x18, "Struct_140cd1850_entryCur layout");
}

namespace {
// Struct_140cd1850_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cd1850_self {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* entryArray;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140cd1850_self) == 0x28, "Struct_140cd1850_self layout");
}

namespace {
// Struct_140cd1850_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cd1850_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* soundState;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd1850_node) == 0x18, "Struct_140cd1850_node layout");
}

namespace {
// Struct_140cd1850_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cd1850_record {
    void* unk00;  // 00
    unsigned char _pad_8[0x44];
    unsigned int unk4C;                 // 4C
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x8];
    unsigned int unk5C;                 // 5C
    unsigned int unk60;                 // 60
    unsigned char _pad_64[0xC];
    unsigned int unk70;  // 70
    unsigned char _pad_74[0x4C];
    unsigned char unkC0;  // C0
    unsigned char _pad_C1[0x7];
};
static_assert(sizeof(Struct_140cd1850_record) == 0xC8, "Struct_140cd1850_record layout");
}

namespace {
// Struct_140cd1850_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cd1850_target {
    unsigned int identifier;                 // 00  src: GUESS (low)
    float scale;                        // 04  src: GUESS (low)
    unsigned int volumeBits;                 // 08  src: GUESS (low)
    unsigned int soundType;                 // 0C  src: GUESS (medium)
    unsigned int fieldC;                 // 10  src: GUESS (low)
    unsigned char unk14;                // 14
    unsigned char _pad_15[0x3];
    unsigned int playbackPosition;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140cd1850_target) == 0x20, "Struct_140cd1850_target layout");
}
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" char* DAT_143273930;
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140cd1850(Struct_140cd1850_self* ownerHandle /* src: GUESS (low) */) {
    Struct_140cd1850_self* self = ownerHandle;  // src: GUESS (medium)
    Struct_140cd1850_entryCur* entryCur = 0;  // src: GUESS (medium)
    char* entryEnd = 0;  // src: GUESS (medium)
    char* entryEndCopy = 0;  // src: GUESS (medium)
    char* entryBegin = 0;  // src: GUESS (medium)
    char found = 0;  // src: GUESS (medium)
    char* entryArray = (char*)self->entryArray;  // src: GUESS (low)
    if (entryArray) {
        entryCur = (Struct_140cd1850_entryCur*)entryArray;
        entryBegin = (char*)ARRAY_ELEMENT(Struct_140cd1850_entryArray_el, entryArray, self->capacity);
        do {
            if ((char*)entryCur >= entryBegin)
                break;
            if (entryCur->next)
                found = 1;
            else
                ++entryCur;
        } while (!found);
        entryEnd = (char*)ARRAY_ELEMENT(Struct_140cd1850_entryArray_el, entryArray, self->capacity);
        entryEndCopy = entryEnd;
    }
    if ((char*)entryCur == entryEnd)
        return 1;
    do {
        // record pointer stored at entry+8; skip records with flag 0x1000 set
        BSGameSound* record = (BSGameSound*)entryCur->sound;  // src: GUESS (medium)
        if (!(record->flags & 0x1000)) {
            BSAudioManager* manager = (BSAudioManager*)tManagerInstanceS;  // src: GUESS (medium)
            unsigned hash;  // src: GUESS (medium)
            BSCRC32_CRC_4Bytes(&hash, *(unsigned*)entryCur);
            char* buckets = (char*)manager->stateMap.entries;  // src: GUESS (medium)
            if (buckets) {
                Struct_140cd1850_node* node = ARRAY_ELEMENT(Struct_140cd1850_node, buckets, (hash & (manager->stateMap.capacity - 1)));  // src: GUESS (medium)
                if (node->next) {
                    while (node->key != *(unsigned*)entryCur) {
                        node = (Struct_140cd1850_node*)node->next;
                        if ((char*)node == (char*)manager->stateMap.sentinel)
                            goto LABEL_17;
                    }
                    Struct_140cd1850_target* target = (Struct_140cd1850_target*)node->soundState;  // src: GUESS (medium)
                    unsigned fieldC = record->durationMilliseconds;  // src: GUESS (low)
                    unsigned kind = record->soundType;  // src: GUESS (low)
                    unsigned volumeBits = *(unsigned int*)&record->volume;  // src: GUESS (low)
                    unsigned identifier = record->soundID;  // src: GUESS (low)
                    bool flag20 = (record->flags & 0x20) != 0;  // src: GUESS (medium)
                    float scale = (float)record->frequency * 0.01f;  // src: GUESS (medium)
                    target->playbackPosition = record->GetCurrentPlaybackPosition();
                    target->scale = scale;
                    target->volumeBits = volumeBits;
                    target->identifier = identifier;
                    target->soundType = kind;
                    target->fieldC = fieldC;
                    target->unk14 = flag20;
                }
            }
        LABEL_17:
            entryEnd = entryEndCopy;
        }
        do
            ++entryCur;
        while ((char*)entryCur < entryBegin && !entryCur->next);
    } while ((char*)entryCur != entryEnd);
    return 1;
}
