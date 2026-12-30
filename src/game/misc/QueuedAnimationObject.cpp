// QueuedAnimationObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/QueuedAnimationObject.h
#include "types/TESModel.h"
#include "types/QueuedAnimationObject.h"
#include <stdint.h>
#include "types/TESModelDB__TESQueuedHandles.h"
#include <intrin.h>
#include "types/BSModelDB__QueuedHandles.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
struct TESModel;
struct TESModelDB__TESQueuedHandles;

extern "C" char DAT_1417ef3e0[];
extern "C" char DAT_1417ef490[];
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void TESModelDB_TESQueuedHandles_AddRequest(TESModelDB__TESQueuedHandles* self, TESModel* obj, void* x);  // 1401d1790
extern "C" void TESModel_QueueChildData(TESModel* a, void* b, int c);  // 1401eb580
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1417e2dc8[];
extern "C" char DAT_1417e2e68[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140194a20  name: QueuedAnimationObject::QueuedAnimationObject  // src: GUESS (confidence: high) (calls QueuedModel base ctor, stores payload at +0x90, sets two vtables)
// QueuedAnimationObject ctor: base init, store payload at +0x90, set two vtables.
QueuedAnimationObject* QueuedAnimationObject::Construct(void* apModel /* name src: FO4_PDB */, unsigned int aePriority /* name src: FO4_PDB */) {
    SKD_FN(140194a20);
    this->QueuedModel::Construct((void*)(uintptr_t)aePriority);
    this->model = apModel;
    (*(void**)this) = QueuedAnimationObject_vftable;
    this->__vftable_BSResource__IEntryDB__PostFlushNotify_ = QueuedAnimationObject_vftable_BSResource_IEntryDB_PostFlushNotify;
    return this;
}

// sub_140194a70  name: QueuedAnimationObject::GetDescription  // src: LE_MAP (?GetDescription@QueuedAnimationObject@@UBE_NPADI@Z, matched by vtable slot 0x4 of QueuedAnimationObject)
// Formats "Queued animation object '%s'" into a2 using the name from a1->[0x90]->vfunc[+0x20]; returns 1.
char QueuedAnimationObject::FormatDescription(char* buffer /* src: GUESS (high) */, unsigned int bufferSize /* src: GUESS (high) */) {
    SKD_FN(140194a70);
    // unk90 is an object whose vtable slot 4 (+0x20) returns the display name
    const char* objectName = (const char*)(*(void* (**)(void*))(*(char**)this->model + 0x20))(this->model);  // src: GUESS (medium)
    crt_sprintf_s_18990(buffer, bufferSize, "Queued animation object '%s'", objectName);  // sprintf_s
    return 1;
}

// sub_140194ac0  name: QueuedAnimationObject::QueueModels  // src: LE_MAP (?QueueModels@QueuedAnimationObject@@MAEXXZ, matched by vtable slot 0x13 of QueuedAnimationObject)
void QueuedAnimationObject::UpdateTimestamp() {
    SKD_FN(140194ac0);
    unsigned int tlsSlotIndex = g_tls_index;  // src: GUESS (medium) TLS slot index
    ModuleTlsBlock* threadBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)tlsSlotIndex * 8);  // src: GUESS (medium) per-thread block
    unsigned int threadValue = threadBlock->textureReadLevel;  // src: GUESS (low) thread-local value
    TESModel_QueueChildData((TESModel*)this->model, this, threadValue);
    TESModel* queuedTarget = (TESModel*)(this->model);  // src: GUESS (low) object passed to the attach helper
    unsigned int prevTimestamp = this->entryCount;  // src: GUESS (medium) snapshot of unk80 before the call
    unsigned int callArgs[3];  // src: GUESS (medium) argument block passed by pointer
    callArgs[0] = 0;
    callArgs[1] = 3;
    callArgs[2] = 0x1010001;
    TESModelDB_TESQueuedHandles_AddRequest(this, queuedTarget, callArgs);  // src: GUESS (low) attach call
    if (prevTimestamp < this->entryCount)  // only advance the stored timestamp when unk80 moved forward
        this->baseModelIndex = prevTimestamp;
}

// sub_14019bfd0  name: QueuedAnimationObject::`scalar deleting destructor'  // src: LE_MAP (??_GQueuedAnimationObject@@UAEPAXI@Z, matched by vtable slot 0x0 of QueuedAnimationObject)
QueuedAnimationObject* QueuedAnimationObject::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14019bfd0);
    *(void**)this = TESModelDB_TESQueuedHandles_vftable;
    this->__vftable_BSResource__IEntryDB__PostFlushNotify_ = TESModelDB_TESQueuedHandles_vftable_BSResource_IEntryDB_PostFlushNotify;
    ((BSModelDB__QueuedHandles*)this)->Destruct_140fc9870();  // src: GUESS (low)
    // bit 0 set: also release the block, 0x98 bytes
    if (flags & 1)
        operator_delete_sized(this, 0x98);
    return this;  // src: GUESS (low)
}
