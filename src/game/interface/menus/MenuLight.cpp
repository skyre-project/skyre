// MenuLight: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MenuLight.h
#include "types/MenuLight.h"
#include "types/NiRefObject.h"
#include "types/NiNode.h"
#include <windows.h>
#include <intrin.h>
#include "types/UI3DSceneManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct ShadowSceneNode;
namespace {
struct Struct_14098bf90_child;
}
namespace {
// Struct_14098bf90_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14098bf90_child {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
    Struct_14098bf90_child* unk30;      // 30
};
static_assert(sizeof(Struct_14098bf90_child) == 0x38, "Struct_14098bf90_child layout");
}
namespace {
// Struct_14098bf90_self_unk28: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14098bf90_self::unk28; class not known)
struct Struct_14098bf90_self_unk28 {
    unsigned char _pad_0[0x48];
    char* unk48;  // 48
};
static_assert(sizeof(Struct_14098bf90_self_unk28) == 0x50, "Struct_14098bf90_self_unk28 layout");
}
namespace {
// Struct_14098bf90_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of MenuLight at the same offsets
struct Struct_14098bf90_self {
    unsigned char _pad_0[0x28];
    Struct_14098bf90_self_unk28* light;  // 28
    void* next;                          // 30  // src: FO4_PDB (confidence: medium) (MenuLight::pNext)
};
static_assert(sizeof(Struct_14098bf90_self) == 0x38, "Struct_14098bf90_self layout");
}
extern "C" long long MenuLight_ClearLights(Struct_14098bf90_self* self);
extern "C" void ShadowSceneNode_RemoveLight_0d120(ShadowSceneNode* self, void* ref);  // 14150d120
extern "C" UI3DSceneManager* DAT_143230a00;
namespace {
// Struct_14098c240_SlotGuard_parent: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14098c240_SlotGuard_parent {
    unsigned char _pad_0[0x30];
    long long unk30;  // 30
};
static_assert(sizeof(Struct_14098c240_SlotGuard_parent) == 0x38, "Struct_14098c240_SlotGuard_parent layout");
}
namespace {
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" __int64 MenuLight_DeleteChildren(MenuLight* self /* src: GUESS (medium) */);  // 14098c240
namespace {
struct SlotGuard {
    __int64 parent;  // src: GUESS (medium)
    __forceinline ~SlotGuard() { ((Struct_14098c240_SlotGuard_parent*)parent)->unk30 = 0; }
};
typedef __int64 (*FreeFn)(__int64, unsigned);
}

// sub_14098bf90  name: MenuLight::ClearLights  // src: FO4_PDB (?ClearLights@MenuLight@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 13.5, gap 9.6)
// sub_14098bf90: recursive child release, then locked ref-drop of [self+0x28] (tail-calls vtbl+8 at zero).
long long MenuLight::ClearLights() {
    SKD_FN(14098bf90);
    Struct_14098bf90_self* self = (Struct_14098bf90_self*)this;
    long long result = 0;
    Struct_14098bf90_child* child = (Struct_14098bf90_child*)self->next;  // src: GUESS (medium) first child pointer at +0x30
    if (child)
        result = MenuLight_ClearLights((Struct_14098bf90_self*)child);
    if (self->light) {
        ShadowSceneNode_RemoveLight_0d120(UI3DSceneManager_pInstance->shadowSceneNode, &self->light);
        result = ((long long (*)(char*, char*))(*(const NiNode_vtbl**)(*(char**)&UI3DSceneManager_pInstance->shadowSceneNode))->DetachChild2)(((char*)UI3DSceneManager_pInstance->shadowSceneNode), self->light->unk48);
        volatile long* refObj = (volatile long*)self->light;  // src: GUESS (low) refcounted object at +0x28
        if (refObj) {
            self->light = 0;
            result = (unsigned)_InterlockedExchangeAdd(refObj + 2, -1);
            if ((int)result == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
        }
    }
    return result;
}

// sub_14098c240  name: MenuLight::DeleteChildren  // src: FO4_PDB (?DeleteChildren@MenuLight@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.1, 2.6 above the next one)
// Recursively destroys the child at +0x30, releases its refcounted holder, frees the 0x38-byte child, and nulls the slot.
__int64 MenuLight::DeleteChildren() {
    SKD_FN(14098c240);
    MenuLight* self /* src: GUESS (medium) */ = this;
    // Guard nulls the parent's child slot on every exit path.
    SlotGuard guard = {(__int64)self};  // src: GUESS (medium)
    s64 status = 0;  // src: GUESS (low)
    MenuLight* child = (MenuLight*)self->next;  // src: GUESS (medium)
    if (child) {
        status = MenuLight_DeleteChildren(child);  // src: GUESS (low)
        // Re-read: the recursive call may have changed the slot.
        child = (MenuLight*)self->next;
        if (child) {
            NiRefObject* holder = (NiRefObject*)child->light;  // src: GUESS (high)
            // Drop one reference; the last release runs the holder's virtual dtor (slot 1).
            if (holder && _InterlockedExchangeAdd((volatile long*)&holder->_refCount, -1) == 1)
                holder->DeleteThis();
            status = ((FreeFn)operator_delete_sized)((__int64)child, 0x38);
        }
    }
    return status;  // src: GUESS (low)
}
