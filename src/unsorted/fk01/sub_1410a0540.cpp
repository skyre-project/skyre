// name: hkpSafeEaseConstraintsAction::~hkpSafeEaseConstraintsAction  // src: GUESS (confidence: high) (scalar deleting destructor: runs dtor, then operator delete when flags bit 1 is set; resets vtables )
// sub_1410a0540: hkpSafeEaseConstraintsAction scalar deleting destructor
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void hkpConstraintInstance_removeConstraintListener(void* self, void* key);  // 140b63bc0
extern "C" long long hkpEaseConstraintsAction_dtor_41450(char* self);  // 140c41450
extern "C" void crt_global_delete(__int64 aw1);  // 141177a80

extern "C" void* vtbl_1419f2798[];
extern "C" void* vtbl_141a8aaa8[];
extern "C" void* vtbl_141a8aaf0[];
extern "C" unsigned int DAT_14325a844;

namespace {

struct Entity {
    char pad00[0x40];
    void** listeners;
    uint16_t numListeners;
};

struct BaseAction {
    void** vftable;
    uint16_t memSizeAndFlags;
    char pad0A[0x3E];
    Entity** entities;
    int numEntities;
    char pad54[0x14];

    __forceinline ~BaseAction() noexcept {
        hkpEaseConstraintsAction_dtor_41450(reinterpret_cast<char*>(this));
    }
};

struct ConstraintListener {
    void** vftable;

    __forceinline ~ConstraintListener() noexcept {
        vftable = vtbl_1419f2798;
    }
};

struct SafeEaseConstraintsAction : BaseAction, ConstraintListener {
    static void operator delete(void* p, size_t sz) noexcept {
        uint16_t m = reinterpret_cast<BaseAction*>(p)->memSizeAndFlags;
        unsigned int realSz = (m == 0xFFFF) ? static_cast<unsigned int>(sz) : m;
        void** tls = reinterpret_cast<void**>(TlsGetValue(hkMemoryRouter_s_memoryRouter));
        void* router = ((hkMemoryRouter*)tls)->heap;
        ((void (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)router)->blockFree)(router, p, realSz);  // class: GUESS (confidence: low) (read, not recorded)
    }

    __forceinline ~SafeEaseConstraintsAction() noexcept {
        BaseAction::vftable = vtbl_141a8aaa8;
        ConstraintListener* listener = this;
        listener->vftable = vtbl_141a8aaf0;
        for (int i = 0; i < numEntities; ++i) {
            Entity* ent = entities[i];
            int idx = 0;
            int64_t j = 0;
            uint16_t count = ent->numListeners;
            if (count != 0) {
                int64_t limit = count;
                void** cur = ent->listeners;
                while (*cur != listener) {
                    ++idx;
                    ++j;
                    ++cur;
                    if (j >= limit) {
                        idx = -1;
                        break;
                    }
                }
            } else {
                idx = -1;
            }
            if (idx != -1) {
                hkpConstraintInstance_removeConstraintListener(entities[i], listener);
            }
        }
    }
};

}  // namespace

extern "C" void* sub_1410a0540(SafeEaseConstraintsAction* self, unsigned int flags) {
    self->SafeEaseConstraintsAction::~SafeEaseConstraintsAction();
    if (flags & 1) {
        if (flags & 4) {
            crt_global_delete(reinterpret_cast<__int64>(self));
        } else {
            SafeEaseConstraintsAction::operator delete(self, sizeof(SafeEaseConstraintsAction));
        }
    }
    return self;
}
