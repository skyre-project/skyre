// name: hkpEntity::FireEntityRemovedCallbacks  // src: GUESS (confidence: medium) (Iterates action, entity-deleted, and collision listener arrays calling virtual removal hooks with se)
// sub_140b680b0: fire entity-removed callbacks on an hkpEntity's listeners, actions, and collision listeners
#include "types/hkpConstraintInstance.h"
#include "types/hkpEntityListener.h"
#include "types/hkpAction.h"
#include "types/hkpRigidBody.h"
#include "types/HavokEntityListenerSet.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b680b0_hkTimerBegin_c: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140b680b0_hkTimerBegin_c {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10
};
static_assert(sizeof(Struct_140b680b0_hkTimerBegin_c) == 0x18, "Struct_140b680b0_hkTimerBegin_c layout");
}

struct hkpRigidBody;

extern "C" void hkpEntity_sortConstraintsSlavesDeterministically(hkpRigidBody* self);  // 140b4b410
extern "C" unsigned int DAT_14325a8e0;
extern "C" char str_1419f5690[];
extern "C" char DAT_1419c09c0[];

namespace {

struct HkTimerStream {
    void* pad0;
    char* cur;
    void* pad10;
    char* end;
};

__forceinline void hkTimerBegin() {
    HkTimerStream* s = (HkTimerStream*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b680b0_hkTimerBegin_c* c = (Struct_140b680b0_hkTimerBegin_c*)s->cur;
    if ((char*)c < s->end) {
        *(const void**)c = str_TtentRemCb;
        c->unk08 = __rdtsc();
        s->cur = (char*)c->unk10;
    }
}

__forceinline void hkTimerEnd() {
    HkTimerStream* s = (HkTimerStream*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b680b0_hkTimerBegin_c* c = (Struct_140b680b0_hkTimerBegin_c*)s->cur;
    if ((char*)c < s->end) {
        *(const void**)c = str_Et;
        c->unk08 = __rdtsc();
        s->cur = (char*)c->unk10;
    }
}

}  // namespace

extern "C" void sub_140b680b0(hkpRigidBody* self) {
    HavokEntityListenerSet* ext = (HavokEntityListenerSet*)self->extendedListeners;
    if (ext) {
        for (int64_t i = (int)ext->pendingRemovalCount - 1; i >= 0; --i) {
            void** arr = (void**)ext->pendingRemovals;
            if (arr[i]) {
                hkTimerBegin();
                void* cb = (((void**)ext->pendingRemovals))[i];
                ((hkpEntityListener*)cb)->entityRemovedCallback(self);
                hkTimerEnd();
            }
        }
    }

    while (self->constraintsMaster.size != 0) {
        hkTimerBegin();
        void* cb = *(void**)self->constraintsMaster.data;
        ((hkpConstraintInstance*)cb)->entityRemovedCallback((hkpEntity*)self);
        hkTimerEnd();
    }

    hkpEntity_sortConstraintsSlavesDeterministically(self);

    while ((uint32_t)self->constraintsSlave.size != 0) {
        hkTimerBegin();
        void* cb = *(void**)self->constraintsSlave.data;
        ((hkpConstraintInstance*)cb)->entityRemovedCallback(self);
        hkTimerEnd();
    }

    while (self->actions.size != 0) {
        hkTimerBegin();
        void* cb = *(void**)self->actions.data;
        ((hkpAction*)cb)->entityRemovedCallback(self);
        hkTimerEnd();
    }
}
