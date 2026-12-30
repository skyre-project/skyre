// LOADED_CELL_DATA: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LOADED_CELL_DATA.h
#include "types/LOADED_CELL_DATA.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
// sub_1402d06c0: constructs a 0x180-byte aggregate: zeroed header, three (array, pair) sub-objects, four NiTMap
// buckets tables (0x25 buckets, 0x128 bytes allocated via sub_140eac790 and zeroed; vtable set to the NiTMapBase
// one while initialising, then to the NiTMap one), then more sub-objects and zeroed tail fields. Returns this.
namespace {
// Struct_1402d06c0_InitMap_map: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_1402d06c0_InitMap_map {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* buckets;                        // 10  src: GUESS (low)
    unsigned int unk18;                 // 18
};
static_assert(sizeof(Struct_1402d06c0_InitMap_map) == 0x20, "Struct_1402d06c0_InitMap_map layout");
}
namespace {
// Struct_1402d06c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402d06c0_self {
    unsigned long long portalGraph;           // 00  src: GUESS (low) (field of LOADED_CELL_DATA)
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long waterFlowMapNode;           // 28  src: GUESS (low) (field of LOADED_CELL_DATA)
    unsigned int largeAnimatedRefs;                 // 30  src: GUESS (low) (field of LOADED_CELL_DATA)
    unsigned char _pad_34[0x4];
    unsigned long long nextLargeAnimatedRef;           // 38  src: GUESS (low) (field of LOADED_CELL_DATA)
    unsigned char animatedRefs[0x10];          // 40  src: GUESS (low) (field of LOADED_CELL_DATA)
    unsigned char unk50[0x8];           // 50
    unsigned char flickeringLightRefs[0x10];          // 58  src: GUESS (low) (field of LOADED_CELL_DATA)
    unsigned char unk68[0x8];           // 68
    unsigned char unk70[0x20];          // 70
    unsigned char unk90[0x20];          // 90
    unsigned char multiboundRefMap[0x20];          // B0  src: GUESS (low) (field of LOADED_CELL_DATA)
    unsigned char unkD0[0x20];          // D0
    unsigned int activatingRefs;                 // F0  src: GUESS (low) (field of LOADED_CELL_DATA)
    unsigned char _pad_F4[0x4];
    unsigned long long activatingRefsNext;           // F8  src: GUESS (low) (field of LOADED_CELL_DATA)
    unsigned int unk100;                // 100
    unsigned char _pad_104[0x4];
    unsigned long long unk108;          // 108
    unsigned long long unk110;          // 110
    unsigned char movingRefs[0x10];         // 118  src: GUESS (low) (field of LOADED_CELL_DATA)
    unsigned char unk128[0x8];          // 128
    unsigned char decalRefs[0x10];         // 130  src: GUESS (low) (field of LOADED_CELL_DATA)
    unsigned char unk140[0x8];          // 140
    unsigned char skyActors[0x10];         // 148  src: GUESS (low) (field of LOADED_CELL_DATA)
    unsigned char unk158[0x8];          // 158
    unsigned long long encounterZone;          // 160  src: GUESS (low) (field of LOADED_CELL_DATA)
    unsigned char _pad_168[0x4];
    unsigned char criticalQueuedRefCount[0x8];          // 16C  src: GUESS (low) (field of LOADED_CELL_DATA)
    unsigned int queuedDistantRefCount;                // 174  src: GUESS (low) (field of LOADED_CELL_DATA)
    unsigned int fadeInEndTime;                // 178  src: GUESS (low) (field of LOADED_CELL_DATA)
    unsigned char unk17C;               // 17C
    unsigned char _pad_17D[0x3];
};
static_assert(sizeof(Struct_1402d06c0_self) == 0x180, "Struct_1402d06c0_self layout");
}
extern "C" char* BSTArrayBase_ctor(void* a);
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);
extern "C" long long crt_NiMalloc(long long id);
extern "C" void* crt_memset(void* p, int v, unsigned long long n);
extern "C" char vtbl_1418242e0[];
extern "C" char vtbl_141824320[];
extern "C" char vtbl_141824360[];
extern "C" char vtbl_1418243a0[];
extern "C" char vtbl_1418243e0[];
extern "C" char vtbl_141824420[];
extern "C" char vtbl_141824460[];
extern "C" char vtbl_1418244a0[];
namespace {
inline void InitMap(char* mapArg /* src: GUESS (medium) */,
                    void* baseVtbl /* src: GUESS (medium) */,
                    void* vtbl /* src: GUESS (medium) */) {
    Struct_1402d06c0_InitMap_map* map = (Struct_1402d06c0_InitMap_map*)mapArg;
    map->vtbl = baseVtbl;
    map->unk08 = 0x25;  // 0x25 buckets
    map->unk18 = 0;
    void* buckets = (void*)crt_NiMalloc(0x128);  // src: GUESS (medium)
    map->buckets = buckets;
    crt_memset(buckets, 0, 8ULL * map->unk08);
    map->vtbl = vtbl;  // final vtable once initialised
}
}
struct ExtraRoomRefDataBlock;
extern "C" void ExtraRoomRefDataBlock_BSSimpleList_ClearNodes(ExtraRoomRefDataBlock* self);
extern "C" void BSTSmartPointer_Release_4da80(void* a);
extern "C" void BSTHashMap_Clear_d5ba0(void* self);
extern "C" void BSTHashMap_Clear_d5c50(void* self);
extern "C" void BSTHashMap_Clear_d5d00(void* self);
extern "C" void NiTPointerMap_RemoveAll_d5db0(void* self);
extern "C" void BSTArrayBase_dtor_e0ca0();
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);
extern "C" void BSTArrayHeapAllocator_dtor();
extern "C" void crt_NiFree(const char* a);
namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct SmartPtr {
    RefObj* ptr;
    __forceinline ~SmartPtr() {
        RefObj* p = ptr;
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    }
};

struct Sub17b8e0 {
    char data[0x10];
    __forceinline ~Sub17b8e0() {
        ExtraRoomRefDataBlock_BSSimpleList_ClearNodes((ExtraRoomRefDataBlock*)data);
    }
};

struct Sub24da80 {
    char data[0x08];
    __forceinline ~Sub24da80() {
        BSTSmartPointer_Release_4da80(data);
    }
};

struct ArrAlloc {
    void* data;
    uint64_t pad;
    __forceinline ~ArrAlloc() {
        BSTArrayHeapAllocator_dtor();
    }
};

struct ArrBase {
    uint32_t size;
    uint32_t pad;
    __forceinline ~ArrBase() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct Arr : ArrAlloc, ArrBase {
    __forceinline ~Arr() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }
};

struct MapAlloc {
    char* data;
    uint64_t pad;
    __forceinline ~MapAlloc() {
        crt_NiFree(data);
    }
};

struct Map1Base {
    void* vtbl;
    uint64_t pad;
    MapAlloc alloc;
    __forceinline ~Map1Base() {
        vtbl = ((void**)vtbl_1418242e0);
        BSTHashMap_Clear_d5c50(&vtbl);
    }
};
struct Map1 : Map1Base {
    __forceinline ~Map1() {
        vtbl = ((void**)vtbl_141824320);
        BSTHashMap_Clear_d5c50(&vtbl);
    }
};

struct Map2Base {
    void* vtbl;
    uint64_t pad;
    MapAlloc alloc;
    __forceinline ~Map2Base() {
        vtbl = ((void**)vtbl_141824360);
        BSTHashMap_Clear_d5d00(&vtbl);
    }
};
struct Map2 : Map2Base {
    __forceinline ~Map2() {
        vtbl = ((void**)vtbl_1418243a0);
        BSTHashMap_Clear_d5d00(&vtbl);
    }
};

struct Map3Base {
    void* vtbl;
    uint64_t pad;
    MapAlloc alloc;
    __forceinline ~Map3Base() {
        vtbl = ((void**)vtbl_1418243e0);
        NiTPointerMap_RemoveAll_d5db0(&vtbl);
    }
};
struct Map3 : Map3Base {
    __forceinline ~Map3() {
        vtbl = ((void**)vtbl_141824420);
        NiTPointerMap_RemoveAll_d5db0(&vtbl);
    }
};

struct Map4Base {
    void* vtbl;
    uint64_t pad;
    MapAlloc alloc;
    __forceinline ~Map4Base() {
        vtbl = ((void**)vtbl_141824460);
        BSTHashMap_Clear_d5ba0(&vtbl);
    }
};
struct Map4 : Map4Base {
    __forceinline ~Map4() {
        vtbl = ((void**)vtbl_1418244a0);
        BSTHashMap_Clear_d5ba0(&vtbl);
    }
};

struct TargetObj {
    SmartPtr sp0;                       // 0x00
    SmartPtr sp8;                       // 0x08
    SmartPtr sp10;                      // 0x10
    SmartPtr sp18;                      // 0x18
    SmartPtr sp20;                      // 0x20
    uint64_t pad28;                     // 0x28
    Sub17b8e0 s30;                      // 0x30
    Arr arr40;                          // 0x40
    Arr arr58;                          // 0x58
    Map1 map70;                         // 0x70
    Map2 map90;                         // 0x90
    Map3 mapB0;                         // 0xB0
    Map4 mapD0;                         // 0xD0
    Sub17b8e0 sF0;                      // 0xF0
    Sub17b8e0 s100;                     // 0x100
    Sub24da80 s110;                     // 0x110
    Arr arr118;                         // 0x118
    Arr arr130;                         // 0x130
    Arr arr148;                         // 0x148

    __forceinline ~TargetObj() {}
};

}

// sub_1402d06c0  name: LOADED_CELL_DATA::LOADED_CELL_DATA  // src: LE_MAP (??0LOADED_CELL_DATA@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402d06c0: constructs a 0x180-byte aggregate: zeroed header, three (array, pair) sub-objects, four NiTMap
// buckets tables (0x25 buckets, 0x128 bytes allocated via sub_140eac790 and zeroed; vtable set to the NiTMapBase
// one while initialising, then to the NiTMap one), then more sub-objects and zeroed tail fields. Returns this.
char* LOADED_CELL_DATA::Construct_1402d06c0() {
    SKD_FN(1402d06c0);
    Struct_1402d06c0_self* self /* src: GUESS (high) */ = (Struct_1402d06c0_self*)this;
    self->portalGraph = 0;
    self->unk08 = 0;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk20 = 0;
    self->waterFlowMapNode = 0;
    self->largeAnimatedRefs = 0;
    self->nextLargeAnimatedRef = 0;
    BSTArrayHeapAllocator_ctor(&self->animatedRefs);  // src: GUESS (low)
    BSTArrayBase_ctor(&self->unk50);  // src: GUESS (low)
    BSTArrayHeapAllocator_ctor(&self->flickeringLightRefs);  // src: GUESS (low)
    BSTArrayBase_ctor(&self->unk68);  // src: GUESS (low)
    InitMap((char*)&self->unk70, vtbl_1418242e0, vtbl_141824320);
    InitMap((char*)&self->unk90, vtbl_141824360, vtbl_1418243a0);
    InitMap((char*)&self->multiboundRefMap, vtbl_1418243e0, vtbl_141824420);
    InitMap((char*)&self->unkD0, vtbl_141824460, vtbl_1418244a0);
    self->activatingRefs = 0;
    self->activatingRefsNext = 0;
    self->unk100 = 0;
    self->unk108 = 0;
    self->unk110 = 0;
    BSTArrayHeapAllocator_ctor(&self->movingRefs);  // src: GUESS (low)
    BSTArrayBase_ctor(&self->unk128);  // src: GUESS (low)
    BSTArrayHeapAllocator_ctor(&self->decalRefs);  // src: GUESS (low)
    BSTArrayBase_ctor(&self->unk140);  // src: GUESS (low)
    BSTArrayHeapAllocator_ctor(&self->skyActors);  // src: GUESS (low)
    BSTArrayBase_ctor(&self->unk158);  // src: GUESS (low)
    self->encounterZone = 0;
    (*(unsigned long long*)&self->criticalQueuedRefCount) = 0;
    self->queuedDistantRefCount = 0;
    self->fadeInEndTime = 0xFFFFFFFFu;
    self->unk17C = 0;
    return (char*)self;  // src: GUESS (low)
}

// sub_1402d1700  name: LOADED_CELL_DATA::~LOADED_CELL_DATA  // src: FO4_PDB (??1LOADED_CELL_DATA@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 14.5, gap 10.9)
// sub_1402d1700: destructor for a composite scene/portal management structure
void LOADED_CELL_DATA::Destruct_1402d1700() {
    SKD_FN(1402d1700);
    TargetObj* self /* src: GUESS (high) */ = (TargetObj*)this;
    self->TargetObj::~TargetObj();
}
