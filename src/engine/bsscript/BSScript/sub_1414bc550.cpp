// name: BSScript::Internal::VirtualMachine::AttemptObjectReset  // src: LE_MAP (order: between 1414bb8b0 and 1414bc6b0, callees or strings agree)
// sub_1414bc550: conditional ref-held update of object at *a2 (calls 141488850/14148f680/vfunc+0x50), returns 1 or 0.
#include "types/MemoryManager.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BSScript__IVMObjectBindInterface.h"
#include "types/BSScript__ObjectTypeInfo.h"
#include "types/BSScript__Object.h"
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
// Struct_1414bc550_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414bc550_target {
    BSScript__Object* ptr;  // 00  // src: FO4_PDB (confidence: high) (BSTSmartPointer<BSScript::Object,BSTSmartPointerIntrusiveRefCount>::pPtr)
};
static_assert(sizeof(Struct_1414bc550_target) == 0x8, "Struct_1414bc550_target layout");
}

extern "C" void* BSScript_Object_GetHandle(BSScript__Object* self);  // 14148e250
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" unsigned long long BSScript_ObjectBindPolicy_GetInitialPropertyValues(void* a, void* b, void* c, const char* d, void* e);  // 141488850
extern "C" unsigned int BSScript_Object_Reset(void* self, unsigned int delta);  // 14148f680
extern "C" void BSScript_Object_UnlockForReset(void* self);  // 14148f3f0
extern "C" void SkyrimScript_ObjectBindPolicy_ClearAttachedTable(void* self);  // 1409bffc0

extern "C" char DAT_1420bca24[];

namespace {
// destroys the 0x28 part at +0x8 of the request object below (retail rcx = rsp+0x40)
struct Guard9 {
    char* p;
    ~Guard9() { SkyrimScript_ObjectBindPolicy_ClearAttachedTable(p); }
};
}

extern "C" char sub_1414bc550(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, Struct_1414bc550_target* target /* src: GUESS (medium) */) {
    if ((((unsigned long long)target->ptr->lockStructure) & 0xFFFFFFFFFFFFFFFEULL) != 0)
        return 0;
    char* handle = (char*)BSScript_Object_GetHandle(target->ptr);  // src: GUESS (medium) (GetHandle result)
    BSScript__ObjectTypeInfo* refBlock = 0;  // src: GUESS (medium) (refcount block pointer, bumped below)
    volatile long* refHeld = nullptr;  // src: GUESS (medium) (kept for release at end)
    volatile long* refCount = (volatile long*)target->ptr->type;  // src: GUESS (medium)
    if (refCount) {
        refBlock = (BSScript__ObjectTypeInfo*)refCount;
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
    slot1 = MemoryManager::Instance().GetThreadScrapHeap(nullptr);
    slot2 = nullptr;
    int initOut = 0;  // src: GUESS (low) (out-param of 141488850)
    char* const objBuf = obj;  // src: GUESS (medium) (request object base)
    BSScript_ObjectBindPolicy_GetInitialPropertyValues(self->objectBindPolicy, handle, &refBlock->name, objBuf, &initOut);
    BSScript_Object_Reset(target->ptr, (int)spanPair - (int)(spanPair >> 32));
    (*(void (**)(void*, void*, void*, int))((*(Struct_1414bc550_unk10 **)&static_cast<BSScript__IVMObjectBindInterface&>(*self)))->unk50)((Struct_1414bc550_unk10 **)&static_cast<BSScript__IVMObjectBindInterface&>(*self), target, objBuf, 0);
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
