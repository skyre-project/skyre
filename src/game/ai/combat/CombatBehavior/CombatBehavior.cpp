// CombatBehavior: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehavior.h
#include "types/CombatBehavior.h"
#include <intrin.h>
#include "types/CombatChildThreadSlot.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_14086d870.h"
#include "global_names.h"  // global names
namespace {
// Struct_14086d700_ctxBlock_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14086d700_ctxBlock::unk00; class not known)
struct Struct_14086d700_ctxBlock_unk00 {
    unsigned char _pad_0[0x158];
    char* unk158;  // 158
    unsigned char _pad_160[0x540];
    unsigned char unk6A0[0x8];  // 6A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14086d700_ctxBlock_unk00) == 0x6A8, "Struct_14086d700_ctxBlock_unk00 layout");
}
namespace {
// Struct_14086d700_ctxBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14086d700_ctxBlock {
    Struct_14086d700_ctxBlock_unk00* ctxObject;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14086d700_ctxBlock) == 0x8, "Struct_14086d700_ctxBlock layout");
}
namespace {
// Struct_14086d700_ctxObject: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14086d700_ctxObject {
    unsigned char _pad_0[0x14C];
    int state;  // 14C  src: GUESS (low)
};
static_assert(sizeof(Struct_14086d700_ctxObject) == 0x150, "Struct_14086d700_ctxObject layout");
}
namespace {
// Struct_14086d700_subObject: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14086d700_subObject {
    unsigned char _pad_0[0x20];
    void* nestedObject;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14086d700_subObject) == 0x28, "Struct_14086d700_subObject layout");
}
namespace {
// Struct_14086d700_nestedObject: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14086d700_nestedObject {
    unsigned char _pad_0[0x2C];
    int currentTarget;                          // 2C  src: GUESS (low)
    int previousTarget;                          // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_14086d700_nestedObject) == 0x38, "Struct_14086d700_nestedObject layout");
}
extern "C" unsigned char CombatBehaviorThread_GetInitialUpdate(char* obj /* src: GUESS (low) object passed to the callee */);  // 140873040
extern "C" unsigned int DAT_14369a278;
namespace {
// Struct_14086d770_Obj_rec: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14086d770_Obj_rec {
    unsigned char _pad_0[0x158];
    long long unk158;  // 158
};
static_assert(sizeof(Struct_14086d770_Obj_rec) == 0x160, "Struct_14086d770_Obj_rec layout");
}
namespace {
struct Struct_14086d770_table;
}
namespace {
// Struct_14086d770_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14086d770_unk00 {
    unsigned char _pad_0[0x138];
    Struct_14086d770_table* unk138;  // 138
};
static_assert(sizeof(Struct_14086d770_unk00) == 0x140, "Struct_14086d770_unk00 layout");
}
namespace {
// Struct_14086d770_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14086d770_slot {
    Struct_14086d770_unk00* thread;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14086d770_slot) == 0x8, "Struct_14086d770_slot layout");
}
namespace {
// Struct_14086d770_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14086d770_table {
    unsigned char _pad_0[0x18];
    void* children;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14086d770_table) == 0x20, "Struct_14086d770_table layout");
}
namespace {
// Struct_14086d770_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14086d770_child {
    unsigned char _pad_0[0x140];
    void* table;                       // 140  src: GUESS (low)
    int status;                         // 148  src: GUESS (low)
    unsigned char _pad_14C[0xC];
    void* controller;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_14086d770_child) == 0x160, "Struct_14086d770_child layout");
}
extern "C" __declspec(thread) char* tls_currentThread;
extern "C" char* CombatBehaviorThread_ctor(char* self, long long a, char* rec);  // 140872ae0
struct CombatBehaviorThread;
struct MemoryManager;
extern "C" void CombatBehaviorThread_SetCurrentNode(void* obj, void* entry);  // 140873020
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void CombatBehaviorController_AddThread(void* a, CombatBehaviorThread* b);  // 14086def0
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
namespace {
struct Obj {
    char d[0x198];
    Obj(char* rec) { CombatBehaviorThread_ctor((char*)this, *(long long*)&((Struct_14086d770_Obj_rec*)rec)->unk158, rec); }
    static void* operator new(unsigned long long) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x198, 0, 0);
    }
    static void operator delete(void*) {}
};
}
namespace {
struct Struct_14086d870_v6;
}
namespace {
// Struct_14086d870_unk6A0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14086d870_unk6A0 {
    unsigned char _pad_0[0x138];
    Struct_14086d870_v6* unk138;  // 138
};
static_assert(sizeof(Struct_14086d870_unk6A0) == 0x140, "Struct_14086d870_unk6A0 layout");
}
namespace {
// Struct_14086d870_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14086d870_v6 {
    unsigned char _pad_0[0x18];
    char* children;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14086d870_v6) == 0x20, "Struct_14086d870_v6 layout");
}
namespace {
// Struct_14086d870_threadBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14086d870_threadBlock {
    unsigned char _pad_0[0x6A0];
    Struct_14086d870_unk6A0* currentThread;  // 6A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_14086d870_threadBlock) == 0x6A8, "Struct_14086d870_threadBlock layout");
}
struct CombatBehaviorThread_1408aff80;
struct CombatBehaviorTreeNode;
namespace {
// Struct_1408aff80_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408aff80_self {
    unsigned char _pad_0[0x1];
    unsigned char childSelector[0x7];  // 01  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408aff80_self) == 0x8, "Struct_1408aff80_self layout");
}
// Opaque_1408aff80_thread: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408aff80_thread;
extern "C" int ConditionalChildSelector_SelectChild(void* self, const CombatBehaviorTreeNode* list, int startIndex);
extern "C" CombatBehaviorThread_1408aff80* CombatBehavior_CreateChildThread(void* a, unsigned int b, char c);
extern "C" void CombatBehaviorThread_SetStatus(void* a, void* b);
extern "C" void CombatBehaviorThread_Ascend(void* a);

// sub_14086d700  name: CombatBehavior::CheckTargetChanged  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14086d700: per-thread TLS object check; returns true when the object's two counters at +0x2c/+0x30 differ (via +0x158 -> +0x20).
bool CombatBehavior::CheckTargetChanged() {
    SKD_FN(14086d700);
    char* threadBlock = (char*)__readgsqword(0x58);  // src: GUESS (medium) TLS block base from gs:[0x58]
    Struct_14086d700_ctxBlock* threadSlot = &((Struct_14086d700_ctxBlock*)threadBlock)[(unsigned long long)g_tls_index];  // src: GUESS (medium) per-thread slot
    Struct_14086d700_ctxBlock* ctxBlock = (Struct_14086d700_ctxBlock*)&threadSlot->ctxObject->unk6A0;  // src: GUESS (low) context block inside slot
    Struct_14086d700_ctxObject* ctxObject = (Struct_14086d700_ctxObject*)ctxBlock->ctxObject;  // src: GUESS (low) object held by context
    if (ctxObject->state != 1 || CombatBehaviorThread_GetInitialUpdate((char*)ctxObject))
        return false;
    Struct_14086d700_subObject* subObject = (Struct_14086d700_subObject*)ctxBlock->ctxObject->unk158;  // src: GUESS (low) sub-object at +0x158
    Struct_14086d700_nestedObject* nestedObject = (Struct_14086d700_nestedObject*)subObject->nestedObject;  // src: GUESS (low) nested pointer at +0x20
    return nestedObject->currentTarget != nestedObject->previousTarget;
}

// sub_14086d770  name: CombatBehavior::CreateChildThread  // src: COMMONLIB (CommonLibSSE-po3)
// flags: -Ot -EHs
// sub_14086d770: allocate a 0x198-byte object from the MM singleton, construct it from the
// thread-local current record (TLS +0x6a0), bind slot a2 of the record's table, optionally register it.
char* CombatBehavior::CreateChildThread(unsigned index /* src: GUESS (high) */, char registerChild /* src: GUESS (high) */) {
    SKD_FN(14086d770);
    CombatChildThreadSlot* owner /* src: GUESS (low) */ = (CombatChildThreadSlot*)this;
    Struct_14086d770_slot* slot = (Struct_14086d770_slot*)&tls_currentThread;  // src: GUESS (medium) TLS current-record slot
    char* rec = (char*)slot->thread;  // src: GUESS (medium) current record
    Struct_14086d770_child* child = (Struct_14086d770_child*)new Obj(rec);  // src: GUESS (medium) newly constructed child thread
    Struct_14086d770_table* table = (slot->thread)->unk138;  // src: GUESS (medium) record's binding table
    child->status = 0;
    CombatBehaviorThread_SetCurrentNode(child, ((char**)table->children)[(unsigned long long)index]);  // src: GUESS (low)
    child->table = table;
    if (registerChild)
        CombatBehaviorController_AddThread(child->controller, (CombatBehaviorThread*)child);  // src: GUESS (low)
    return (char*)child;  // src: GUESS (low)
}

// sub_14086d870  name: CombatBehavior::StartChildThread  // src: COMMONLIB (CommonLibSSE-po3)
long long CombatBehavior::StartChildThread(Struct_14086d870* context /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, char flag /* src: GUESS (medium) */) {
    SKD_FN(14086d870);
    char* unused /* src: GUESS (high) */ = (char*)this;
    (void)unused;
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    Struct_14086d870_threadBlock* threadBlock = (Struct_14086d870_threadBlock*)tls[g_tls_index];  // src: GUESS (medium)
    Struct_14086d870_v6* oldNode = (threadBlock->currentThread)->unk138;  // src: GUESS (low)
    // Clear the context's counter before wiring it to the shared table.
    context->status = 0;
    CombatBehaviorThread_SetCurrentNode(context, ((char**)oldNode->children)[index]);
    *(char**)&context->previousNode = (char*)oldNode;
    // Tail step: InsertNodeAfterCurrent (sub_14086def0) on the child stored at +0x158.
    if (flag)
        return ((long long (*)(char* a, char* b))CombatBehaviorController_AddThread)((char*)context->controller, (char*)context);
    return 0;
}

// sub_1408aff80  name: CombatBehavior::ResolveChildThread  // src: GUESS (confidence: medium) (looks up an index, stores it at +0x10, creates a child thread on success, else ascends the current t)
// sub_1408aff80: TLS-indexed vfunc lookup; stores index at +0x10, then either stores sub_14086d770 result at +8 or tail-calls cleanup.
void CombatBehavior::ResolveChildThread() {
    SKD_FN(1408aff80);
    CombatChildThreadSlot* self /* src: GUESS (medium) */ = (CombatChildThreadSlot*)this;
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) per-thread block
    char** threadSlot = (char**)&tlsBlock->currentThread;  // src: GUESS (medium) slot holding the current thread object
    // index is the result of the lookup on the thread object's +0x138 field; -1 means not found
    int index = ConditionalChildSelector_SelectChild(((Struct_1408aff80_self*)self)->childSelector, (const CombatBehaviorTreeNode*)*(char**)(*threadSlot + 0x138), -1);  // src: GUESS (medium)
    self->selectedChildIndex = index;
    if (index != -1) {
        // known name: sub_14086d770 = CombatBehavior::CreateChildThread
        self->childThread = CombatBehavior_CreateChildThread(self, index, true);
        return;
    }
    Opaque_1408aff80_thread* thread = (Opaque_1408aff80_thread*)*threadSlot;  // src: GUESS (medium) thread object used for cleanup
    CombatBehaviorThread_SetStatus(thread, (char*)1);
    // known name: sub_140872fa0 = CombatBehaviorThread_1408aff80::Ascend
    CombatBehaviorThread_Ascend(thread);
}
