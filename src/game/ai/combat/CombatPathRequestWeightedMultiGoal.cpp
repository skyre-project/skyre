// CombatPathRequestWeightedMultiGoal: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathRequestWeightedMultiGoal.h
#include "types/CombatPathRequestWeightedMultiGoal.h"
#include <stdint.h>
#include "polymorphic_object.h"
#include "types/BGSSaveGameBuffer.h"
#include <windows.h>
#include <intrin.h>
namespace {
// Struct_1408da800_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408da800_owner {
    unsigned char _pad_0[0x118];
    void* goals;  // 118  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408da800_owner) == 0x120, "Struct_1408da800_owner layout");
}
namespace {
// Struct_1408da800_job: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408da800_job {
    void* request;                        // 00  src: GUESS (medium)
    void* weights;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int weightCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1408da800_job) == 0x20, "Struct_1408da800_job layout");
}
struct PathingStreamSaveGame;
extern "C" void BGSSaveGameBuffer_SaveVariableSizedValue(BGSSaveGameBuffer* buf, unsigned v);
extern "C" PathingStreamSaveGame* PathingStreamSaveGame_ctor(void* a, void* b);
extern "C" void PathingStreamSaveGame_dtor(void* a);
// 1407ac2b0
namespace {
struct Slot6 {
    void* v[6];
    Slot6(char* b) { PathingStreamSaveGame_ctor(this, b); }
    ~Slot6() { PathingStreamSaveGame_dtor(this); }
};
}

// sub_1408da800  name: CombatPathRequestWeightedMultiGoal::SetupRequest  // src: FO4_PDB (order: between 1408d9df0 and 1408db240; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 53, here 52)
// sub_1408da800: copies a->values[i] (dwords at [a+8], count [a+0x18]) into the 0x40-byte records of the object at
// (*a)+0x118, field +0x38. Leaf, from the retail asm (the +0x118 pointer is reloaded every iteration).
void CombatPathRequestWeightedMultiGoal::SetupRequest() {
    SKD_FN(1408da800);
    Struct_1408da800_job* job /* src: GUESS (low) */ = (Struct_1408da800_job*)this;
    Struct_1408da800_owner* owner = (Struct_1408da800_owner*)job->request;
    for (uint32_t i = 0; i < job->weightCount; ++i) {  // src: GUESS (high)
        uint32_t v = (((uint32_t*)job->weights))[i];  // src: GUESS (medium)
        char* recs = (char*)owner->goals;
        *(uint32_t*)(recs + ((uint64_t)i << 6) + 0x38) = v;
    }
}

// sub_1408da840  name: CombatPathRequestWeightedMultiGoal::SaveGame  // src: FO4_PDB (order: between 1408da800 and 1408db060; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 221, here 222)
// sub_1408da840: refcounted slot vcall via guard, then sub_140639cd0 + 4-byte-stride sub_140639f00 loop
void* CombatPathRequestWeightedMultiGoal::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(1408da840);
    long long* owner /* src: GUESS (low) */ = (long long*)this;
    long long refObj;  // src: GUESS (medium)
    unsigned count;  // src: GUESS (high)
    {
        Slot6 guard((char*)buf);  // src: GUESS (high)
        refObj = *owner;
        if (refObj)
            _InterlockedIncrement((volatile long*)(refObj + 8));
        (*(void (**)(void*, long long*))((char*)guard.v[0] + 0x60))(&guard, &refObj);
        if (refObj && _InterlockedExchangeAdd((volatile long*)(refObj + 8), -1) == 1)
            ((PolymorphicObject*)refObj)->DeletingDtor(1);
    }
    long long* dataPtr = owner + 1;  // src: GUESS (low)
    if (owner == (long long*)0xFFFFFFFFFFFFFFF8ULL)
        count = 0;
    else
        count = *((unsigned*)owner + 6);
    BGSSaveGameBuffer_SaveVariableSizedValue(buf, count);
    if (count) {
        long long offset = 0;  // src: GUESS (medium)
        do {
            buf->SaveDataEndian((const void*)(offset + *dataPtr), 4u);
            offset += 4;
            --count;
        } while (count);
    }
    return 0;
}
