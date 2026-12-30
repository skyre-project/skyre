// CombatBehaviorThread: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorThread.h
#include "types/CombatBehaviorThread.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_1408b7d60.h"
#include "types/NiRefObject.h"
#include <stdint.h>
#include <intrin.h>
#include "types/CombatController.h"
#include "types/Struct_1408732f0.h"
#include "types/BGSSaveGameBuffer.h"
#include <windows.h>
#include "field_vcall_fixed_strings_ref.h"
#include <string.h>
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include "field_vcall_dyn_cast.h"
#include "types/Struct_14086d870.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
namespace {
// Struct_CombatBehaviorThread_p2_158: the fields this code uses; src: SHAPE (class not known)
struct Struct_CombatBehaviorThread_p2_158 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
}

namespace {
// Struct_14055dfa0_x20: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14055dfa0_x20 {
    unsigned char _pad_0[0x8];
    void* combatState;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14055dfa0_unk158_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14055dfa0_unk158_b {
    unsigned char _pad_0[0x20];
    char* combatController;  // 20  src: GUESS (medium)
};
}
namespace {
struct Struct_1408806e0_curState;
}
namespace {
// Struct_1408806e0_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408806e0_unk158 {
    unsigned char _pad_0[0x20];
    Struct_1408806e0_curState* unk20;  // 20
};
static_assert(sizeof(Struct_1408806e0_unk158) == 0x28, "Struct_1408806e0_unk158 layout");
}
namespace {
// Struct_1408806e0_curCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408806e0_curCtx {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x30];         // 128  src: SHAPE (embedded object: address only)
    Struct_1408806e0_unk158* unk158;    // 158
};
static_assert(sizeof(Struct_1408806e0_curCtx) == 0x160, "Struct_1408806e0_curCtx layout");
}
namespace {
struct Struct_1408806e0_flagObj;
}
namespace {
struct Struct_1408806e0_actorState;
}
namespace {
// Struct_1408806e0_ctx_unk158: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408806e0_ctx::unk158; class not known)
struct Struct_1408806e0_ctx_unk158 {
    unsigned char _pad_0[0x20];
    Struct_1408806e0_actorState* unk20;  // 20
};
static_assert(sizeof(Struct_1408806e0_ctx_unk158) == 0x28, "Struct_1408806e0_ctx_unk158 layout");
}
namespace {
// Struct_1408806e0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408806e0_ctx {
    unsigned char _pad_0[0x158];
    Struct_1408806e0_ctx_unk158* unk158;  // 158
};
static_assert(sizeof(Struct_1408806e0_ctx) == 0x160, "Struct_1408806e0_ctx layout");
}
namespace {
// Struct_1408806e0_curState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408806e0_curState {
    unsigned char _pad_0[0x8];
    Struct_1408806e0_flagObj* unk08;  // 08
    unsigned char _pad_10[0x18];
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned char _pad_30[0x98];
    unsigned int unkC8;  // C8
    unsigned char _pad_CC[0x4];
    void* unkD0;                        // D0
    void* unkD8;                        // D8
};
static_assert(sizeof(Struct_1408806e0_curState) == 0xE0, "Struct_1408806e0_curState layout");
}
namespace {
// Struct_1408806e0_flagObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408806e0_flagObj {
    unsigned char _pad_0[0x5];
    unsigned char unk05;  // 05
    unsigned char _pad_6[0x2];
};
static_assert(sizeof(Struct_1408806e0_flagObj) == 0x8, "Struct_1408806e0_flagObj layout");
}
namespace {
// Struct_1408806e0_actorState: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408806e0_actorState {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x18];
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned char _pad_30[0x98];
    unsigned int unkC8;  // C8
    unsigned char _pad_CC[0x4];
    void* unkD0;                        // D0
    void* unkD8;                        // D8
};
static_assert(sizeof(Struct_1408806e0_actorState) == 0xE0, "Struct_1408806e0_actorState layout");
}
extern "C" unsigned int _tls_index;
extern "C" void* DAT_1432543f0;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" bool Actor_CanBash(char* self);  // 1406cbb70
extern "C" unsigned char CombatDialogueManager_StartDialogue_16f90(void* self, CombatController* request, unsigned param_3, unsigned param_4, unsigned char param_5);  // 140816f90
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(char* a, char* b);  // 1408732d0
extern "C" char sub_1408b7d60(char* self);
namespace {
struct HandleOrPtr {
    unsigned int handle;
    char* ptr;
};

struct RefPair {
    char* ref;
    char* ptr;
    __forceinline RefPair() : ref(nullptr), ptr(nullptr) {}
    __forceinline ~RefPair() {
        if (ref) {
            char* rcObj = ref + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rcObj + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct RelPtr128 {
    char** base;
    unsigned int offset;
    unsigned int pad;
};
}
namespace {
// Struct_1408732f0_job: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408732f0_job {
    unsigned char _pad_0[0x18];
    unsigned char stackFrames[0x138];         // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char flags[0x4];          // 150  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char threadID[0x4];          // 154  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
}
namespace {
// Struct_1408732f0_unk138: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408732f0_unk138 {
    unsigned char _pad_0[0x8];
    char* name;  // 08  src: GUESS (medium)
};
}
namespace {
// Struct_1408732f0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408732f0_entry {
    unsigned char _pad_0[0x8];
    char* name;  // 08  src: GUESS (medium)
};
}
extern "C" void BGSSaveGameBuffer_SaveVariableSizedValue(BGSSaveGameBuffer* buf, unsigned v);  // 140639cd0
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
extern "C" void BGSSaveGameBuffer_SaveString(BGSSaveGameBuffer* buf, const char* s, unsigned flags);  // 140639b90
extern "C" unsigned int DAT_14369a278;
// Opaque_140872c20_object: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140872c20_object;
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void*);  // 140ce2900
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
// Checks if either node is in the +0x160 parent chain of the other.
namespace {
// Struct_1408730d0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408730d0_p {
    unsigned char _pad_0[0x160];
    unsigned long long parent;  // 160  src: GUESS (low) (field of CombatBehaviorThread)
};
static_assert(sizeof(Struct_1408730d0_p) == 0x168, "Struct_1408730d0_p layout");
}
struct CombatBehaviorThread;
extern "C" void CombatBehaviorThread_SetAborted(void* self /* src: GUESS (medium) */);  // 140873530
extern "C" void CombatBehaviorController_QueueThread(void*, void*);  // 14086e1c0
extern "C" void CombatBehaviorThread_Unsuspend(CombatBehaviorThread* self);  // 140873220
// sub_140873530: set the state word at +0x148 to 2, then recurse over the
// child array at +0x170 (inline when the count at +0x168 is negative, else via
// the pointer at +0x170) for the count at +0x190.
namespace {
// Struct_140873530_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140873530_self {
    unsigned char _pad_0[0x148];
    unsigned int status;  // 148  // src: FO4_PDB (confidence: medium) (CombatBehaviorThread::eStatus)
    unsigned char _pad_14C[0x1C];
    unsigned int childCapacity;  // 168  src: GUESS (medium)
    unsigned char _pad_16C[0x4];
    long long children;  // 170  src: GUESS (low)
    unsigned char _pad_178[0x18];
    unsigned int childCount;  // 190  src: GUESS (medium)
    unsigned char _pad_194[0x4];
};
static_assert(sizeof(Struct_140873530_self) == 0x198, "Struct_140873530_self layout");
}
namespace {
// Struct_1408735a0_unk138: the part of an object this function uses; src: SHAPE (a view, used as CombatBehaviorTreeNode by the code it comes from or goes to, field names from there)
struct Struct_1408735a0_unk138 {
    unsigned char _pad_0[0x8];
    char* name;  // 08
};
static_assert(sizeof(Struct_1408735a0_unk138) == 0x10, "Struct_1408735a0_unk138 layout");
}
namespace {
// Struct_1408735a0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408735a0_entry {
    unsigned char _pad_0[0x8];
    char* name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408735a0_entry) == 0x10, "Struct_1408735a0_entry layout");
}
namespace {
// Struct_1408735a0_savedSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408735a0_savedSlot {
    unsigned char _pad_0[0x10];
    int capacityFlags;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x104];
    unsigned int stackSize;  // 118  src: GUESS (low)
    unsigned char _pad_11C[0x4];
    unsigned int stackPos;  // 120  src: GUESS (low)
    unsigned char _pad_124[0x14];
    void* currentNode;  // 138  src: GUESS (low)
    unsigned char _pad_140[0x8];
    unsigned int status;                // 148  src: GUESS (low)
    unsigned int state;                // 14C  src: GUESS (low)
    unsigned int flags;                // 150  src: GUESS (low)
    unsigned char threadID;               // 154  src: GUESS (low)
    unsigned char _pad_155[0x3];
};
static_assert(sizeof(Struct_1408735a0_savedSlot) == 0x158, "Struct_1408735a0_savedSlot layout");
}
namespace {
// Struct_1408735a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of CombatBehaviorThread at the same offsets
struct Struct_1408735a0_self {
    unsigned char _pad_0[0x10];
    int capacityFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char stackFrames[0x100];         // 18  src: GUESS (medium)
    unsigned int stackSize;                // 118  src: GUESS (medium)
    unsigned char _pad_11C[0x4];
    unsigned int stackPos;  // 120
    unsigned char _pad_124[0x14];
    void* currentNode;  // 138
    unsigned char _pad_140[0x8];
    unsigned char status[0x4];          // 148
    unsigned int state;                // 14C
    unsigned char flags[0x4];          // 150
    unsigned char threadID[0x1];          // 154 only its address is used: extent unknown  src: GUESS (low) (field of CombatBehaviorThread)
};
static_assert(sizeof(Struct_1408735a0_self) == 0x158, "Struct_1408735a0_self layout");
}
namespace {
struct Struct_14055dfa0_actorState;
}
namespace {
// Struct_14055dfa0_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14055dfa0_unk158 {
    unsigned char _pad_0[0x20];
    Struct_14055dfa0_actorState* unk20;  // 20
};
static_assert(sizeof(Struct_14055dfa0_unk158) == 0x28, "Struct_14055dfa0_unk158 layout");
}
namespace {
// Struct_14055dfa0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14055dfa0_unk00 {
    unsigned char _pad_0[0x128];
    unsigned char contextSlot[0x30];         // 128  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char* behaviorContext;                       // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_14055dfa0_unk00) == 0x160, "Struct_14055dfa0_unk00 layout");
}
namespace {
// Struct_14055dfa0_slotPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055dfa0_slotPtr {
    void* aimController;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14055dfa0_slotPtr) == 0x8, "Struct_14055dfa0_slotPtr layout");
}
namespace {
struct Struct_14055dfa0_actor;
}
namespace {
// Struct_14055dfa0_actor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055dfa0_actor {
    unsigned char _pad_0[0x158];
    Struct_14055dfa0_unk158* behaviorContext;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_14055dfa0_actor) == 0x160, "Struct_14055dfa0_actor layout");
}
namespace {
// Struct_14055dfa0_tlsActorSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055dfa0_tlsActorSlot {
    Struct_14055dfa0_actor* behaviorThread;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14055dfa0_tlsActorSlot) == 0x8, "Struct_14055dfa0_tlsActorSlot layout");
}
namespace {
// Struct_14055dfa0_actorState: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14055dfa0_actorState {
    unsigned char _pad_0[0x28];
    unsigned int attackerHandle;                 // 28  src: GUESS (medium)
    unsigned int targetHandle;                 // 2C  src: GUESS (medium)
    unsigned char _pad_30[0x98];
    unsigned int isActorCached;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* targetRef;                        // D0  src: GUESS (low)
    void* cachedTarget;                        // D8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14055dfa0_actorState) == 0xE0, "Struct_14055dfa0_actorState layout");
}
extern "C" bool Actor_IsAttackReady(void* self);  // 1406cbab0
extern "C" bool CombatState_CheckTargetEngaged(void* self);  // 140856750
extern "C" bool CombatProjectileAimController_CheckRange(char* a);  // 14080ba70
extern "C" unsigned char CombatAnimation_ConstructAndExecute_0e4c0(char* self, int formIndex);  // 14080e4c0
extern "C" __declspec(thread) char* tls_currentThread;
namespace {
struct HandleSlot {
    unsigned int handle;
    unsigned int pad;
    char* ptr;
};

struct RefGuard {
    char* p;
    char* copy;
    __forceinline RefGuard() : p(nullptr), copy(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rcObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};
}

// sub_1408732f0  name: CombatBehaviorThread::Save  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; CombatBehaviorThread::Save: in the exe between Unsuspend and Load as in the .obj; saves the thread's fields and its stack of nodes)
// static
void CombatBehaviorThread::Save(BGSSaveGameBuffer* self, Struct_1408732f0* job /* src: GUESS (low) */) {
    SKD_FN(1408732f0);
    unsigned savedFlags = self->StartVariableSizedValue();  // src: GUESS (low)
    int startPos = self->bufferPosition;  // src: GUESS (medium) buffer position at entry
    unsigned idx = 0;  // src: GUESS (medium) loop index over entries
    unsigned savedMarker = savedFlags;  // src: GUESS (low)
    ((void (*)(BGSSaveGameBuffer* buf, const void* src, unsigned n, unsigned m, unsigned flags))BGSSaveGameBuffer_SaveDataEndian)(self, ((Struct_1408732f0_job*)job)->threadID, 4, 4, 0);
    ((void (*)(BGSSaveGameBuffer* buf, const void* src, unsigned n, unsigned m, unsigned flags))BGSSaveGameBuffer_SaveDataEndian)(self, &job->unk148, 4, 4, 0);
    ((void (*)(BGSSaveGameBuffer* buf, const void* src, unsigned n, unsigned m, unsigned flags))BGSSaveGameBuffer_SaveDataEndian)(self, &job->unk14C, 4, 4, 0);
    ((void (*)(BGSSaveGameBuffer* buf, const void* src, unsigned n, unsigned m, unsigned flags))BGSSaveGameBuffer_SaveDataEndian)(self, ((Struct_1408732f0_job*)job)->flags, 4, 4, 0);
    // TLS slot holds the current job; swap it in and restore after the loop
    s64* tlsCurrent = (s64*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x6A0);
    long long prevTls = *tlsCurrent;  // src: GUESS (medium)
    *tlsCurrent = (long long)job;
    s64 savedQword = prevTls;  // src: GUESS (low)
    int savedDword = job->currentFrameOffset;  // src: GUESS (low)
    long long savedEntry = (long long)job->currentNode;  // src: GUESS (medium)
    BGSSaveGameBuffer_SaveVariableSizedValue(self, job->frameCount);
    if (job->frameCount) {
        do {
            char* entryTable = (char*)((Struct_1408732f0_job*)job)->stackFrames;  // src: GUESS (medium)
            if (job->unk10 >= 0)
                entryTable = *(char**)entryTable;
            Struct_1408732f0_entry* entry = (Struct_1408732f0_entry*)((long long*)entryTable)[2 * idx];  // src: GUESS (medium)
            job->currentNode = entry;
            BGSSaveGameBuffer_SaveString(self, entry->name, 0);
            char* entryTable2 = (char*)((Struct_1408732f0_job*)job)->stackFrames;  // src: GUESS (medium)
            if (job->unk10 >= 0)
                entryTable2 = *(char**)entryTable2;
            char* curEntry = (char*)job->currentNode;  // src: GUESS (medium)
            job->currentFrameOffset = *(int*)&((long long*)entryTable2)[2 * idx + 1];
            (*(void (**)(char*, char*, char*))(*(char**)curEntry + 0x30))(curEntry, (char*)job, (char*)self);
            ++idx;
        } while (idx < job->frameCount);
    }
    *(long long*)&job->currentNode = savedEntry;
    job->currentFrameOffset = savedDword;
    *tlsCurrent = savedQword;
    if (job->unk14C == 2)
        BGSSaveGameBuffer_SaveString(self, ((Struct_1408732f0_unk138*)job->currentNode)->name, 0);
    self->WriteVariableSizedInt(self->bufferPosition - (unsigned)startPos, savedMarker);
}

// sub_140872c20  name: CombatBehaviorThread::~CombatBehaviorThread  // src: FO4_PDB (??1CombatBehaviorThread@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.1, 5.4 above the next one)
// sub_140872c20 -- teardown for the object at self: unlink it from its parent's child array
// (parent @+0x160 field [0x2c]; array ptr @+0x170, count @+400, heap-flag @+0x168) by locating its
// slot and erasing it (sub_140ce0980) or clearing the count when it was the only child. Then free the
// two owned BSTArrays at +0x170(member [0x2e]) and +0x18(member [3]) via sub_140ce2900/sub_140ce0ca0,
// and finally return the object itself to the MemoryManager (sub_140cde6a0).
void CombatBehaviorThread::Destruct_140872c20() {
    SKD_FN(140872c20);
    CombatBehaviorThread* self /* src: GUESS (medium) */ = this;
    CombatBehaviorThread* parent = (CombatBehaviorThread*)self->parent;  // src: GUESS (medium) parent node at +0x160
    if (parent != 0) {
        unsigned childCount = parent->children.size;  // src: GUESS (medium) child count
        if (childCount != 0) {
            void** childSlots = &parent->children.data;  // src: GUESS (medium) child array (inline or heap)
            unsigned slotIndex = 0xffffffff;  // src: GUESS (low) index of self in the child array
            u64 scanIndex = 0;  // src: GUESS (low) scan cursor
            u64 found;  // src: GUESS (low) index result of the scan
            for (;;) {
                found = scanIndex;
                if ((int)slotIndex != -1) break;
                void** slots = childSlots;  // src: GUESS (low)
                if ((*(int32_t*)&parent->children.capacity) >= 0) slots = (void**)*childSlots;
                int curIndex = found;  // src: GUESS (low)
                if ((void*)slots[found] != (void*)self) found = 0xffffffff;
                unsigned nextIndex = curIndex + 1;  // src: GUESS (low) scan step
                slotIndex = found;
                scanIndex = nextIndex;
                if (!(nextIndex < childCount)) break;
            }
            if ((int)found != -1) {
                if (childCount == 1) {
                    // self was the only child: clear the count
                    if ((*(int32_t*)&parent->children.capacity) >= 0) childSlots = (void**)parent->children.data;
                    if (childSlots != 0) parent->children.size = 0;
                } else {
                    int* countField = (int*)&parent->children.size;  // src: GUESS (low) count field address
                    if ((*(int32_t*)&parent->children.capacity) >= 0) childSlots = (void**)parent->children.data;
                    BSTArrayBase_MoveItems(countField, childSlots, slotIndex, (int)slotIndex + 1, (childCount - (int)slotIndex) - 1, 8);
                    *countField = *countField + -1;
                }
            }
        }
    }

    void** ownedA = &self->children.data;  // src: GUESS (medium) owned BSTArray at +0x170
    if ((*(int32_t*)&self->children.capacity) >= 0) ownedA = (void**)self->children.data;
    if (ownedA != 0) {
        BSTSmallArrayHeapAllocatorCore_Deallocate((int32_t*)&self->children.capacity);
        self->children.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->children.size);

    void** ownedB = &self->stackFrames.data;  // src: GUESS (medium) owned BSTArray at +0x18
    if ((*(int32_t*)&self->stackFrames.capacity) >= 0) ownedB = (void**)self->stackFrames.data;
    if (ownedB != 0) {
        BSTSmallArrayHeapAllocatorCore_Deallocate((int32_t*)&self->stackFrames.capacity);
        self->stackFrames.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->stackFrames.size);

    Opaque_140872c20_object* object = (Opaque_140872c20_object*)self->stack.buffer;  // src: GUESS (low) block pointer passed back to MemoryManager
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(object, 0);
}

// sub_1408730d0  name: CombatBehaviorThread::CheckRelated  // src: FO4_PDB (CombatBehaviorThread::CheckRelated, exact hash of the masked bytes, unique on both sides)
// locals: src: GUESS (confidence: high) (named from their use)
// Checks if either node is in the +0x160 parent chain of the other.
bool CombatBehaviorThread::CheckRelated(const void* other /* src: GUESS (high) */) {
    SKD_FN(1408730d0);
    const void* self = (const void*)this;
    if (other == self)
        return true;

    const Struct_1408730d0_p* p = (Struct_1408730d0_p*)*(const void* const*)((const char*)self + 0x160);
    while (p && p != other)
        p = (Struct_1408730d0_p*)p->parent;

    if (p == other)
        return true;

    const Struct_1408730d0_p* q = (Struct_1408730d0_p*)*(const void* const*)((const char*)other + 0x160);
    while (q && q != self)
        q = (Struct_1408730d0_p*)q->parent;

    if (q == self)
        return true;

    return false;
}

// sub_140873160  name: CombatBehaviorThread::Abort  // src: FO4_PDB (order: between 1408730d0 and 1408731b0; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 107, here 70)
// sub_140873160 -- if (this->+0x148 != 2) sub_140873530(this); clears bit0 of flags (+0x150); if bit1 was clear, sub_14086e1c0(this->+0x158, this).
void CombatBehaviorThread::Abort() {
    SKD_FN(140873160);
    Struct_14086d870* self = (Struct_14086d870*)this;
    // sub_140873530 is SetNodeStateRecursive.
    if ((self->status) != 2) CombatBehaviorThread_SetAborted((CombatBehaviorThread*)self);
    // Clear bit0 of the flags word; bit1 gates the follow-up call below.
    unsigned flags = self->unk150 & 0xfffffffe;  // src: GUESS (medium)
    self->unk150 = flags;
    // sub_14086e1c0 is CombatController::MoveItemToEnd.
    if (!((flags >> 1) & 1)) CombatBehaviorController_QueueThread(((void*)self->controller), self);
}

// sub_140873220  name: CombatBehaviorThread::Unsuspend  // src: FO4_PDB (CombatBehaviorThread::Unsuspend, Diaphora partial match (Local affinity, ratio 0.788), agrees with candidate rank 1)
void CombatBehaviorThread::Unsuspend() {
    SKD_FN(140873220);
    CombatBehaviorThread* self /* src: GUESS (high) */ = this;
    CombatBehaviorThread* parent = self->parent;  // src: GUESS (medium)
    if (!parent || (((*(uint32_t*)&parent->flags) >> 1) & 1) == 0) {
        self->flags &= ~2u;  // clear the dirty bit before walking children
        unsigned i = 0;  // src: GUESS (medium)
        if (self->children.size) {
            do {
                char* childArray = (char*)&self->children.data;  // src: GUESS (low)
                if ((*(int32_t*)&self->children.capacity) >= 0)
                    childArray = (char*)self->children.data;  // inline storage vs. heap-allocated array
                CombatBehaviorThread_Unsuspend((CombatBehaviorThread*)(*(char**)(childArray + 8 * i)));
                i = i + 1;
            } while (i < self->children.size);
        }
        if ((*(unsigned char*)(uint32_t*)&self->flags & 1) == 0) {
            CombatBehaviorController_QueueThread(self->controller, self);  // notify the owner that this node was processed
            return;
        }
    }
}

// sub_140873530  name: CombatBehaviorThread::SetAborted  // src: FO4_PDB (CombatBehaviorThread::SetAborted, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.873), agrees with candidate rank 1)
// sub_140873530: set the state word at +0x148 to 2, then recurse over the
// child array at +0x170 (inline when the count at +0x168 is negative, else via
// the pointer at +0x170) for the count at +0x190.
void CombatBehaviorThread::SetAborted() {
    SKD_FN(140873530);
    Struct_140873530_self* self /* src: GUESS (medium) */ = (Struct_140873530_self*)this;
    unsigned int i = 0;  // src: GUESS (high) loop index over children
    self->status = 2;
    if (self->childCount == 0)
        return;
    do {
        Struct_140873530_self** children = (Struct_140873530_self**)&self->children;  // src: GUESS (medium) inline child array
        if ((int)self->childCapacity >= 0)
            children = (Struct_140873530_self**)self->children;  // child array is behind a pointer
        CombatBehaviorThread_SetAborted(children[i]);
        ++i;
    } while (i < self->childCount);
}

// sub_1408735a0  name: CombatBehaviorThread::SaveGame  // src: LE_MAP (?SaveGame@CombatBehaviorThread@@IAEXPAVBGSSaveFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408735a0: TLS-scoped emit of four u32 fields, then vtable-driven slot loop with restore.
unsigned short* CombatBehaviorThread::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1408735a0);
    Struct_1408735a0_self* self /* src: GUESS (medium) */ = (Struct_1408735a0_self*)this;
    unsigned index = 0;  // src: GUESS (medium)
    buf->SaveDataEndian(&self->threadID, 4);
    buf->SaveDataEndian(&self->status, 4);
    buf->SaveDataEndian(&self->state, 4);
    buf->SaveDataEndian(&self->flags, 4);
    // Publish 'self' in the thread-local slot at +0x6a0 for the duration of the emit, restored below.
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(unsigned long long)g_tls_index];
    void** tlsSlot = &tls->currentThread;  // src: GUESS (medium)
    Struct_1408735a0_savedSlot* savedSlot = (Struct_1408735a0_savedSlot*)*tlsSlot;  // src: GUESS (medium)
    *tlsSlot = self;
    unsigned savedFlags = self->stackPos;  // src: GUESS (low)
    unsigned short* savedList = (unsigned short*)self->currentNode;  // src: GUESS (low)
    BGSSaveGameBuffer_SaveVariableSizedValue(buf, self->stackSize);
    if (self->stackSize) {
        do {
            // Entry table is inline at +0x18, or indirected through a pointer when the high bit of +0x10 is clear.
            char* entries = (char*)&self->stackFrames;  // src: GUESS (medium)
            if (self->capacityFlags >= 0)
                entries = *(char**)entries;
            Struct_1408735a0_entry* entry = (Struct_1408735a0_entry*)*(char**)(entries + 16 * index);  // src: GUESS (medium)
            self->currentNode = entry;
            buf->SaveString(entry->name);
            char* entriesAgain = (char*)&self->stackFrames;  // src: GUESS (medium)
            if (self->capacityFlags >= 0)
                entriesAgain = *(char**)entriesAgain;
            char* child = (char*)self->currentNode;  // src: GUESS (medium)
            self->stackPos = *(unsigned*)(entriesAgain + 16 * index + 8);
            (*(void (**)(char*, char*, char*))(*(char**)child + 0x30))(child, (char*)self, (char*)buf);
            ++index;
        } while (index < self->stackSize);
    }
    // Restore the state saved before the loop.
    self->stackPos = savedFlags;
    self->currentNode = savedList;
    *tlsSlot = savedSlot;
    if (self->state == 2) {
        buf->SaveString(((Struct_1408735a0_unk138*)self->currentNode)->name);
    }
    return savedList;  // src: GUESS (low)
}

// sub_14055dfa0  name: CombatBehaviorThread::TryExecuteCombatAnimation  // src: GUESS (confidence: medium) (TLS actor target checks, then CombatAnimation::ConstructAndExecute on success, else Ascend fallback)
// sub_14055dfa0: validates TLS actor/target state and triggers fallback cleanup if checks fail
// static
void CombatBehaviorThread::TryExecuteCombatAnimation() {
    SKD_FN(14055dfa0);
    Struct_14055dfa0_tlsActorSlot* tlsActorSlot = (Struct_14055dfa0_tlsActorSlot*)&tls_currentThread;  // src: GUESS (medium)
    Struct_14055dfa0_actor* actor = tlsActorSlot->behaviorThread;  // src: GUESS (medium)
    Struct_14055dfa0_actorState* actorState = (actor->behaviorContext)->unk20;  // src: GUESS (low)

    Actor* targetRef;  // src: GUESS (medium) [retyped targetRef -> Actor: GUESS (confidence: medium), read off the code]
    unsigned int handle1;  // src: GUESS (medium)
    if (actorState->isActorCached) {
        targetRef = (Actor*)actorState->targetRef;
        handle1 = 0;
    } else {
        handle1 = actorState->attackerHandle;
        targetRef = nullptr;
    }

    HandleSlot slot1;  // src: GUESS (medium)
    slot1.handle = handle1;
    slot1.ptr = (char*)targetRef;

    RefGuard guard1;  // src: GUESS (medium)
    if (handle1) {
        // BSPointerHandle::get resolves the handle into a ref
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&slot1.handle, &guard1.p);
        targetRef = (Actor*)guard1.p;
        actor = tlsActorSlot->behaviorThread;
    }
    guard1.copy = (char*)targetRef;

    Struct_14055dfa0_actorState* state2 = (actor->behaviorContext)->unk20;  // src: GUESS (low)
    char* ptr2;  // src: GUESS (low)
    unsigned int handle2;  // src: GUESS (low)
    if (state2->isActorCached) {
        ptr2 = (char*)state2->cachedTarget;
        handle2 = 0;
    } else {
        handle2 = state2->targetHandle;
        ptr2 = nullptr;
    }

    HandleSlot slot2;  // src: GUESS (low)
    slot2.handle = handle2;
    slot2.ptr = ptr2;

    RefGuard guard2;  // src: GUESS (low)
    if (handle2) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&slot2.handle, &guard2.p);
        guard2.copy = guard2.p;
    } else {
        guard2.copy = ptr2;
    }

    if (Actor_IsAttackReady(targetRef) &&
        CombatState_CheckTargetEngaged(((Struct_14055dfa0_x20*)(((Struct_CombatBehaviorThread_p2_158*)((Struct_14055dfa0_unk00*)tlsActorSlot->behaviorThread)->behaviorContext)->unk20))->combatState)) {
        __m128i packedHandle = _mm_loadu_si128((const __m128i*)((Struct_14055dfa0_unk00*)tlsActorSlot->behaviorThread)->contextSlot);  // src: GUESS (low)
        union {
            __m128i vec;
            struct {
                char* base;
                unsigned int off;
                unsigned int pad;
            } f;
            HandleSlot hs;
        } u;  // src: GUESS (low)
        u.vec = packedHandle;
        Struct_14055dfa0_slotPtr* slotPtr = (Struct_14055dfa0_slotPtr*)(u.f.base ? (char**)(*(char**)u.f.base + u.f.off) : nullptr);  // src: GUESS (low)
        if (!slotPtr->aimController || CombatProjectileAimController_CheckRange((char*)slotPtr->aimController)) {
            Struct_14055dfa0_actorState* state3 = (Struct_14055dfa0_actorState*)((Struct_14055dfa0_unk158_b*)(((Struct_14055dfa0_unk00*)tlsActorSlot->behaviorThread)->behaviorContext))->combatController;  // src: GUESS (low)
            char* ptr3;  // src: GUESS (low)
            unsigned int handle3;  // src: GUESS (low)
            if (state3->isActorCached) {
                ptr3 = (char*)state3->targetRef;
                handle3 = 0;
            } else {
                handle3 = state3->attackerHandle;
                ptr3 = nullptr;
            }
            u.hs.handle = handle3;
            u.hs.ptr = ptr3;

            unsigned char animResult;  // src: GUESS (medium)
            {
                RefGuard guard3;  // src: GUESS (low)
                if (handle3) {
                    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&u.hs.handle, &guard3.p);
                    ptr3 = guard3.p;
                    guard3.copy = guard3.p;
                } else {
                    guard3.copy = ptr3;
                }
                // CombatAnimation::ConstructAndExecute
                animResult = CombatAnimation_ConstructAndExecute_0e4c0(ptr3, 5);
            }
            // Animation executed successfully: nothing more to clean up.
            if (animResult) {
                return;
            }
        }
    }

    // Checks failed: fall back to ascend cleanup on the actor.
    Struct_14055dfa0_actor* actorBase = tlsActorSlot->behaviorThread;  // src: GUESS (medium)
    CombatBehaviorThread_SetStatus((char*)actorBase, (char*)1);
    CombatBehaviorThread_Ascend((char*)actorBase);  // CombatBehaviorThread::Ascend
}
