// NiTimeController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTimeController.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiTimeController.cpp.
#include "types/NiObject.h"
#include "types/NiTimeController.h"
#include "types/ProceduralLightningState.h"
#include "types/NiTimeControllerState.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
namespace {
// Struct_140ef7cf0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ef7cf0_node {
    long long key;                    // 00  src: GUESS (medium)
    long long matched;                    // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ef7cf0_node) == 0x18, "Struct_140ef7cf0_node layout");
}
namespace {
// Struct_140ef7cf0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ef7cf0_dst {
    unsigned char _pad_0[0x10];
    unsigned short unk10;  // 10
    unsigned char _pad_12[0x2];
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned char _pad_30[0x8];
    long long unk38;                    // 38
    void* unk40;                        // 40
};
static_assert(sizeof(Struct_140ef7cf0_dst) == 0x48, "Struct_140ef7cf0_dst layout");
}
namespace {
// Struct_140ef7cf0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ef7cf0_src {
    unsigned char _pad_0[0x10];
    unsigned short unk10;  // 10
    unsigned char _pad_12[0x2];
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned char _pad_30[0x8];
    void* unk38;                        // 38
    long long unk40;                    // 40
};
static_assert(sizeof(Struct_140ef7cf0_src) == 0x48, "Struct_140ef7cf0_src layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" long long NiCloningProcess_AddCloneMapping(void* self, void* value, void* owner);  // 140edc750

// sub_140ef7cf0  name: NiTimeController::CopyMembers  // src: LE_MAP (?CopyMembers@NiTimeController@@IAEXPAV1@AAVNiCloningProcess@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
long long NiTimeController::CopyMembers(NiTimeController* dst /* src: GUESS (medium) */, clib::BSTScatterTable* table /* src: GUESS (medium) */) {
    SKD_FN(140ef7cf0);
    long long result;  // this: GUESS (medium)
    long long key;  // this: GUESS (medium)
    unsigned hash;  // this: GUESS (medium)
    NiCloningProcess_AddCloneMapping(this, dst, table);
    (dst->flags) = (this->flags);
    dst->frequency = this->frequency;
    dst->phase = this->phase;
    dst->loKeyTime = this->loKeyTime;
    dst->hiKeyTime = this->hiKeyTime;
    dst->startTime = this->startTime;
    dst->lastTime = this->lastTime;
    result = (*(uint32_t*)&this->weightedLastTime);
    (*(uint32_t*)&dst->weightedLastTime) = result;
    key = (long long)this->target;
    if (key) {
        // Hash the key, then probe the bucket chain in table for a match.
        BSCRC32_CRC_8Bytes(&hash, key);
        char* buckets = (char*)table->entries;  // this: GUESS (medium)
        if (!buckets) goto L6;
        unsigned bucketIndex = hash & (table->capacity - 1);  // this: GUESS (medium)
        Struct_140ef7cf0_node* node = &((Struct_140ef7cf0_node*)buckets)[(unsigned long long)bucketIndex];  // this: GUESS (medium)
        if (!node->next) goto L6;
        while (node->key != key) {
            node = (Struct_140ef7cf0_node*)node->next;
            if ((char*)node == (char*)table->sentinel) goto L6;
        }
        {
            NiObject* matched = (NiObject*)node->matched;  // this: GUESS (medium); src: GUESS (confidence: low) (read off the code: matched -> NiObject)
            long long srcTag = (long long)((NiObject*)this->target)->GetRTTI();  // this: GUESS (low)
            result = (long long)matched->GetRTTI();
            if (srcTag == result)
                (*(int64_t*)&dst->target) = (int64_t)matched;
            else
                goto L6;
        }
        goto AFTER;
    L6:
        (dst->target) = 0;
    }
AFTER: {
    NiTimeController* srcRef = this->next;  // this: GUESS (medium); src: GUESS (confidence: low) (read off the code: srcRef -> NiObject)
    if (srcRef) {
        result = (long long)((NiObject*)srcRef)->CreateClone(table);
        NiTimeController* dstRef = dst->next;  // this: GUESS (medium)
        if ((char*)dstRef != (char*)result) {
            // AddRef the new target before swapping it in.
            if (result)
                _InterlockedIncrement((volatile long*)&((NiObject*)result)->_refCount);
            *(long long*)&(*(void**)&dst->next) = result;
            // Release the old target; free it via vtbl+8 when the count reaches zero.
            if (dstRef) {
                result = (unsigned)_InterlockedExchangeAdd((volatile long*)&dstRef->_refCount, -1);
                if ((unsigned)result == 1)
                    return ((long long (*)(void*))(*(const NiTimeController_vtbl**)dstRef)->DeleteThis)(dstRef);
            }
        }
    }
}
    return result;
}
