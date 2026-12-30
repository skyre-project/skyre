// MovementHandlerAgentPlayerControls: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementHandlerAgentPlayerControls.h
#include "types/IMovementMessageInterface.h"
#include "types/IMovementSelectIdle.h"
#include "types/IMovementSetPlayerControls.h"
#include "types/IMovementState.h"
#include "types/Struct_1407a3fd0.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/MemoryManager.h"
#include "types/MovementHandlerAgent.h"
#include "types/MovementHandlerAgentPlayerControls.h"
#include "types/MovementControllerAI.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "types/BSPathingStreamSimpleBufferRead.h"
#include "types/PlayerControls.h"
#include "types/TESCamera.h"
#include "types/PlayerCharacter.h"
#include "types/PlayerCamera.h"
#include <math.h>
#include "types/PathingStreamSaveGame.h"
#include "types/PathingStreamLoadGame.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block

namespace {
// Struct_1407a3ca0_cursor_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1407a3ca0_cursor_b {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
};
}

namespace {
// Struct_1407a3fd0_handler_b: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1407a3fd0_handler_b {
    void* unk00;  // 00
};
}
namespace {
// Struct_1407a3fd0_unk08_b: the fields this code uses; src: SHAPE (class not known)
struct Struct_1407a3fd0_unk08_b {
    unsigned char _pad_0[0x8];
    float heading;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1407a3fd0_path_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1407a3fd0_path_el {
    float unk00;                        // 00
    float unk04;                        // 04
    unsigned char _pad_8[0x8];          // 08
};
static_assert(sizeof(Struct_1407a3fd0_path_el) == 0x10, "Struct_1407a3fd0_path_el layout");
}

namespace {
// Struct_1407a3fd0_unk08: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1407a3fd0_unk08 {
    unsigned char _pad_0[0x8];
    float heading;                        // 08  src: GUESS (medium)
    float speed;                        // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    float rotationSpeedZ;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407a3fd0_unk08) == 0x1C, "Struct_1407a3fd0_unk08 layout");
}

namespace {
// Struct_1407a3fd0_handler_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407a3fd0_handler_2 {
    unsigned char _pad_0[0x18];
    unsigned int lock;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407a3fd0_handler_2) == 0x1C, "Struct_1407a3fd0_handler_2 layout");
}

namespace {
// Struct_1407a3fd0_sub70: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407a3fd0_sub70 {
    unsigned char _pad_0[0x18];
    unsigned int lock;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407a3fd0_sub70) == 0x1C, "Struct_1407a3fd0_sub70 layout");
}


namespace {
// Struct_1407a3fd0_steerSrc_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407a3fd0_steerSrc_el {
    float unk00;  // 00
    unsigned char _pad_4[0xC];
};
static_assert(sizeof(Struct_1407a3fd0_steerSrc_el) == 0x10, "Struct_1407a3fd0_steerSrc_el layout");
}

namespace {
// Struct_1407a3ca0_cursor: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1407a3ca0_cursor {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    unsigned int unk0C;                 // 0C
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x3];
    unsigned char unk14[0x8];           // 14  src: SHAPE (embedded object: address only)
    unsigned int unk1C;                 // 1C
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x3];
    unsigned char unk24[0x8];           // 24  src: SHAPE (embedded object: address only)
    unsigned int unk2C;                 // 2C
    unsigned char unk30;                // 30
    unsigned char _pad_31[0x3];
    unsigned char unk34[0x8];           // 34  src: SHAPE (embedded object: address only)
    unsigned int unk3C;                 // 3C
    unsigned char unk40;                // 40
    unsigned char _pad_41[0x3];
    unsigned char unk44[0x8];           // 44  src: SHAPE (embedded object: address only)
    unsigned int unk4C;                 // 4C
    unsigned char unk50;                // 50
    unsigned char _pad_51[0x3];
    unsigned char unk54[0x8];           // 54  src: SHAPE (embedded object: address only)
    unsigned int unk5C;                 // 5C
    unsigned char unk60;                // 60
    unsigned char _pad_61[0x3];
    unsigned char unk64[0x8];           // 64  src: SHAPE (embedded object: address only)
    unsigned int unk6C;                 // 6C
    unsigned char unk70;                // 70
    unsigned char _pad_71[0x3];
    unsigned char unk74[0x8];           // 74  src: SHAPE (embedded object: address only)
    unsigned int unk7C;                 // 7C
    unsigned char unk80;                // 80
    unsigned char _pad_81[0x3];
    unsigned char unk84[0x8];           // 84  src: SHAPE (embedded object: address only)
    unsigned int unk8C;                 // 8C
    unsigned char unk90;                // 90
    unsigned char _pad_91[0x3];
    unsigned char unk94[0x8];           // 94  src: SHAPE (embedded object: address only)
    unsigned int unk9C;                 // 9C
    unsigned char unkA0;                // A0
    unsigned char _pad_A1[0x3];
    unsigned char unkA4[0x8];           // A4  src: SHAPE (embedded object: address only)
    unsigned int unkAC;                 // AC
    unsigned char unkB0;                // B0
    unsigned char _pad_B1[0x3];
    unsigned char unkB4[0x8];           // B4  src: SHAPE (embedded object: address only)
    unsigned int unkBC;                 // BC
    unsigned char unkC0;                // C0
    unsigned char _pad_C1[0x3];
    unsigned char unkC4[0x8];           // C4  src: SHAPE (embedded object: address only)
    unsigned int unkCC;                 // CC
    unsigned char unkD0;                // D0
    unsigned char _pad_D1[0x3];
    unsigned char unkD4[0x8];           // D4  src: SHAPE (embedded object: address only)
    unsigned int unkDC;                 // DC
    unsigned char unkE0;                // E0
    unsigned char _pad_E1[0x3];
    unsigned char unkE4[0x8];           // E4  src: SHAPE (embedded object: address only)
    unsigned int unkEC;                 // EC
    unsigned char unkF0;                // F0
    unsigned char _pad_F1[0xF];
};
static_assert(sizeof(Struct_1407a3ca0_cursor) == 0x100, "Struct_1407a3ca0_cursor layout");
}

namespace {
// Struct_1407a3ca0_zeroBuf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407a3ca0_zeroBuf {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned char unk0C[0x4];           // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407a3ca0_zeroBuf) == 0x10, "Struct_1407a3ca0_zeroBuf layout");
}

namespace {
// Struct_1407a3fd0_DAT_143230778: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407a3fd0_DAT_143230778 {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of PlayerCharacter)
};
static_assert(sizeof(Struct_1407a3fd0_DAT_143230778) == 0x78, "Struct_1407a3fd0_DAT_143230778 layout");
}

namespace {
// Struct_1407a3fd0_DAT_1420b8168: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407a3fd0_DAT_1420b8168 {
    unsigned char _pad_0[0x8];
    float settingValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407a3fd0_DAT_1420b8168) == 0xC, "Struct_1407a3fd0_DAT_1420b8168 layout");
}

namespace {
// Struct_1407a3fd0_handler: the part of an object this function uses; src: SHAPE (a view, used as MovementHandlerAgentPlayerControls by the code it comes from or goes to, field names from there)
struct Struct_1407a3fd0_handler {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    int mode;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    char* registerInterface;                        // 28
    float dampenTime;                        // 30  src: GUESS (low)
    unsigned char unk34;                // 34
    unsigned char _pad_35[0x3];
};
static_assert(sizeof(Struct_1407a3fd0_handler) == 0x38, "Struct_1407a3fd0_handler layout");
}

namespace {
// Struct_1407a3fd0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407a3fd0_unk00 {
    unsigned char _pad_0[0x6C];
    float deltaTime;  // 6C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407a3fd0_unk00) == 0x70, "Struct_1407a3fd0_unk00 layout");
}

namespace {
// Struct_1407a3fd0_path_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407a3fd0_path_2 {
    unsigned char _pad_0[0x208];
    unsigned int firstIndex;                // 208  src: GUESS (low)
    unsigned int secondIndex;                // 20C  src: GUESS (low)
    float bufferedTime;                       // 210  src: GUESS (low)
    unsigned char unk214;               // 214
    unsigned char _pad_215[0x3];
};
static_assert(sizeof(Struct_1407a3fd0_path_2) == 0x218, "Struct_1407a3fd0_path_2 layout");
}

namespace {
// Struct_1407a3fd0_DAT_1420b80f0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407a3fd0_DAT_1420b80f0 {
    unsigned char _pad_0[0x8];
    unsigned char isEnabled;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407a3fd0_DAT_1420b80f0) == 0x9, "Struct_1407a3fd0_DAT_1420b80f0 layout");
}

namespace {
// Struct_1407a3fd0_steerSrc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407a3fd0_steerSrc {
    unsigned char _pad_0[0x204];
    unsigned int nodeCount;  // 204  src: GUESS (low)
};
static_assert(sizeof(Struct_1407a3fd0_steerSrc) == 0x208, "Struct_1407a3fd0_steerSrc layout");
}

namespace {
// Struct_1407a3c00_releasable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407a3c00_releasable {
    unsigned char _pad_0[0x200];
    unsigned int unk200;                // 200
    unsigned int unk204;                // 204
    unsigned long long unk208;          // 208
    unsigned int unk210;                // 210
    unsigned char unk214;               // 214
    unsigned char _pad_215[0x3];
};
static_assert(sizeof(Struct_1407a3c00_releasable) == 0x218, "Struct_1407a3c00_releasable layout");
}

namespace {
// Struct_1407a3fd0_path: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407a3fd0_path {
    unsigned char _pad_0[0x204];
    unsigned int unk204;                // 204
    unsigned int firstIndex;                // 208  src: GUESS (low)
    unsigned int secondIndex;                // 20C  src: GUESS (low)
    float bufferedTime;                       // 210  src: GUESS (low)
    unsigned char unk214;               // 214
    unsigned char _pad_215[0x3];
};
static_assert(sizeof(Struct_1407a3fd0_path) == 0x218, "Struct_1407a3fd0_path layout");
}

namespace {
// Struct_1407a3ca0_block: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407a3ca0_block {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x1F4];         // 0C
    unsigned int unk200;                // 200
    unsigned int unk204;                // 204
    unsigned long long unk208;          // 208
    unsigned int unk210;                // 210
    unsigned char unk214;               // 214
    unsigned char _pad_215[0x3];
};
static_assert(sizeof(Struct_1407a3ca0_block) == 0x218, "Struct_1407a3ca0_block layout");
}

namespace {
// Struct_1407a3fd0_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407a3fd0_out {
    float unk00;                        // 00
    float unk04;                        // 04
    float unk08;                        // 08
    unsigned int unk0C;                 // 0C
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1407a3fd0_out) == 0x20, "Struct_1407a3fd0_out layout");
}
extern "C" unsigned int* BSReadWriteLock_ctor(unsigned int* subObject /* src: GUESS (low) */);  // 140ce3230
extern "C" char DAT_1419305e8[];
extern "C" char DAT_141930658[];
extern "C" char DAT_141930680[];
extern "C" float DAT_1420b8110;
extern "C" unsigned char DAT_1420b8128;
extern "C" void IMovementInterface_dtor_15fa0(void** subobject /* src: GUESS (low) */);  // 141215fa0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" long long MovementHandlerAgent_dtor(MovementHandlerAgent* p);  // 141223f50
extern "C" char DAT_14324fd88[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char DAT_14369ac98[];
extern "C" MemoryManager DAT_14369a810;
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" bool PlayerCamera_QFreeRotationMode(TESCamera* self);  // 1408f8ff0
extern "C" unsigned char MovementUtils_CanStrafe(char* a);  // 14120eb60
extern "C" bool BaseExtraList_HasExtra(char* self, unsigned idx);  // 1401573e0
extern "C" float PlayerControls_GetLerpGraphValue(PlayerControls* self, int useAltPairs, float a3);  // 1407ae280
extern "C" char PlayerControls_QIsRunning(void* self);  // 1407ae080
extern "C" float IMovementState_GetMaxSpeed(void* self);  // 1411d67b0
extern "C" float IMovementState_GetMinSpeed(void* self);  // 1411d6760
extern "C" float MovementUtils_ComputeCurrentSpeedForDirection(const float* a1, const char* a2);  // 14120e980
extern "C" long long MovementUtils_ComputeDirectionFromEulerAngles(long long a1, float* a2, float a3);  // 14120e310
extern "C" char* MovementMessageFreezeDirection_ctor(char* a, char* b);  // 14121ad50
extern "C" void MovementMessageFreezeDirection_dtor(void** a);  // 14121ad70
extern "C" bool sub_141234f40(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6);
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" void sub_1407a4e50(char* obj, float* w, float a, float b, void* out);
extern "C" void MovementUtils_DampenMovementVector_0f7e0(void* a, void* b, float c, float d, float e, void* out);  // 14120f7e0
extern "C" float atan2f_a996c(float, float);  // 1415a996c
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" PlayerControls* DAT_1431a5698;  // class: PlayerControls (te: singleton (methods retail calls on it + heap scan))
extern "C" PlayerCharacter* DAT_143230778;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_14331c658;
extern "C" float DAT_14331c65c;
extern "C" float DAT_1420b82f8;
extern "C" char DAT_1420b8168[];
extern "C" char DAT_1420b8138[];
extern "C" char DAT_1420b8150[];
extern "C" char DAT_1420b80c0[];
extern "C" char DAT_1420b80f0[];
extern "C" char DAT_143350a40[];
extern "C" char DAT_143350a30[];
namespace {
struct RdGuard {
    unsigned* p;
    __forceinline RdGuard(unsigned* l) : p(l) { BSReadWriteLock_LockForRead(l); }
    __forceinline ~RdGuard() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};

// out block filled by sub_1407a4e50: two result floats followed by a BSTSmallArray<unsigned> (flag bit 31 of +8 = inline storage)
struct SteerOut {
    float r0;  // +0
    float r1;  // +4
    unsigned capFlags;  // +8
    unsigned pad0;
    unsigned inl[4];                    // +0x10 inline storage / data pointer at +0x10
    unsigned size;                      // +0x20
    unsigned pad1;
};
}
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" void* MovementHandlerAgentPlayerControls_GetAgentType_a3f10(void);  // 1407a3f10
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_9dd40(void);  // 14179dd40
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14324fda0;
extern "C" char DAT_14324fd98[];

// sub_1407a3b70  name: MovementHandlerAgentPlayerControls::MovementHandlerAgentPlayerControls  // src: LE_MAP (??0MovementHandlerAgentPlayerControls@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// MovementHandlerAgentPlayerControls ctor: base ctor, 3 vptrs, sub-object at +0x30, default fields.
MovementHandlerAgentPlayerControls* MovementHandlerAgentPlayerControls::Construct_1407a3b70() {
    SKD_FN(1407a3b70);
    this->Construct();
    (*(void**)this) = MovementHandlerAgentPlayerControls_vftable;
    this->__vftable_IMovementHandlerAgent_ = MovementHandlerAgentPlayerControls_vftable_IMovementHandlerAgent;
    (*(void**)&static_cast<IMovementSetPlayerControls&>(*this)) = MovementHandlerAgentPlayerControls_vftable_IMovementSetPlayerControls;
    this->registerInterface = 0;
    // embedded sub-object at +0x30
    BSReadWriteLock_ctor((unsigned int*)&this->lock[0]);
    this->inputType = 0;
    this->inputHistory = nullptr;
    this->controllerDampenTime = fControllerDampenTime_Controls;
    this->freezeDirectionOnLargeDelta = bFreezeDirectionOnLargeDelta_Controls;
    return this;
}

// sub_1407a3c00  name: MovementHandlerAgentPlayerControls::~MovementHandlerAgentPlayerControls  // src: LE_MAP (??1MovementHandlerAgentPlayerControls@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407a3c00: MovementHandlerAgentPlayerControls dtor (vtable reset, member release, tail-call base dtor)
long long MovementHandlerAgentPlayerControls::Destruct_1407a3c00() {
    SKD_FN(1407a3c00);
    // reset vtable and the two secondary interface vtables to the base layout
    (*(void**)this) = MovementHandlerAgentPlayerControls_vftable;
    this->__vftable_IMovementHandlerAgent_ = MovementHandlerAgentPlayerControls_vftable_IMovementHandlerAgent;
    (*(void**)&static_cast<IMovementSetPlayerControls&>(*this)) = MovementHandlerAgentPlayerControls_vftable_IMovementSetPlayerControls;
    MovementControllerAI* subObj = this->registerInterface;  // src: GUESS (low)
    if (subObj) {
        ((void (*)(void*, void*))(*(MovementControllerAI_vtbl**)subObj)->UnregisterInterface)(subObj, IMovementSetPlayerControls_TypeString);
        this->registerInterface = 0;
    }
    Struct_1407a3c00_releasable* releasable = (Struct_1407a3c00_releasable*)this->inputHistory;  // src: GUESS (low)
    if (releasable) {
        operator_delete_sized(releasable, 0x218);
        this->inputHistory = 0;
    }
    IMovementInterface_dtor_15fa0((void**)this + 4);
    return ::MovementHandlerAgent_dtor(this);
}

// sub_1407a3ca0  name: MovementHandlerAgentPlayerControls::RegisterWithController  // src: LE_MAP (?RegisterWithController@MovementHandlerAgentPlayerControls@@UAEXAAVIMovementControllerRegisterInterface@@@Z, matched by vtable slot 0x4 of MovementHandlerAgentPlayerControls)
// sub_1407a3ca0: store controller at unk28, notify it via vtable slot 1 with the +0x20 field as out-ref, lazily init MM, allocate 0x218 block, zero it, store at unk40.
void* MovementHandlerAgentPlayerControls::RegisterWithController(MovementControllerAI* controller /* src: GUESS (high) */) {
    SKD_FN(1407a3ca0);
    Struct_1407a3ca0_block* block;  // src: GUESS (medium)
    u64 loopCount;  // src: GUESS (low)
    Struct_1407a3ca0_cursor* cursor;  // src: GUESS (medium)
    unsigned long long zeroBuf[2];  // src: GUESS (low)
    // store controller at unk28, then notify it through the vtable (slot 1) with the 0x20 field as out-ref
    this->registerInterface = controller;
    ((void (*)(void*, void*, void*))(*(MovementControllerAI_vtbl**)(controller))->RegisterInterface)(controller, IMovementSetPlayerControls_TypeString, &static_cast<IMovementSetPlayerControls&>(*this));
    // one-time init of the memory manager
    if (*(int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    block = (Struct_1407a3ca0_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x218, 0, 0);
    if (block) {
        // zero the 0x200-byte body in 16 unrolled strides of 0x10 (bitfield bytes masked with 0xE0)
        loopCount = 0x20;
        cursor = (Struct_1407a3ca0_cursor*)&block->unk0C;
        do {
            *(unsigned char*)(cursor) &= 0xE0u;
            *(unsigned long long*)&((Struct_1407a3ca0_cursor_b*)cursor)[-1].unk04 = 0;
            *(unsigned*)&((Struct_1407a3ca0_cursor_b*)cursor)[-1].unk0C = 0;
            *(unsigned long long*)cursor->unk04 = 0;
            cursor->unk0C = 0;
            cursor->unk10 &= 0xE0u;
            *(unsigned long long*)cursor->unk14 = 0;
            cursor->unk1C = 0;
            cursor->unk20 &= 0xE0u;
            *(unsigned long long*)cursor->unk24 = 0;
            cursor->unk2C = 0;
            cursor->unk30 &= 0xE0u;
            *(unsigned long long*)cursor->unk34 = 0;
            cursor->unk3C = 0;
            cursor->unk40 &= 0xE0u;
            *(unsigned long long*)cursor->unk44 = 0;
            cursor->unk4C = 0;
            cursor->unk50 &= 0xE0u;
            *(unsigned long long*)cursor->unk54 = 0;
            cursor->unk5C = 0;
            cursor->unk60 &= 0xE0u;
            *(unsigned long long*)cursor->unk64 = 0;
            cursor->unk6C = 0;
            cursor->unk70 &= 0xE0u;
            *(unsigned long long*)cursor->unk74 = 0;
            cursor->unk7C = 0;
            cursor->unk80 &= 0xE0u;
            *(unsigned long long*)cursor->unk84 = 0;
            cursor->unk8C = 0;
            cursor->unk90 &= 0xE0u;
            *(unsigned long long*)cursor->unk94 = 0;
            cursor->unk9C = 0;
            cursor->unkA0 &= 0xE0u;
            *(unsigned long long*)cursor->unkA4 = 0;
            cursor->unkAC = 0;
            cursor->unkB0 &= 0xE0u;
            *(unsigned long long*)cursor->unkB4 = 0;
            cursor->unkBC = 0;
            cursor->unkC0 &= 0xE0u;
            *(unsigned long long*)cursor->unkC4 = 0;
            cursor->unkCC = 0;
            cursor->unkD0 &= 0xE0u;
            *(unsigned long long*)cursor->unkD4 = 0;
            cursor->unkDC = 0;
            cursor->unkE0 &= 0xE0u;
            *(unsigned long long*)cursor->unkE4 = 0;
            cursor->unkEC = 0;
            cursor->unkF0 &= 0xE0u;
            ++cursor;
            loopCount -= 0x10;
        } while (loopCount);
        // tail fields of the block: header words and a 0xFF..FF sentinel at +0x208
        *((unsigned char*)((Struct_1407a3ca0_zeroBuf*)zeroBuf)->unk0C) &= 0xE0u;
        block->unk200 = 0;
        block->unk204 = 1;
        block->unk208 = 0xFFFFFFFFFFFFFFFFull;
        block->unk210 = 0;
        block->unk214 = 0;
        zeroBuf[0] = 0;
        ((Struct_1407a3ca0_zeroBuf*)zeroBuf)->unk08 = 0;
        *(__m128i*)block = *(__m128i*)zeroBuf;
        this->inputHistory = block;
    } else {
        this->inputHistory = 0;
    }
    return block;
}

// sub_1407a3e70  name: MovementHandlerAgentPlayerControls::UnregisterWithController  // src: LE_MAP (?UnregisterWithController@MovementHandlerAgentPlayerControls@@UAEXXZ, matched by vtable slot 0xa of MovementHandlerAgentPlayerControls)
void MovementHandlerAgentPlayerControls::Shutdown() {
    SKD_FN(1407a3e70);
    MovementControllerAI* ownedVirtual = this->registerInterface;  // src: GUESS (low)
    if (ownedVirtual) {
        ((IMovementControllerRegisterInterface*)ownedVirtual)->UnregisterInterface(IMovementSetPlayerControls_TypeString);
        this->registerInterface = 0;
    }
    Struct_1407a3c00_releasable* ownedSized = (Struct_1407a3c00_releasable*)this->inputHistory;  // src: GUESS (low)
    if (ownedSized) {
        operator_delete_sized(ownedSized, 0x218u);
        this->inputHistory = 0;
    }
}

// sub_1407a3ec0  name: MovementHandlerAgentPlayerControls::Init  // src: LE_MAP (?Init@MovementHandlerAgentPlayerControls@@UAEXAAVBSPathingStreamRead@@@Z, matched by vtable slot 0x7 of MovementHandlerAgentPlayerControls)
// sub_1407a3ec0: calls a2->vt[0x20](a2,&v), then tail-jumps a1->[0x20]->vt[0x18](a1+0x20, v).
long long MovementHandlerAgentPlayerControls::Init(BSPathingStreamSimpleBufferRead* visitor /* src: GUESS (low) */) {
    SKD_FN(1407a3ec0);
    unsigned int value;  // src: GUESS (medium)
    // first call fills value through the visitor's vtable slot 4
    visitor->DoRead_4(&value);
    // tail call through the IMovementSetPlayerControls interface subobject (vtable slot 3)
    return ((long long (*)(void*, unsigned int))(*(const IMovementSetPlayerControls_vtbl**)&static_cast<IMovementSetPlayerControls&>(*this))->SetInputType)(&static_cast<IMovementSetPlayerControls&>(*this), value);
}

// sub_1407a3fd0  name: MovementHandlerAgentPlayerControls::UpdateSmallDelta  // src: LE_MAP (?UpdateSmallDelta@MovementHandlerAgentPlayerControls@@UAEXAAUMovementHandlerAgentUpdateDataSmallDelta@@@Z, matched by vtable slot 0x2 of MovementHandlerAgentPlayerControls (+0x18))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407a3fd0: per-frame steering update of the player-controlled movement handler (a1 = handler sub-object, a1-8 = movement agent,
// a1+0x10 = interface owner, a1+0x18 = lock, a1+0x20 = mode 0/1, a1+0x28 = path/steering object, a1+0x34 = flag).
// a2 = {params*, output*}.  Reads the player's input direction (settings object at (char*)DAT_1431a5698), turns it into a heading
// (atan2) and a speed scale, optionally asks the steering object (sub_1407a4e50) for a corrected heading/speed and posts the
// matching requests (interface 143350a40), then writes {0,0,0, speed, heading, ..., turn} into the output block a2[1].
// Runs under the read lock at a1+0x18.
void MovementHandlerAgentPlayerControls::UpdateSmallDelta(Struct_1407a3fd0* io /* src: GUESS (medium) */) {
    SKD_FN(1407a3fd0);
    MovementHandlerAgentPlayerControls* handler /* src: GUESS (medium) */ = this;
    RdGuard guard((unsigned*)&((Struct_1407a3fd0_handler_2*)handler)->lock);
    IMovementState* obj = (IMovementState*)*(char**)&((Struct_1407a3fd0_handler_b*)handler)[-1].unk00;

    float params[11];  // src: GUESS (low)
    for (int i = 0; i < 11; ++i)
        params[i] = 0.0f;
    obj->DoGetCurrentMaxSpeeds(params);

    float scale;  // src: GUESS (low)
    if (PlayerCamera_QFreeRotationMode(PlayerCamera_pInstance) || (long long)PlayerCamera_pInstance->currentState == (long long)PlayerCamera_pInstance->cameraStates[3])
        scale = 0.0f;
    else
        scale = PlayerControls_pInstance->data.lookInputVec.x;
    float outScale = scale * params[9];  // src: GUESS (low)

    float baseSpeed = obj->DoGetMovementSpeed();  // src: GUESS (low)
    float speed = 0.0f;  // src: GUESS (low)
    float angles[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (low)
    obj->DoGetMovementRotation((clib::NiPoint3*)angles);
    float heading = angles[2];  // src: GUESS (low)
    float inX = PlayerControls_pInstance->data.moveInputVec.x;  // src: GUESS (medium)
    float inY = PlayerControls_pInstance->data.moveInputVec.y;  // src: GUESS (medium)
    if (!MovementUtils_CanStrafe((char*)params))
        inX = 0.0f;

    if (!((g_pPlayer->boolFlags >> 1) & 1)) {
        Struct_1407a3fd0_sub70* sub70 = (Struct_1407a3fd0_sub70*)((Struct_1407a3fd0_DAT_143230778*)g_pPlayer)->extraList;  // src: GUESS (low)
        bool hasInput;  // src: GUESS (low)
        {
            RdGuard g2((unsigned*)&sub70->lock);
            hasInput = BaseExtraList_HasExtra((char*)sub70, 0xa9);
        }
        if (hasInput) {
            bool skipTurn;  // src: GUESS (low)
            if (!(baseSpeed < 0.0f || baseSpeed > 0.0f))  // ucomiss: equal or unordered
                skipTurn = false;
            else
                skipTurn = !((3.1415927f - fabsf(heading)) >= ((Struct_1407a3fd0_DAT_1420b8168*)Setting_fHorseClampAngle_Controls)->settingValue * 0.017453292f);
            if (!(inY >= 0.0f)) {
                inX = 0.0f;
                inY = -1.0f;
                if (baseSpeed < 0.0f || baseSpeed > 0.0f) {
                    if (!skipTurn)
                        inY = 0.0f;
                }
            }
        }
    }

    if ((inX < NiPoint2_ZERO || inX > NiPoint2_ZERO) || (inY < g_PlayerControls_Ctor_float || inY > g_PlayerControls_Ctor_float)) {
        PlayerControls* playerControls = PlayerControls_pInstance;  // src: GUESS (medium)
        if (!*(unsigned char*)&playerControls->data.fovSlideMode && (long long)PlayerCamera_pInstance->currentState != (long long)PlayerCamera_pInstance->cameraStates[3]) {
            heading = atan2f_a996c(inX, inY);
            float inLen = sqrtf(inX * inX + inY * inY);  // src: GUESS (low)
            float dirX, dirY, clampedLen;  // src: GUESS (low)
            if (inLen > 0.000001f) {
                float invLen = 1.0f / inLen;  // src: GUESS (low)
                dirX = inX * invLen;
                dirY = inY * invLen;
                clampedLen = inLen;
            } else {
                dirX = 0.0f;
                dirY = 0.0f;
                clampedLen = 0.0f;
            }
            float speedCl = (clampedLen > 0.0f) ? clampedLen : 0.0f;  // src: GUESS (low)
            speedCl = (speedCl < 1.0f) ? speedCl : 1.0f;
            float gain = PlayerControls_GetLerpGraphValue(playerControls, 0, speedCl);  // src: GUESS (low)
            char useAlt = PlayerControls_QIsRunning(PlayerControls_pInstance);  // src: GUESS (low)
            float speedFactor = useAlt ? IMovementState_GetMaxSpeed(((Struct_1407a3fd0_handler_b*)handler)[-1].unk00) : IMovementState_GetMinSpeed(((Struct_1407a3fd0_handler_b*)handler)[-1].unk00);  // src: GUESS (low)
            float magnitude = gain * speedFactor;  // src: GUESS (low)
            float moveVec[3];  // src: GUESS (low)
            moveVec[0] = dirX * magnitude;
            moveVec[1] = dirY * magnitude;
            moveVec[2] = 0.0f;
            speed = MovementUtils_ComputeCurrentSpeedForDirection(moveVec, (const char*)params);
        }
    }

    Struct_1407a3fd0_path* steerObj = (Struct_1407a3fd0_path*)handler->registerInterface;  // src: GUESS (medium)
    if (steerObj && ((unsigned char (*)(char*))(*(const PlayerCharacter_vtbl**)(g_pPlayer))->Is3rdPersonVisible)((char*)g_pPlayer)) {
        float steerLimit[3];  // src: GUESS (low)
        steerLimit[0] = steerLimit[1] = steerLimit[2] = 3.4028234663852886e+38f;
        ((void (*)(char*, float*))(*(const IMovementState_vtbl**)obj)->DoGetIdleThresholds)((char*)obj, steerLimit);
        unsigned char limitFallback;  // src: GUESS (low)
        float steerP0, steerP1;  // src: GUESS (low)
        if (!(steerLimit[0] < 3.4028234663852886e+38f || steerLimit[0] > 3.4028234663852886e+38f) && !(steerLimit[1] < 3.4028234663852886e+38f || steerLimit[1] > 3.4028234663852886e+38f) &&
            !(steerLimit[2] < 3.4028234663852886e+38f || steerLimit[2] > 3.4028234663852886e+38f)) {
            limitFallback = 0;
            steerP0 = ((Struct_1407a3fd0_DAT_1420b8168*)Setting_fFreezeDirectionDefaultAngleThreshold_Controls)->settingValue * 0.017453292f;
            steerP1 = ((Struct_1407a3fd0_DAT_1420b8168*)Setting_fFreezeDirectionDefaultSpeedThreshold_Controls)->settingValue;
        } else {
            limitFallback = 1;
            steerP0 = steerLimit[0];
            steerP1 = steerLimit[1];
        }
        if (!(speed >= 5.0f)) {
            Struct_1407a3fd0_steerSrc* steerSrc = (Struct_1407a3fd0_steerSrc*)handler->registerInterface;  // src: GUESS (low)
            unsigned nodeCount = steerSrc->nodeCount;  // src: GUESS (low)
            unsigned long long lastIdx = nodeCount ? (nodeCount - 1) : 0x1f;  // src: GUESS (low)
            heading = ((Struct_1407a3fd0_steerSrc_el*)steerSrc)[lastIdx].unk00;
        }
        float steerIn[3];  // src: GUESS (low)
        steerIn[0] = heading;
        steerIn[1] = speed;
        steerIn[2] = ((Struct_1407a3fd0_unk00*)io->unk00)->deltaTime;
        SteerOut steerOut;  // src: GUESS (medium)
        steerOut.r0 = 0.0f;
        steerOut.r1 = 0.0f;
        steerOut.capFlags = 0x80000000u;
        BSTArrayBase_ctor((char*)&steerOut.size);
        sub_1407a4e50((char*)handler->registerInterface, steerIn, steerP0, steerP1, &steerOut);

        unsigned char reqA = 0, reqB = 0, reqC = 0;  // src: GUESS (low)
        IMovementControllerRegisterInterface* ownerA = (IMovementControllerRegisterInterface*)(*(void**)&handler->movementState);  // src: GUESS (medium)
        if (ownerA) {
            char* itf = (char*)ownerA->GetInterface_3(IMovementMessageInterface_TypeString);
            if (itf && handler->lock[4] != 0) {
                for (unsigned i = 0; i < steerOut.size; ++i) {
                    unsigned* arr = (steerOut.capFlags & 0x80000000u) ? steerOut.inl : *(unsigned**)steerOut.inl;
                    unsigned val = arr[i];
                    if (val == 0) {
                        char tmp[0x30];
                        char* msg = MovementMessageFreezeDirection_ctor(tmp, 0);  // src: GUESS (low)
                        ((IMovementMessageInterface*)itf)->SendMessageA((void*)msg);  // class: GUESS (confidence: medium) (read, not recorded)
                        MovementMessageFreezeDirection_dtor((void**)tmp);
                        reqA = 1;
                    } else if (val == 1) {
                        char tmp[0x30];
                        char* msg = MovementMessageFreezeDirection_ctor(tmp, (char*)1);  // src: GUESS (low)
                        ((IMovementMessageInterface*)itf)->SendMessageA((void*)msg);  // class: GUESS (confidence: medium) (read, not recorded)
                        MovementMessageFreezeDirection_dtor((void**)tmp);
                        reqB = 1;
                    } else if (val == 2) {
                        reqC = 1;
                    }
                }
            }
        }

        if (limitFallback && (reqA || reqC)) {
            char* ownerB = (char*)(*(void**)&handler->movementState);  // src: GUESS (low)
            if (ownerB) {
                char* ifaceB = ((char* (*)(char*, void*))(*(const MovementControllerAI_vtbl**)ownerB)->GetInterface_3)(ownerB, IMovementSelectIdle_TypeString);  // src: GUESS (low)
                if (ifaceB && !((IMovementSelectIdle*)ifaceB)->IsWaitingForIdle()) {
                    Struct_1407a3fd0_path_2* path = (Struct_1407a3fd0_path_2*)handler->registerInterface;  // src: GUESS (low)
                    if (path && !(((Struct_1407a3fd0_DAT_1420b8168*)Setting_fControllerBufferDepth_Controls)->settingValue > path->bufferedTime) && path->unk214 == 0) {
                        unsigned firstIdx = path->firstIndex;  // src: GUESS (low)
                        if (firstIdx != 0xffffffffu) {
                            unsigned secondIdx = path->secondIndex;  // src: GUESS (low)
                            if (secondIdx != 0xffffffffu) {
                                float firstX = ((Struct_1407a3fd0_path_el*)path)[firstIdx].unk00;  // src: GUESS (low)
                                float firstY = ((Struct_1407a3fd0_path_el*)path)[firstIdx].unk04;  // src: GUESS (low)
                                float secondX = ((Struct_1407a3fd0_path_el*)path)[secondIdx].unk00;  // src: GUESS (low)
                                float secondY = ((Struct_1407a3fd0_path_el*)path)[secondIdx].unk04;  // src: GUESS (low)
                                float axis[3];  // src: GUESS (low)
                                axis[0] = NiPoint3_ZERO;
                                axis[1] = g_HighProcessData_ctor_float;
                                axis[2] = g_HighProcessData_ctor_float_2;
                                float tvec[3];  // src: GUESS (low)
                                ((long long*)tvec)[0] = 0;
                                tvec[2] = secondX;
                                MovementUtils_ComputeDirectionFromEulerAngles((long long)tvec, axis, secondX);
                                axis[0] = axis[0] * secondY;
                                axis[1] = axis[1] * secondY;
                                axis[2] = axis[2] * secondY;
                                float axis2[3];  // src: GUESS (low)
                                axis2[0] = NiPoint3_ZERO;
                                axis2[1] = g_HighProcessData_ctor_float;
                                axis2[2] = g_HighProcessData_ctor_float_2;
                                ((long long*)tvec)[0] = 0;
                                tvec[2] = firstX;
                                MovementUtils_ComputeDirectionFromEulerAngles((long long)tvec, axis2, secondX);
                                axis2[0] = axis2[0] * firstY;
                                axis2[1] = axis2[1] * firstY;
                                axis2[2] = axis2[2] * firstY;
                                float zvec[3];  // src: GUESS (low)
                                ((long long*)zvec)[0] = 0;
                                zvec[2] = 0.0f;
                                obj->DoGetEulerAngles((clib::NiPoint3*)zvec);
                                sub_141234f40(obj, ifaceB, zvec, axis2, &NiPoint3_ZERO, axis);
                            }
                        }
                    }
                }
            }
        }

        heading = steerOut.r0;
        speed = steerOut.r1;
        if (handler->lock[4] && reqB) {
            speed = obj->DoGetMovementSpeed();
        } else {
            if (baseSpeed - speed > fMaxMoveRampDownDelta_Controls)
                speed = baseSpeed - fMaxMoveRampDownDelta_Controls;
            if (((Struct_1407a3fd0_DAT_1420b80f0*)Setting_bDampenPlayerControls_Controls)->isEnabled && 0.0f < ((Struct_1407a3fd0_handler*)handler)->dampenTime) {
                angles[0] = 0.0f;
                float srcVec[4];  // src: GUESS (low)
                srcVec[3] = obj->DoGetMovementSpeed();
                srcVec[0] = angles[0];
                srcVec[1] = angles[1];
                srcVec[2] = angles[2];
                float dstVec[4];  // src: GUESS (low)
                dstVec[0] = 0.0f;
                dstVec[1] = 0.0f;
                dstVec[2] = heading;
                dstVec[3] = speed;
                float c = params[5] / ((Struct_1407a3fd0_handler*)handler)->dampenTime;  // src: GUESS (low)
                float R4[4];  // src: GUESS (low)
                R4[0] = NiPoint3_ZERO;
                R4[1] = g_HighProcessData_ctor_float;
                R4[2] = g_HighProcessData_ctor_float_2;
                R4[3] = 0.0f;
                MovementUtils_DampenMovementVector_0f7e0(srcVec, dstVec, c, c, ((Struct_1407a3fd0_unk00*)io->unk00)->deltaTime, R4);
                heading = R4[2];
                speed = R4[3];
            }
        }
        if ((int)steerOut.capFlags < 0 || *(void**)steerOut.inl) {
            BSTSmallArrayHeapAllocatorCore_Deallocate((int*)&steerOut.capFlags);
            steerOut.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&steerOut.size);
    }

    Struct_1407a3fd0_out* out = (Struct_1407a3fd0_out*)io->output;  // src: GUESS (medium)
    out->unk00 = NiPoint3_ZERO;
    out->unk04 = g_HighProcessData_ctor_float;
    out->unk08 = g_HighProcessData_ctor_float_2;
    out->unk10 = NiPoint3_ZERO;
    out->unk14 = g_HighProcessData_ctor_float;
    out->unk18 = g_HighProcessData_ctor_float_2;
    out->unk0C = 0;
    int mode = ((Struct_1407a3fd0_handler*)handler)->mode;
    if (mode == 0) {
        if (!(speed > 5.0f))
            speed = 0.0f;
        ((Struct_1407a3fd0_unk08*)io->output)->speed = speed;
    }
    if (mode == 0 || mode == 1) {
        ((Struct_1407a3fd0_unk08_b*)io->output)->heading = heading;
        ((Struct_1407a3fd0_unk08*)io->output)->rotationSpeedZ = outScale;
    }
}

// sub_1407a4900  name: MovementHandlerAgentPlayerControls::SaveGame  // src: LE_MAP (?SaveGame@MovementHandlerAgentPlayerControls@@UBEXAAVBSPathingStreamWrite@@@Z, matched by vtable slot 0xb of MovementHandlerAgentPlayerControls)
// sub_1407a4900: dispatches three vfuncs on obj using self's fields at +0x38, +0x48, +0x4c; tail-calls the last.
long long MovementHandlerAgentPlayerControls::SaveGame(PathingStreamSaveGame* obj /* src: GUESS (low) */) {
    SKD_FN(1407a4900);
    ((void (*)(void*, unsigned int))(*(PathingStreamSaveGame_vtbl**)(obj))->DoWrite_4)(obj, this->inputType);
    ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(obj))->DoWrite_1)(obj, this->controllerDampenTime);
    return ((long long (*)(void*, unsigned char))(*(PathingStreamSaveGame_vtbl**)(obj))->DoWrite_A)(obj, this->freezeDirectionOnLargeDelta);
}

// sub_1407a4950  name: MovementHandlerAgentPlayerControls::LoadGame  // src: LE_MAP (?LoadGame@MovementHandlerAgentPlayerControls@@UAEXAAVBSPathingStreamRead@@@Z, matched by vtable slot 0xc of MovementHandlerAgentPlayerControls)
void MovementHandlerAgentPlayerControls::LoadGame(PathingStreamLoadGame* agent /* src: GUESS (low) */) {
    SKD_FN(1407a4950);
    int value;  // src: GUESS (medium)
    ((void (*)(void*, int*))(*(PathingStreamLoadGame_vtbl**)(agent))->DoRead_4)(agent, &value);
    this->inputType = value;
    ((void (*)(void*, char*))(*(PathingStreamLoadGame_vtbl**)(agent))->DoRead_1)(agent, (char*)&this->controllerDampenTime);
    ((void (*)(void*, char*))(*(PathingStreamLoadGame_vtbl**)(agent))->DoRead_A)(agent, (char*)&this->freezeDirectionOnLargeDelta);
}

// sub_1407a49b0  name: MovementHandlerAgentPlayerControls::SetFreezeDirectionOnLargeDelta  // src: LE_MAP (?SetFreezeDirectionOnLargeDelta@MovementHandlerAgentPlayerControls@@EAEX_N@Z, matched by vtable slot 0x2 of MovementHandlerAgentPlayerControls (+0x20))
// sub_1407a49b0: lock at this+0x10 (acquire), store flag byte at +0x2c, release lock.
void MovementHandlerAgentPlayerControls::SetFreezeDirectionOnLargeDelta(char flag /* src: GUESS (medium) */) {
    SKD_FN(1407a49b0);
    MovementHandlerAgentPlayerControls* self /* src: GUESS (high) */ = this;
    char* lock = (char*)&self->movementState;  // src: GUESS (medium) BSReadWriteLock at +0x10
    try {
        BSReadWriteLock_LockForWrite((volatile unsigned long*)lock);
        ((char*)self)[0x2c] = flag;
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
    } catch (...) {
        throw;
    }
}

// sub_1407a4a10  name: MovementHandlerAgentPlayerControls::SetInputType  // src: LE_MAP (?SetInputType@MovementHandlerAgentPlayerControls@@EAEXW4PLAYER_CONTROLLED_INPUT@IMovementSetPlayerControls@@@Z, matched by vtable slot 0x3 of MovementHandlerAgentPlayerControls (+0x20))
// sub_1407a4a10: store int at +0x18 after locking +0x10 via sub_140ce32d0, then release via sub_140ce3520 if non-null.
void MovementHandlerAgentPlayerControls::SetInputType(int aeInputType /* name src: FO4_PDB */) {
    SKD_FN(1407a4a10);
    // `this` is the IMovementSetPlayerControls sub-object at +0x20 (retail: MovementHandlerAgentPlayerControls's vtable for IMovementSetPlayerControls, slot 0x3); the object is `outer`
    MovementHandlerAgentPlayerControls* outer = reinterpret_cast<MovementHandlerAgentPlayerControls*>(reinterpret_cast<char*>(this) - 0x20);
    MovementHandlerAgentPlayerControls* a1 = this;
    try {
        clib::BSReadWriteLock* rwLock = (clib::BSReadWriteLock*)&outer->lock[0];  // src: GUESS (confidence: medium)
        BSReadWriteLock_LockForWrite((volatile unsigned long*)rwLock);
        outer->inputType = aeInputType;
        if (rwLock)
            BSReadWriteLock_UnlockForWrite((char*)rwLock);
    } catch (...) {
        throw;
    }
}

// sub_1407a4d90  name: MovementHandlerAgentPlayerControls::`scalar deleting destructor'  // src: LE_MAP (??_GMovementHandlerAgentPlayerControls@@UAEPAXI@Z, matched by vtable slot 0x0 of MovementHandlerAgentPlayerControls)
// MovementHandlerAgentPlayerControls scalar deleting destructor (sub_1407a4d90).
MovementHandlerAgentPlayerControls* MovementHandlerAgentPlayerControls::DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(1407a4d90);
    (*(void**)this) = MovementHandlerAgentPlayerControls_vftable;
    this->__vftable_IMovementHandlerAgent_ = MovementHandlerAgentPlayerControls_vftable_IMovementHandlerAgent;
    (*(void**)&static_cast<IMovementSetPlayerControls&>(*this)) = MovementHandlerAgentPlayerControls_vftable_IMovementSetPlayerControls;
    MovementControllerAI* ownedObj = this->registerInterface;  // src: GUESS (low)
    if (ownedObj) {
        ((void (*)(void*, void*))(*(MovementControllerAI_vtbl**)ownedObj)->UnregisterInterface)(ownedObj, IMovementSetPlayerControls_TypeString);
        this->registerInterface = 0;
    }
    Struct_1407a3c00_releasable* ownedBuf = (Struct_1407a3c00_releasable*)this->inputHistory;  // src: GUESS (low)
    if (ownedBuf) {
        // 0x218-byte buffer released through the allocator
        operator_delete_sized(ownedBuf, 0x218);
        this->inputHistory = 0;
    }
    IMovementInterface_dtor_15fa0((void**)this + 4);
    this->Destruct();
    // bit 0 of freeSelf requests freeing the 0x50-byte allocation
    if ((freeSelf & 1) != 0)
        operator_delete_sized(this, 0x50);
    return this;
}

// sub_1407a3f10  name: MovementHandlerAgentPlayerControls::GetAgentType  // src: LE_MAP (?GetAgentType@MovementHandlerAgentPlayerControls@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x1 of MovementHandlerAgentPlayerControls)
// sub_1407a3f10: thread-safe function-local static accessor (Player Controls), init + atexit dtor
void* MovementHandlerAgentPlayerControls::GetAgentType_1407a3f10() {
    SKD_FN(1407a3f10);
    try {
        // per-thread block indexed by the TLS slot; holds the thread's init counter
        ModuleTlsBlock* tls_block = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
        if (MovementHandlerAgentPlayerControls_GetAgentType_a3f10_guard <= tls_block->initThreadEpoch)
            return &MovementHandlerAgentPlayerControls_GetAgentType_a3f10_static_data;
        crt_Init_thread_header(&MovementHandlerAgentPlayerControls_GetAgentType_a3f10_guard);
        if (MovementHandlerAgentPlayerControls_GetAgentType_a3f10_guard != -1)
            return &MovementHandlerAgentPlayerControls_GetAgentType_a3f10_static_data;
        BSFixedString_ctor_b0f90(MovementHandlerAgentPlayerControls_GetAgentType_a3f10_static_data, "Player Controls");
        try {
            crt_atexit(BSFixedString_Release_On_9dd40);
        } catch (...) { throw; }
        crt_Init_thread_footer(&MovementHandlerAgentPlayerControls_GetAgentType_a3f10_guard);
        return &MovementHandlerAgentPlayerControls_GetAgentType_a3f10_static_data;
    } catch (...) {
        throw;
    }
}
