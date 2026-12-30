// bhkAction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkAction.h
#include "types/bhkAction.h"
#include "types/bhkSerializable.h"
#include "types/bhkWorld.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void bhkAction_dtor_93160(bhkAction*);  // 141093160
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141865328[];
extern "C" int DAT_143337a98;
extern "C" unsigned DAT_14369a278;
extern "C" void bhkWorld_AddAction(bhkSerializable* a, void* b);  // 14104a040
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() {
        unsigned idx = g_tls_index;
        slot = (unsigned*)((char*)*((void**)__readgsqword(0x58) + idx) + 0x768);
        old = *slot;
        *slot = 0x31;
    }
    ~TagScope() { *slot = old; }
};
}
namespace {
// Struct_1410931a0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410931a0_p {
    unsigned char _pad_0[0x10];
    void* world;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410931a0_p) == 0x18, "Struct_1410931a0_p layout");
}
namespace {
// Struct_1410931c0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410931c0_p {
    unsigned char _pad_0[0x10];
    void* world;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410931c0_p) == 0x18, "Struct_1410931c0_p layout");
}
namespace {
// Struct_1410932b0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410932b0_v5 {
    unsigned char _pad_0[0x430];
    void* userData;  // 430  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410932b0_v5) == 0x438, "Struct_1410932b0_v5 layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" bool bhkWorld_RemoveEntity(bhkWorld* self, void* entity);
// 14104a860
namespace {
struct TagScope_1410932b0 {
    unsigned old;
    __forceinline TagScope_1410932b0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1410932b0() {
        core1_tlsAllocTag = old;
    }
};
}

// sub_1403f9250  name: bhkAction::~bhkAction  // src: COMMONLIB (vtable slot 0x0: ~bhkAction() override)
bhkAction* bhkAction::DeletingDtor_1403f9250(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1403f9250);
    bhkAction_dtor_93160(this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}

// sub_141093160  name: bhkAction::~bhkAction  // src: LE_MAP (??1bhkAction@@UAE@XZ, matched by the vtables it references: bhkAction)
// bhkAction deleting-dtor thunk: set vtbl, base dtor, --counter, tail-call free helper.
void** bhkAction::DeletingDtor_141093160(long long deleteFlags /* src: GUESS (low) */) {
    SKD_FN(141093160);
    *((void**)this) = bhkAction_vftable;
    // The try/catch only rethrows; kept so the EH codegen stays identical.
    try {
        this->bhkSerializable::Kill();
    } catch (...) { throw; }
    --bhkAction_iCount;
    return this->Destruct();
}

// sub_1410931e0  name: bhkAction::MoveToWorld  // src: COMMONLIB (vtable slot 0x29: void MoveToWorld(bhkWorld* a_world) override)
// sub_1410931e0: set TLS tag 0x31 for the scope, then conditionally detach/reattach a1[2] into a2 via vtable calls.
unsigned int bhkAction::MoveToWorld_1410931e0(bhkWorld* world /* src: GUESS (medium) */) {
    SKD_FN(1410931e0);
    bhkAction* self /* src: GUESS (high) */ = this;
    TagScope tagScope;  // src: GUESS (medium)
    hkReferencedObject* referencedObject = self->referencedObject;
    bool detached = false;  // src: GUESS (medium)
    if (referencedObject) {
        if (world) {
            if ((void*)((bhkSerializable*)self)->GetWorld1() != (void*)world->referencedObject) {
                ((bhkSerializable*)self)->RemoveFromCurrentWorld();
                bhkWorld_AddAction(world, referencedObject);
                detached = true;
            }
        } else {
            ((bhkSerializable*)self)->RemoveFromCurrentWorld();
        }
    }
    return (unsigned int)(bool)(detached);
}

// sub_1410931a0  name: bhkAction::GetWorld1  // src: COMMONLIB (vtable slot 0x27: hkpWorld* GetWorld1() override)
// sub_1410931a0: returns **(void***)((char*)self + 0x10) at +0x10 if the intermediate pointer is non-null.
void* bhkAction::GetWorld1_1410931a0() {
    SKD_FN(1410931a0);
    Struct_1410931a0_p* p = (Struct_1410931a0_p*)this->referencedObject;
    if (p)
        return p->world;
    return p;
}

// sub_1410931c0  name: bhkAction::GetWorld2  // src: COMMONLIB (vtable slot 0x28: ahkpWorld* GetWorld2() override)
// sub_1410931c0: returns the +0x10 pointer of the object at this+0x10, or null.
void* bhkAction::GetWorld2_1410931c0() {
    SKD_FN(1410931c0);
    Struct_1410931c0_p* p = (Struct_1410931c0_p*)this->referencedObject;
    if (p)
        return p->world;
    return 0;
}

// sub_1410932b0  name: bhkAction::RemoveFromCurrentWorld  // src: COMMONLIB (vtable slot 0x2a: void RemoveFromCurrentWorld() override)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1410932b0: queries vfunc +0x138 under TLS alloc tag 0x31 and calls sub_14104a860 on field +0x430
unsigned int bhkAction::RemoveFromCurrentWorld_1410932b0() {
    SKD_FN(1410932b0);
    TagScope_1410932b0 scope(0x31);
    bool res = false;
    Struct_1410932b0_v5* worldHolder = (Struct_1410932b0_v5*)((char* (*)(void**))(*(const bhkAction_vtbl**)((void**)this))->GetWorld1)((void**)this);  // class: GUESS (confidence: medium) (read, not recorded)
    bhkWorld* world = (bhkWorld*)(worldHolder ? worldHolder->userData : nullptr);  // src: GUESS (confidence: medium)
    if (world) {
        res = bhkWorld_RemoveEntity(world, this->referencedObject);
    }
    return (unsigned int)(bool)(res);
}
