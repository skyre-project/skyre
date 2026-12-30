// name: BSTArray<TESTopic *,BSTArrayHeapAllocator>::ForEach  // src: GUESS (confidence: medium) (collects valid infos of topics with wanted subtype until found; LE map has ForEach with GetAllMatchingInfosFunctor)
// Runs the matcher over every entry whose type id equals the query's, stopping at the first success.
#include "types/TESObjectREFR.h"
#include "types/BSHandleRefObject.h"
#include "types/Struct_1403d90a0.h"
#include "types/TESTopic.h"
#include <intrin.h>

namespace {
// Struct_1403dbb90_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403dbb90_self {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1403dbb90_self) == 0x18, "Struct_1403dbb90_self layout");
}

namespace {
// Struct_1403dbb90_query: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403dbb90_query {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
    unsigned char _pad_20[0xC];
    unsigned int unk2C;                 // 2C
    unsigned char unk30;                // 30
    unsigned char _pad_31[0x1];
    unsigned char unk32;  // 32
    unsigned char _pad_33[0x5];
};
static_assert(sizeof(Struct_1403dbb90_query) == 0x38, "Struct_1403dbb90_query layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void*, void*);  // 14017ebe0
extern "C" unsigned char TESTopic_GetValidTopicInfos(TESTopic*, void*, void*, void*, void*, unsigned char, void*, long long);  // 1403ef8f0

namespace {
struct Ref {
    char* p;
    ~Ref() {
        if (p && (_InterlockedDecrement((volatile long*)&((TESObjectREFR*)p)->_refCount) & 0x3FF) == 0)
            ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p)))->DeleteThis)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p));  // class: GUESS (confidence: medium) (read, not recorded)
    }
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool sub_1403dbb90(Struct_1403dbb90_self* self, Struct_1403d90a0* query /* src: GUESS (medium) */) {
    bool matched = true;  // stays true unless the matcher reports a failure (src: GUESS (low))
    unsigned count = self->count;  // src: GUESS (medium)
    if (count) {
        void** cursor = (void**)self->entries;  // src: GUESS (medium)
        void** last = cursor + count;  // src: GUESS (medium)
        if (cursor != last) {
            do {
                TESTopic* entry = (TESTopic*)(*cursor);  // src: GUESS (medium)
                if (entry && entry->data.subtype == query->unk2C) {
                    Ref firstRef;
                    firstRef.p = 0;
                    BSPointerHandleManagerInterface_GetSmartPointer(&query->unk0C[0], &firstRef.p);
                    Ref secondRef;
                    secondRef.p = 0;
                    BSPointerHandleManagerInterface_GetSmartPointer(&query->unk08[0], &secondRef.p);
                    query->hasValidInfos = TESTopic_GetValidTopicInfos(entry, query->unk00, &query->unk31[0], secondRef.p, firstRef.p, query->unk30, query->unk18, 0);
                }
                unsigned char flag = query->hasValidInfos;  // src: GUESS (medium)
                matched = (flag == 0);
                if (flag) break;
                ++cursor;
            } while (cursor != last);
        }
    }
    return matched;  // src: GUESS (low)
}
