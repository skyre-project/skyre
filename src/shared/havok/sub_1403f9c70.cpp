// name: AttachWheelActions  // src: GUESS (confidence: medium) (loops over 4 wheel node names, builds bhkWheelAction per matched rigid body, adds to world)
// sub_1403f9c70: attaches bhkWheelAction / hkpWheelAction to the 4 wheel rigid bodies of a node
#include "types/bhkWorldObject.h"
#include "types/hkMemoryAllocator.h"
#include "types/MemoryManager.h"
#include "types/bhkWorld.h"
#include "types/bhkNiCollisionObject.h"
#include "types/bhkRefObject.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1403f9c70_body: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403f9c70_body {
    unsigned char _pad_0[0x10];
    char* world;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f9c70_body) == 0x18, "Struct_1403f9c70_body layout");
}

namespace {
// Struct_1403f9c70_body2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403f9c70_body2 {
    unsigned char _pad_0[0x216];
    unsigned short angularDamping;  // 216  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f9c70_body2) == 0x218, "Struct_1403f9c70_body2 layout");
}

namespace {
// Struct_1403f9c70_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403f9c70_b {
    unsigned char _pad_0[0x10];
    void* world;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f9c70_b) == 0x18, "Struct_1403f9c70_b layout");
}

namespace {
// Struct_1403f9c70_worldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f9c70_worldObj {
    unsigned char _pad_0[0x430];
    char* userData;  // 430  src: GUESS (low)
};
static_assert(sizeof(Struct_1403f9c70_worldObj) == 0x438, "Struct_1403f9c70_worldObj layout");
}

namespace {
struct Struct_1403f9c70_rtti;
}

namespace {
// Struct_1403f9c70_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f9c70_rtti {
    unsigned char _pad_0[0x8];
    Struct_1403f9c70_rtti* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f9c70_rtti) == 0x10, "Struct_1403f9c70_rtti layout");
}

namespace {
struct RefObj {
    void* vtbl;
    uint16_t memSizeAndFlags;
    uint16_t refCount;
    uint32_t pad0C;
    char pad10[0x30];
    __m128 vec40;
};
struct Obj {};
}

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void sub_140b4d550(char* a, float b);
extern "C" char* hkpUnaryAction_ctor(char* self, char* a2, char* flag);  // 140b500c0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(char** out);  // 140eb1100
extern "C" unsigned long long BSUtilities_GetObjectByName(Obj* obj, void* key, bool fallback);  // 140fddac0
extern "C" void bhkWorld_UnlockForRead(char* a);  // 14104fcc0
extern "C" void bhkWorld_LockForWrite(char* a);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(char* a);  // 14104fd00
extern "C" long long NiNode_FindCollisionObject(char* self);  // 141052030
extern "C" void bhkRigidBody_AddLinkedObject(char* self, char* obj);  // 141059220
extern "C" void bhkRigidBody_AddActConToWorld(void* self, bhkWorld* a2);  // 141059330
extern "C" void** bhkRefObject_ctor(void** self);  // 141082510
extern "C" long long bhkSerializable_SetReferencedObject(void* self, long long v);  // 1410829c0

extern "C" char vtbl_141865328[];
extern "C" char vtbl_1418654c8[];
extern "C" char vtbl_141865948[];
extern "C" char vtbl_141865990[];
extern "C" float DAT_141865b7c;
extern "C" float DAT_14209e240;
extern "C" float DAT_14209e258;
extern "C" float DAT_14209e288;
extern "C" const char* DAT_14209e298[4];
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_143337678[];
extern "C" volatile int DAT_143337a50;
extern "C" volatile int DAT_143337a98;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct FixedStr {
    char* data;
    __forceinline FixedStr(const char* s) { BSFixedString_ctor_b0f90(&data, s); }
    __forceinline ~FixedStr() { BSFixedString_Release(&data); }
};

struct WorldLock {
    char* world;
    int mode;

    __forceinline WorldLock() : world(nullptr), mode(2) {}

    __forceinline WorldLock(char* w, int m) : world(w), mode(m) {
        if (w) {
            char* p = *(char**)(w + 0x430);
            if (p) {
                bhkWorld_LockForWrite(p);
            }
        }
    }

    __forceinline void Unlock() {
        if (world) {
            char* p = *(char**)(world + 0x430);
            if (mode) {
                if (p) bhkWorld_UnlockForWrite(p);
            } else {
                if (p) bhkWorld_UnlockForRead(p);
            }
        }
    }

    __forceinline ~WorldLock() {
        Unlock();
    }
};

struct HkpWheelAction : RefObj {
    static void* operator new(size_t sz) {
        void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void* mgr = tls[11];
        void* p = ((void* (*)(void*, unsigned long long))(*(const hkMemoryAllocator_vtbl**)mgr)->blockAlloc)(mgr, sz);
        *(uint16_t*)((char*)p + 8) = sz;
        return p;
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline HkpWheelAction(char* body, float negGrav) {
        hkpUnaryAction_ctor((char*)this, body, nullptr);
        this->vtbl = vtbl_141865948;
        __m128 v = _mm_set_ss(fGravMult_Cart * negGrav);
        __m128 z = _mm_setzero_ps();
        this->vec40 = _mm_unpacklo_ps(_mm_unpacklo_ps(z, v), z);
    }
};

struct BhkActionBase {
    void* vtbl;
    uint64_t pad08;
    uint64_t pad10;
    uint64_t field18;

    __forceinline BhkActionBase() {
        bhkRefObject_ctor(&vtbl);
        field18 = 0;
        vtbl = vtbl_141865328;
        ++bhkAction_iCount;
    }
};

struct BhkUnaryAction : BhkActionBase {
    __forceinline BhkUnaryAction() {
        vtbl = vtbl_1418654c8;
        ++bhkUnaryAction_iCount;
    }
};

struct BhkWheelAction : BhkUnaryAction {
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline BhkWheelAction(char* body, float negGrav) {
        vtbl = vtbl_141865990;
        HkpWheelAction* hk = new HkpWheelAction(body, negGrav);
        bhkSerializable_SetReferencedObject(this, (long long)hk);
        hkReferencedObject_RemoveReference(hk);
    }
};

}  // namespace

extern "C" void sub_1403f9c70(Obj* owner /* src: GUESS (low) */) {
    WorldLock outerLock;  // src: GUESS (medium) holds the world currently locked across the loop
    const char** nameIter = g_pszWheelBackLeft;  // src: GUESS (medium) walks the 4 wheel node names
    size_t remaining = 4;  // src: GUESS (high) loop counter, do/while ends at 0
    char* wantedRtti = bhkRigidBody_ms_RTTI;  // src: GUESS (medium) RTTI the wrapper must match
    uint16_t flagWord214 = 0x3ba3;  // src: GUESS (low) value written to body+0x214
    float negGrav = kFloat_Neg9p81;  // src: GUESS (medium) negative gravity for the wheel action

    do {
        unsigned long long found;  // src: GUESS (medium) object returned by name lookup
        {
            FixedStr fs(*nameIter);
            found = BSUtilities_GetObjectByName(owner, &fs, true);
        }
        if (found) {
            bhkNiCollisionObject* colObj = (bhkNiCollisionObject*)NiNode_FindCollisionObject((char*)found);  // src: GUESS (medium)
            if (colObj) {
                char* wrapper = (char*)colObj->body;  // src: GUESS (medium) body wrapper object
                if (wrapper) {
                    Struct_1403f9c70_rtti* rtti = (Struct_1403f9c70_rtti*)((void***)((bhkWorldObject*)wrapper)->GetRTTI());  // src: GUESS (medium)
                    bool matched;  // src: GUESS (high) RTTI match result
                    if (rtti) {
                        while ((char*)rtti != wantedRtti) {
                            rtti = rtti->next;
                            if (!rtti) {
                                matched = false;
                                goto done_rtti;
                            }
                        }
                        matched = true;
                    } else {
                        matched = false;
                    }
                done_rtti:
                    bhkRefObject* rb = (bhkRefObject*)(matched ? wrapper : nullptr);  // src: GUESS (medium) matched ref object
                    if (rb) {
                        Struct_1403f9c70_body* body = (Struct_1403f9c70_body*)*(char**)&rb->referencedObject;  // src: GUESS (medium) rigid body
                        char* w = body->world;  // src: GUESS (low) world pointer of body
                        {
                            WorldLock tempLock(w, 1);  // src: GUESS (low) temporary world lock
                            if (outerLock.world != tempLock.world) {
                                outerLock.Unlock();
                                outerLock.world = tempLock.world;
                                outerLock.mode = tempLock.mode;
                                tempLock.world = nullptr;
                                tempLock.mode = 2;
                            }
                        }
                        sub_140b4d550((char*)rb->referencedObject, fFriction_Cart);
                        Struct_1403f9c70_body2* body2 = (Struct_1403f9c70_body2*)*(char**)&rb->referencedObject;  // src: GUESS (low) rigid body after tuning
                        float fval = fWheelAngDamp_Cart;  // src: GUESS (low) float whose high half is stored
                        body2->angularDamping = *(int32_t*)&fval >> 16;
                        *(uint16_t*)((char*)rb->referencedObject + 0x214) = flagWord214;
                        *(uint32_t*)((char*)rb->referencedObject + 0x88) = 0x3e99999a;

                        BhkWheelAction* act = new BhkWheelAction((char*)rb->referencedObject, negGrav);  // src: GUESS (medium) wheel action
                        bhkRigidBody_AddLinkedObject((char*)rb, (char*)act);

                        Struct_1403f9c70_worldObj* worldObj = (Struct_1403f9c70_worldObj*)((bhkSerializable*)rb)->GetWorld1();  // src: GUESS (low) owning world
                        bhkWorld* hkpWorld = (bhkWorld*)(worldObj ? worldObj->userData : nullptr);  // src: GUESS (medium) hkpWorld
                        if (hkpWorld) {
                            Struct_1403f9c70_b* b = (Struct_1403f9c70_b*)*(char**)&rb->referencedObject;  // src: GUESS (low) body for the world add
                            if (b && b->world) {
                                bhkRigidBody_AddActConToWorld(rb, hkpWorld);
                            }
                        }
                        flagWord214 = 0x3ba3;
                        wantedRtti = bhkRigidBody_ms_RTTI;
                    }
                }
            }
        }
        ++nameIter;
        --remaining;
    } while (remaining);
}
