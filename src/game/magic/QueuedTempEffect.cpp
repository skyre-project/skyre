// QueuedTempEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/QueuedTempEffect.h
#include "types/BSTempEffectGeometryDecal.h"
#include "types/NiRefObject.h"
#include "types/QueuedTempEffect.h"
#include "types/BSTask.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) int strcpy_s(char* dst, unsigned int size, const char* src);
extern "C" void BSTask_dtor_c26b0(BSTask* p);  // 140fc26b0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char vtbl_1417eeea8[];
extern "C" char vtbl_1417ef4b0[];
extern "C" volatile long DAT_14331f568;
namespace {
struct QueuedTempEffect_140194b90 {
    void* vftable;
    uint32_t refCount;
    uint32_t pad0C;
    uint64_t unk10;
    void* effect;
};
}

// sub_140194c20  name: QueuedTempEffect::Process  // src: LE_MAP (?Process@QueuedTempEffect@@UAE_NXZ, matched by vtable slot 0x5 of QueuedTempEffect)
// sub_140194c20 -- if (self->+0xc == 6) return false; (*(self->+0x18))->vtbl[+0x128](); return true.
bool QueuedTempEffect::Update() {
    SKD_FN(140194c20);
    if ((int)this->taskState == 6) {
        return false;
    }
    BSTempEffectGeometryDecal* obj = this->empEffectGeometryDecal;  // src: GUESS (medium) object held at +0x18; its class has no header
    void** vt = *(void***)obj;  // src: GUESS (medium) vtable of obj
    ((void (*)(void*))(*(const BSTempEffectGeometryDecal_vtbl**)obj)->Initialize)(obj);  // slot 0x25 of obj's vtable; class unknown; class: GUESS (confidence: medium) (read, not recorded)
    return true;
}

// sub_140194c70  name: QueuedTempEffect::GetDescription  // src: LE_MAP (?GetDescription@QueuedTempEffect@@UBE_NPADI@Z, matched by vtable slot 0x4 of QueuedTempEffect)
// sub_140194c70: returns (this->+0xC != 6); if so, strcpy_s(buf, size, "Queued temp effect").
unsigned int QueuedTempEffect::GetDebugName(char* buf /* src: GUESS (medium) */, unsigned int size /* src: GUESS (medium) */) {
    SKD_FN(140194c70);
    // label is written only when the state is not 6
    bool isNotState6 = (int)this->taskState != 6;  // src: GUESS (medium)
    if ((int)this->taskState != 6)
        strcpy_s(buf, size, "Queued temp effect");
    return (unsigned int)(bool)(isNotState6);
}

// sub_14019c2f0  name: QueuedTempEffect::`scalar deleting destructor'  // src: LE_MAP (??_GQueuedTempEffect@@UAEPAXI@Z, matched by vtable slot 0x0 of QueuedTempEffect)
// Release refcounted member at +0x18, call sub_140fc26b0(this), optionally sub_1415a743c(this,0x20) if flag bit0.
QueuedTempEffect* QueuedTempEffect::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14019c2f0);
    BSTempEffectGeometryDecal* refCounted = this->empEffectGeometryDecal;  // src: GUESS (medium) refcounted object at +0x18
    // Drop our reference; the last holder runs the object's release slot (vtbl[1]).
    if (refCounted && _InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, -1) == 1)
        ((NiRefObject*)refCounted)->DeleteThis();
    BSTask_dtor_c26b0(this);
    // Bit 0 of flags selects an extra call with argument 0x20.
    if (flags & 1)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_140194c50  name: QueuedTempEffect::Attach  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of QueuedTempEffect; the LE vtable of the class has the same number of slots and this function there)
void QueuedTempEffect::Attach() {
    SKD_FN(140194c50);
    this->empEffectGeometryDecal->Attach();
}

// sub_140194b90  name: QueuedTempEffect::QueuedTempEffect  // src: GUESS (confidence: high) (Sets vtable, zeroes fields, packs priority into unk10, bumps refcounts on effect; source comment nam)
// QueuedTempEffect constructor
void* QueuedTempEffect::Construct_140194b90(void* effect, uint8_t priority) {
    SKD_FN(140194b90);
    QueuedTempEffect_140194b90* self = (QueuedTempEffect_140194b90*)this;
    self->vftable = vtbl_1417eeea8;
    self->refCount = 0;
    self->pad0C = 0;
    self->unk10 = 0;
    _InterlockedIncrement(&g_QueuedReference_AttachDistant3D_data);
    uint64_t v = (self->unk10 & ~0xFF0000ULL) + (static_cast<uint64_t>(priority) << 16);
    self->vftable = vtbl_1417ef4b0;
    self->unk10 = v;
    self->effect = effect;
    if (effect) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<char*>(effect) + 8));
    }
    return self;
}
