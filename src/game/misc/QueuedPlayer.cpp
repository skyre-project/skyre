// QueuedPlayer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/QueuedPlayer.h
#include "types/NiRefObject.h"
#include "types/BSFadeNode.h"
#include "types/QueuedReference.h"
#include "types/QueuedPlayer.h"
#include "types/QueuedCharacter.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct QueuedActor;
struct QueuedCharacter;
extern "C" unsigned DAT_143230774;
extern "C" char DAT_1417ef960[];
extern "C" char DAT_1417efa38[];
extern "C" __declspec(thread) unsigned tls_memContext;
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        old = tls_memContext;
        tls_memContext = tag;
    }
    __forceinline ~TagScope() {
        tls_memContext = old;
    }
};
}
extern "C" __declspec(thread) void* tls_backgroundLoading3D;
extern "C" __declspec(thread) void* tls_backgroundLoadingRef;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" void QueuedCharacter_AttachHeadParts(QueuedCharacter* self, void* param_2, void* param_3, void* param_4);  // 140198c30
namespace {
struct TagScope_1401992e0 {
    unsigned old;
    __forceinline TagScope_1401992e0(unsigned tag) {
        old = tls_memContext;
        tls_memContext = tag;
    }
    __forceinline ~TagScope_1401992e0() {
        tls_memContext = old;
    }
};

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rcObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rcObj + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};
}
extern "C" void sub_14019b5e0(QueuedActor*);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140199220  name: QueuedPlayer::QueuedPlayer  // src: GUESS (confidence: low) (base init call, zeroes +0x2e0/+0x2e8, sets two vtables at offsets 0 and +0x38, returns this)
// QueuedPlayer-style ctor: base init via sub_140193040, zero +0x2e0/+0x2e8, set two vtables, return this.
QueuedPlayer* QueuedPlayer::Construct(unsigned aePriority /* name src: FO4_PDB */) {
    SKD_FN(140199220);
    unsigned baseInit = hPlayer;  // copied by value, then passed by address to the base init (src: GUESS (low))
    this->QueuedReference::Construct(&baseInit, aePriority);  // src: GUESS (low)
    this->queuedHead = 0;
    this->queuedHelmet = 0;  // no header member at 0x2E8
    *(void**)this = QueuedPlayer_vftable;  // primary vtable
    this->__vftable_BSResource__IEntryDB__PostFlushNotify_ = QueuedPlayer_vftable_BSResource_IEntryDB_PostFlushNotify;  // secondary vtable at +0x38
    return this;
}

// sub_140199280  name: QueuedPlayer::QueueModels  // src: LE_MAP (?QueueModels@QueuedPlayer@@MAEXXZ, matched by vtable slot 0x13 of QueuedPlayer)
// sub_140199280: calls sub_140198db0 under the object's TLS alloc tag (+0x18).
void QueuedPlayer::FinishLoad() {
    SKD_FN(140199280);
    TagScope tag(this->context);
    this->QueuedCharacter::FinishLoad();
}

// sub_1401992e0  name: QueuedPlayer::BackgroundClone  // src: LE_MAP (?BackgroundClone@QueuedPlayer@@MAE_NXZ, matched by vtable slot 0x18 of QueuedPlayer)
// sub_1401992e0: wrapper with nested TLS alloc-tag scopes that delegates to sub_140193770 and sub_140198c30.
unsigned int QueuedPlayer::UpdateQueuedRef() {
    SKD_FN(1401992e0);
    TagScope_1401992e0 outerTag(this->context);  // src: GUESS (low) alloc tag scope object
    TagScope_1401992e0 innerTag(this->context);  // src: GUESS (low) alloc tag scope object
    unsigned char res = this->QueuedReference::BackgroundClone(nullptr, nullptr, nullptr);  // src: GUESS (medium) result of the first call
    if (res && this->cloned3D != nullptr) {
        unsigned handle = this->refHandle;  // src: GUESS (medium) handle passed by address to sub_14017ed00
        RefGuard ref;  // src: GUESS (medium) releases the refcounted object in out on scope exit
        char* out = nullptr;  // src: GUESS (medium) out-param of sub_14017ed00
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &out);
        ref.p = out;
        BSFadeNode* ctx = this->cloned3D;  // src: GUESS (medium) value published to tls_backgroundLoading3D
        char* obj = out;  // src: GUESS (medium) object published to tls_backgroundLoadingRef
        tls_backgroundLoadingRef = obj;
        tls_backgroundLoading3D = ctx;
        QueuedCharacter_AttachHeadParts(this, nullptr, nullptr, nullptr);
        tls_backgroundLoadingRef = nullptr;
        tls_backgroundLoading3D = nullptr;
    }
    return (unsigned int)(unsigned char)(res);
}

// sub_14019c270  name: QueuedPlayer::~QueuedPlayer  // src: FNV_XBOX_PDB (vtable slot 0x0 of QueuedPlayer, by order between named slots)
// sub_14019c270: calls sub_14019b5e0(self); if (flag & 1) sub_1415a743c(self, 0x2f0); returns self.
QueuedPlayer* QueuedPlayer::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14019c270);
    sub_14019b5e0(this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x2f0);
    return this;
}
