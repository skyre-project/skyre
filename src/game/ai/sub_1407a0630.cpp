// name: MovementPlanner::MovementPlanner  // src: GUESS (confidence: low) (constructor-like init of two tables, sets global back-pointer to self, registers named records with )
// sub_1407a0630: init two 0x20-element tables, set global back-pointer, append three
// {name, BSFixedString(""), data, size} records (two to the first table, one to the second), return this.
// The record is ONE 0x20-byte stack object (retail rsp+0x28): the append reads +8/+0x10/+0x18 from it.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407a0630_second: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407a0630_second {
    int capacity;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x404];
    unsigned char count[0x8];  // 408  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407a0630_second) == 0x410, "Struct_1407a0630_second layout");
}

namespace {
// Struct_1407a0630_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407a0630_self {
    unsigned char _pad_0[0x108];
    unsigned char arbiterCount[0x8];          // 108  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char agents[0x410];        // 110  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk520[0x8];          // 520  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407a0630_self) == 0x528, "Struct_1407a0630_self layout");
}

extern "C" char* BSTArrayBase_ctor(void* table /* src: GUESS (low) */);  // 140ce0970
extern "C" void* BSFixedString_ctor_b1040(void* dst /* src: GUESS (low) */, void* src /* src: GUESS (low) */);  // 140eb1040
extern "C" void BSFixedString_Release(void* str /* src: GUESS (low) */);  // 140eb1100
extern "C" void* MovementPathManagerArbiter_GetStaticName(void);  // 1411d34e0
extern "C" void* MovementPlannerArbiter_GetSingleton(void);  // 141224a00
extern "C" void* MovementAgentPathFollowerFlight_GetName(void);  // 141227ff0
extern "C" unsigned int BSTArray_Add_a2010(void* self /* src: GUESS (low) */, void* arg /* src: GUESS (low) */);  // 1407a2010
extern "C" unsigned int BSTArray_Add_a20d0(void* self /* src: GUESS (low) */, void* arg /* src: GUESS (low) */);  // 1407a20d0
extern "C" char DAT_143350a10[];
extern "C" char DAT_14192f2f8[];
extern "C" char* DAT_143242338;

namespace {
struct Str {
    void* p;
    __forceinline void init(const void* src /* src: GUESS (medium) */) { BSFixedString_ctor_b1040(&p, (void*)src); }
};
struct Record {  // 0x20 bytes, matches the table element
    Str name;                           // +0x00
    Str type;                           // +0x08
    void* data;                         // +0x10
    int size;                           // +0x18
    int pad;
    __forceinline Record(const void* nameSrc /* src: GUESS (medium) */) {
        name.init(nameSrc);
        type.init(MovementManager_CurrentMovementStateInterfaceName);
        data = str_Empty_6;
        size = 4;
    }
    __forceinline ~Record() {
        BSFixedString_Release(&type);
        BSFixedString_Release(&name);
    }
};
static_assert(sizeof(Record) == 0x20, "record layout");
}

extern "C" int* sub_1407a0630(int* obj /* src: GUESS (medium) */) {
    Struct_1407a0630_self* self = (Struct_1407a0630_self*)obj;  // src: GUESS (medium) base pointer as bytes for offset access
    *obj = 0x80000000;
    BSTArrayBase_ctor(&self->arbiterCount);
    Struct_1407a0630_second* second = (Struct_1407a0630_second*)&self->agents;  // src: GUESS (medium) second table inside the object
    second->capacity = 0x80000000;
    BSTArrayBase_ctor(&second->count);
    char* backRef = (char*)&self->unk520;  // src: GUESS (medium) back-pointer target
    ActiveSetForMotionDrivenFlightLo_pInstance = backRef ? backRef - 0x520 : 0;
    {
        Record r(MovementPathManagerArbiter_GetStaticName());  // src: GUESS (low) stack record for the first append
        BSTArray_Add_a2010(obj, &r);  // src: GUESS (low)
    }
    {
        Record r(MovementPlannerArbiter_GetSingleton());  // src: GUESS (low) stack record for the second append
        BSTArray_Add_a2010(obj, &r);  // src: GUESS (low)
    }
    {
        Record r(MovementAgentPathFollowerFlight_GetName());  // src: GUESS (low) stack record for the third append
        BSTArray_Add_a20d0(second, &r);
    }
    return obj;  // src: GUESS (low)
}
