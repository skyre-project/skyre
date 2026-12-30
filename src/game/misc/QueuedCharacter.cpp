// QueuedCharacter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/QueuedCharacter.h
#include "types/NiRefObject.h"
#include "types/QueuedReference.h"
#include "types/QueuedCharacter.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include <intrin.h>
#include <stdint.h>
struct QueuedActor;
struct QueuedCharacter;
extern "C" char vtbl_1417ef848[];
extern "C" char vtbl_1417ef920[];
extern "C" __declspec(thread) void* tls_backgroundLoading3D;
extern "C" __declspec(thread) void* tls_backgroundLoadingRef;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" void QueuedCharacter_AttachHeadParts(QueuedCharacter* self, void* param_2, void* param_3, void* param_4);  // 140198c30
namespace {
struct TagScope_140198ac0 {
    unsigned old;
    __forceinline TagScope_140198ac0(unsigned tag /* src: GUESS (medium) */) {
        old = tls_memContext;
        tls_memContext = tag;
    }
    __forceinline ~TagScope_140198ac0() {
        tls_memContext = old;
    }
};

struct RefGuard {
    char* p;  // src: GUESS (medium) refcounted object pointer; its header sits at +0x20
    __forceinline RefGuard() : p(nullptr) {}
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
namespace {
struct TagScope_140198bd0 {
    unsigned old;
    __forceinline TagScope_140198bd0(unsigned tag) {
        old = tls_memContext;
        tls_memContext = tag;
    }
    __forceinline ~TagScope_140198bd0() {
        tls_memContext = old;
    }
};
}
extern "C" void sub_14019b5e0(QueuedActor*);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140198a60  name: QueuedCharacter::QueuedCharacter  // src: GUESS (confidence: high) (calls base ctor sub_140193040, stores two vtables, zeroes two trailing members, returns self)
// sub_140198a60 -- QueuedCharacter ctor (base ctor + two vtbl stores + clear two members)
QueuedCharacter* QueuedCharacter::Construct(unsigned* ahRef /* name src: FO4_PDB */, unsigned long long aePriority /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140198a60);
    unsigned localKey[2];  // src: GUESS (low)
    // only element 0 is filled from the caller's key; element 1 is passed through as-is
    localKey[0] = *ahRef;
    this->QueuedReference::Construct(localKey, aePriority);  // base ctor (QueuedReference)
    *((long long*)this) = (long long)vtbl_1417ef848;
    *(long long*)&this->__vftable_BSResource__IEntryDB__PostFlushNotify_ = (long long)vtbl_1417ef920;
    this->queuedHead = nullptr;
    this->queuedHelmet = nullptr;
    return this;
}

// sub_140198ac0  name: QueuedCharacter::BackgroundClone  // src: LE_MAP (?BackgroundClone@QueuedCharacter@@UAE_NXZ, matched by vtable slot 0x18 of QueuedCharacter)
// sub_140198ac0: runs sub_140193770 and, if +0x2c8 is set, binds TLS +0x5f0/+0x5f8 around sub_140198c30.
unsigned int QueuedCharacter::ProcessDeferredLoad() {
    SKD_FN(140198ac0);
    TagScope_140198ac0 tag(this->context);  // src: GUESS (medium) scope tag taken from unk18
    unsigned char res = this->QueuedReference::BackgroundClone(nullptr, nullptr, nullptr);  // src: GUESS (medium) call result, true when the first step succeeds
    if (res && this->cloned3D != nullptr) {
        unsigned handle = this->refHandle;  // src: GUESS (medium) handle read from unk2C0
        RefGuard ref;  // src: GUESS (medium) releases the object acquired below on scope exit
        char* out = nullptr;  // src: GUESS (medium) out-param filled by the handle lookup
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &out);
        ref.p = out;
        BSFadeNode* ctx = this->cloned3D;  // src: GUESS (medium) node bound to TLS +0x5f0
        char* obj = out;  // src: GUESS (medium) object bound to TLS +0x5f8
        tls_backgroundLoadingRef = obj;
        tls_backgroundLoading3D = ctx;
        QueuedCharacter_AttachHeadParts(this, nullptr, nullptr, nullptr);
        tls_backgroundLoadingRef = nullptr;
        tls_backgroundLoading3D = nullptr;
    }
    return (unsigned int)(unsigned char)(res);
}

// sub_140198bd0  name: QueuedCharacter::FinishAttach  // src: LE_MAP (?FinishAttach@QueuedCharacter@@UAEXXZ, matched by vtable slot 0x17 of QueuedCharacter +1 more)
extern "C" void SKD_MAY_THROW(140198c30)(QueuedCharacter* self) throw(...);  // the head parts load (AttachHeadParts), takes only the object

// sub_140198bd0: invokes sub_140198c30 under the object's TLS alloc tag if +0x2c8 is null.
// body: MUDCRAB (bsmain/QueuedCharacter_198bd0.cpp)
void QueuedCharacter::Create3D() {
    SKD_FN(140198bd0);
    // Restore the previous TLS tag when the scope ends.
    TagScope_140198bd0 tag(this->context);
    if (this->cloned3D == nullptr) {
        SKD_MAY_THROW(140198c30)(this);
    }
}

// sub_14019c020  name: QueuedCharacter::~QueuedCharacter  // src: FNV_XBOX_PDB (vtable slot 0x0 of QueuedCharacter, by order between named slots)
// sub_14019c020: call sub_14019b5e0(a1); if (deleteFlags & 1) sub_1415a743c(a1, 0x2f0); return a1.
QueuedCharacter* QueuedCharacter::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14019c020);
    sub_14019b5e0(this);
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x2f0);
    return this;
}
