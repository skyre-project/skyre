// MovementMessageRegistry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementMessageRegistry.h
#include "types/MovementMessageRegistry.h"
#include "types/MovementHandlerArbiter.h"
#include "types/BSPathingStreamSimpleBufferWrite.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names
namespace {
// Struct_14079de50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14079de50_self {
    unsigned int capacityFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x104];
    unsigned char size[0x8];          // 108  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char agentEntries[0x410];        // 110  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char streamBuffer[0x8];          // 520  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14079de50_self) == 0x528, "Struct_14079de50_self layout");
}
namespace {
// Struct_14079de50_subArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14079de50_subArr {
    unsigned int capacityFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x404];
    unsigned char size[0x8];  // 408  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14079de50_subArr) == 0x410, "Struct_14079de50_subArr layout");
}
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
extern "C" unsigned BSTArray_Add_a2010(unsigned* array, char* element);  // 1407a2010
extern "C" unsigned BSTArray_Add_a20d0(unsigned* array, void* const* elem);  // 1407a20d0
extern "C" void* MovementHandlerAgentDirectControl_GetAgentType_a2b00(void);  // 1407a2b00
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" float BSFixedString_Release(void* a);  // 140eb1100
extern "C" void* MovementPathManagerArbiter_GetStaticName(void);  // 1411d34e0
extern "C" bool BSPathingStreamSimpleBufferWrite_DoWrite_ebaf0(char* self, char** text);  // 1411ebaf0
extern "C" void* MovementPostUpdateArbiter_GetArbiterType_1b970(void);  // 14121b970
extern "C" MovementHandlerArbiter* MovementHandlerArbiter_GetSingleton();  // 141223840
extern "C" void* MovementPlannerArbiter_GetSingleton(void);  // 141224a00
extern "C" void* MovementTweenerArbiter_GetSingleton();  // 141230c40
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_141835d38[];
extern "C" char vtbl_14192fac8[];
extern "C" void (*DAT_14192fae8)(void*, unsigned);
extern "C" char DAT_14192f2f8[];
extern "C" void* DAT_143242378;
extern "C" void* const DAT_143350a10;
namespace {

struct FixedStr {
    void* data;
    __forceinline FixedStr(void* const* src) { BSFixedString_ctor_b1040(&data, src); }
    __forceinline ~FixedStr() { BSFixedString_Release(&data); }
};

struct Entry {
    FixedStr s0;
    FixedStr s1;
    void* ptr;
    int size;
    int pad;

    __forceinline Entry(void* const* a, void* const* b, void* p, int sz)
        : s0(a), s1(b), ptr(p), size(sz) {}
};

struct SmallArr1 {
    int cap;
    int pad;
    void* data;
    unsigned size;
    unsigned pad2;

    __forceinline SmallArr1() : cap(0x80000000) {
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~SmallArr1() {
        void** p;
        if (cap < 0) {
            p = &data;
        } else {
            p = (void**)data;
            if (!p) {
                BSTArrayBase_dtor_e0ca0(&size);
                return;
            }
        }
        if (size) {
            uint64_t n = size;
            do {
                BSFixedString_Release(p++);
            } while (--n);
        }
        BSTSmallArrayHeapAllocatorCore_Deallocate(&cap);
        size = 0;
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

struct TempBlock {
    union {
        IAllocatorFunctor func;
        struct {
            void** vtbl;
            void* p1;
            void* p2;
            int sz;
            int pad;
        } stream;
        Entry entry;
    };
    __forceinline TempBlock() {}
    __forceinline ~TempBlock() {}
};

}

// sub_14079de50  name: MovementMessageRegistry::MovementMessageRegistry  // src: GUESS (confidence: medium) (builds cap-initialized arrays and registers named entries via GetSingleton/GetName callees; looks li)
// sub_14079de50: constructs pathing stream table and registers default stream buffers
unsigned* MovementMessageRegistry::Construct_14079de50() {
    SKD_FN(14079de50);
    unsigned* table /* src: GUESS (low) */ = (unsigned*)this;
    Struct_14079de50_self* self = (Struct_14079de50_self*)table;  // src: GUESS (low)
    self->capacityFlags = 0x80000000u;
    BSTArrayBase_ctor((char*)&self->size);

    Struct_14079de50_subArr* subArr = (Struct_14079de50_subArr*)&self->agentEntries;
    subArr->capacityFlags = 0x80000000u;
    BSTArrayBase_ctor((char*)&subArr->size);

    char* buf = (char*)&self->streamBuffer;
    if (buf)
        g_Main_Shutdown_ptr_9 = buf - 0x520;
    else
        g_Main_Shutdown_ptr_9 = nullptr;

    SmallArr1 arr;
    void* const* s = (void* const*)MovementHandlerAgentDirectControl_GetAgentType_a2b00();

    TempBlock tmp;
    tmp.func.vtbl = vtbl_141835d38;
    tmp.func.alloc = &arr.cap;
    unsigned idx = BSTArrayBase_AddUninitialized(&arr.size, &tmp.func, (unsigned)arr.cap & 0x7FFFFFFFu, 8);
    tmp.func.vtbl = vtbl_1417e1408;
    if (idx != 0xFFFFFFFFu) {
        void** base = (arr.cap >= 0) ? (void**)arr.data : &arr.data;
        BSFixedString_ctor_b1040(&base[idx], s);
    }

    tmp.stream.vtbl = (void**)vtbl_14192fac8;
    tmp.stream.p1 = buf;
    tmp.stream.p2 = buf;
    tmp.stream.sz = 0x100;
    unsigned count = arr.size;
    BSPathingStreamSimpleBufferWrite_vftable_slot4(&tmp.stream, count);
    if (count) {
        size_t off = 0;
        u64 rem = count;
        do {
            char* base = (arr.cap < 0) ? (char*)&arr.data : (char*)arr.data;
            ((void (*)(void*, void*))(*(const BSPathingStreamSimpleBufferWrite_vtbl**)(&tmp.stream))->DoWrite)(&tmp.stream, base + off);
            off += 8;
        } while (--rem);
    }

    {
        Entry* e = new (&tmp.entry) Entry((void* const*)MovementPathManagerArbiter_GetStaticName(), &MovementManager_CurrentMovementStateInterfaceName, str_Empty_6, 4);
        BSTArray_Add_a2010(table, (char*)e);  // src: GUESS (low)
        e->~Entry();
    }
    {
        Entry* e = new (&tmp.entry) Entry((void* const*)MovementPlannerArbiter_GetSingleton(), &MovementManager_CurrentMovementStateInterfaceName, str_Empty_6, 4);
        BSTArray_Add_a2010(table, (char*)e);  // src: GUESS (low)
        e->~Entry();
    }
    {
        Entry* e = new (&tmp.entry) Entry((void* const*)MovementHandlerArbiter_GetSingleton(), &MovementManager_CurrentMovementStateInterfaceName, buf, 0x100);
        BSTArray_Add_a2010(table, (char*)e);  // src: GUESS (low)
        e->~Entry();
    }
    {
        Entry* e = new (&tmp.entry) Entry((void* const*)MovementTweenerArbiter_GetSingleton(), &MovementManager_CurrentMovementStateInterfaceName, str_Empty_6, 4);
        BSTArray_Add_a2010(table, (char*)e);  // src: GUESS (low)
        e->~Entry();
    }
    {
        Entry* e = new (&tmp.entry) Entry((void* const*)MovementPostUpdateArbiter_GetArbiterType_1b970(), &MovementManager_CurrentMovementStateInterfaceName, str_Empty_6, 4);
        BSTArray_Add_a2010(table, (char*)e);  // src: GUESS (low)
        e->~Entry();
    }
    {
        Entry* e = new (&tmp.entry) Entry((void* const*)MovementHandlerAgentDirectControl_GetAgentType_a2b00(), &MovementManager_CurrentMovementStateInterfaceName, str_Empty_6, 4);
        BSTArray_Add_a20d0(&subArr->capacityFlags, (void* const*)e);
        e->~Entry();
    }

    return table;  // src: GUESS (low)
}
