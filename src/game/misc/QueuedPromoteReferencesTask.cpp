// QueuedPromoteReferencesTask: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/QueuedPromoteReferencesTask.h
#include "types/BGSDynamicPersistenceManager.h"
#include "types/_nested.h"
#include "types/BSTask.h"
#include "types/QueuedPromoteReferencesTask.h"
#include "global_names.h"  // global names

namespace {
// Struct_1402041d0_arrayData_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402041d0_arrayData_el {
    unsigned char unk00[0xC];  // 00
};
}
struct BGSDynamicPersistenceManager;

// Opaque_1402041d0_elem__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402041d0_elem__p;

namespace {
// Struct_1402041d0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402041d0_slot {
    double unk00;                       // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1402041d0_slot) == 0x10, "Struct_1402041d0_slot layout");
}
extern "C" char DAT_1417fe698[];
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void* BSTask_dtor_c26b0(BSTask* self);  // 140fc26b0
extern "C" bool BSResource_IEntryDB_QIsPrimaryLoadingThread(void);  // 140ecdb80
extern "C" char DAT_14331b50c;
extern "C" BGSDynamicPersistenceManager* DAT_14219e5b8;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1402040c0  name: QueuedPromoteReferencesTask::~QueuedPromoteReferencesTask  // src: FO4_PDB (??1QueuedPromoteReferencesTask@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.4, gap 10.4)
// sub_1402040c0: QueuedPromoteReferencesTask dtor body (vtable store, two release blocks, tail-call base dtor)
void* QueuedPromoteReferencesTask::Destruct() {
    SKD_FN(1402040c0);
    (*(void**)this) = QueuedPromoteReferencesTask_vftable;
    if (*(void**)&this->promotedRefsArray) {
        BSTArrayHeapAllocator_Deallocate(&this->promotedRefsArray);
        this->promotedRefsArray.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->promotedRefsArray.size);
    BSTArrayHeapAllocator_dtor(&this->promotedRefsArray);
    if (*(void**)&this->refDataArray) {
        BSTArrayHeapAllocator_Deallocate(&this->refDataArray);
        this->refDataArray.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->refDataArray.size);
    BSTArrayHeapAllocator_dtor(&this->refDataArray);
    return BSTask_dtor_c26b0(this);
}

// sub_140204160  name: QueuedPromoteReferencesTask::Run  // src: LE_MAP (?Run@QueuedPromoteReferencesTask@@UAEXXZ, matched by vtable slot 0x1 of QueuedPromoteReferencesTask +1 more)
// sub_140204160: save/clear global flag around sub_1402044e0, then conditionally restore it based on sub_140ecdb80 result.
void QueuedPromoteReferencesTask::Run() {
    SKD_FN(140204160);
    char savedFlag = 1;  // src: GUESS (medium)
    if (BSResource_IEntryDB_QIsPrimaryLoadingThread()) {
        // Capture the global flag and clear it while the call runs.
        savedFlag = BSResource_IEntryDB_bPrimaryLoadingThreadActive;
        BSResource_IEntryDB_bPrimaryLoadingThreadActive = 0;
    }
    BGSDynamicPersistenceManager_pInstance->PromoteReferences(&this->refDataArray, (TESForm*)this->owner, &this->promotedRefsArray);
    bool hasFlag = BSResource_IEntryDB_QIsPrimaryLoadingThread();  // src: GUESS (low)
    char flagToStore = BSResource_IEntryDB_bPrimaryLoadingThreadActive;  // src: GUESS (low)
    if (hasFlag)
        flagToStore = savedFlag;
    BSResource_IEntryDB_bPrimaryLoadingThreadActive = flagToStore;
    return;  // src: GUESS (low)
}

// sub_1402041d0  name: BSTArray_Elem12::Append  // src: GUESS (confidence: medium) (comment says BSTArray append of 12-byte element)
unsigned QueuedPromoteReferencesTask::Append(Opaque_1402041d0_elem__p* elem__p /* src: GUESS (medium) */) {
    clib::BSTArray<void>* elem = (clib::BSTArray<void>*)elem__p;
    SKD_FN(1402041d0);
    try {
        void* allocFunctor[3];  // src: GUESS (medium)
        char* arrayData = (char*)&this->refDataArray;  // src: GUESS (medium) (holds array data pointer)
        allocFunctor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor[1] = arrayData;
        unsigned slotIndex = BSTArrayBase_AddUninitialized(&this->refDataArray.size, allocFunctor,  // src: GUESS (low)
                                                           this->refDataArray.capacity, 0xC);  // src: GUESS (medium)
        // 0xFFFFFFFF means the reserve failed; nothing is written in that case
        if (slotIndex == 0xFFFFFFFFu)
            return slotIndex;  // src: GUESS (low)
        Struct_1402041d0_slot* slot = (Struct_1402041d0_slot*)&((Struct_1402041d0_arrayData_el*)(*(char**)arrayData))[(size_t)slotIndex];  // src: GUESS (medium)
        slot->unk00 = *(double*)elem;
        unsigned storedValue = elem->capacity;  // src: GUESS (medium)
        slot->unk08 = storedValue;
        return storedValue;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140205e30  name: QueuedPromoteReferencesTask::`scalar deleting destructor'  // src: LE_MAP (??_GQueuedPromoteReferencesTask@@UAEPAXI@Z, matched by vtable slot 0x0 of QueuedPromoteReferencesTask)
// sub_140205e30: QueuedPromoteReferencesTask scalar dtor body (release two members, optional free of 0x50 bytes).
QueuedPromoteReferencesTask* QueuedPromoteReferencesTask::DeletingDtor(unsigned int freeAfter /* src: GUESS (low) */) {
    SKD_FN(140205e30);
    // reset vtable to the base class, then release members
    (*(void**)this) = QueuedPromoteReferencesTask_vftable;
    if (*(void**)&this->promotedRefsArray) {
        BSTArrayHeapAllocator_Deallocate(&this->promotedRefsArray);
        this->promotedRefsArray.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->promotedRefsArray.size);
    BSTArrayHeapAllocator_dtor(&this->promotedRefsArray);
    if (*(void**)&this->refDataArray) {
        BSTArrayHeapAllocator_Deallocate(&this->refDataArray);
        this->refDataArray.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->refDataArray.size);
    BSTArrayHeapAllocator_dtor(&this->refDataArray);
    BSTask_dtor_c26b0(this);
    // optional sized free of the object (0x50 bytes)
    if (freeAfter & 1)
        operator_delete_sized(this, 0x50);
    return this;
}
