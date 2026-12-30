// name: BSScript::Internal::VirtualMachine::AttemptObjectReset  // src: LE_MAP (order: between 1414bb8b0 and 1414bc6b0, callees or strings agree)
// sub_1414bc550: conditional ref-held update of object at *a2 (calls 141488850/14148f680/vfunc+0x50), returns 1 or 0.
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct BSScript__Object;
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_1414bc550_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414bc550_obj {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];           // 0C  src: SHAPE (embedded object: address only)
    unsigned char unk14[0x4];           // 14  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414bc550_obj) == 0x18, "Struct_1414bc550_obj layout");
}

namespace {
// Struct_1414bc550_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414bc550_unk10 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414bc550_unk10) == 0x58, "Struct_1414bc550_unk10 layout");
}

namespace {
// Struct_1414bc550_refBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414bc550_refBlock {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1414bc550_refBlock) == 0x10, "Struct_1414bc550_refBlock layout");
}

namespace {
// Struct_1414bc550_target_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1414bc550_target::unk00; class not known)
struct Struct_1414bc550_target_unk00 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long lockStructure;  // 18  // src: FO4_PDB (confidence: medium) (BSScript::Object::pLockStructure)
};
static_assert(sizeof(Struct_1414bc550_target_unk00) == 0x20, "Struct_1414bc550_target_unk00 layout");
}

namespace {
// Struct_1414bc550_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414bc550_target {
    Struct_1414bc550_target_unk00* ptr;  // 00  // src: FO4_PDB (confidence: high) (BSTSmartPointer<BSScript::Object,BSTSmartPointerIntrusiveRefCount>::pPtr)
};
static_assert(sizeof(Struct_1414bc550_target) == 0x8, "Struct_1414bc550_target layout");
}

namespace {
// Struct_1414bc550_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414bc550_self {
    unsigned char _pad_0[0x10];
    Struct_1414bc550_unk10* unk10;  // 10
    unsigned char _pad_18[0x80];
    void* objectBindPolicy;  // 98  // src: FO4_PDB (confidence: medium) (BSScript::Internal::VirtualMachine::rkObjectBindPolicy)
};
static_assert(sizeof(Struct_1414bc550_self) == 0xA0, "Struct_1414bc550_self layout");
}

extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void* BSScript_Object_GetHandle(BSScript__Object* self);  // 14148e250
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" unsigned long long BSScript_ObjectBindPolicy_GetInitialPropertyValues(void* a, void* b, void* c, const char* d, void* e);  // 141488850
extern "C" unsigned int BSScript_Object_Reset(void* self, unsigned int delta);  // 14148f680
extern "C" void BSScript_Object_UnlockForReset(void* self);  // 14148f3f0
extern "C" void SkyrimScript_ObjectBindPolicy_ClearAttachedTable(void* self);  // 1409bffc0

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1420bca24[];

namespace {
// destroys the 0x28 part at +0x8 of the request object below (retail rcx = rsp+0x40)
struct Guard9 {
    char* p;
    ~Guard9() { SkyrimScript_ObjectBindPolicy_ClearAttachedTable(p); }
};
}

extern "C" char sub_1414bc550(Struct_1414bc550_self* self /* src: GUESS (medium) */, Struct_1414bc550_target* target /* src: GUESS (medium) */) {
    if ((target->ptr->lockStructure & 0xFFFFFFFFFFFFFFFEULL) != 0)
        return 0;
    char* handle = (char*)BSScript_Object_GetHandle((BSScript__Object*)target->ptr);  // src: GUESS (medium) (GetHandle result)
    Struct_1414bc550_refBlock* refBlock = 0;  // src: GUESS (medium) (refcount block pointer, bumped below)
    volatile long* refHeld = nullptr;  // src: GUESS (medium) (kept for release at end)
    volatile long* refCount = (volatile long*)target->ptr->unk08;  // src: GUESS (medium)
    if (refCount) {
        refBlock = (Struct_1414bc550_refBlock*)refCount;
        _InterlockedIncrement(refCount);
        refHeld = refCount;
    }
    // ONE 0x38 object at retail rsp+0x38: objBuf (+0x0), and the +0x8 part with spanPair (+0xc, unaligned), spanFlags (+0x14),
    // slot0 (+0x18), slot1 (+0x20), slot2 (+0x28); sub_141488850 fills it through r9 and ~Guard9 destroys its +0x8 part
    alignas(8) char obj[0x38];
    volatile long long& spanPair = *(volatile long long*)((Struct_1414bc550_obj*)obj)->unk0C;  // src: GUESS (low)
    volatile int& spanFlags = *(volatile int*)((Struct_1414bc550_obj*)obj)->unk14;  // src: GUESS (low)
    void* volatile& slot0 = *(void* volatile*)(obj + 0x18);  // src: GUESS (low)
    void* volatile& slot1 = *(void* volatile*)(obj + 0x20);  // src: GUESS (low)
    void* volatile& slot2 = *(void* volatile*)(obj + 0x28);  // src: GUESS (low)
    spanPair = 0;
    spanFlags = 0;
    slot0 = g_ObjectBindPolicy_DispatchEvent_data;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    slot1 = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
    slot2 = nullptr;
    int initOut = 0;  // src: GUESS (low) (out-param of 141488850)
    char* const objBuf = obj;  // src: GUESS (medium) (request object base)
    BSScript_ObjectBindPolicy_GetInitialPropertyValues(self->objectBindPolicy, handle, &refBlock->name, objBuf, &initOut);
    BSScript_Object_Reset(target->ptr, (int)spanPair - (int)(spanPair >> 32));
    (*(void (**)(void*, void*, void*, int))(self->unk10)->unk50)(&self->unk10, target, objBuf, 0);
    {
        Guard9 g = {obj + 8};
        BSScript_Object_UnlockForReset(target->ptr);
    }
    if (refBlock) {
        if (_InterlockedExchangeAdd((volatile long*)refBlock, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)refHeld);
            operator_delete_sized((void*)refHeld, 0x38);
        }
    }
    return 1;
}
