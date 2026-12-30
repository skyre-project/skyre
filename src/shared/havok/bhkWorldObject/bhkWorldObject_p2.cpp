// bhkWorldObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkWorldObject.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkWorldObject.cpp.
#include "types/HavokCollidableRecord.h"
#include "types/ahkpWorld.h"
#include "types/bhkRefObject.h"
#include "types/bhkWorldObject.h"
#include "mem_tag_field_vcall.h"
#include "types/bhkSerializable.h"
#include "types/bhkWorld.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_141047ba0_world: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141047ba0_world {
    unsigned char _pad_0[0x430];
    void* userData;  // 430  src: GUESS (medium)
};
static_assert(sizeof(Struct_141047ba0_world) == 0x438, "Struct_141047ba0_world layout");
}

namespace {
// Struct_141047b20_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141047b20_obj {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141047b20_obj) == 0x28, "Struct_141047b20_obj layout");
}

namespace {
// Struct_141048570_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141048570_ref {
    unsigned char _pad_0[0x20];
    unsigned char collidableShape[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141048570_ref) == 0x28, "Struct_141048570_ref layout");
}

namespace {
// Struct_141048570_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141048570_target {
    unsigned char _pad_0[0x10];
    void* userData;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141048570_target) == 0x18, "Struct_141048570_target layout");
}
extern "C" void bhkWorld_LockForWrite(void*);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(void*);  // 14104fd00
extern "C" void bhkWorld_UpdateCollisionFilter(bhkSerializable*, bhkRefObject*);  // 14104fb60
namespace {
extern "C" __declspec(thread) unsigned tls_memContext;

struct TagScope_141048570 {
    unsigned saved;
    TagScope_141048570() {
        saved = tls_memContext;
        tls_memContext = 0x35;
    }
    ~TagScope_141048570() { tls_memContext = saved; }
};
}

// sub_141047b20  name: bhkWorldObject::GetCollidable  // src: GUESS (confidence: medium) (returns referencedObject+0x20, the hkpCollidable offset in hkpWorldObject; brackets with world lock )
// sub_141047b20 -- obj = this->+0x10; if (!obj) return 0; p = this->vf[0x140](); if (p && p->+0x430) sub_14104fce0(it);
// if (p && p->+0x430) sub_14104fd00(it); return obj + 0x20. Compile: -EHs with per-call try/catch wrappers.
HavokCollidableRecord* bhkWorldObject::GetCollidable() {
    SKD_FN(141047b20);
    Struct_141047b20_obj* obj = ((Struct_141047b20_obj*)this->referencedObject);  // src: GUESS (medium) (hkRefPtr target, +0x20 is its subobject)
    if (obj != 0) {
        ahkpWorld* p = this->GetWorld2();  // src: GUESS (low) (vtbl slot 0x28 = GetWorld2, offset 0x140)
        if (p && p->userData) { T_(bhkWorld_LockForWrite((*(void**)&p->userData))); }
        _ReadWriteBarrier();
        if (p && p->userData) { T_(bhkWorld_UnlockForWrite((*(void**)&p->userData))); }
        return (HavokCollidableRecord*)&obj->collidable;
    }
    return nullptr;
}

// sub_141047ba0  name: bhkWorldObject::UpdateCFilter  // src: LE_MAP (matched by hand, confidence: medium: body, callers; bhkWorldObject::UpdateCFilter: calls the filter update of the bhkWorld that the object is in; SetCollisionFilter and others call it after a change of the filter)
// sub_141047ba0 -- o = this->vf[0x138](); x = o ? o->+0x430 : 0; if (x) tail-call sub_14104fb60(x, this).
void bhkWorldObject::UpdateCFilter() {
    SKD_FN(141047ba0);
    // vtbl slot 0x138 / 8 = 0x27 -> GetWorld1
    hkpWorld* world = this->GetWorld1();  // src: GUESS (medium)
    bhkWorld* linked;  // src: GUESS (low)
    if (world == 0)
        linked = 0;
    else
        linked = (bhkWorld*)(((Struct_141047ba0_world*)world)->userData);  // src: GUESS (low)
    if (linked != 0) bhkWorld_UpdateCollisionFilter(linked, this);  // src: GUESS (low)
}

// sub_141048570  name: bhkWorldObject::ReleaseReferencedObject  // src: GUESS (confidence: medium) (walks self->referencedObject chain, decrements refcount at +8, calls virtual dtor at zero)
// Scope-guarded release of a refcounted object reached from a1; sets/restores TLS tag 0x35, returns saved tag.
unsigned bhkWorldObject::ReleaseReferencedObject() {
    SKD_FN(141048570);
    TagScope_141048570 tag;  // src: GUESS (medium) (RAII guard that restores the TLS tag on exit)
    // referencedObject at +0x10; the +0x20 offset is into the referenced object, so keep it byte-addressed
    Struct_141048570_ref* ref = (Struct_141048570_ref*)this->referencedObject;  // src: GUESS (medium)
    char* refSlot = ref ? (char*)&ref->collidableShape : 0;  // src: GUESS (low)
    if (refSlot) {
        Struct_141048570_target* target = (Struct_141048570_target*)*(char**)refSlot;  // src: GUESS (low)
        if (target) {
            NiRefObject* object = (NiRefObject*)target->userData;  // src: GUESS (low)
            if (object) {
                // last reference dropped: call the object's virtual destructor (slot 1)
                if (_InterlockedExchangeAdd((volatile long*)&object->_refCount, -1) == 1)
                    object->DeleteThis();
            }
        }
    }
    return tag.saved;
}
