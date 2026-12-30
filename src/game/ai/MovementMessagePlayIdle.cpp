// MovementMessagePlayIdle: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementMessagePlayIdle.h
#include "polymorphic_object.h"
#include "types/IMovementPlayIdleResult.h"
#include <stdint.h>
#include <new>
#include "types/MovementMessagePlayIdle.h"
#include "types/PathingStreamSaveGame.h"
#include <windows.h>
#include "types/PathingStreamLoadGame.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include <string.h>
#include <stddef.h>
#include "ref28_spin_guards.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_14121a870_src2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14121a870_src2;
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" char* ZeroInit_0x78(char* a);  // 141218830
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void AtExitDestroy_BSFixedStringCS_Static(void);  // 14173dc40
extern "C" void BSFixedString_dtor(void* self);  // 1401c69f0
extern "C" char vtbl_141ac4c50[];
extern "C" char DAT_141b58020[];
extern "C" void* DAT_14219e540;
extern "C" int DAT_14219e548;
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {

struct FixedStrMember {
    void* data;
    __forceinline FixedStrMember() {
        if (PathFollowerStatePlayIdle_LoadGame_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&PathFollowerStatePlayIdle_LoadGame_guard);
            if (PathFollowerStatePlayIdle_LoadGame_guard == -1) {
                BSFixedString_ctor_b0f90((char**)&PathFollowerStatePlayIdle_LoadGame_static_BSFixedString, str_Empty_19);
                crt_atexit(AtExitDestroy_BSFixedStringCS_Static);
                crt_Init_thread_footer(&PathFollowerStatePlayIdle_LoadGame_guard);
            }
        }
        BSFixedString_ctor_b1040(&data, &PathFollowerStatePlayIdle_LoadGame_static_BSFixedString);
    }
    ~FixedStrMember() {
        BSFixedString_dtor(this);
    }
};

struct Sub18Member {
    char pad[0x88];
    __forceinline Sub18Member() {
        ZeroInit_0x78((char*)this);
    }
};

struct MovementMessagePlayIdle_14121a790 {
    void* vftable;
    uint32_t refCount;
    uint32_t pad0C;
    FixedStrMember str10;
    Sub18Member sub18;
    void* fieldA0;

    __forceinline MovementMessagePlayIdle_14121a790()
        : vftable(vtbl_141ac4c50), refCount(0), str10(), sub18(), fieldA0(nullptr) {}
};

}
extern "C" void sub_1412188a0(void* dst, void* src);
extern "C" char DAT_141ac4c50[];
struct BSStringPool__Entry;
extern "C" void EmptyDtor(void* self);  // 141218890
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void MovementMessage_dtor(void** a);  // 141236d50
extern "C" unsigned DAT_143350ab0;
extern "C" char DAT_141ac4c80[];
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" void MovementCorrection_Write(void* a, PathingStreamSaveGame* b);  // 141218cf0
namespace {
struct Scope {  // src: GUESS (low)
    void* v;  // src: GUESS (low)
    ~Scope() { BSFixedString_Release((clib::BSFixedString*)&v); }
};
}
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void MovementCorrection_Read(void* self, PathingStreamLoadGame* other);  // 141218db0
namespace {
struct Slot {
    void* v;
    __forceinline ~Slot() { BSFixedString_Release((clib::BSFixedString*)this); }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
#pragma pack(push, 4)  // retail writes the qword fields at 4-byte aligned offsets
#pragma pack(pop)

// sub_14121a790  name: MovementMessagePlayIdle::MovementMessagePlayIdle  // src: GUESS (confidence: high) (placement-new of MovementMessagePlayIdle; sets vtable, refCount=0, fixed-string and sub-member init)
// sub_14121a790: MovementMessagePlayIdle default constructor
void* MovementMessagePlayIdle::Construct_14121a790() {
    SKD_FN(14121a790);
    __assume(this != nullptr);
    return new ((void*)this) MovementMessagePlayIdle_14121a790();
}

// sub_14121a870  name: MovementMessagePlayIdle::MovementMessagePlayIdle  // src: LE_MAP (??0MovementMessagePlayIdle@@QAE@ABVBSFixedStringCI@@ABVMovementCorrection@@ABV?$BSTSmartPointer@VIMovementPlayIdleResult@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// MovementMessagePlayIdle-style ctor: sets vptr, inits two members from args, copies *a4 into +0xA0 and calls its vfunc+0x10.
MovementMessagePlayIdle* MovementMessagePlayIdle::Construct_14121a870(void* const* src /* src: GUESS (medium) */, Opaque_14121a870_src2* src2 /* src: GUESS (low) */, void** target /* src: GUESS (medium) */) {
    SKD_FN(14121a870);
    this->_refCount = 0;
    (*(void**)this) = MovementMessagePlayIdle_vftable;
    BSFixedString_ctor_b1040((void**)&this->animEventName, src);
    sub_1412188a0(&this->correction[0], src2);
    this->requester = *target;
    IMovementPlayIdleResult* obj = (IMovementPlayIdleResult*)*target;  // src: GUESS (high)
    // Ref-bump on the target object via its vfunc at slot 2 (+0x10); class of obj is not in the shown headers.
    if (obj)
        obj->SelectIdleResultIncRef();
    return this;
}

// sub_14121a900  name: MovementMessagePlayIdle::~MovementMessagePlayIdle  // src: FO4_PDB (??1MovementMessagePlayIdle@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 10.2)
// MovementMessagePlayIdle dtor: vptr reset, release +0xA0 member, member dtors +0x18/+0x10, tail base dtor.
void MovementMessagePlayIdle::Destruct() {
    SKD_FN(14121a900);
    try {
        *(char**)this = MovementMessagePlayIdle_vftable;
        IMovementPlayIdleResult* ownedA0 = (IMovementPlayIdleResult*)this->requester;  // src: GUESS (low) object held at +0xA0
        if (ownedA0 && !((unsigned (*)(void*))(*(IMovementPlayIdleResult_vtbl**)ownedA0)->SelectIdleResultDecRef)(ownedA0))
            ((PolymorphicObject*)ownedA0)->DeletingDtor(1);
        EmptyDtor(&this->correction[0]);
        BSFixedString_Release(&this->animEventName);
        MovementMessage_dtor((void**)this);
    } catch (...) {
        throw;
    }
}

// sub_14121a980  name: MovementMessagePlayIdle::GetType  // src: FO4_PDB (MovementMessagePlayIdle::GetType, Diaphora partial match (Same KOKA hash and constants, ratio 0.757), agrees with candidate rank 1)
unsigned MovementMessagePlayIdle::GetType_14121a980() {
    SKD_FN(14121a980);
    unsigned cachedId = MovementMessagePlayIdle_GetClassType_icrc;  // src: GUESS (medium) cached value of the lazily-initialised global
    if (!cachedId) {
        BSCRC32_GenerateCRC_e2240(&MovementMessagePlayIdle_GetClassType_icrc, str_MovementMessagePlayIdle, 0);
        return MovementMessagePlayIdle_GetClassType_icrc;
    }
    return cachedId;  // src: GUESS (low)
}

// sub_14121aa00  name: MovementMessagePlayIdle::Write  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of MovementMessage; the LE vtable of the class has the same number of slots and this function there; 4 of 4 other sourced functions in this slot have the name)
// sub_14121aa00: copy sub-object at +0x10 into temp, vcall slot 0 on a2, release temp, call sub_141218cf0, tail-vcall slot 0x70.
long long MovementMessagePlayIdle::Write(PathingStreamSaveGame* target /* src: GUESS (low) */) {
    SKD_FN(14121aa00);
    {
        Scope s;  // src: GUESS (low)
        BSFixedString_ctor_b1040(&s.v, (void* const*)&this->animEventName);
        (**(void (***)(void*, void*))target)(target, &s.v);
    }
    MovementCorrection_Write(&this->correction[0], target);
    return ((long long (*)(void*, void*))(*(const PathingStreamSaveGame_vtbl**)(target))->DoWritePlayIdleResult)(target, &this->requester);
}

// sub_14121aa70  name: MovementMessagePlayIdle::Read  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of MovementMessage; the LE vtable of the class has the same number of slots and this function there; 4 of 4 other sourced functions in this slot have the name)
// Dispatches via reader's vtable to fill a temp slot, updates this->+0x10 and this->+0x18, then tail-calls reader->vtbl[0x78].
__int64 MovementMessagePlayIdle::Read(PathingStreamLoadGame* reader /* src: GUESS (low) */) {
    SKD_FN(14121aa70);
    {
        Slot tmp;  // src: GUESS (medium)
        tmp.v = 0;
        {
            Slot copy;  // src: GUESS (medium)
            ((void (*)(void*, void*))(*(const PathingStreamLoadGame_vtbl**)(reader))->DoRead)(reader, &tmp);
            BSFixedString_ctor_b1040((void**)&copy, (void* const*)&tmp);
            BSFixedString_assign_b11e0((char**)&this->animEventName, (char**)&copy);
        }
    }
    MovementCorrection_Read(&this->correction[0], reader);
    return ((__int64 (*)(void*, void*))(*(const PathingStreamLoadGame_vtbl**)(reader))->DoReadPlayIdleResult)(reader, &this->requester);
}

// sub_14121ab30  name: MovementMessagePlayIdle::~MovementMessagePlayIdle  // src: GUESS (confidence: high) (scalar dtor, flag&1 frees)
// MovementMessagePlayIdle scalar dtor: resets vptr, releases child at +0xa0, runs base cleanups, frees if flag&1.
void* MovementMessagePlayIdle::DeletingDtor(unsigned int flag /* src: GUESS (medium) (bit 0 selects delete) */) {
    SKD_FN(14121ab30);
    MovementMessagePlayIdle* obj = this;  // src: GUESS (low) (byte view of this for offset arithmetic)
    (*(void**)this) = MovementMessagePlayIdle_vftable;
    IMovementPlayIdleResult* child = (IMovementPlayIdleResult*)this->requester;  // src: GUESS (medium) (object at +0xa0 that is released)
    if (child && !((unsigned (*)(void*))(*(IMovementPlayIdleResult_vtbl**)child)->SelectIdleResultDecRef)(child))
        ((PolymorphicObject*)child)->DeletingDtor(1);
    EmptyDtor(&obj->correction[0]);
    BSFixedString_Release(&obj->animEventName);  // BSFixedString::Release on the name member
    MovementMessage_dtor((void**)obj);  // src: GUESS (low)
    if (flag & 1)
        operator_delete_sized(obj, 0xa8);
    return obj;  // src: GUESS (low)
}

// sub_14121a9c0  name: MovementMessagePlayIdle::GetClassType  // src: LE_MAP (?GetClassType@MovementMessagePlayIdle@@SAIXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
unsigned MovementMessagePlayIdle::GetClassType() {
    SKD_FN(14121a9c0);
    unsigned cachedId = MovementMessagePlayIdle_GetClassType_icrc;  // src: GUESS (medium) cached copy of the global id
    if (cachedId == 0) {
        ((int (*)(unsigned* out, const char* s, int mode))BSCRC32_GenerateCRC_e2240)(&MovementMessagePlayIdle_GetClassType_icrc, str_MovementMessagePlayIdle, 0);
        return MovementMessagePlayIdle_GetClassType_icrc;
    }
    return cachedId;  // src: GUESS (low)
}
