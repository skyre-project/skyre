// PathFollowerStatePlayIdle: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathFollowerStatePlayIdle.h
#include "types/Struct_141245760.h"
#include "types/MemoryManager.h"
#include "types/PathFollowerStatePlayIdle.h"
#include <intrin.h>
#include <stdint.h>
#include "types/PathingStreamSaveGame.h"
#include <windows.h>
#include "types/PathingStreamLoadGame.h"
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_141245760_refCount: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141245760_refCount {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xE4];
    unsigned char idleName[0x8];  // E8  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141245760_refCount) == 0xF0, "Struct_141245760_refCount layout");
}

namespace {
// Struct_141245d60_ctrl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141245d60_ctrl {
    long refCount;                         // 00  src: GUESS (medium)
    unsigned char unk04[0xE4];          // 04  src: SHAPE (embedded object: address only)
    unsigned char idleName[0x8];           // E8  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141245d60_ctrl) == 0xF0, "Struct_141245d60_ctrl layout");
}
extern "C" void** IPathFollowerState_ctor(void** a);  // 141245570
struct BSStringPool__Entry;
extern "C" char DAT_141acb308[];
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void EmptyDtor();  // 141218890
extern "C" void IPathFollowerState_dtor(void** a);  // 141245590
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
namespace {
struct Tmp {
    void* v;
    ~Tmp() { BSFixedString_Release((clib::BSFixedString*)this); }
};
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" volatile long** BSTSmartPointer_PathIdleData_assign(volatile long** slot, volatile long* newObj);  // 1411d28e0
extern "C" char* ZeroInit_0x78(char* a);  // 141218830
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void AtExitDestroy_BSFixedStringCS_Static(void);  // 14173dc40
extern "C" char DAT_141b58020[];
extern "C" void* DAT_14219e540;
extern "C" int DAT_14219e548;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {
struct SubObj04 {
    char pad[0x8C];
    __forceinline SubObj04() { ZeroInit_0x78(pad); }
    __forceinline ~SubObj04() {}
};

struct SubObj90 {
    uint64_t f0;
    uint64_t f1;
    uint64_t f2;
    uint64_t f3;
    uint64_t f4;
    uint64_t f5;
    uint64_t f6;
    uint64_t f7;
    uint64_t f8;
    uint64_t u9;
    uint64_t u10;
    __forceinline SubObj90() : f0(0), f1(0), f2(0), f3(0), f4(0), f5(0), f6(0), f7(0), f8(0) {}
    __forceinline ~SubObj90() {}
};

struct StrObj {
    char* p;
    __forceinline StrObj() : p(nullptr) {}
    __forceinline StrObj(void* const* src) { BSFixedString_ctor_b1040((void**)&p, src); }
    __forceinline ~StrObj() { BSFixedString_Release((clib::BSFixedString*)&p); }
};

static __forceinline void* const* GetDefaultStr() {
    if (PathFollowerStatePlayIdle_LoadGame_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&PathFollowerStatePlayIdle_LoadGame_guard);
        if (PathFollowerStatePlayIdle_LoadGame_guard == -1) {
            BSFixedString_ctor_b0f90((char**)&PathFollowerStatePlayIdle_LoadGame_static_BSFixedString, str_Empty_19);
            crt_atexit(AtExitDestroy_BSFixedStringCS_Static);
            crt_Init_thread_footer(&PathFollowerStatePlayIdle_LoadGame_guard);
        }
    }
    return &PathFollowerStatePlayIdle_LoadGame_static_BSFixedString;
}

struct NodeF8 {
    volatile long rc;
    SubObj04 s04;
    SubObj90 s90;
    StrObj sE8;
    uint64_t tail;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline NodeF8() : rc(0), s04(), s90(), sE8(GetDefaultStr()) {}
};
}
namespace {
// Struct_1412457d0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412457d0_a3 {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1412457d0_a3) == 0x8, "Struct_1412457d0_a3 layout");
}
extern "C" char DAT_14331c458[];

// sub_141245730  name: PathFollowerStatePlayIdle::PathFollowerStatePlayIdle  // src: LE_MAP (??0PathFollowerStatePlayIdle@@QAE@XZ, LE les pick agreed by les+leq, LE-FO4 name edge closes with the accepted FO4 pair (lever B))
PathFollowerStatePlayIdle* PathFollowerStatePlayIdle::Construct() {
    SKD_FN(141245730);
    IPathFollowerState_ctor((void**)this);  // src: GUESS (low)
    (*(void**)this) = PathFollowerStatePlayIdle_vftable;
    this->idleData = nullptr;
    this->state = 0;
    return this;  // src: GUESS (low)
}

// sub_141245760  name: PathFollowerStatePlayIdle::~PathFollowerStatePlayIdle  // src: FO4_PDB (PathFollowerStatePlayIdle::~PathFollowerStatePlayIdle, obj order: same position between paired neighbours, sim 0.74)
void** PathFollowerStatePlayIdle::Destruct() {
    SKD_FN(141245760);
    volatile Struct_141245760_refCount* refCount = (Struct_141245760_refCount*)this->idleData;  // src: GUESS (medium)
    (*(void**)this) = PathFollowerStatePlayIdle_vftable;
    // Drop the reference held at +08; the last release tears down the shared block.
    if (refCount && _InterlockedExchangeAdd(&refCount->refCount, -1) == 1) {
        BSFixedString_Release((clib::BSFixedString*)&refCount->idleName);
        EmptyDtor();
        operator_delete_sized((void*)refCount, 0xF8);
    }
    return ((void** (*)(void**))IPathFollowerState_dtor)((void**)this);
}

// sub_141245af0  name: PathFollowerStatePlayIdle::Update  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of IPathFollowerState; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
// sub_141245af0: returns true when the state field at +0x10 equals 2
unsigned int PathFollowerStatePlayIdle::IsPlayingIdle() {
    SKD_FN(141245af0);
    uint32_t state = this->state;  // src: GUESS (medium)
    if (state == 0)
        return (unsigned int)(bool)(false);
    state -= 1;
    if (state == 0)
        return (unsigned int)(bool)(false);
    return (unsigned int)(bool)(state == 1);
}

// sub_141245b10  name: PathFollowerStatePlayIdle::SaveGame  // src: FO4_PDB (PathFollowerStatePlayIdle::SaveGame, vtable sim 0.61)
// Visitor dispatch: vcall(0x50, flag); if a1->+8 then temp=sub_140eb1040(a1->+8+0xE8); vcall(0, &temp); dtor(temp); tail vcall(0x20, a1->+0x10).
__int64 PathFollowerStatePlayIdle::SaveGame(PathingStreamSaveGame* saveStream /* src: GUESS (medium) */) {
    SKD_FN(141245b10);
    PathingStreamSaveGame* visitor = saveStream;  // src: GUESS (medium) visitor object, vtable-dispatched
    Struct_141245760* payload = (Struct_141245760*)this->idleData;  // src: GUESS (low) optional sub-object, null means skip
    visitor->DoWrite_A(payload != 0);
    if (payload) {
        Tmp t;
        BSFixedString_ctor_b1040(&t.v, (void* const*)&payload->idleName);
        (*(void (**)(void*, void*))(*(char**)visitor))(visitor, &t);
    }
    return visitor->DoWrite_4(this->state);
}

// sub_141245ba0  name: PathFollowerStatePlayIdle::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of IPathFollowerState; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141245ba0: deserializes node state and string field from a reader stream
void PathFollowerStatePlayIdle::LoadGame(PathingStreamLoadGame* reader /* src: GUESS (medium) stream the state is read from */) {
    SKD_FN(141245ba0);
    char flag = 0;  // src: GUESS (medium) set by the reader's bool read
    ((void (*)(void*, char*))(*(PathingStreamLoadGame_vtbl**)(reader))->DoRead_A)(reader, &flag);
    if (flag) {
        NodeF8* node = new NodeF8();
        BSTSmartPointer_PathIdleData_assign((volatile long**)&this->idleData, (volatile long*)node);
        Struct_141245760* strOwner = (Struct_141245760*)this->idleData;  // src: GUESS (low) object whose +0xE8 holds the string
        {
            StrObj loadedString;
            ((void (*)(void*, char**))(*(PathingStreamLoadGame_vtbl**)(reader))->DoRead)(reader, &loadedString.p);
            StrObj copiedString((void* const*)&loadedString.p);
            BSFixedString_assign_b11e0((char**)&strOwner->idleName, &copiedString.p);
        }
    }
    unsigned int val;  // src: GUESS (medium) value read from the stream
    ((void (*)(void*, unsigned int*))(*(PathingStreamLoadGame_vtbl**)(reader))->DoRead_4)(reader, &val);
    this->state = val;
}

// sub_141245d60  name: PathFollowerStatePlayIdle::~PathFollowerStatePlayIdle  // src: GUESS (confidence: high) (scalar deleting dtor shape: vtable reset, refcount release of unk08, base dtor sub_141245590, option)
PathFollowerStatePlayIdle* PathFollowerStatePlayIdle::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(141245d60);
    // unk08 holds a refcounted control block; the last release tears it down
    volatile Struct_141245d60_ctrl* ctrl = (Struct_141245d60_ctrl*)this->idleData;  // src: GUESS (medium)
    (*(void**)this) = PathFollowerStatePlayIdle_vftable;
    if (ctrl && _InterlockedExchangeAdd(&ctrl->refCount, -1) == 1) {
        // last reference: release the fixed string at +0xE8, the sub-object at +4, then free the block
        BSFixedString_Release((clib::BSFixedString*)&ctrl->idleName);
        ((void (*)(void*))EmptyDtor)((char*)&ctrl->unk04);
        operator_delete_sized((void*)ctrl, 0xf8);
    }
    // base dtor runs before the optional free of this
    IPathFollowerState_dtor((void**)this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;
}

// sub_1412457d0  name: PathFollowerStatePlayIdle::Init  // src: LE_MAP (?Init@PathFollowerStatePlayIdle@@QAEXABUPathFollowerStateUpdateData@@ABV?$BSTSmartPointer@VPathIdleData@@UBSTSmartPointerIntrusiveRefCount@@@@ABV?$BSTSmartPointer@VIMovementPlayIdleResult@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.0, 9.0 above the next one)
long long PathFollowerStatePlayIdle::Init(char* arData /* name src: FO4_PDB */ /* src: GUESS (low) */, void* aspIdleData__p, long long aspIdleResult /* name src: FO4_PDB */) {
    SKD_FN(1412457d0);
    Struct_1412457d0_a3* aspIdleData /* name src: FO4_PDB */ /* src: GUESS (low) */ = (Struct_1412457d0_a3*)aspIdleData__p;
    // Forwards to the base update with the class's fixed data block and a 0.0f argument.
    return this->Update_141245800(arData, (void**)aspIdleData, (float*)NiPoint3_ZERO, 0.0f, aspIdleResult);
}
