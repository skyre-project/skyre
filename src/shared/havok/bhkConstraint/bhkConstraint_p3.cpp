// bhkConstraint: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkConstraint.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with bhkConstraint.cpp.
#include "types/hkpConstraintOwner.h"
#include "types/hkReferencedObject.h"
#include "types/bhkRefObject.h"
#include "types/bhkConstraint.h"
#include <stdint.h>
#include "types/hkpConstraintInstance.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410918c0_lockOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410918c0_lockOwner {
    unsigned char _pad_0[0xF8];
    int lockCount;  // F8  src: GUESS (medium)
    unsigned char _pad_FC[0x4];
};
static_assert(sizeof(Struct_1410918c0_lockOwner) == 0x100, "Struct_1410918c0_lockOwner layout");
}

namespace {
// Struct_1410918c0_oldRef_unk28: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1410918c0_oldRef::unk28; class not known)
struct Struct_1410918c0_oldRef_unk28 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1410918c0_oldRef_unk28) == 0x18, "Struct_1410918c0_oldRef_unk28 layout");
}
namespace {
// Struct_1410918c0_oldRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410918c0_oldRef {
    unsigned char _pad_0[0x10];
    void* constraintOwner;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    Struct_1410918c0_oldRef_unk28* unk28;  // 28
};
static_assert(sizeof(Struct_1410918c0_oldRef) == 0x30, "Struct_1410918c0_oldRef layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag /* src: GUESS (medium) */) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};
}
extern "C" char DAT_1420d23f8[];
extern "C" void* hkpConstraintInstance_addConstraintListener(hkpConstraintInstance* self, void* listener);  // 140b63b30
extern "C" long long* hkpConstraintInstance_removeConstraintListener(hkpConstraintInstance* self, void* key);  // 140b63bc0
extern "C" long long hkpConstraintInstance_setEnabled(hkpConstraintInstance* a, bool b);  // 140b64290

// sub_1410918c0  name: bhkConstraint::SetReferencedObject  // src: GUESS (confidence: medium) (compares new ref with self+0x10, releases old inner handle, then calls the bhkRefObject setter)
// sub_1410918c0: releases old reference at +0x10 via vfunc +0x20 and assigns new reference via sub_1410825d0
void bhkConstraint::SetReferencedObject(hkReferencedObject* newRef /* src: GUESS (medium) */) {
    SKD_FN(1410918c0);
    TagScope scope(0x32);  // src: GUESS (medium) RAII guard restoring the TLS alloc tag
    Struct_1410918c0_oldRef* oldRef = (Struct_1410918c0_oldRef*)this->referencedObject;  // src: GUESS (high) current reference at +0x10
    if ((char*)newRef != (char*)oldRef) {
        if (oldRef) {
            // release the old object's inner handle, guarded by a counter on its owner
            char* oldObj = (char*)oldRef->constraintOwner;  // src: GUESS (medium)
            if (oldObj) {
                Struct_1410918c0_lockOwner* lockOwner = (Struct_1410918c0_lockOwner*)oldRef->unk28->unk10;  // src: GUESS (low)
                if (lockOwner) {
                    ++lockOwner->lockCount;
                }
                ((void (*)(void*, void*))(*(const hkpConstraintOwner_vtbl**)oldObj)->removeConstraintFromCriticalLockedIsland)(oldObj, oldRef);  // class: GUESS (confidence: medium) (read, not recorded)
                if (lockOwner) {
                    --lockOwner->lockCount;
                }
            }
        }
        this->bhkRefObject::SetReferencedObject(newRef);
    }
}

// sub_141091af0  name: bhkConstraint_SetListenerEnabled  // src: GUESS (confidence: low) (on the hkpConstraintInstance at this+0x10: when it has an owner (+0x10) forwards the flag to sub_140b64290; otherwise adds (flag false) or removes (flag true) the static listener DAT_1420d23f8 in its listener array +0x40 / count u16 +0x48; called from BShkbAnimationGraph code at 0x140bd4cb0)
// Returns whether this+0x10 is non-null.
bool bhkConstraint::sub_141091af0(bool flag /* src: GUESS (medium) */) {
    SKD_FN(141091af0);
    // instance pointer lives at +0x10 of the constraint; read through the typed member
    hkpConstraintInstance* inst = (hkpConstraintInstance*)this->referencedObject;  // src: GUESS (medium)
    if (!inst)
        return false;
    if (inst->owner) {
        hkpConstraintInstance_setEnabled(inst, flag);
        return inst != 0;
    }
    unsigned short count = inst->listeners.size;  // src: GUESS (medium)
    int idx = 0;  // src: GUESS (medium)
    if (!flag) {
        bool found = false;  // src: GUESS (high)
        if (count) {
            void** p = (void**)inst->listeners.data;  // src: GUESS (medium)
            for (long long i = 0; i < (long long)count; ++i, ++p, ++idx) {  // src: GUESS (high)
                if (*p == (void*)g_bhkConstraintDisabler) {
                    found = true;
                    break;
                }
            }
        }
        if (!found || idx == -1)
            hkpConstraintInstance_addConstraintListener(inst, g_bhkConstraintDisabler);
    } else if (count) {
        void** p = (void**)inst->listeners.data;  // src: GUESS (medium)
        for (long long i = 0; i < (long long)count; ++i, ++p, ++idx) {  // src: GUESS (high)
            if (*p == (void*)g_bhkConstraintDisabler) {
                if (idx != -1)
                    hkpConstraintInstance_removeConstraintListener(inst, g_bhkConstraintDisabler);
                break;
            }
        }
    }
    return inst != 0;
}
