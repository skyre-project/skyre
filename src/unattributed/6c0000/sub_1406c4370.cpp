// name: BSResponse<BSFixedString,Actor,BSFixedString,DoNothingUnhandledPolicy>::handleEventHelper  // src: FO4_PDB (BSResponse<BSFixedString,Actor,BSFixedString,DoNothingUnhandledPolicy>::handleEventHelper, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 0.91; callees same 0, other 0)
// Recursive hash-bucket lookup: finds key in chain, invokes vfunc+8 on the value (refcounted), else recurses into parent table at +0x40.
#include "engine_slots.h"
#include "types/IHandlerFunctor.h"
#include "polymorphic_object.h"
#include "types/Character.h"
#include "types/BSResponse.h"
#include "types/BSAnimationGraphEvent.h"
#include <intrin.h>

namespace {
// Struct_RefRel_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRel_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1406c4370_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406c4370_value {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406c4370_value) == 0xC, "Struct_1406c4370_value layout");
}

// Opaque_1406c4370_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406c4370_arg2;

namespace {
// Struct_1406c4370_flagPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406c4370_flagPtr {
    unsigned char wasFound;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_1406c4370_flagPtr) == 0x8, "Struct_1406c4370_flagPtr layout");
}

namespace {
// Struct_1406c4370_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSResponse at the same offsets
struct Struct_1406c4370_table {
    unsigned char _pad_0[0x1C];
    unsigned int capacity;  // 1C  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* endSentinel;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    void* buckets;                        // 38  src: GUESS (low)
    void* backupResponse;                        // 40
};
static_assert(sizeof(Struct_1406c4370_table) == 0x48, "Struct_1406c4370_table layout");
}

namespace {
// Struct_1406c4370_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406c4370_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* handler;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406c4370_node) == 0x18, "Struct_1406c4370_node layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" unsigned char sub_1406c4370(Struct_1406c4370_table* table /* src: GUESS (medium) */, BSAnimationGraphEvent* key /* src: GUESS (medium) */, Character* arg1 /* src: GUESS (low) */, Opaque_1406c4370_arg2* arg2 /* src: GUESS (low) */, Struct_1406c4370_flagPtr* okFlag /* src: GUESS (medium) */);

namespace {
struct RefRel {
    char* p = nullptr;
    ~RefRel() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_RefRel_p*)p)->unk08[0], -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}

extern "C" unsigned char sub_1406c4370(Struct_1406c4370_table* table /* src: GUESS (medium) */, BSAnimationGraphEvent* key /* src: GUESS (medium) */, Character* subject /* src: GUESS (low) */, Opaque_1406c4370_arg2* context /* src: GUESS (low) */, Struct_1406c4370_flagPtr* okFlag /* src: GUESS (medium) */) {
    unsigned char result = 0;  // src: GUESS (medium)
    Struct_1406c4370_flagPtr* flagPtr = okFlag;  // src: GUESS (medium)
    okFlag->wasFound = 1;
    RefRel refHold;  // src: GUESS (low)
    char* target = nullptr;  // src: GUESS (medium)
    // Hash the key into the bucket array (scratch written through &okFlag).
    BSCRC32_CRC_8Bytes(&okFlag, (unsigned long long)key->tag.data);
    char* buckets = (char*)table->buckets;  // src: GUESS (medium)
    Struct_1406c4370_node* node = nullptr;  // src: GUESS (medium)
    if (buckets) {
        unsigned long long bucketIndex = (unsigned long long)(table->capacity - 1) & (unsigned long long)*(unsigned*)&okFlag;  // src: GUESS (medium)
        node = &((Struct_1406c4370_node*)buckets)[bucketIndex];
    }
    if (!node || !node->next)
        goto notFound;
    while (node->key != (unsigned long long)key->tag.data) {
        node = (Struct_1406c4370_node*)node->next;
        if ((char*)node == (char*)table->endSentinel)
            goto notFound;
    }
    {
        Struct_1406c4370_value* value = (Struct_1406c4370_value*)node->handler;  // src: GUESS (medium)
        if (value) {
            target = (char*)value;
            refHold.p = (char*)value;
            // Take a reference so the value stays alive during the call.
            _InterlockedIncrement((volatile long*)&value->refCount);
        }
        result = ((unsigned char (*)(void*, void*, void*))(*(IHandlerFunctor_vtbl**)target)->executeHandler)(target, subject, context);
    }
    goto done;
notFound: {
    BSResponse* parent = (BSResponse*)table->backupResponse;  // src: GUESS (medium)
    if (parent)
        result = sub_1406c4370((Struct_1406c4370_table*)parent, key, subject, context, flagPtr);
    else
        flagPtr->wasFound = 0;
}
done:
    return result;
}
