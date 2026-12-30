// ahkpCharacterProxy: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ahkpCharacterProxy.h
#include "types/hkMemoryAllocator.h"
#include "types/ahkpCharacterProxy.h"
#include <windows.h>
#include "types/ahkpWorld.h"
#include "types/hkpCdPointCollector.h"
#include "types/hkpCharacterProxy.h"
#include "types/hkpRigidBody.h"
#include "types/hkpPhantom.h"
#include "types/bhkSerializable.h"
#include "types/bhkRefObject.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void* hkpCharacterProxy_dtor_9cb80(hkpCharacterProxy* self);  // 140b9cb80
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" unsigned long DAT_14325a844;
namespace {
// Struct_1410deb70_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410deb70_self {
    unsigned char _pad_0[0x20];
    unsigned char pointCollector[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410deb70_self) == 0x28, "Struct_1410deb70_self layout");
}
extern "C" __declspec(thread) unsigned int core1_tlsAllocTag;
extern "C" void hkpEntity_removeEntityListener(hkpEntity* s, hkpEntityListener* key);
extern "C" void* hkpPhantom_removePhantomListener(hkpPhantom* s, void* key);
extern "C" void bhkWorld_LockForWrite(void* a);
extern "C" void bhkWorld_UnlockForWrite(void* a);
// 14104fd00
namespace {
struct LockGuard {
    char* ptr;  // src: GUESS (medium) object whose inner lock is held
    __forceinline LockGuard(char* obj /* src: GUESS (medium) */) : ptr(obj) {
        if (obj) {
            char* lockSub = (char*)((ahkpWorld*)obj)->userData;  // src: GUESS (medium) inner lock object
            if (lockSub)
                bhkWorld_LockForWrite(lockSub);
        }
    }
    __forceinline ~LockGuard() {
        if (ptr) {
            char* lockSub = (char*)((ahkpWorld*)ptr)->userData;  // src: GUESS (medium) inner lock object
            if (lockSub)
                bhkWorld_UnlockForWrite(lockSub);
        }
    }
};

struct TagScope {
    unsigned int* slot;  // src: GUESS (medium) thread-local tag slot
    unsigned int old;  // src: GUESS (medium) saved tag value
    __forceinline TagScope(unsigned int tag /* src: GUESS (medium) */) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};
}

// sub_1410deed0  name: ahkpCharacterProxy::~ahkpCharacterProxy  // src: COMMONLIB (vtable slot 0x0: ~ahkpCharacterProxy() override)
// sub_1410deed0: cloned from sub_1402d3b00 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1410deed0: flag-gated dispatch on a1 via sub_140b9cb80, sub_141177a80, or TLS object vtable slot 0x10
ahkpCharacterProxy* ahkpCharacterProxy::DeletingDtor(int flags /* src: GUESS (medium) */) {
    SKD_FN(1410deed0);
    try {
        hkpCharacterProxy_dtor_9cb80(this);
        if ((flags & 1) == 0)
            return this;
        if ((flags & 4) != 0) {
            crt_global_delete(this, 0x100);
            return this;
        }
        unsigned short memFlags = this->memSizeAndFlags;  // src: GUESS (medium)
        unsigned int size = (memFlags == 0xFFFF) ? 0x100u : (unsigned int)memFlags;  // src: GUESS (low)
        hkMemoryAllocator* tlsCtx = *(hkMemoryAllocator**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low)
        tlsCtx->blockFree(this, size);
        return this;
    } catch (...) {
        throw;
    }
}

// sub_1410deb70  name: ahkpCharacterProxy::RemoveEntityListeners  // src: LE_MAP (?RemoveEntityListeners@ahkpCharacterProxy@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 4.6)
// sub_1410deb70: processes and clears two arrays on [rcx+0x10] under lock from vfunc +0x140
__int64 ahkpCharacterProxy::RemoveEntityListeners() {
    SKD_FN(1410deb70);
    bhkRefObject* self = (bhkRefObject*)this;
    {
        char* lockTarget = (char*)((bhkSerializable*)self)->GetWorld2();  // src: GUESS (low) object locked by vfunc +0x140
        LockGuard lockGuard(lockTarget);  // src: GUESS (low)
        hkpCharacterProxy* referenced = (hkpCharacterProxy*)self->referencedObject;  // src: GUESS (low)
        TagScope tagScope(0x36);  // src: GUESS (low)

        int i = 0;  // src: GUESS (medium) loop index over first array
        if (referenced->bodies.size > 0) {
            int64_t off = 0;  // src: GUESS (medium) byte offset into first array
            do {
                hkpRigidBody* elem = (hkpRigidBody*)*(char**)((char*)referenced->bodies.data + off);  // src: GUESS (low) [retyped elem -> hkpRigidBody (first loop `elem`), hkpPhantom (second loop `elem`): GUESS (confidence: medium), read off the code]
                hkpEntity_removeEntityListener(elem, &static_cast<hkpEntityListener&>(*referenced));  // src: GUESS (low)
                ++i;
                off += 8;
            } while (i < referenced->bodies.size);
        }
        referenced->bodies.size = 0;

        int j = 0;  // src: GUESS (medium) loop index over second array
        if (referenced->phantoms.size > 0) {
            int64_t off = 0;  // src: GUESS (medium) byte offset into second array
            do {
                hkpPhantom* elem = (hkpPhantom*)*(char**)(off + (char*)referenced->phantoms.data);  // src: GUESS (low)
                hkpPhantom_removePhantomListener(elem, &static_cast<hkpPhantomListener&>(*referenced));  // src: GUESS (low)
                ++j;
                off += 8;
            } while (j < referenced->phantoms.size);
        }
        referenced->phantoms.size = 0;
    }
    char* subObj = (char*)((Struct_1410deb70_self*)self)->pointCollector;  // src: GUESS (medium) collector sub-object at 0x20
    return ((long long (*)(char*))(*(const hkpCdPointCollector_vtbl**)subObj)->reset)(subObj);
}
