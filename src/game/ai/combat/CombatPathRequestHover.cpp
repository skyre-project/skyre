// CombatPathRequestHover: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathRequestHover.h
#include "types/CombatPathRequestHover.h"
#include <windows.h>
#include "polymorphic_object.h"
#include "types/CombatPathT.h"
#include <intrin.h>
#include <stddef.h>
#include "types/BGSSaveGameBuffer.h"
namespace {
// Struct_1408db2c0_member: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408db2c0_member {
    unsigned char _pad_0[0x10];
    unsigned char goalCount[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408db2c0_member) == 0x18, "Struct_1408db2c0_member layout");
}
namespace {
}
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
namespace {
struct Struct_1408db470_holder;
}
namespace {
// Struct_1408db470_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408db470_unk00 {
    unsigned char _pad_0[0x118];
    Struct_1408db470_holder* unk118;  // 118
};
static_assert(sizeof(Struct_1408db470_unk00) == 0x120, "Struct_1408db470_unk00 layout");
}
namespace {
// Struct_1408db470_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408db470_holder {
    unsigned char _pad_0[0x100];
    unsigned int actor;  // 100  src: GUESS (medium)
    unsigned char _pad_104[0x34];
    unsigned char goals[0x8];  // 138  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408db470_holder) == 0x140, "Struct_1408db470_holder layout");
}
namespace {
// Struct_1408db470_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408db470_self {
    Struct_1408db470_unk00* unk00;      // 00
    void* goals;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int goalCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1408db470_self) == 0x20, "Struct_1408db470_self layout");
}
extern "C" unsigned int BSTArray_BSPathingGoal_BSTArrayHeapAllocator_Add(void* a, void* b);  // 1404f6840
// 1404f6840: AppendPathRecord (known name, comment only)
namespace {
struct RefGuard {
    char* p;
    explicit RefGuard(char* q) : p(q) {
        if (p) _InterlockedIncrement((volatile long*)(p + 8));
    }
    ~RefGuard() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
                ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}
struct BGSSaveGameBuffer;
struct BSPathingStreamWrite;
struct PathingStreamSaveGame;
namespace {
// Struct_1408db520_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408db520_list {
    unsigned char _pad_0[0x8];
    void* goals;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1408db520_list) == 0x20, "Struct_1408db520_list layout");
}
extern "C" void CombatPathRequest_CombatPathingRequestAdapter_SaveGame(void* a, BGSSaveGameBuffer*);  // 1408ddef0
extern "C" PathingStreamSaveGame* PathingStreamSaveGame_ctor(void* a, void* b);  // 1407ac290
extern "C" void PathingStreamSaveGame_dtor(void* a);  // 1407ac2b0
extern "C" void BGSSaveGameBuffer_SaveVariableSizedValue(BGSSaveGameBuffer* buf, unsigned v);  // 140639cd0
extern "C" long long BSPathingGoal_Write(void* a, BSPathingStreamWrite* b);  // 1411cb460
// 1411cb460
namespace {
struct Scratch {
    void* v[4];
    Scratch(char* b) { PathingStreamSaveGame_ctor(v, b); }
    ~Scratch() { PathingStreamSaveGame_dtor(v); }
};
}

// sub_1408db2c0  name: CombatPathRequestHover::CombatPathRequestHover  // src: FO4_PDB (order: between 1408db240 and 1408db520; position, no other candidate close, 1 direct neighbour paired; FO4 size 52, here 76)
char* CombatPathRequestHover::Construct_1408db2c0() {
    SKD_FN(1408db2c0);
    CombatPathRequestHover* self /* src: GUESS (medium) */ = this;
    try {
        self->unk00 = 0;
        Struct_1408db2c0_member* member = (Struct_1408db2c0_member*)&self->goals;  // src: GUESS (low)
        BSTArrayHeapAllocator_ctor(member);
        BSTArrayBase_ctor(&member->goalCount);  // the array's count at +0x18 (retail: lea rcx,[rbx+0x10])
    } catch (...) {
        throw;
    }
    return (char*)self;  // src: GUESS (low)
}

// sub_1408db470  name: CombatPathRequestHover::SetupRequest  // src: FO4_PDB (order: between 1408db240 and 1408db520; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 141, here 165)
// Takes a ref on this->+0x118 object, stores a[0x10] into it, runs sub_1404f6840 over the element array, then releases the ref via RAII.
void CombatPathRequestHover::SetupRequest(CombatPathT* src /* src: GUESS (medium) */) {
    SKD_FN(1408db470);
    Struct_1408db470_self* obj /* src: GUESS (medium) */ = (Struct_1408db470_self*)this;
    Struct_1408db470_self* self = obj;
    Struct_1408db470_holder* holder = (self->unk00)->unk118;  // src: GUESS (medium) held ref target at this->+0x118
    RefGuard guard(((char*)holder));  // src: GUESS (high) RAII ref release on scope exit
    holder->actor = src->actor;
    for (unsigned int idx = 0; idx < self->goalCount; ++idx)  // src: GUESS (high) loop index over element count
        BSTArray_BSPathingGoal_BSTArrayHeapAllocator_Add(&holder->goals, (char*)self->goals + 0x50 * idx);
}

// sub_1408db520  name: CombatPathRequestHover::SaveGame  // src: FO4_PDB (order: between 1408db240 and 1408db7e0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 216, here 153)
// Initializes a scratch record from buf, iterates the 0x50-byte entries of list's array calling sub_1411cb460, then releases the scratch.
void CombatPathRequestHover::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1408db520);
    Struct_1408db520_list* list /* src: GUESS (medium) */ = (Struct_1408db520_list*)this;
    CombatPathRequest_CombatPathingRequestAdapter_SaveGame(list, buf);  // CombatPathT::SetPathTarget
    Scratch scratch((char*)buf);  // src: GUESS (high) scratch record built from buf
    unsigned long long offset = 0;  // src: GUESS (high) byte offset into the entry array
    unsigned long long count;  // src: GUESS (medium) entry count
    if ((char*)list == (char*)0xFFFFFFFFFFFFFFF8ull)
        count = 0;
    else
        count = list->count;
    // writes the entry count into the buffer (BGSSaveGameBuffer::SaveVariableSizedValue)
    BGSSaveGameBuffer_SaveVariableSizedValue(buf, count);
    if ((unsigned)count) {
        do {
            // per-entry serialization (BSPathingRequest::WriteFloatFields)
            BSPathingGoal_Write((char*)list->goals + offset, (BSPathingStreamWrite*)scratch.v);
            offset += 0x50;
            --count;
        } while (count);
    }
}
